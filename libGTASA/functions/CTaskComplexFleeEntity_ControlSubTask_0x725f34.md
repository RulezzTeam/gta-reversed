# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexFleeEntity::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x725f34` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexFleeEntity * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFleeEntity` |
| **Class** | `CTaskComplexFleeEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 112 |
| **Body Range** | `0x725f34` .. `0x7260f3` |

## Function Metadata

**Comment:**

TaskFlee.cpp:443
DWARF DIE: f7a626
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexFleeEntity * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x725f34
 * Qualified namespace: CTaskComplexFleeEntity
 * Class / struct (namespace): CTaskComplexFleeEntity
 * Signature: CTask * ControlSubTask(CTaskComplexFleeEntity * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CEventSeenPanickedPed @ 0x326cc0 | CEventSeenPanickedPed
 * CALLEE: GetEventGlobalGroup @ 0x325430 | (global)
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventSeenPanickedPed @ 0x32dd40 | CEventSeenPanickedPed
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: CEntity * | CEntity
 * TYPE: CEventGroup * | CEventGroup
 * TYPE: CVector * | CVector
 * TYPE: CTask * | CTask
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskComplexFleeEntity * | CTaskComplexFleeEntity
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* TaskFlee.cpp:443
   DWARF DIE: f7a626
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexFleeEntity * this, CPed * pPed) */

CTask * __thiscall CTaskComplexFleeEntity::ControlSubTask(CTaskComplexFleeEntity *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  uint32 uVar3;
  bool bVar4;
  RwReal RVar5;
  uint32 uVar6;
  int iVar7;
  CEventGroup *this_00;
  CVector *pCVar8;
  CTask *pCVar9;
  CMatrix *pCVar10;
  CEntity *pCVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  undefined8 uVar17;
  CEventSeenPanickedPed CStack_40;
  
  pCVar9 = (this->super_CTaskComplex).m_pSubTask;
  if (this->m_pFleeEntity == (CEntity *)0x0) {
    (*pCVar9->_vptr_CTask[7])(pCVar9,pPed,0,0);
  }
  else {
    iVar7 = (*pCVar9->_vptr_CTask[5])();
    uVar6 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    if ((iVar7 == 0x38c) && ((this->m_timer).m_bIsActive != '\0')) {
      if ((this->m_timer).m_bIsStopped == '\0') {
        uVar3 = (this->m_timer).m_iStartTime;
      }
      else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        (this->m_timer).m_bIsStopped = '\0';
        (this->m_timer).m_iStartTime = uVar6;
        uVar3 = uVar6;
      }
      if ((this->m_timer).m_iDuration + uVar3 <= uVar6) {
        pCVar8 = &this->m_vFleePos;
                    /* Begin: lexical_block_1
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
        pCVar11 = this->m_pFleeEntity;
        uVar13 = (this->m_vFleePos).super_RwV3d.y;
        uVar15 = (this->m_vFleePos).super_RwV3d.z;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar10 = (pCVar11->super_CPlaceable).m_pMat;
        pCVar2 = &(pCVar11->super_CPlaceable).m_transform;
        pCVar1 = pCVar2;
        if (pCVar10 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar10->tx;
        }
        uVar17 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
        fVar12 = (pCVar8->super_RwV3d).x - (pCVar1->m_translate).super_RwV3d.x;
        fVar14 = (float)uVar13 - (float)uVar17;
        fVar16 = (float)uVar15 - (float)((ulong)uVar17 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        if (this->m_fEntityPosChangeThreshold * this->m_fEntityPosChangeThreshold <
            fVar14 * fVar14 + fVar12 * fVar12 + fVar16 * fVar16) {
                    /* Begin: lexical_block_1_3
                       Unresolved local var: CTaskComplexFleePoint * pTaskComplexFleePoint@[???]
                       Unresolved local var: CEventSeenPanickedPed event@[???] */
          iVar7 = this->m_iEntityPosCheckPeriod;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
          (this->m_timer).m_bIsActive = '\x01';
          (this->m_timer).m_iStartTime = uVar6;
          (this->m_timer).m_iDuration = iVar7;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar10 = (pCVar11->super_CPlaceable).m_pMat;
          if (pCVar10 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar10->tx;
          }
          (this->m_vFleePos).super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z;
          RVar5 = (pCVar2->m_translate).super_RwV3d.y;
          (pCVar8->super_RwV3d).x = (pCVar2->m_translate).super_RwV3d.x;
          (pCVar8->super_RwV3d).y = RVar5;
          pCVar9 = (this->super_CTaskComplex).m_pSubTask;
          fVar12 = this->m_fSafeDistance;
          bVar4 = this->m_bScream;
                    /* Begin: inline void SetFleePosition(CTaskComplexFleePoint * this, CVector *
                       vFleePos, float fSafeDistance, bool bScream)
                       Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
          if ((((*(float *)&pCVar9[1].m_pParent != (this->m_vFleePos).super_RwV3d.x) ||
               (*(float *)((long)&pCVar9[1].m_pParent + 4) != (this->m_vFleePos).super_RwV3d.y)) ||
              (*(float *)&pCVar9[2]._vptr_CTask != (this->m_vFleePos).super_RwV3d.z)) ||
             (*(float *)&pCVar9[4]._vptr_CTask != fVar12)) {
            *(RwReal *)&pCVar9[2]._vptr_CTask = (this->m_vFleePos).super_RwV3d.z;
            pCVar9[1].m_pParent = *(CTask **)&pCVar8->super_RwV3d;
            *(float *)&pCVar9[4]._vptr_CTask = fVar12;
            *(undefined1 *)((long)&pCVar9[4]._vptr_CTask + 5) = 1;
          }
          *(bool *)((long)&pCVar9[4]._vptr_CTask + 4) = bVar4;
          CEventSeenPanickedPed::CEventSeenPanickedPed(&CStack_40,pPed);
          this_00 = &GetEventGlobalGroup()->super_CEventGroup;
          CEventGroup::Add(this_00,(CEvent *)&CStack_40,false);
          CEventSeenPanickedPed::~CEventSeenPanickedPed(&CStack_40);
        }
      }
    }
  }
  return (this->super_CTaskComplex).m_pSubTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x725f34` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x725f34` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x725f34` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x725f48` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4 | `0x725f48` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 5 | `0x725f48` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x725f48` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x725f48` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000096, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x725f50` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x725f50` | **CBRANCH** | `` | `(ram, 0x725f94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x725f54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ae, 8)` | Load value from memory address |
| 11 | `0x725f54` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x725f58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x725f58` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x725f5c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x725f5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x725f5c` | **COPY** | `(unique, 0x100004f2, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 17 | `0x725f60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38c, 4)` | Integer equality comparison (==) |
| 18 | `0x725f64` | **CBRANCH** | `` | `(ram, 0x7260e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x725f68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x725f68` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x725f68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x725f6c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x725f6c` | **CBRANCH** | `` | `(ram, 0x7260e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x725f70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x725f70` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x725f70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c6, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x725f74` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x725f74` | **CBRANCH** | `` | `(ram, 0x725fb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x725f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x725f84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x725f84` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x725f84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d6, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x725f8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ee, 8), (unique, 0x100004f2, 4)` | Store value to memory address |
| 34 | `0x725f8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x725f8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x725f8c` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x725f90` | **BRANCH** | `` | `(ram, 0x725fc0, 1)` | Unconditional jump to target address |
| 38 | `0x725f90` | **COPY** | `(unique, 0x10000516, 4)` | `(unique, 0x100004f2, 4)` | Direct copy/assignment of a value |
| 39 | `0x725f94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8)` | Load value from memory address |
| 40 | `0x725f94` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x725fa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x725fa4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x725fa8` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x48400, 8), (register, 0x4008, 8), (...` | Indirect (virtual/computed) function call |
| 44 | `0x725fa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x725fac` | **BRANCH** | `` | `(ram, 0x7260e0, 1)` | Unconditional jump to target address |
| 46 | `0x725fb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000106, 8)` | Load value from memory address |
| 47 | `0x725fb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x725fb4` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x725fc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x725fc0` | **MULTIEQUAL** | `(unique, 0x10000042, 4)` | `(unique, 0x10000516, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x725fc0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x725fc0` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x725fc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x725fc4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000042, 4)` | Integer addition |
| 55 | `0x725fcc` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x100004f2, 4)` | Unsigned integer less-than-or-equal (<=) |
| 56 | `0x725fcc` | **CBRANCH** | `` | `(ram, 0x7260e0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x725fd4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000356, 8)` | Load value from memory address |
| 58 | `0x725fd4` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x725fd4` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x725fd4` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0x10000126, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x725fd8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 62 | `0x725fd8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x725fdc` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x725fdc` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x10000462, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x725fdc` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0x1000046a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x725fdc` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x725fdc` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x1000047a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x725fdc` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(unique, 0x10000482, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x725fdc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000472, 8)` | Load value from memory address |
| 70 | `0x725fdc` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000048a, 8)` | Load value from memory address |
| 71 | `0x725fe0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x725fe0` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x725fe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000146, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x725fe4` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x725fe4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000156, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x725fe8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x725fec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x725ff0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x725ff0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000506, 8), (unique, 0x1000050e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x725ff0` | **COPY** | `(unique, 0x10000506, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 81 | `0x725ff0` | **COPY** | `(unique, 0x1000050e, 8)` | `(unique, 0x1000051a, 8)` | Direct copy/assignment of a value |
| 82 | `0x725ff0` | **CAST** | `(unique, 0x1000051a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 83 | `0x725ff4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000042a, 8)` | Load value from memory address |
| 84 | `0x725ff4` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x725ff4` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(unique, 0x1000016e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x725ff4` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x1000037e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x725ff8` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000522, 8)` | Load value from memory address |
| 88 | `0x725ff8` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x725ff8` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x725ff8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000386, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x725ff8` | **CAST** | `(unique, 0x10000522, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 92 | `0x725ffc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 93 | `0x726000` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x726000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x726004` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x1000052a, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 96 | `0x726004` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000536, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 97 | `0x726004` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x726004` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000492, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x726004` | **INT_RIGHT** | `(unique, 0x10000492, 8)` | `(unique, 0x1000052e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 100 | `0x726004` | **CAST** | `(unique, 0x1000052a, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 101 | `0x726004` | **CAST** | `(unique, 0x1000052e, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 102 | `0x726004` | **CAST** | `(unique, 0x10000536, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 103 | `0x726008` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 104 | `0x726008` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 105 | `0x72600c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 106 | `0x72600c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 107 | `0x726014` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 108 | `0x726018` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 109 | `0x726020` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 110 | `0x726020` | **CBRANCH** | `` | `(ram, 0x7260e0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 111 | `0x726024` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x726024` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x72602c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 114 | `0x72602c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x72602c` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x72602c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000196, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x726030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ae, 8), (unique, 0x100004f2, 4)` | Store value to memory address |
| 118 | `0x726030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 119 | `0x726030` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x726030` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x726030` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x726030` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x726030` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x726030` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100001b6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x726034` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x726034` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x726034` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x726038` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x72603c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 130 | `0x726040` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x726040` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004f6, 8), (unique, 0x100004fe, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x726040` | **COPY** | `(unique, 0x100004f6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 133 | `0x726040` | **COPY** | `(unique, 0x100004fe, 8)` | `(unique, 0x1000053a, 8)` | Direct copy/assignment of a value |
| 134 | `0x726040` | **CAST** | `(unique, 0x1000053a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 135 | `0x726044` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x726044` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x726044` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(unique, 0x100001de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x726044` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x726048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 140 | `0x726048` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x726048` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x726048` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(unique, 0x100001ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x726048` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x72604c` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x72604c` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(unique, 0x1000049a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x72604c` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(unique, 0x100004a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x72604c` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x72604c` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(unique, 0x100004b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x72604c` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(unique, 0x100004ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x72604c` | **LOAD** | `(unique, 0x100004ca, 4)` | `(const, 0x1b1, 4), (unique, 0x100004aa, 8)` | Load value from memory address |
| 151 | `0x72604c` | **LOAD** | `(unique, 0x100004ce, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c2, 8)` | Load value from memory address |
| 152 | `0x726050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004da, 8), (unique, 0x100004ca, 4)` | Store value to memory address |
| 153 | `0x726050` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x726050` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x726050` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(unique, 0x100004d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x726050` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x726050` | **PTRSUB** | `(unique, 0x100004ea, 8)` | `(unique, 0x100004e2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x726050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ea, 8), (unique, 0x100004ce, 4)` | Store value to memory address |
| 159 | `0x726054` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 160 | `0x726054` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x726054` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x726058` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 163 | `0x726058` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x72605c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 165 | `0x72605c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x726064` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000542, 8)` | Load value from memory address |
| 167 | `0x726064` | **PTRADD** | `(unique, 0x1000022e, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x726064` | **PTRSUB** | `(register, 0x4060, 8)` | `(unique, 0x1000022e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x726064` | **CAST** | `(unique, 0x10000542, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 170 | `0x726068` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003de, 8)` | Load value from memory address |
| 171 | `0x726068` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x726068` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x726068` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(unique, 0x10000246, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x72606c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 175 | `0x726070` | **CBRANCH** | `` | `(ram, 0x7260a0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 176 | `0x726074` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 177 | `0x726074` | **PTRADD** | `(unique, 0x1000024e, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x726074` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x1000024e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x726074` | **INT_ADD** | `(unique, 0x10000552, 8)` | `(unique, 0x1000054a, 8), (const, 0x4, 8)` | Integer addition |
| 180 | `0x726074` | **CAST** | `(unique, 0x1000054a, 8)` | `(unique, 0x10000256, 8)` | Type cast without changing bit representation |
| 181 | `0x726074` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000552, 8)` | Type cast without changing bit representation |
| 182 | `0x726078` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 183 | `0x726078` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x726078` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(unique, 0x10000266, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x726078` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x72607c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 187 | `0x726080` | **CBRANCH** | `` | `(ram, 0x7260a0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 188 | `0x726084` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000055a, 8)` | Load value from memory address |
| 189 | `0x726084` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x726084` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x726084` | **CAST** | `(unique, 0x1000055a, 8)` | `(unique, 0x1000027e, 8)` | Type cast without changing bit representation |
| 192 | `0x726088` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 193 | `0x726088` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x726088` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(unique, 0x10000286, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x726088` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x72608c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 197 | `0x726090` | **CBRANCH** | `` | `(ram, 0x7260a0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 198 | `0x726094` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000562, 8)` | Load value from memory address |
| 199 | `0x726094` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x726094` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x726094` | **CAST** | `(unique, 0x10000562, 8)` | `(unique, 0x1000029e, 8)` | Type cast without changing bit representation |
| 202 | `0x726098` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 203 | `0x72609c` | **CBRANCH** | `` | `(ram, 0x7260b8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 204 | `0x7260a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 205 | `0x7260a0` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7260a0` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(unique, 0x100002a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7260a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000406, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7260a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000056a, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 209 | `0x7260a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7260a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x7260a4` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7260a4` | **CAST** | `(unique, 0x1000056a, 8)` | `(unique, 0x100002be, 8)` | Type cast without changing bit representation |
| 213 | `0x7260a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000572, 8)` | Load value from memory address |
| 214 | `0x7260a8` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7260a8` | **CAST** | `(unique, 0x10000572, 8)` | `(unique, 0x100002c6, 8)` | Type cast without changing bit representation |
| 216 | `0x7260ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x4040, 8)` | Store value to memory address |
| 217 | `0x7260ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7260b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000057a, 8), (register, 0x5000, 4)` | Store value to memory address |
| 219 | `0x7260b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7260b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x7260b0` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7260b0` | **CAST** | `(unique, 0x1000057a, 8)` | `(unique, 0x100002d6, 8)` | Type cast without changing bit representation |
| 223 | `0x7260b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 224 | `0x7260b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7260b4` | **PTRADD** | `(unique, 0x100002de, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x7260b4` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x100002de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7260b4` | **INT_ADD** | `(unique, 0x1000058a, 8)` | `(unique, 0x10000582, 8), (const, 0x5, 8)` | Integer addition |
| 228 | `0x7260b4` | **CAST** | `(unique, 0x10000582, 8)` | `(unique, 0x100002e6, 8)` | Type cast without changing bit representation |
| 229 | `0x7260b4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000058a, 8)` | Type cast without changing bit representation |
| 230 | `0x7260b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x7260c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 232 | `0x7260c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7260c0` | **PTRADD** | `(unique, 0x100002f6, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x7260c0` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(unique, 0x100002f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7260c0` | **INT_ADD** | `(unique, 0x1000059a, 8)` | `(unique, 0x10000592, 8), (const, 0x4, 8)` | Integer addition |
| 236 | `0x7260c0` | **CAST** | `(unique, 0x10000592, 8)` | `(unique, 0x100002fe, 8)` | Type cast without changing bit representation |
| 237 | `0x7260c0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000059a, 8)` | Type cast without changing bit representation |
| 238 | `0x7260c4` | **CALL** | `` | `(ram, 0x326cc0, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 239 | `0x7260c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7260c8` | **CALL** | `(unique, 0x100005a2, 8)` | `(ram, 0x325430, 8)` | Direct function call |
| 241 | `0x7260c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7260c8` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x100005a2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 243 | `0x7260d4` | **CALL** | `` | `(ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x100005aa, 8), (...` | Direct function call |
| 244 | `0x7260d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7260d4` | **CAST** | `(unique, 0x100005aa, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 246 | `0x7260dc` | **CALL** | `` | `(ram, 0x32dd40, 8), (register, 0x8, 8)` | Direct function call |
| 247 | `0x7260dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7260e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 249 | `0x7260e0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x7260e0` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x7260e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000030e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x7260f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 253 | `0x7260f0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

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
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar15 | (register, 0x5024, 4) | ? | — | 1178 | 1203 | 25 |
| fVar16 | (register, 0x5024, 4) | ? | — | 162 | 167 | 5 |
| uVar17 | (register, 0x5060, 8) | ? | — | 146 | 1202 | 1056 |
| pCVar11 | (register, 0x4058, 8) | ? | — | 103 | 1083 | 980 |
| fVar12 | (register, 0x5000, 4) | ? | — | 150 | 171 | 21 |
| fVar12 | (register, 0x5000, 4) | ? | — | 251 | 966 | 715 |
| uVar13 | (register, 0x5020, 4) | ? | — | 1177 | 1201 | 24 |
| fVar14 | (register, 0x5020, 4) | ? | — | 161 | 166 | 5 |
| this_00 | (register, 0x4000, 8) | ? | — | 384 | 1217 | 833 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1062 | 1190 | 128 |
| pCVar9 | (unique, 0x48400, 8) | ? | — | 22 | 1057 | 1035 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 249 | 1121 | 872 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 217 | 1085 | 868 |
| pCVar10 | (register, 0x4050, 8) | ? | — | 110 | 1071 | 961 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 257 | 375 | 118 |
| RVar5 | (unique, 0x100004ce, 4) | ? | — | 1187 | 1192 | 5 |
| uVar6 | (unique, 0x100004f2, 4) | ? | — | 71 | 1198 | 1127 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 204 | 215 | 11 |
| iVar7 | (register, 0x4000, 4) | ? | — | 36 | 42 | 6 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 492 | 1073 | 581 |
| pCVar1 | (unique, 0x10000506, 8) | ? | — | 492 | 1196 | 704 |
| pCVar1 | (unique, 0x1000050e, 8) | ? | — | 492 | 1197 | 705 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 1137 | 1196 | 59 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 490 | 1183 | 693 |
| pCVar2 | (unique, 0x100004f6, 8) | ? | — | 490 | 1194 | 704 |
| pCVar2 | (unique, 0x100004fe, 8) | ? | — | 490 | 1195 | 705 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 413 | 918 | 505 |
| uVar3 | (unique, 0x10000042, 4) | ? | — | 79 | 918 | 839 |
| uVar3 | (unique, 0x10000516, 4) | ? | — | 918 | 1198 | 280 |
| this | (register, 0x4000, 8) | ? | — | 1045 | 1173 | 128 |
| pPed | (register, 0x4008, 8) | ? | — | 377 | 430 | 53 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFleeEntity * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CEventGroup * | (register, 0x4000, 8) |
| this | CTaskComplexFleeEntity * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x725ff0 | PTRSUB@0x725ff4, PTRSUB@0x725ff8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x726040 | PTRSUB@0x726044, PTRSUB@0x72604c, PTRSUB@0x72604c |
| uVar3 | (unique, 0x10000042, 4) | 0x725fc0 | INT_ADD@0x725fc4 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 114

## Decompiler AST

Nodes: 529 | Edges: 528

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x725f34 | — |
| block_1 | BlockNode | B1 | 0x725f94 | — |
| block_2 | BlockNode | B2 | 0x725f54 | — |
| block_3 | BlockNode | B3 | 0x725f68 | — |
| block_4 | BlockNode | B4 | 0x725f70 | — |
| block_5 | BlockNode | B5 | 0x725fb0 | — |
| block_6 | BlockNode | B6 | 0x725f78 | — |
| block_7 | BlockNode | B7 | 0x725fc0 | — |
| block_8 | BlockNode | B8 | 0x725fd0 | — |
| block_9 | BlockNode | B9 | 0x725ff0 | — |
| block_10 | BlockNode | B10 | 0x725ff0 | — |
| block_11 | BlockNode | B11 | 0x726024 | — |
| block_12 | BlockNode | B12 | 0x726040 | — |
| block_13 | BlockNode | B13 | 0x726040 | — |
| block_14 | BlockNode | B14 | 0x726074 | — |
| block_15 | BlockNode | B15 | 0x726084 | — |
| block_16 | BlockNode | B16 | 0x726094 | — |
| block_17 | BlockNode | B17 | 0x7260a0 | — |
| block_18 | BlockNode | B18 | 0x7260b8 | — |
| block_19 | BlockNode | B19 | 0x7260e0 | — |
| stmt_0 | StmtNode | assignment | 0x725f34 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x725f34 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x725f34 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x725f48 | 3 |
| expr_7 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_8 | StmtNode | load | 0x725f48 | 4 |
| expr_9 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x725f48 | 5 |
| expr_11 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x725f48 | 6 |
| expr_13 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x725f48 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000096, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x725f50 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x725f50 | 9 |
| expr_19 | ExprNode | None (ram, 0x725f94, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x725f54 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ae, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x725f54 | 11 |
| expr_23 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x725f58 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x725f58 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x725f5c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x725f5c | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x24, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x725f5c | 16 |
| expr_33 | ExprNode | (unique, 0x100004f2, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x725f60 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38c, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x725f64 | 18 |
| expr_37 | ExprNode | None (ram, 0x7260e0, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x725f68 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x725f68 | 20 |
| expr_41 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x725f68 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b6, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x725f6c | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x725f6c | 23 |
| expr_47 | ExprNode | None (ram, 0x7260e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | load | 0x725f70 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x725f70 | 25 |
| expr_51 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x725f70 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c6, 8), (const, 0x9, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x725f74 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x725f74 | 28 |
| expr_57 | ExprNode | None (ram, 0x725fb0, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | store | 0x725f84 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x725f84 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x44, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x725f84 | 31 |
| expr_63 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x725f84 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d6, 8), (const, 0x9, 8) | — | — |
| stmt_66 | StmtNode | store | 0x725f8c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ee, 8), (unique, 0x100004f2, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x725f8c | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x47, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x725f8c | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x725f8c | 36 |
| expr_73 | ExprNode | (unique, 0x100000ee, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x725f90 | 37 |
| expr_75 | ExprNode | None (ram, 0x725fc0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x725f90 | 38 |
| expr_77 | ExprNode | (unique, 0x10000516, 4) (unique, 0x100004f2, 4) | — | — |
| stmt_78 | StmtNode | load | 0x725f94 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f6, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x725f94 | 40 |
| expr_81 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x725fa4 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x725fa4 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | call | 0x725fa8 | 43 |
| expr_87 | ExprNode | None (register, 0x4040, 8), (unique, 0x48400, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_88 | StmtNode | assignment | 0x725fa8 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ae, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x725fac | 45 |
| expr_91 | ExprNode | None (ram, 0x7260e0, 1) | — | — |
| stmt_92 | StmtNode | load | 0x725fb4 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000106, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x725fb4 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x725fb4 | 48 |
| expr_97 | ExprNode | (unique, 0x10000106, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | load | 0x725fc0 | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x725fc0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000042, 4) (unique, 0x10000516, 4), (unique, 0x48f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x725fc0 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x725fc0 | 52 |
| expr_105 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x725fc0 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010e, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x725fc4 | 54 |
| expr_109 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x10000042, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x725fcc | 55 |
| expr_111 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (unique, 0x100004f2, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x725fcc | 56 |
| expr_113 | ExprNode | None (ram, 0x7260e0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_114 | StmtNode | load | 0x725fd4 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000356, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x725fd4 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x725fd4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000126, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x725fd4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000356, 8) (unique, 0x10000126, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | load | 0x725fd8 | 61 |
| expr_123 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x725fd8 | 62 |
| expr_125 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x725fdc | 63 |
| expr_127 | ExprNode | (unique, 0x10000462, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x725fdc | 64 |
| expr_129 | ExprNode | (unique, 0x1000046a, 8) (unique, 0x10000462, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x725fdc | 65 |
| expr_131 | ExprNode | (unique, 0x10000472, 8) (unique, 0x1000046a, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x725fdc | 66 |
| expr_133 | ExprNode | (unique, 0x1000047a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x725fdc | 67 |
| expr_135 | ExprNode | (unique, 0x10000482, 8) (unique, 0x1000047a, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x725fdc | 68 |
| expr_137 | ExprNode | (unique, 0x1000048a, 8) (unique, 0x10000482, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | load | 0x725fdc | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000472, 8) | — | — |
| stmt_140 | StmtNode | load | 0x725fdc | 70 |
| expr_141 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x1000048a, 8) | — | — |
| stmt_142 | StmtNode | load | 0x725fe0 | 71 |
| expr_143 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x725fe0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000146, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x725fe0 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000146, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x725fe4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000156, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x725fe4 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000156, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x725fe8 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x725fec | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x725ff0 | 78 |
| expr_157 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x725ff0 | 79 |
| expr_159 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000506, 8), (unique, 0x1000050e, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x725ff0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000506, 8) (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x725ff0 | 81 |
| expr_163 | ExprNode | (unique, 0x1000050e, 8) (unique, 0x1000051a, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x725ff0 | 82 |
| expr_165 | ExprNode | (unique, 0x1000051a, 8) (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | load | 0x725ff4 | 83 |
| expr_167 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000042a, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x725ff4 | 84 |
| expr_169 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x725ff4 | 85 |
| expr_171 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x1000016e, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x725ff4 | 86 |
| expr_173 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x1000037e, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | load | 0x725ff8 | 87 |
| expr_175 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10000522, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x725ff8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000176, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x725ff8 | 89 |
| expr_179 | ExprNode | (unique, 0x10000386, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x725ff8 | 90 |
| expr_181 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000386, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x725ff8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000522, 8) (unique, 0xcb00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x725ffc | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_186 | StmtNode | load | 0x726000 | 93 |
| expr_187 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x726000 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x726004 | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (unique, 0x1000052a, 4), (register, 0x5060, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x726004 | 96 |
| expr_193 | ExprNode | (register, 0x5024, 4) (unique, 0x10000536, 4), (register, 0x5064, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x726004 | 97 |
| expr_195 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x726004 | 98 |
| expr_197 | ExprNode | (register, 0x5064, 4) (unique, 0x10000492, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x726004 | 99 |
| expr_199 | ExprNode | (unique, 0x10000492, 8) (unique, 0x1000052e, 8), (const, 0x20, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x726004 | 100 |
| expr_201 | ExprNode | (unique, 0x1000052a, 4) (register, 0x5020, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x726004 | 101 |
| expr_203 | ExprNode | (unique, 0x1000052e, 8) (register, 0x5060, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x726004 | 102 |
| expr_205 | ExprNode | (unique, 0x10000536, 4) (register, 0x5024, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x726008 | 103 |
| expr_207 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x726008 | 104 |
| expr_209 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x72600c | 105 |
| expr_211 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x72600c | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x726014 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x726018 | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x726020 | 109 |
| expr_219 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x726020 | 110 |
| expr_221 | ExprNode | None (ram, 0x7260e0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_222 | StmtNode | load | 0x726024 | 111 |
| expr_223 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x726024 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_226 | StmtNode | store | 0x72602c | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x72602c | 114 |
| expr_229 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x72602c | 115 |
| expr_231 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x72602c | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000196, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | store | 0x726030 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ae, 8), (unique, 0x100004f2, 4) | — | — |
| stmt_236 | StmtNode | store | 0x726030 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x726030 | 119 |
| expr_239 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd5, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x726030 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd7, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x726030 | 121 |
| expr_243 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x726030 | 122 |
| expr_245 | ExprNode | (unique, 0x100001ae, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x726030 | 123 |
| expr_247 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x726030 | 124 |
| expr_249 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001b6, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | load | 0x726034 | 125 |
| expr_251 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x726034 | 126 |
| expr_253 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x726034 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c6, 8), (const, 0x18, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x726038 | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x72603c | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x726040 | 130 |
| expr_261 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x726040 | 131 |
| expr_263 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004f6, 8), (unique, 0x100004fe, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x726040 | 132 |
| expr_265 | ExprNode | (unique, 0x100004f6, 8) (unique, 0x23700, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x726040 | 133 |
| expr_267 | ExprNode | (unique, 0x100004fe, 8) (unique, 0x1000053a, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x726040 | 134 |
| expr_269 | ExprNode | (unique, 0x1000053a, 8) (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | load | 0x726044 | 135 |
| expr_271 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x726044 | 136 |
| expr_273 | ExprNode | (unique, 0x100001de, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x726044 | 137 |
| expr_275 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x100001de, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x726044 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ae, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | store | 0x726048 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x726048 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf3, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x726048 | 141 |
| expr_283 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x726048 | 142 |
| expr_285 | ExprNode | (unique, 0x100003be, 8) (unique, 0x100001ee, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x726048 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003be, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x72604c | 144 |
| expr_289 | ExprNode | (unique, 0x1000049a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x72604c | 145 |
| expr_291 | ExprNode | (unique, 0x100004a2, 8) (unique, 0x1000049a, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x72604c | 146 |
| expr_293 | ExprNode | (unique, 0x100004aa, 8) (unique, 0x100004a2, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x72604c | 147 |
| expr_295 | ExprNode | (unique, 0x100004b2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x72604c | 148 |
| expr_297 | ExprNode | (unique, 0x100004ba, 8) (unique, 0x100004b2, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x72604c | 149 |
| expr_299 | ExprNode | (unique, 0x100004c2, 8) (unique, 0x100004ba, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | load | 0x72604c | 150 |
| expr_301 | ExprNode | (unique, 0x100004ca, 4) (const, 0x1b1, 4), (unique, 0x100004aa, 8) | — | — |
| stmt_302 | StmtNode | load | 0x72604c | 151 |
| expr_303 | ExprNode | (unique, 0x100004ce, 4) (const, 0x1b1, 4), (unique, 0x100004c2, 8) | — | — |
| stmt_304 | StmtNode | store | 0x726050 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004da, 8), (unique, 0x100004ca, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x726050 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf7, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x726050 | 154 |
| expr_309 | ExprNode | (unique, 0x100004d2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x726050 | 155 |
| expr_311 | ExprNode | (unique, 0x100004da, 8) (unique, 0x100004d2, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x726050 | 156 |
| expr_313 | ExprNode | (unique, 0x100004e2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x726050 | 157 |
| expr_315 | ExprNode | (unique, 0x100004ea, 8) (unique, 0x100004e2, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | store | 0x726050 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ea, 8), (unique, 0x100004ce, 4) | — | — |
| stmt_318 | StmtNode | load | 0x726054 | 159 |
| expr_319 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x726054 | 160 |
| expr_321 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x726054 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020e, 8), (const, 0x10, 8) | — | — |
| stmt_324 | StmtNode | load | 0x726058 | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x726058 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_328 | StmtNode | load | 0x72605c | 164 |
| expr_329 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x72605c | 165 |
| expr_331 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_332 | StmtNode | load | 0x726064 | 166 |
| expr_333 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000542, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x726064 | 167 |
| expr_335 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x726064 | 168 |
| expr_337 | ExprNode | (register, 0x4060, 8) (unique, 0x1000022e, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x726064 | 169 |
| expr_339 | ExprNode | (unique, 0x10000542, 8) (register, 0x4060, 8) | — | — |
| stmt_340 | StmtNode | load | 0x726068 | 170 |
| expr_341 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100003de, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x726068 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x726068 | 172 |
| expr_345 | ExprNode | (unique, 0x10000246, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x726068 | 173 |
| expr_347 | ExprNode | (unique, 0x100003de, 8) (unique, 0x10000246, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x72606c | 174 |
| expr_349 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x726070 | 175 |
| expr_351 | ExprNode | None (ram, 0x7260a0, 1), (register, 0x101, 1) | — | — |
| stmt_352 | StmtNode | load | 0x726074 | 176 |
| expr_353 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x726074 | 177 |
| expr_355 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x726074 | 178 |
| expr_357 | ExprNode | (unique, 0x10000256, 8) (unique, 0x1000024e, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x726074 | 179 |
| expr_359 | ExprNode | (unique, 0x10000552, 8) (unique, 0x1000054a, 8), (const, 0x4, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x726074 | 180 |
| expr_361 | ExprNode | (unique, 0x1000054a, 8) (unique, 0x10000256, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x726074 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000552, 8) | — | — |
| stmt_364 | StmtNode | load | 0x726078 | 182 |
| expr_365 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x726078 | 183 |
| expr_367 | ExprNode | (unique, 0x10000266, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x726078 | 184 |
| expr_369 | ExprNode | (unique, 0x100003e6, 8) (unique, 0x10000266, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x726078 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003e6, 8), (const, 0x4, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x72607c | 186 |
| expr_373 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x726080 | 187 |
| expr_375 | ExprNode | None (ram, 0x7260a0, 1), (register, 0x101, 1) | — | — |
| stmt_376 | StmtNode | load | 0x726084 | 188 |
| expr_377 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000055a, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x726084 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x726084 | 190 |
| expr_381 | ExprNode | (unique, 0x1000027e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x726084 | 191 |
| expr_383 | ExprNode | (unique, 0x1000055a, 8) (unique, 0x1000027e, 8) | — | — |
| stmt_384 | StmtNode | load | 0x726088 | 192 |
| expr_385 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x726088 | 193 |
| expr_387 | ExprNode | (unique, 0x10000286, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x726088 | 194 |
| expr_389 | ExprNode | (unique, 0x100003f6, 8) (unique, 0x10000286, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x726088 | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003f6, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x72608c | 196 |
| expr_393 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x726090 | 197 |
| expr_395 | ExprNode | None (ram, 0x7260a0, 1), (register, 0x101, 1) | — | — |
| stmt_396 | StmtNode | load | 0x726094 | 198 |
| expr_397 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000562, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x726094 | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x726094 | 200 |
| expr_401 | ExprNode | (unique, 0x1000029e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x726094 | 201 |
| expr_403 | ExprNode | (unique, 0x10000562, 8) (unique, 0x1000029e, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x726098 | 202 |
| expr_405 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x72609c | 203 |
| expr_407 | ExprNode | None (ram, 0x7260b8, 1), (register, 0x101, 1) | — | — |
| stmt_408 | StmtNode | load | 0x7260a0 | 204 |
| expr_409 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7260a0 | 205 |
| expr_411 | ExprNode | (unique, 0x100002a6, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7260a0 | 206 |
| expr_413 | ExprNode | (unique, 0x10000406, 8) (unique, 0x100002a6, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7260a0 | 207 |
| expr_415 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000406, 8), (const, 0x8, 8) | — | — |
| stmt_416 | StmtNode | store | 0x7260a4 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000056a, 8), (unique, 0x48f00, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7260a4 | 209 |
| expr_419 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x169, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7260a4 | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7260a4 | 211 |
| expr_423 | ExprNode | (unique, 0x100002be, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7260a4 | 212 |
| expr_425 | ExprNode | (unique, 0x1000056a, 8) (unique, 0x100002be, 8) | — | — |
| stmt_426 | StmtNode | load | 0x7260a8 | 213 |
| expr_427 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000572, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7260a8 | 214 |
| expr_429 | ExprNode | (unique, 0x100002c6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7260a8 | 215 |
| expr_431 | ExprNode | (unique, 0x10000572, 8) (unique, 0x100002c6, 8) | — | — |
| stmt_432 | StmtNode | store | 0x7260ac | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x4040, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7260ac | 217 |
| expr_435 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16d, 4) | — | — |
| stmt_436 | StmtNode | store | 0x7260b0 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000057a, 8), (register, 0x5000, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7260b0 | 219 |
| expr_439 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16f, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7260b0 | 220 |
| expr_441 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7260b0 | 221 |
| expr_443 | ExprNode | (unique, 0x100002d6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7260b0 | 222 |
| expr_445 | ExprNode | (unique, 0x1000057a, 8) (unique, 0x100002d6, 8) | — | — |
| stmt_446 | StmtNode | store | 0x7260b4 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x7260b4 | 224 |
| expr_449 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x172, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7260b4 | 225 |
| expr_451 | ExprNode | (unique, 0x100002de, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7260b4 | 226 |
| expr_453 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x100002de, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7260b4 | 227 |
| expr_455 | ExprNode | (unique, 0x1000058a, 8) (unique, 0x10000582, 8), (const, 0x5, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7260b4 | 228 |
| expr_457 | ExprNode | (unique, 0x10000582, 8) (unique, 0x100002e6, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7260b4 | 229 |
| expr_459 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000058a, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7260b8 | 230 |
| expr_461 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_462 | StmtNode | store | 0x7260c0 | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x7260c0 | 232 |
| expr_465 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x177, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7260c0 | 233 |
| expr_467 | ExprNode | (unique, 0x100002f6, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x7260c0 | 234 |
| expr_469 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x100002f6, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x7260c0 | 235 |
| expr_471 | ExprNode | (unique, 0x1000059a, 8) (unique, 0x10000592, 8), (const, 0x4, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x7260c0 | 236 |
| expr_473 | ExprNode | (unique, 0x10000592, 8) (unique, 0x100002fe, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x7260c0 | 237 |
| expr_475 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000059a, 8) | — | — |
| stmt_476 | StmtNode | call | 0x7260c4 | 238 |
| expr_477 | ExprNode | None (ram, 0x326cc0, 8), (register, 0x8, 8), (register, 0x4008, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x7260c4 | 239 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x725f34 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x725f34 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x725f34 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 3 | 0x725f48 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 4 | 0x725f48 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 5 | 0x725f48 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x725f48 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x725f48 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000096, 8), (const, 0x10, 8) | inferred |
| 8 | 0x725f50 | (unique, 0x31600, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 9 | 0x725f50 | if ((unique, 0x31600, 1)) goto (ram, 0x725f94, 1) |  | (ram, 0x725f94, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x725f54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ae, 8) | exact |
| 11 | 0x725f54 | (unique, 0x100000ae, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 12 | 0x725f58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x725f58 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 14 | 0x725f5c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 15 | 0x725f5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24, 4) | inferred |
| 16 | 0x725f5c | (unique, 0x100004f2, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100004f2, 4) | (ram, 0xcdc558, 4) | inferred |
| 17 | 0x725f60 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x38c, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38c, 4) | inferred |
| 18 | 0x725f64 | if ((register, 0x108, 1)) goto (ram, 0x7260e0, 1) |  | (ram, 0x7260e0, 1), (register, 0x108, 1) | inferred |
| 19 | 0x725f68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x725f68 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 21 | 0x725f68 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b6, 8), (const, 0x8, 8) | inferred |
| 22 | 0x725f6c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 23 | 0x725f6c | if ((unique, 0x31500, 1)) goto (ram, 0x7260e0, 1) |  | (ram, 0x7260e0, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x725f70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x725f70 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 26 | 0x725f70 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c6, 8), (const, 0x9, 8) | inferred |
| 27 | 0x725f74 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 28 | 0x725f74 | if ((unique, 0x31500, 1)) goto (ram, 0x725fb0, 1) |  | (ram, 0x725fb0, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x725f84 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 30 | 0x725f84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x44, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x44, 4) | inferred |
| 31 | 0x725f84 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 32 | 0x725f84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d6, 8), (const, 0x9, 8) | inferred |
| 33 | 0x725f8c | *((unique, 0x100000ee, 8)) = (unique, 0x100004f2, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ee, 8), (unique, 0x100004f2, 4) | exact |
| 34 | 0x725f8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x47, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x47, 4) | inferred |
| 35 | 0x725f8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 36 | 0x725f8c | (unique, 0x100000ee, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x725f90 | branch((ram, 0x725fc0, 1)) |  | (ram, 0x725fc0, 1) | inferred |
| 38 | 0x725f90 | (unique, 0x10000516, 4) = copy((unique, 0x100004f2, 4)) | (unique, 0x10000516, 4) | (unique, 0x100004f2, 4) | inferred |
| 39 | 0x725f94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f6, 8) | exact |
| 40 | 0x725f94 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 41 | 0x725fa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x725fa4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 43 | 0x725fa8 | (register, 0x4040, 8)((unique, 0x48400, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (unique, 0x48400, 8), (register, 0x4008, 8),... | inferred |
| 44 | 0x725fa8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ae, 4) | inferred |
| 45 | 0x725fac | branch((ram, 0x7260e0, 1)) |  | (ram, 0x7260e0, 1) | inferred |
| 46 | 0x725fb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000106, 8) | exact |
| 47 | 0x725fb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 48 | 0x725fb4 | (unique, 0x10000106, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x725fc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x725fc0 | (unique, 0x10000042, 4) = phi((unique, 0x10000516, 4), (unique, 0x48f00, 4)) | (unique, 0x10000042, 4) | (unique, 0x10000516, 4), (unique, 0x48f00, 4) | inferred |
| 51 | 0x725fc0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 52 | 0x725fc0 | (unique, 0x1000010e, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 53 | 0x725fc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010e, 8), (const, 0x4, 8) | inferred |
| 54 | 0x725fc4 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x10000042, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x10000042, 4) | exact |
| 55 | 0x725fcc | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x100004f2, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (unique, 0x100004f2, 4) | inferred |
| 56 | 0x725fcc | if ((unique, 0x1d00, 1)) goto (ram, 0x7260e0, 1) |  | (ram, 0x7260e0, 1), (unique, 0x1d00, 1) | inferred |
| 57 | 0x725fd4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000356, 8) | exact |
| 58 | 0x725fd4 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 59 | 0x725fd4 | (unique, 0x10000126, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 60 | 0x725fd4 | (unique, 0x10000356, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (unique, 0x10000126, 8), (const, 0x0, 8) | inferred |
| 61 | 0x725fd8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 62 | 0x725fd8 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 63 | 0x725fdc | (unique, 0x10000462, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000462, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 64 | 0x725fdc | (unique, 0x1000046a, 8) = ptrsub((unique, 0x10000462, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (unique, 0x10000462, 8), (const, 0x0, 8) | inferred |
| 65 | 0x725fdc | (unique, 0x10000472, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x4, 8)) | (unique, 0x10000472, 8) | (unique, 0x1000046a, 8), (const, 0x4, 8) | inferred |
| 66 | 0x725fdc | (unique, 0x1000047a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000047a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 67 | 0x725fdc | (unique, 0x10000482, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (unique, 0x1000047a, 8), (const, 0x0, 8) | inferred |
| 68 | 0x725fdc | (unique, 0x1000048a, 8) = ptrsub((unique, 0x10000482, 8), (const, 0x8, 8)) | (unique, 0x1000048a, 8) | (unique, 0x10000482, 8), (const, 0x8, 8) | inferred |
| 69 | 0x725fdc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000472, 8) | exact |
| 70 | 0x725fdc | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x1000048a, 8) | exact |
| 71 | 0x725fe0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x725fe0 | (unique, 0x10000146, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 73 | 0x725fe0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000146, 8), (const, 0x18, 8) | inferred |
| 74 | 0x725fe4 | (unique, 0x10000156, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 75 | 0x725fe4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000156, 8), (const, 0x8, 8) | inferred |
| 76 | 0x725fe8 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 77 | 0x725fec | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 78 | 0x725ff0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 79 | 0x725ff0 | (unique, 0x3b500, 8) = phi((unique, 0x10000506, 8), (unique, 0x1000050e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000506, 8), (unique, 0x1000050e, 8) | inferred |
| 80 | 0x725ff0 | (unique, 0x10000506, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000506, 8) | (unique, 0x23700, 8) | inferred |
| 81 | 0x725ff0 | (unique, 0x1000050e, 8) = copy((unique, 0x1000051a, 8)) | (unique, 0x1000050e, 8) | (unique, 0x1000051a, 8) | inferred |
| 82 | 0x725ff0 | (unique, 0x1000051a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000051a, 8) | (unique, 0x23700, 8) | inferred |
| 83 | 0x725ff4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000042a, 8) | exact |
| 84 | 0x725ff4 | (unique, 0x1000016e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 85 | 0x725ff4 | (unique, 0x1000037e, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (unique, 0x1000016e, 8), (const, 0x0, 8) | inferred |
| 86 | 0x725ff4 | (unique, 0x1000042a, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x0, 8)) | (unique, 0x1000042a, 8) | (unique, 0x1000037e, 8), (const, 0x0, 8) | inferred |
| 87 | 0x725ff8 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000522, 8) | exact |
| 88 | 0x725ff8 | (unique, 0x10000176, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 89 | 0x725ff8 | (unique, 0x10000386, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x10000386, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 90 | 0x725ff8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000386, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000386, 8), (const, 0x4, 8) | inferred |
| 91 | 0x725ff8 | (unique, 0x10000522, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000522, 8) | (unique, 0xcb00, 8) | inferred |
| 92 | 0x725ffc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 93 | 0x726000 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x726000 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 95 | 0x726004 | (register, 0x5020, 4) = float_sub((unique, 0x1000052a, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x1000052a, 4), (register, 0x5060, 4) | inferred |
| 96 | 0x726004 | (register, 0x5024, 4) = float_sub((unique, 0x10000536, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (unique, 0x10000536, 4), (register, 0x5064, 4) | inferred |
| 97 | 0x726004 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 98 | 0x726004 | (register, 0x5064, 4) = subpiece((unique, 0x10000492, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000492, 8), (const, 0x0, 4) | inferred |
| 99 | 0x726004 | (unique, 0x10000492, 8) = int_right((unique, 0x1000052e, 8), (const, 0x20, 4)) | (unique, 0x10000492, 8) | (unique, 0x1000052e, 8), (const, 0x20, 4) | inferred |
| 100 | 0x726004 | (unique, 0x1000052a, 4) = cast((register, 0x5020, 4)) | (unique, 0x1000052a, 4) | (register, 0x5020, 4) | inferred |
| 101 | 0x726004 | (unique, 0x1000052e, 8) = cast((register, 0x5060, 8)) | (unique, 0x1000052e, 8) | (register, 0x5060, 8) | inferred |
| 102 | 0x726004 | (unique, 0x10000536, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000536, 4) | (register, 0x5024, 4) | inferred |
| 103 | 0x726008 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 104 | 0x726008 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 105 | 0x72600c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 106 | 0x72600c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 107 | 0x726014 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 108 | 0x726018 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 109 | 0x726020 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 110 | 0x726020 | if ((unique, 0x2b00, 1)) goto (ram, 0x7260e0, 1) |  | (ram, 0x7260e0, 1), (unique, 0x2b00, 1) | inferred |
| 111 | 0x726024 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x726024 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 113 | 0x72602c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 114 | 0x72602c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd1, 4) | inferred |
| 115 | 0x72602c | (unique, 0x10000196, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 116 | 0x72602c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000196, 8), (const, 0x8, 8) | inferred |
| 117 | 0x726030 | *((unique, 0x100001ae, 8)) = (unique, 0x100004f2, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ae, 8), (unique, 0x100004f2, 4) | exact |
| 118 | 0x726030 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 119 | 0x726030 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd5, 4) | inferred |
| 120 | 0x726030 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd7, 4) | inferred |
| 121 | 0x726030 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 122 | 0x726030 | (unique, 0x100001ae, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 123 | 0x726030 | (unique, 0x100001b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001b6, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 124 | 0x726030 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001b6, 8), (const, 0x4, 8) | inferred |
| 125 | 0x726034 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x726034 | (unique, 0x100001c6, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 127 | 0x726034 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c6, 8), (const, 0x18, 8) | inferred |
| 128 | 0x726038 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 129 | 0x72603c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 130 | 0x726040 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 131 | 0x726040 | (unique, 0x3b500, 8) = phi((unique, 0x100004f6, 8), (unique, 0x100004fe, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004f6, 8), (unique, 0x100004fe, 8) | inferred |
| 132 | 0x726040 | (unique, 0x100004f6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004f6, 8) | (unique, 0x23700, 8) | inferred |
| 133 | 0x726040 | (unique, 0x100004fe, 8) = copy((unique, 0x1000053a, 8)) | (unique, 0x100004fe, 8) | (unique, 0x1000053a, 8) | inferred |
| 134 | 0x726040 | (unique, 0x1000053a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000053a, 8) | (unique, 0x23700, 8) | inferred |
| 135 | 0x726044 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x726044 | (unique, 0x100001de, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 137 | 0x726044 | (unique, 0x100003ae, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (unique, 0x100001de, 8), (const, 0x0, 8) | inferred |
| 138 | 0x726044 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ae, 8), (const, 0x8, 8) | inferred |
| 139 | 0x726048 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 140 | 0x726048 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf3, 4) | inferred |
| 141 | 0x726048 | (unique, 0x100001ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 142 | 0x726048 | (unique, 0x100003be, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (unique, 0x100001ee, 8), (const, 0x0, 8) | inferred |
| 143 | 0x726048 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003be, 8), (const, 0x8, 8) | inferred |
| 144 | 0x72604c | (unique, 0x1000049a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000049a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 145 | 0x72604c | (unique, 0x100004a2, 8) = ptrsub((unique, 0x1000049a, 8), (const, 0x0, 8)) | (unique, 0x100004a2, 8) | (unique, 0x1000049a, 8), (const, 0x0, 8) | inferred |
| 146 | 0x72604c | (unique, 0x100004aa, 8) = ptrsub((unique, 0x100004a2, 8), (const, 0x0, 8)) | (unique, 0x100004aa, 8) | (unique, 0x100004a2, 8), (const, 0x0, 8) | inferred |
| 147 | 0x72604c | (unique, 0x100004b2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004b2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 148 | 0x72604c | (unique, 0x100004ba, 8) = ptrsub((unique, 0x100004b2, 8), (const, 0x0, 8)) | (unique, 0x100004ba, 8) | (unique, 0x100004b2, 8), (const, 0x0, 8) | inferred |
| 149 | 0x72604c | (unique, 0x100004c2, 8) = ptrsub((unique, 0x100004ba, 8), (const, 0x4, 8)) | (unique, 0x100004c2, 8) | (unique, 0x100004ba, 8), (const, 0x4, 8) | inferred |
| 150 | 0x72604c | (unique, 0x100004ca, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004ca, 4) | (const, 0x1b1, 4), (unique, 0x100004aa, 8) | exact |
| 151 | 0x72604c | (unique, 0x100004ce, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004ce, 4) | (const, 0x1b1, 4), (unique, 0x100004c2, 8) | exact |
| 152 | 0x726050 | *((unique, 0x100004da, 8)) = (unique, 0x100004ca, 4) |  | (const, 0x1b1, 4), (unique, 0x100004da, 8), (unique, 0x100004ca, 4) | exact |
| 153 | 0x726050 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf7, 4) | inferred |
| 154 | 0x726050 | (unique, 0x100004d2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004d2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 155 | 0x726050 | (unique, 0x100004da, 8) = ptrsub((unique, 0x100004d2, 8), (const, 0x0, 8)) | (unique, 0x100004da, 8) | (unique, 0x100004d2, 8), (const, 0x0, 8) | inferred |
| 156 | 0x726050 | (unique, 0x100004e2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004e2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 157 | 0x726050 | (unique, 0x100004ea, 8) = ptrsub((unique, 0x100004e2, 8), (const, 0x4, 8)) | (unique, 0x100004ea, 8) | (unique, 0x100004e2, 8), (const, 0x4, 8) | inferred |
| 158 | 0x726050 | *((unique, 0x100004ea, 8)) = (unique, 0x100004ce, 4) |  | (const, 0x1b1, 4), (unique, 0x100004ea, 8), (unique, 0x100004ce, 4) | exact |
| 159 | 0x726054 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 160 | 0x726054 | (unique, 0x1000020e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x726054 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020e, 8), (const, 0x10, 8) | inferred |
| 162 | 0x726058 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 163 | 0x726058 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 164 | 0x72605c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 165 | 0x72605c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 166 | 0x726064 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000542, 8) | exact |
| 167 | 0x726064 | (unique, 0x1000022e, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000022e, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 168 | 0x726064 | (register, 0x4060, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x8, 8)) | (register, 0x4060, 8) | (unique, 0x1000022e, 8), (const, 0x8, 8) | inferred |
| 169 | 0x726064 | (unique, 0x10000542, 8) = cast((register, 0x4060, 8)) | (unique, 0x10000542, 8) | (register, 0x4060, 8) | inferred |
| 170 | 0x726068 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003de, 8) | exact |
| 171 | 0x726068 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 172 | 0x726068 | (unique, 0x10000246, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 173 | 0x726068 | (unique, 0x100003de, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x0, 8)) | (unique, 0x100003de, 8) | (unique, 0x10000246, 8), (const, 0x0, 8) | inferred |
| 174 | 0x72606c | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 175 | 0x726070 | if ((register, 0x101, 1)) goto (ram, 0x7260a0, 1) |  | (ram, 0x7260a0, 1), (register, 0x101, 1) | inferred |
| 176 | 0x726074 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 177 | 0x726074 | (unique, 0x1000024e, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000024e, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 178 | 0x726074 | (unique, 0x10000256, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x8, 8)) | (unique, 0x10000256, 8) | (unique, 0x1000024e, 8), (const, 0x8, 8) | inferred |
| 179 | 0x726074 | (unique, 0x10000552, 8) = (unique, 0x1000054a, 8) + (const, 0x4, 8) | (unique, 0x10000552, 8) | (unique, 0x1000054a, 8), (const, 0x4, 8) | exact |
| 180 | 0x726074 | (unique, 0x1000054a, 8) = cast((unique, 0x10000256, 8)) | (unique, 0x1000054a, 8) | (unique, 0x10000256, 8) | inferred |
| 181 | 0x726074 | (unique, 0xc000, 8) = cast((unique, 0x10000552, 8)) | (unique, 0xc000, 8) | (unique, 0x10000552, 8) | inferred |
| 182 | 0x726078 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 183 | 0x726078 | (unique, 0x10000266, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000266, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 184 | 0x726078 | (unique, 0x100003e6, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (unique, 0x10000266, 8), (const, 0x0, 8) | inferred |
| 185 | 0x726078 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e6, 8), (const, 0x4, 8) | inferred |
| 186 | 0x72607c | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 187 | 0x726080 | if ((register, 0x101, 1)) goto (ram, 0x7260a0, 1) |  | (ram, 0x7260a0, 1), (register, 0x101, 1) | inferred |
| 188 | 0x726084 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000055a, 8) | exact |
| 189 | 0x726084 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 190 | 0x726084 | (unique, 0x1000027e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x726084 | (unique, 0x1000055a, 8) = cast((unique, 0x1000027e, 8)) | (unique, 0x1000055a, 8) | (unique, 0x1000027e, 8) | inferred |
| 192 | 0x726088 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 193 | 0x726088 | (unique, 0x10000286, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000286, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 194 | 0x726088 | (unique, 0x100003f6, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (unique, 0x10000286, 8), (const, 0x0, 8) | inferred |
| 195 | 0x726088 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f6, 8), (const, 0x8, 8) | inferred |
| 196 | 0x72608c | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 197 | 0x726090 | if ((register, 0x101, 1)) goto (ram, 0x7260a0, 1) |  | (ram, 0x7260a0, 1), (register, 0x101, 1) | inferred |
| 198 | 0x726094 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000562, 8) | exact |
| 199 | 0x726094 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 200 | 0x726094 | (unique, 0x1000029e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x726094 | (unique, 0x10000562, 8) = cast((unique, 0x1000029e, 8)) | (unique, 0x10000562, 8) | (unique, 0x1000029e, 8) | inferred |
| 202 | 0x726098 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 203 | 0x72609c | if ((register, 0x101, 1)) goto (ram, 0x7260b8, 1) |  | (ram, 0x7260b8, 1), (register, 0x101, 1) | inferred |
| 204 | 0x7260a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 205 | 0x7260a0 | (unique, 0x100002a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002a6, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 206 | 0x7260a0 | (unique, 0x10000406, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x0, 8)) | (unique, 0x10000406, 8) | (unique, 0x100002a6, 8), (const, 0x0, 8) | inferred |
| 207 | 0x7260a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000406, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000406, 8), (const, 0x8, 8) | inferred |
| 208 | 0x7260a4 | *((unique, 0x1000056a, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000056a, 8), (unique, 0x48f00, 4) | exact |
| 209 | 0x7260a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x169, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x169, 4) | inferred |
| 210 | 0x7260a4 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 211 | 0x7260a4 | (unique, 0x100002be, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x7260a4 | (unique, 0x1000056a, 8) = cast((unique, 0x100002be, 8)) | (unique, 0x1000056a, 8) | (unique, 0x100002be, 8) | inferred |
| 213 | 0x7260a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000572, 8) | exact |
| 214 | 0x7260a8 | (unique, 0x100002c6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 215 | 0x7260a8 | (unique, 0x10000572, 8) = cast((unique, 0x100002c6, 8)) | (unique, 0x10000572, 8) | (unique, 0x100002c6, 8) | inferred |
| 216 | 0x7260ac | *((register, 0x4060, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x4040, 8) | exact |
| 217 | 0x7260ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16d, 4) | inferred |
| 218 | 0x7260b0 | *((unique, 0x1000057a, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000057a, 8), (register, 0x5000, 4) | exact |
| 219 | 0x7260b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16f, 4) | inferred |
| 220 | 0x7260b0 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 221 | 0x7260b0 | (unique, 0x100002d6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 222 | 0x7260b0 | (unique, 0x1000057a, 8) = cast((unique, 0x100002d6, 8)) | (unique, 0x1000057a, 8) | (unique, 0x100002d6, 8) | inferred |
| 223 | 0x7260b4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 224 | 0x7260b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x172, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x172, 4) | inferred |
| 225 | 0x7260b4 | (unique, 0x100002de, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100002de, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 226 | 0x7260b4 | (unique, 0x100002e6, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (unique, 0x100002de, 8), (const, 0x0, 8) | inferred |
| 227 | 0x7260b4 | (unique, 0x1000058a, 8) = (unique, 0x10000582, 8) + (const, 0x5, 8) | (unique, 0x1000058a, 8) | (unique, 0x10000582, 8), (const, 0x5, 8) | exact |
| 228 | 0x7260b4 | (unique, 0x10000582, 8) = cast((unique, 0x100002e6, 8)) | (unique, 0x10000582, 8) | (unique, 0x100002e6, 8) | inferred |
| 229 | 0x7260b4 | (unique, 0xbc00, 8) = cast((unique, 0x1000058a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000058a, 8) | inferred |
| 230 | 0x7260b8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 231 | 0x7260c0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 232 | 0x7260c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x177, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x177, 4) | inferred |
| 233 | 0x7260c0 | (unique, 0x100002f6, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100002f6, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 234 | 0x7260c0 | (unique, 0x100002fe, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (unique, 0x100002f6, 8), (const, 0x0, 8) | inferred |
| 235 | 0x7260c0 | (unique, 0x1000059a, 8) = (unique, 0x10000592, 8) + (const, 0x4, 8) | (unique, 0x1000059a, 8) | (unique, 0x10000592, 8), (const, 0x4, 8) | exact |
| 236 | 0x7260c0 | (unique, 0x10000592, 8) = cast((unique, 0x100002fe, 8)) | (unique, 0x10000592, 8) | (unique, 0x100002fe, 8) | inferred |
| 237 | 0x7260c0 | (unique, 0xbc00, 8) = cast((unique, 0x1000059a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000059a, 8) | inferred |
| 238 | 0x7260c4 | (ram, 0x326cc0, 8)((register, 0x8, 8), (register, 0x4008, 8)) |  | (ram, 0x326cc0, 8), (register, 0x8, 8), (register, 0x4008, 8) | inferred |
| 239 | 0x7260c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x179, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x179, 4) | inferred |
| 240 | 0x7260c8 | (unique, 0x100005a2, 8) = (ram, 0x325430, 8)() | (unique, 0x100005a2, 8) | (ram, 0x325430, 8) | inferred |
| 241 | 0x7260c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17b, 4) | inferred |
| 242 | 0x7260c8 | (register, 0x4000, 8) = ptrsub((unique, 0x100005a2, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (unique, 0x100005a2, 8), (const, 0x0, 4) | inferred |
| 243 | 0x7260d4 | (ram, 0x3196e0, 8)((register, 0x4000, 8), (unique, 0x100005aa, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x100005aa, 8),... | inferred |
| 244 | 0x7260d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x180, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x180, 4) | inferred |
| 245 | 0x7260d4 | (unique, 0x100005aa, 8) = cast((register, 0x8, 8)) | (unique, 0x100005aa, 8) | (register, 0x8, 8) | inferred |
| 246 | 0x7260dc | (ram, 0x32dd40, 8)((register, 0x8, 8)) |  | (ram, 0x32dd40, 8), (register, 0x8, 8) | inferred |
| 247 | 0x7260dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x183, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x183, 4) | inferred |
| 248 | 0x7260e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 249 | 0x7260e0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 250 | 0x7260e0 | (unique, 0x1000030e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 251 | 0x7260e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000030e, 8), (const, 0x10, 8) | inferred |
| 252 | 0x7260f0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 253 | 0x7260f0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x725f34\n0x725f50"]
    BB1["Block 1\n0x725f94\n0x725fac"]
    BB2["Block 2\n0x725f54\n0x725f64"]
    BB3["Block 3\n0x725f68\n0x725f6c"]
    BB4["Block 4\n0x725f70\n0x725f74"]
    BB5["Block 5\n0x725fb0\n0x725fbc"]
    BB6["Block 6\n0x725f78\n0x725f90"]
    BB7["Block 7\n0x725fc0\n0x725fcc"]
    BB8["Block 8\n0x725fd0\n0x725ff0"]
    BB9["Block 9\n0x725ff0\n0x725ff0"]
    BB10["Block 10\n0x725ff0\n0x726020"]
    BB11["Block 11\n0x726024\n0x726040"]
    BB12["Block 12\n0x726040\n0x726040"]
    BB13["Block 13\n0x726040\n0x726070"]
    BB14["Block 14\n0x726074\n0x726080"]
    BB15["Block 15\n0x726084\n0x726090"]
    BB16["Block 16\n0x726094\n0x72609c"]
    BB17["Block 17\n0x7260a0\n0x7260b4"]
    BB18["Block 18\n0x7260b8\n0x7260dc"]
    BB19["Block 19\n0x7260e0\n0x7260f0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB19
    BB2 -->|"branch false"| BB19
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB19
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x725f34 | 0x725f50 | 0 | 2 |
| 1 | 0x725f94 | 0x725fac | 1 | 1 |
| 2 | 0x725f54 | 0x725f64 | 1 | 2 |
| 3 | 0x725f68 | 0x725f6c | 1 | 2 |
| 4 | 0x725f70 | 0x725f74 | 1 | 2 |
| 5 | 0x725fb0 | 0x725fbc | 1 | 1 |
| 6 | 0x725f78 | 0x725f90 | 1 | 1 |
| 7 | 0x725fc0 | 0x725fcc | 2 | 2 |
| 8 | 0x725fd0 | 0x725ff0 | 1 | 2 |
| 9 | 0x725ff0 | 0x725ff0 | 1 | 1 |
| 10 | 0x725ff0 | 0x726020 | 2 | 2 |
| 11 | 0x726024 | 0x726040 | 1 | 2 |
| 12 | 0x726040 | 0x726040 | 1 | 1 |
| 13 | 0x726040 | 0x726070 | 2 | 2 |
| 14 | 0x726074 | 0x726080 | 1 | 2 |
| 15 | 0x726084 | 0x726090 | 1 | 2 |
| 16 | 0x726094 | 0x72609c | 1 | 2 |
| 17 | 0x7260a0 | 0x7260b4 | 4 | 1 |
| 18 | 0x7260b8 | 0x7260dc | 2 | 1 |
| 19 | 0x7260e0 | 0x7260f0 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x725f34\n0x725f53"]
    BB1["Block 1\n0x725f54\n0x725f67"]
    BB2["Block 2\n0x725f68\n0x725f6f"]
    BB3["Block 3\n0x725f70\n0x725f77"]
    BB4["Block 4\n0x725f78\n0x725f93"]
    BB5["Block 5\n0x725f94\n0x725faf"]
    BB6["Block 6\n0x725fb0\n0x725fbf"]
    BB7["Block 7\n0x725fc0\n0x725fcf"]
    BB8["Block 8\n0x725fd0\n0x726023"]
    BB9["Block 9\n0x726024\n0x726073"]
    BB10["Block 10\n0x726074\n0x726083"]
    BB11["Block 11\n0x726084\n0x726093"]
    BB12["Block 12\n0x726094\n0x72609f"]
    BB13["Block 13\n0x7260a0\n0x7260b7"]
    BB14["Block 14\n0x7260b8\n0x7260df"]
    BB15["Block 15\n0x7260e0\n0x7260f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x725f34 | 0x725f53 | 8 |
| 1 | 0x725f54 | 0x725f67 | 5 |
| 2 | 0x725f68 | 0x725f6f | 2 |
| 3 | 0x725f70 | 0x725f77 | 2 |
| 4 | 0x725f78 | 0x725f93 | 7 |
| 5 | 0x725f94 | 0x725faf | 7 |
| 6 | 0x725fb0 | 0x725fbf | 4 |
| 7 | 0x725fc0 | 0x725fcf | 4 |
| 8 | 0x725fd0 | 0x726023 | 21 |
| 9 | 0x726024 | 0x726073 | 20 |
| 10 | 0x726074 | 0x726083 | 4 |
| 11 | 0x726084 | 0x726093 | 4 |
| 12 | 0x726094 | 0x72609f | 3 |
| 13 | 0x7260a0 | 0x7260b7 | 6 |
| 14 | 0x7260b8 | 0x7260df | 10 |
| 15 | 0x7260e0 | 0x7260f3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 10 | 11 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 13 | 17 |
| 13 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFleeEntity * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000ee, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001ae, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004da, 8) |
| global_write | addr: (unique, 0x100004ea, 8) |
| global_write | addr: (unique, 0x1000056a, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0x1000057a, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x326cc0, 8) |
| call_arg | callee: (ram, 0x325430, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x32dd40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    CEventSeenPanickedPed_callee["CEventSeenPanickedPed"]
    ControlSubTask -->|"call"| CEventSeenPanickedPed_callee
    GetEventGlobalGroup_callee["GetEventGlobalGroup"]
    ControlSubTask -->|"call"| GetEventGlobalGroup_callee
    Add_callee["Add"]
    ControlSubTask -->|"call"| Add_callee
    _CEventSeenPanickedPed_callee["~CEventSeenPanickedPed"]
    ControlSubTask -->|"call"| _CEventSeenPanickedPed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x725f5c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x725fa8` | Yes | No |  |
| `CEventSeenPanickedPed` | `CEventSeenPanickedPed` | `0x326cc0` | `0x7260c4` | No | Yes | CEventSeenPanickedPed |
| `GetEventGlobalGroup` | `—` | `0x325430` | `0x7260c8` | No | Yes | GetEventGlobalGroup |
| `Add` | `CEventGroup` | `0x3196e0` | `0x7260d4` | No | Yes | Add |
| `~CEventSeenPanickedPed` | `CEventSeenPanickedPed` | `0x32dd40` | `0x7260dc` | No | Yes | ~CEventSeenPanickedPed |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882168` | — | — | INDIRECTION | No | Yes |
| `0x8f8130` | — | — | DATA | No | Yes |
| `0x938588` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFleeEntity`

```mermaid
classDiagram
    class CTaskComplexFleeEntity {
        CTaskComplex super_CTaskComplex
        CEntity * m_pFleeEntity
        CVector m_vFleePos
        int m_iFleeTime
        CTaskTimer m_timer
        CTaskComplexFleeEntity()
        CTaskComplexFleeEntity()
        virtual ~CTaskComplexFleeEntity()
        virtual ~CTaskComplexFleeEntity()
        CreateSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938518`
