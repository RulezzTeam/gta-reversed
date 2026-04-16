# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexSmartFleeEntity::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x726d08` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexSmartFleeEntity * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSmartFleeEntity` |
| **Class** | `CTaskComplexSmartFleeEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 117 |
| **Body Range** | `0x726d08` .. `0x726edb` |

## Function Metadata

**Comment:**

TaskFlee.cpp:887
DWARF DIE: f7e9e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexSmartFleeEntity * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x726d08
 * Qualified namespace: CTaskComplexSmartFleeEntity
 * Class / struct (namespace): CTaskComplexSmartFleeEntity
 * Signature: CTask * ControlSubTask(CTaskComplexSmartFleeEntity * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CEventSeenPanickedPed @ 0x326cc0 | CEventSeenPanickedPed
 * CALLEE: GetEventGlobalGroup @ 0x325430 | (global)
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventSeenPanickedPed @ 0x32dd40 | CEventSeenPanickedPed
 * TYPE: float * | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: undefined4 | undefined4
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 * TYPE: CTask * | CTask
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: CEventGroup * | CEventGroup
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexSmartFleeEntity * | CTaskComplexSmartFleeEntity
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* TaskFlee.cpp:887
   DWARF DIE: f7e9e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexSmartFleeEntity * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexSmartFleeEntity::ControlSubTask(CTaskComplexSmartFleeEntity *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  uint32 uVar3;
  bool bVar4;
  RwReal RVar5;
  uint32 uVar6;
  int iVar7;
  CEventGroup *this_00;
  CTask *pCVar8;
  CVector *pCVar9;
  CMatrix *pCVar10;
  CEntity *pCVar11;
  float *pfVar12;
  float fVar13;
  undefined4 uVar14;
  float fVar15;
  undefined4 uVar16;
  float fVar17;
  undefined8 uVar18;
  CEventSeenPanickedPed CStack_40;
  
  pCVar8 = (this->super_CTaskComplex).m_pSubTask;
  if (this->m_pFleeEntity == (CEntity *)0x0) {
    (*pCVar8->_vptr_CTask[7])(pCVar8,pPed,0,0);
  }
  else {
    iVar7 = (*pCVar8->_vptr_CTask[5])();
    if (iVar7 == 0x38e) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CTaskComplexSmartFleePoint *
                       pTaskComplexSmartFleePoint@[???] */
      pCVar8 = (this->super_CTaskComplex).m_pSubTask;
      *(int *)((long)&pCVar8[3].m_pParent + 4) = this->m_iMoveState;
      uVar6 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
      if ((this->m_timer).m_bIsActive != '\0') {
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
          pCVar9 = &this->m_vFleePos;
                    /* Begin: lexical_block_0_2
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
          pCVar11 = this->m_pFleeEntity;
          uVar14 = (this->m_vFleePos).super_RwV3d.y;
          uVar16 = (this->m_vFleePos).super_RwV3d.z;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar10 = (pCVar11->super_CPlaceable).m_pMat;
          pCVar2 = &(pCVar11->super_CPlaceable).m_transform;
          pCVar1 = pCVar2;
          if (pCVar10 != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&pCVar10->tx;
          }
          uVar18 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
          fVar13 = (pCVar9->super_RwV3d).x - (pCVar1->m_translate).super_RwV3d.x;
          fVar15 = (float)uVar14 - (float)uVar18;
          fVar17 = (float)uVar16 - (float)((ulong)uVar18 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
          if (this->m_fEntityPosChangeThreshold * this->m_fEntityPosChangeThreshold <
              fVar15 * fVar15 + fVar13 * fVar13 + fVar17 * fVar17) {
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
                    /* Begin: inline void SetFleePosition(CTaskComplexSmartFleePoint * this, CVector
                       * vFleePos, float fSafeDistance, bool bScream)
                       Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
            (pCVar9->super_RwV3d).x = (pCVar2->m_translate).super_RwV3d.x;
            (pCVar9->super_RwV3d).y = RVar5;
            fVar13 = this->m_fSafeDistance;
            bVar4 = this->m_bScream;
            pfVar12 = (float *)((long)&pCVar8[2]._vptr_CTask + 4);
            if ((((*pfVar12 != (this->m_vFleePos).super_RwV3d.x) ||
                 (*(float *)&pCVar8[2].m_pParent != (this->m_vFleePos).super_RwV3d.y)) ||
                (*(float *)((long)&pCVar8[2].m_pParent + 4) != (this->m_vFleePos).super_RwV3d.z)) ||
               (*(float *)&pCVar8[3].m_pParent != fVar13)) {
              *(RwReal *)((long)&pCVar8[2].m_pParent + 4) = (this->m_vFleePos).super_RwV3d.z;
              RVar5 = (pCVar9->super_RwV3d).y;
              pfVar12[0] = (pCVar9->super_RwV3d).x;
              pfVar12[1] = RVar5;
              *(float *)&pCVar8[3].m_pParent = fVar13;
              *(undefined1 *)((long)&pCVar8[4].m_pParent + 5) = 1;
            }
            *(bool *)&pCVar8[3]._vptr_CTask = bVar4;
            if (4 < this->m_iMoveState) {
                    /* Begin: lexical_block_0_2_6
                       Unresolved local var: CEventSeenPanickedPed event@[???] */
              CEventSeenPanickedPed::CEventSeenPanickedPed(&CStack_40,pPed);
              this_00 = &GetEventGlobalGroup()->super_CEventGroup;
              CEventGroup::Add(this_00,(CEvent *)&CStack_40,false);
              CEventSeenPanickedPed::~CEventSeenPanickedPed(&CStack_40);
            }
          }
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
| 0 | `0x726d08` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x726d08` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x726d08` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x726d1c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4 | `0x726d1c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 5 | `0x726d1c` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x726d1c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x726d1c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000009b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x726d24` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x726d24` | **CBRANCH** | `` | `(ram, 0x726d74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x726d28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8)` | Load value from memory address |
| 11 | `0x726d28` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x726d2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x726d2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x726d30` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x726d30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x726d34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38e, 4)` | Integer equality comparison (==) |
| 17 | `0x726d38` | **CBRANCH** | `` | `(ram, 0x726ec8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x726d3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x726d3c` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x726d3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x726d40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x726d40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x726d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 24 | `0x726d44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x726d44` | **PTRADD** | `(unique, 0x100000d3, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x726d44` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x100000d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x726d44` | **INT_ADD** | `(unique, 0x1000058f, 8)` | `(unique, 0x10000587, 8), (const, 0x4, 8)` | Integer addition |
| 28 | `0x726d44` | **COPY** | `(unique, 0x1000055f, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 29 | `0x726d44` | **CAST** | `(unique, 0x10000587, 8)` | `(unique, 0x100000db, 8)` | Type cast without changing bit representation |
| 30 | `0x726d44` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000058f, 8)` | Type cast without changing bit representation |
| 31 | `0x726d48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x726d48` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x726d48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x726d4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x726d4c` | **CBRANCH** | `` | `(ram, 0x726ec8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x726d50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x726d50` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x726d50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fb, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x726d54` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 40 | `0x726d54` | **CBRANCH** | `` | `(ram, 0x726d90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 41 | `0x726d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 42 | `0x726d64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x726d64` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x726d64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000010b, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x726d6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000123, 8), (unique, 0x1000055f, 4)` | Store value to memory address |
| 46 | `0x726d6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x726d6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x726d6c` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x726d70` | **BRANCH** | `` | `(ram, 0x726da0, 1)` | Unconditional jump to target address |
| 50 | `0x726d70` | **COPY** | `(unique, 0x10000583, 4)` | `(unique, 0x1000055f, 4)` | Direct copy/assignment of a value |
| 51 | `0x726d74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8)` | Load value from memory address |
| 52 | `0x726d74` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x726d84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x726d84` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x726d88` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x48400, 8), (register, 0x4008, 8), (...` | Indirect (virtual/computed) function call |
| 56 | `0x726d88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x726d8c` | **BRANCH** | `` | `(ram, 0x726ec8, 1)` | Unconditional jump to target address |
| 58 | `0x726d94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013b, 8)` | Load value from memory address |
| 59 | `0x726d94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x726d94` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x726da0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x726da0` | **MULTIEQUAL** | `(unique, 0x10000042, 4)` | `(unique, 0x10000583, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x726da0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x726da0` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x726da0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000143, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x726da4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000042, 4)` | Integer addition |
| 67 | `0x726dac` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x1000055f, 4)` | Unsigned integer less-than-or-equal (<=) |
| 68 | `0x726dac` | **CBRANCH** | `` | `(ram, 0x726ec8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x726db4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000393, 8)` | Load value from memory address |
| 70 | `0x726db4` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x726db4` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x726db4` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x1000015b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x726db8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 74 | `0x726db8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x726dbc` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x726dbc` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(unique, 0x10000497, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x726dbc` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(unique, 0x1000049f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x726dbc` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x726dbc` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(unique, 0x100004af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x726dbc` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(unique, 0x100004b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x726dbc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100004a7, 8)` | Load value from memory address |
| 82 | `0x726dbc` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100004bf, 8)` | Load value from memory address |
| 83 | `0x726dc0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x726dc0` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x726dc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x726dc4` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x726dc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000018b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x726dc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x726dcc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 90 | `0x726dd0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x726dd0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000573, 8), (unique, 0x1000057b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x726dd0` | **COPY** | `(unique, 0x10000573, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 93 | `0x726dd0` | **COPY** | `(unique, 0x1000057b, 8)` | `(unique, 0x10000597, 8)` | Direct copy/assignment of a value |
| 94 | `0x726dd0` | **CAST** | `(unique, 0x10000597, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 95 | `0x726dd4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000045f, 8)` | Load value from memory address |
| 96 | `0x726dd4` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x726dd4` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(unique, 0x100001a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x726dd4` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(unique, 0x100003bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x726dd8` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000059f, 8)` | Load value from memory address |
| 100 | `0x726dd8` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x726dd8` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x100001ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x726dd8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100003c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x726dd8` | **CAST** | `(unique, 0x1000059f, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 104 | `0x726ddc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 105 | `0x726de0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x726de0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x726de4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x100005a7, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 108 | `0x726de4` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x100005b3, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 109 | `0x726de4` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x726de4` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100004c7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 111 | `0x726de4` | **INT_RIGHT** | `(unique, 0x100004c7, 8)` | `(unique, 0x100005ab, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 112 | `0x726de4` | **CAST** | `(unique, 0x100005a7, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 113 | `0x726de4` | **CAST** | `(unique, 0x100005ab, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 114 | `0x726de4` | **CAST** | `(unique, 0x100005b3, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 115 | `0x726de8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 116 | `0x726de8` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 117 | `0x726dec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 118 | `0x726dec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 119 | `0x726df4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 120 | `0x726df8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 121 | `0x726e00` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 122 | `0x726e00` | **CBRANCH** | `` | `(ram, 0x726ec8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 123 | `0x726e04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 124 | `0x726e04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x726e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 126 | `0x726e0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x726e0c` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x726e0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x726e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e3, 8), (unique, 0x1000055f, 4)` | Store value to memory address |
| 130 | `0x726e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 131 | `0x726e10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x726e10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x726e10` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x726e10` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x726e10` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x726e10` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100001eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x726e14` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x726e14` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x726e14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001fb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x726e18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x726e1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 142 | `0x726e20` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 143 | `0x726e20` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000563, 8), (unique, 0x1000056b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x726e20` | **COPY** | `(unique, 0x10000563, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 145 | `0x726e20` | **COPY** | `(unique, 0x1000056b, 8)` | `(unique, 0x100005b7, 8)` | Direct copy/assignment of a value |
| 146 | `0x726e20` | **CAST** | `(unique, 0x100005b7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 147 | `0x726e24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 148 | `0x726e24` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x726e24` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x10000213, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x726e24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x726e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 152 | `0x726e28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x726e28` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x726e28` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(unique, 0x10000223, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x726e28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x726e2c` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x726e2c` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(unique, 0x100004cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x726e2c` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(unique, 0x100004d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x726e2c` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x726e2c` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(unique, 0x100004e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x726e2c` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(unique, 0x100004ef, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x726e2c` | **LOAD** | `(unique, 0x100004ff, 4)` | `(const, 0x1b1, 4), (unique, 0x100004df, 8)` | Load value from memory address |
| 163 | `0x726e2c` | **LOAD** | `(unique, 0x10000503, 4)` | `(const, 0x1b1, 4), (unique, 0x100004f7, 8)` | Load value from memory address |
| 164 | `0x726e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000050f, 8), (unique, 0x100004ff, 4)` | Store value to memory address |
| 165 | `0x726e34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x726e34` | **PTRSUB** | `(unique, 0x10000507, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x726e34` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(unique, 0x10000507, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x726e34` | **PTRSUB** | `(unique, 0x10000517, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x726e34` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(unique, 0x10000517, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x726e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051f, 8), (unique, 0x10000503, 4)` | Store value to memory address |
| 171 | `0x726e38` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 172 | `0x726e38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x726e3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 174 | `0x726e3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x726e40` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 176 | `0x726e40` | **PTRADD** | `(unique, 0x10000253, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x726e40` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0x10000253, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x726e40` | **INT_ADD** | `(unique, 0x100005c7, 8)` | `(unique, 0x100005bf, 8), (const, 0x4, 8)` | Integer addition |
| 179 | `0x726e40` | **CAST** | `(unique, 0x100005bf, 8)` | `(unique, 0x1000025b, 8)` | Type cast without changing bit representation |
| 180 | `0x726e40` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x100005c7, 8)` | Type cast without changing bit representation |
| 181 | `0x726e44` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000413, 8)` | Load value from memory address |
| 182 | `0x726e44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x726e44` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x726e44` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x10000273, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x726e48` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 186 | `0x726e4c` | **CBRANCH** | `` | `(ram, 0x726e7c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 187 | `0x726e50` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100005cf, 8)` | Load value from memory address |
| 188 | `0x726e50` | **PTRADD** | `(unique, 0x1000027b, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x726e50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x726e50` | **CAST** | `(unique, 0x100005cf, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 191 | `0x726e54` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 192 | `0x726e54` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x726e54` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(unique, 0x1000028b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x726e54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000041b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x726e58` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 196 | `0x726e5c` | **CBRANCH** | `` | `(ram, 0x726e7c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 197 | `0x726e60` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 198 | `0x726e60` | **PTRADD** | `(unique, 0x1000029b, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x726e60` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(unique, 0x1000029b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x726e60` | **INT_ADD** | `(unique, 0x100005df, 8)` | `(unique, 0x100005d7, 8), (const, 0x4, 8)` | Integer addition |
| 201 | `0x726e60` | **CAST** | `(unique, 0x100005d7, 8)` | `(unique, 0x100002a3, 8)` | Type cast without changing bit representation |
| 202 | `0x726e60` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005df, 8)` | Type cast without changing bit representation |
| 203 | `0x726e64` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 204 | `0x726e64` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x726e64` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(unique, 0x100002b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x726e64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000042b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x726e68` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 208 | `0x726e6c` | **CBRANCH** | `` | `(ram, 0x726e7c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 209 | `0x726e70` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100005e7, 8)` | Load value from memory address |
| 210 | `0x726e70` | **PTRADD** | `(unique, 0x100002c3, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x726e70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x726e70` | **CAST** | `(unique, 0x100005e7, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 213 | `0x726e74` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 214 | `0x726e78` | **CBRANCH** | `` | `(ram, 0x726e94, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 215 | `0x726e7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 216 | `0x726e7c` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x726e7c` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(unique, 0x100002d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x726e7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000043b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x726e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 220 | `0x726e80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x726e80` | **PTRADD** | `(unique, 0x100002e3, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x726e80` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0x100002e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x726e80` | **INT_ADD** | `(unique, 0x100005f7, 8)` | `(unique, 0x100005ef, 8), (const, 0x4, 8)` | Integer addition |
| 224 | `0x726e80` | **CAST** | `(unique, 0x100005ef, 8)` | `(unique, 0x100002eb, 8)` | Type cast without changing bit representation |
| 225 | `0x726e80` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005f7, 8)` | Type cast without changing bit representation |
| 226 | `0x726e84` | **PTRSUB** | `(unique, 0x10000527, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x726e84` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(unique, 0x10000527, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x726e84` | **PTRSUB** | `(unique, 0x10000537, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x726e84` | **PTRSUB** | `(unique, 0x1000053f, 8)` | `(unique, 0x10000537, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x726e84` | **LOAD** | `(unique, 0x10000547, 4)` | `(const, 0x1b1, 4), (unique, 0x1000052f, 8)` | Load value from memory address |
| 231 | `0x726e84` | **LOAD** | `(unique, 0x1000054b, 4)` | `(const, 0x1b1, 4), (unique, 0x1000053f, 8)` | Load value from memory address |
| 232 | `0x726e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000054f, 8), (unique, 0x10000547, 4)` | Store value to memory address |
| 233 | `0x726e88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x726e88` | **PTRADD** | `(unique, 0x1000054f, 8)` | `(register, 0x4060, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x726e88` | **PTRADD** | `(unique, 0x10000557, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x726e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000557, 8), (unique, 0x1000054b, 4)` | Store value to memory address |
| 237 | `0x726e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ff, 8), (register, 0x5000, 4)` | Store value to memory address |
| 238 | `0x726e8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x726e8c` | **PTRADD** | `(unique, 0x10000303, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x726e8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000303, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x726e8c` | **CAST** | `(unique, 0x100005ff, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 242 | `0x726e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 243 | `0x726e90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x726e90` | **PTRADD** | `(unique, 0x10000313, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x726e90` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0x10000313, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x726e90` | **INT_ADD** | `(unique, 0x1000060f, 8)` | `(unique, 0x10000607, 8), (const, 0x5, 8)` | Integer addition |
| 247 | `0x726e90` | **CAST** | `(unique, 0x10000607, 8)` | `(unique, 0x1000031b, 8)` | Type cast without changing bit representation |
| 248 | `0x726e90` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000060f, 8)` | Type cast without changing bit representation |
| 249 | `0x726e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000617, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 250 | `0x726e94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x726e94` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x726e94` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x726e94` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x726e94` | **CAST** | `(unique, 0x10000617, 8)` | `(unique, 0x10000333, 8)` | Type cast without changing bit representation |
| 255 | `0x726e98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 256 | `0x726e98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x726ea0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x4, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 258 | `0x726ea0` | **CBRANCH** | `` | `(ram, 0x726ec8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 259 | `0x726eac` | **CALL** | `` | `(ram, 0x326cc0, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 260 | `0x726eac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x726eb0` | **CALL** | `(unique, 0x1000061f, 8)` | `(ram, 0x325430, 8)` | Direct function call |
| 262 | `0x726eb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x726eb0` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x1000061f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 264 | `0x726ebc` | **CALL** | `` | `(ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x10000627, 8), (...` | Direct function call |
| 265 | `0x726ebc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x726ebc` | **CAST** | `(unique, 0x10000627, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 267 | `0x726ec4` | **CALL** | `` | `(ram, 0x32dd40, 8), (register, 0x8, 8)` | Direct function call |
| 268 | `0x726ec4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x726ec8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 270 | `0x726ec8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x726ec8` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x726ec8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000343, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x726ed8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 274 | `0x726ed8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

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
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pfVar12 | (register, 0x4060, 8) | ? | — | 266 | 1260 | 994 |
| fVar13 | (register, 0x5000, 4) | ? | — | 157 | 178 | 21 |
| fVar13 | (register, 0x5000, 4) | ? | — | 257 | 999 | 742 |
| pCVar10 | (register, 0x4050, 8) | ? | — | 224 | 1128 | 904 |
| pCVar10 | (register, 0x4058, 8) | ? | — | 117 | 1114 | 997 |
| pCVar11 | (register, 0x4060, 8) | ? | — | 110 | 1126 | 1016 |
| uVar16 | (register, 0x5024, 4) | ? | — | 1221 | 1257 | 36 |
| fVar17 | (register, 0x5024, 4) | ? | — | 169 | 174 | 5 |
| uVar14 | (register, 0x5020, 4) | ? | — | 1220 | 1255 | 35 |
| fVar15 | (register, 0x5020, 4) | ? | — | 168 | 173 | 5 |
| RVar5 | (unique, 0x10000503, 4) | ? | — | 1230 | 1235 | 5 |
| RVar5 | (unique, 0x1000054b, 4) | ? | — | 1241 | 1244 | 3 |
| uVar6 | (unique, 0x1000055f, 4) | ? | — | 78 | 1250 | 1172 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 433 | 951 | 518 |
| uVar3 | (unique, 0x10000042, 4) | ? | — | 86 | 951 | 865 |
| uVar3 | (unique, 0x10000583, 4) | ? | — | 951 | 1250 | 299 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 263 | 378 | 115 |
| pCVar8 | (unique, 0x48400, 8) | ? | — | 22 | 1100 | 1078 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 50 | 1164 | 1114 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 1105 | 1238 | 133 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 211 | 222 | 11 |
| iVar7 | (register, 0x4000, 4) | ? | — | 36 | 42 | 6 |
| this_00 | (register, 0x4000, 8) | ? | — | 404 | 1271 | 867 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 513 | 1116 | 603 |
| pCVar1 | (unique, 0x10000573, 8) | ? | — | 513 | 1248 | 735 |
| pCVar1 | (unique, 0x1000057b, 8) | ? | — | 513 | 1249 | 736 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 1181 | 1248 | 67 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 511 | 1226 | 715 |
| pCVar2 | (unique, 0x10000563, 8) | ? | — | 511 | 1246 | 735 |
| pCVar2 | (unique, 0x1000056b, 8) | ? | — | 511 | 1247 | 736 |
| pPed | (register, 0x4008, 8) | ? | — | 397 | 450 | 53 |
| this | (register, 0x4000, 8) | ? | — | 1082 | 1216 | 134 |
| uVar18 | (register, 0x5060, 8) | ? | — | 153 | 1256 | 1103 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexSmartFleeEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CEventGroup * | (register, 0x4000, 8) |
| this | CTaskComplexSmartFleeEntity * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x10000042, 4) | 0x726da0 | INT_ADD@0x726da4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x726dd0 | PTRSUB@0x726dd4, PTRSUB@0x726dd8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x726e20 | PTRSUB@0x726e24, PTRSUB@0x726e2c, PTRSUB@0x726e2c |

### SSA Def-Use Graph

Nodes: 33 | Edges: 124

## Decompiler AST

Nodes: 572 | Edges: 571

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x726d08 | — |
| block_1 | BlockNode | B1 | 0x726d74 | — |
| block_2 | BlockNode | B2 | 0x726d28 | — |
| block_3 | BlockNode | B3 | 0x726d3c | — |
| block_4 | BlockNode | B4 | 0x726d50 | — |
| block_5 | BlockNode | B5 | 0x726d90 | — |
| block_6 | BlockNode | B6 | 0x726d58 | — |
| block_7 | BlockNode | B7 | 0x726da0 | — |
| block_8 | BlockNode | B8 | 0x726db0 | — |
| block_9 | BlockNode | B9 | 0x726dd0 | — |
| block_10 | BlockNode | B10 | 0x726dd0 | — |
| block_11 | BlockNode | B11 | 0x726e04 | — |
| block_12 | BlockNode | B12 | 0x726e20 | — |
| block_13 | BlockNode | B13 | 0x726e20 | — |
| block_14 | BlockNode | B14 | 0x726e50 | — |
| block_15 | BlockNode | B15 | 0x726e60 | — |
| block_16 | BlockNode | B16 | 0x726e70 | — |
| block_17 | BlockNode | B17 | 0x726e7c | — |
| block_18 | BlockNode | B18 | 0x726e94 | — |
| block_19 | BlockNode | B19 | 0x726ea4 | — |
| block_20 | BlockNode | B20 | 0x726ec8 | — |
| stmt_0 | StmtNode | assignment | 0x726d08 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x726d08 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x726d08 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x726d1c | 3 |
| expr_7 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_8 | StmtNode | load | 0x726d1c | 4 |
| expr_9 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x726d1c | 5 |
| expr_11 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x726d1c | 6 |
| expr_13 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x726d1c | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000009b, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x726d24 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x726d24 | 9 |
| expr_19 | ExprNode | None (ram, 0x726d74, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x726d28 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b3, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x726d28 | 11 |
| expr_23 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x726d2c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x726d2c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x726d30 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x726d30 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x24, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x726d34 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38e, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x726d38 | 17 |
| expr_35 | ExprNode | None (ram, 0x726ec8, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x726d3c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x726d3c | 19 |
| expr_39 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x726d3c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bb, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | load | 0x726d40 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x726d40 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_46 | StmtNode | store | 0x726d44 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x726d44 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x37, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x726d44 | 25 |
| expr_51 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x726d44 | 26 |
| expr_53 | ExprNode | (unique, 0x100000db, 8) (unique, 0x100000d3, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x726d44 | 27 |
| expr_55 | ExprNode | (unique, 0x1000058f, 8) (unique, 0x10000587, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x726d44 | 28 |
| expr_57 | ExprNode | (unique, 0x1000055f, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x726d44 | 29 |
| expr_59 | ExprNode | (unique, 0x10000587, 8) (unique, 0x100000db, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x726d44 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000058f, 8) | — | — |
| stmt_62 | StmtNode | load | 0x726d48 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x726d48 | 32 |
| expr_65 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x726d48 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000eb, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x726d4c | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x726d4c | 35 |
| expr_71 | ExprNode | None (ram, 0x726ec8, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | load | 0x726d50 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x726d50 | 37 |
| expr_75 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x726d50 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fb, 8), (const, 0x9, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x726d54 | 39 |
| expr_79 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x726d54 | 40 |
| expr_81 | ExprNode | None (ram, 0x726d90, 1), (unique, 0x31500, 1) | — | — |
| stmt_82 | StmtNode | store | 0x726d64 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x726d64 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x726d64 | 43 |
| expr_87 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x726d64 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000010b, 8), (const, 0x9, 8) | — | — |
| stmt_90 | StmtNode | store | 0x726d6c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000123, 8), (unique, 0x1000055f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x726d6c | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x726d6c | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x726d6c | 48 |
| expr_97 | ExprNode | (unique, 0x10000123, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x726d70 | 49 |
| expr_99 | ExprNode | None (ram, 0x726da0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x726d70 | 50 |
| expr_101 | ExprNode | (unique, 0x10000583, 4) (unique, 0x1000055f, 4) | — | — |
| stmt_102 | StmtNode | load | 0x726d74 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000012b, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x726d74 | 52 |
| expr_105 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x726d84 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x726d84 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | call | 0x726d88 | 55 |
| expr_111 | ExprNode | None (register, 0x4040, 8), (unique, 0x48400, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_112 | StmtNode | assignment | 0x726d88 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c2, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x726d8c | 57 |
| expr_115 | ExprNode | None (ram, 0x726ec8, 1) | — | — |
| stmt_116 | StmtNode | load | 0x726d94 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000013b, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x726d94 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x726d94 | 60 |
| expr_121 | ExprNode | (unique, 0x1000013b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | load | 0x726da0 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x726da0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000042, 4) (unique, 0x10000583, 4), (unique, 0x48f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x726da0 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x726da0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x726da0 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000143, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x726da4 | 66 |
| expr_133 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x10000042, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x726dac | 67 |
| expr_135 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (unique, 0x1000055f, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x726dac | 68 |
| expr_137 | ExprNode | None (ram, 0x726ec8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_138 | StmtNode | load | 0x726db4 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000393, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x726db4 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x726db4 | 71 |
| expr_143 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x726db4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000393, 8) (unique, 0x1000015b, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x726db8 | 73 |
| expr_147 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x726db8 | 74 |
| expr_149 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x726dbc | 75 |
| expr_151 | ExprNode | (unique, 0x10000497, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x726dbc | 76 |
| expr_153 | ExprNode | (unique, 0x1000049f, 8) (unique, 0x10000497, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x726dbc | 77 |
| expr_155 | ExprNode | (unique, 0x100004a7, 8) (unique, 0x1000049f, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x726dbc | 78 |
| expr_157 | ExprNode | (unique, 0x100004af, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x726dbc | 79 |
| expr_159 | ExprNode | (unique, 0x100004b7, 8) (unique, 0x100004af, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x726dbc | 80 |
| expr_161 | ExprNode | (unique, 0x100004bf, 8) (unique, 0x100004b7, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | load | 0x726dbc | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100004a7, 8) | — | — |
| stmt_164 | StmtNode | load | 0x726dbc | 82 |
| expr_165 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x100004bf, 8) | — | — |
| stmt_166 | StmtNode | load | 0x726dc0 | 83 |
| expr_167 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x726dc0 | 84 |
| expr_169 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x726dc0 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017b, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x726dc4 | 86 |
| expr_173 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x726dc4 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000018b, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x726dc8 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x726dcc | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x726dd0 | 90 |
| expr_181 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x726dd0 | 91 |
| expr_183 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000573, 8), (unique, 0x1000057b, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x726dd0 | 92 |
| expr_185 | ExprNode | (unique, 0x10000573, 8) (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x726dd0 | 93 |
| expr_187 | ExprNode | (unique, 0x1000057b, 8) (unique, 0x10000597, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x726dd0 | 94 |
| expr_189 | ExprNode | (unique, 0x10000597, 8) (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | load | 0x726dd4 | 95 |
| expr_191 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000045f, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x726dd4 | 96 |
| expr_193 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x726dd4 | 97 |
| expr_195 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x100001a3, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x726dd4 | 98 |
| expr_197 | ExprNode | (unique, 0x1000045f, 8) (unique, 0x100003bb, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | load | 0x726dd8 | 99 |
| expr_199 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x1000059f, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x726dd8 | 100 |
| expr_201 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x726dd8 | 101 |
| expr_203 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x100001ab, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x726dd8 | 102 |
| expr_205 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003c3, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x726dd8 | 103 |
| expr_207 | ExprNode | (unique, 0x1000059f, 8) (unique, 0xcb00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x726ddc | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_210 | StmtNode | load | 0x726de0 | 105 |
| expr_211 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x726de0 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x726de4 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (unique, 0x100005a7, 4), (register, 0x5060, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x726de4 | 108 |
| expr_217 | ExprNode | (register, 0x5024, 4) (unique, 0x100005b3, 4), (register, 0x5064, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x726de4 | 109 |
| expr_219 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x726de4 | 110 |
| expr_221 | ExprNode | (register, 0x5064, 4) (unique, 0x100004c7, 8), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x726de4 | 111 |
| expr_223 | ExprNode | (unique, 0x100004c7, 8) (unique, 0x100005ab, 8), (const, 0x20, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x726de4 | 112 |
| expr_225 | ExprNode | (unique, 0x100005a7, 4) (register, 0x5020, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x726de4 | 113 |
| expr_227 | ExprNode | (unique, 0x100005ab, 8) (register, 0x5060, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x726de4 | 114 |
| expr_229 | ExprNode | (unique, 0x100005b3, 4) (register, 0x5024, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x726de8 | 115 |
| expr_231 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x726de8 | 116 |
| expr_233 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x726dec | 117 |
| expr_235 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x726dec | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x726df4 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x726df8 | 120 |
| expr_241 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x726e00 | 121 |
| expr_243 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x726e00 | 122 |
| expr_245 | ExprNode | None (ram, 0x726ec8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_246 | StmtNode | load | 0x726e04 | 123 |
| expr_247 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x726e04 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_250 | StmtNode | store | 0x726e0c | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x726e0c | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd8, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x726e0c | 127 |
| expr_255 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x726e0c | 128 |
| expr_257 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001cb, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | store | 0x726e10 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e3, 8), (unique, 0x1000055f, 4) | — | — |
| stmt_260 | StmtNode | store | 0x726e10 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x726e10 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdc, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x726e10 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xde, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x726e10 | 133 |
| expr_267 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x726e10 | 134 |
| expr_269 | ExprNode | (unique, 0x100001e3, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x726e10 | 135 |
| expr_271 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x726e10 | 136 |
| expr_273 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001eb, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | load | 0x726e14 | 137 |
| expr_275 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x726e14 | 138 |
| expr_277 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x726e14 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fb, 8), (const, 0x18, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x726e18 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x726e1c | 141 |
| expr_283 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x726e20 | 142 |
| expr_285 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x726e20 | 143 |
| expr_287 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000563, 8), (unique, 0x1000056b, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x726e20 | 144 |
| expr_289 | ExprNode | (unique, 0x10000563, 8) (unique, 0x23700, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x726e20 | 145 |
| expr_291 | ExprNode | (unique, 0x1000056b, 8) (unique, 0x100005b7, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x726e20 | 146 |
| expr_293 | ExprNode | (unique, 0x100005b7, 8) (unique, 0x23700, 8) | — | — |
| stmt_294 | StmtNode | load | 0x726e24 | 147 |
| expr_295 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x726e24 | 148 |
| expr_297 | ExprNode | (unique, 0x10000213, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x726e24 | 149 |
| expr_299 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x10000213, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x726e24 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003eb, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | store | 0x726e28 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x726e28 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfa, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x726e28 | 153 |
| expr_307 | ExprNode | (unique, 0x10000223, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x726e28 | 154 |
| expr_309 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x10000223, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x726e28 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003fb, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x726e2c | 156 |
| expr_313 | ExprNode | (unique, 0x100004cf, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x726e2c | 157 |
| expr_315 | ExprNode | (unique, 0x100004d7, 8) (unique, 0x100004cf, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x726e2c | 158 |
| expr_317 | ExprNode | (unique, 0x100004df, 8) (unique, 0x100004d7, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x726e2c | 159 |
| expr_319 | ExprNode | (unique, 0x100004e7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x726e2c | 160 |
| expr_321 | ExprNode | (unique, 0x100004ef, 8) (unique, 0x100004e7, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x726e2c | 161 |
| expr_323 | ExprNode | (unique, 0x100004f7, 8) (unique, 0x100004ef, 8), (const, 0x4, 8) | — | — |
| stmt_324 | StmtNode | load | 0x726e2c | 162 |
| expr_325 | ExprNode | (unique, 0x100004ff, 4) (const, 0x1b1, 4), (unique, 0x100004df, 8) | — | — |
| stmt_326 | StmtNode | load | 0x726e2c | 163 |
| expr_327 | ExprNode | (unique, 0x10000503, 4) (const, 0x1b1, 4), (unique, 0x100004f7, 8) | — | — |
| stmt_328 | StmtNode | store | 0x726e34 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000050f, 8), (unique, 0x100004ff, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x726e34 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xff, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x726e34 | 166 |
| expr_333 | ExprNode | (unique, 0x10000507, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x726e34 | 167 |
| expr_335 | ExprNode | (unique, 0x1000050f, 8) (unique, 0x10000507, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x726e34 | 168 |
| expr_337 | ExprNode | (unique, 0x10000517, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x726e34 | 169 |
| expr_339 | ExprNode | (unique, 0x1000051f, 8) (unique, 0x10000517, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | store | 0x726e34 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000051f, 8), (unique, 0x10000503, 4) | — | — |
| stmt_342 | StmtNode | load | 0x726e38 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x726e38 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_346 | StmtNode | load | 0x726e3c | 173 |
| expr_347 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x726e3c | 174 |
| expr_349 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_350 | StmtNode | load | 0x726e40 | 175 |
| expr_351 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x726e40 | 176 |
| expr_353 | ExprNode | (unique, 0x10000253, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x726e40 | 177 |
| expr_355 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x10000253, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x726e40 | 178 |
| expr_357 | ExprNode | (unique, 0x100005c7, 8) (unique, 0x100005bf, 8), (const, 0x4, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x726e40 | 179 |
| expr_359 | ExprNode | (unique, 0x100005bf, 8) (unique, 0x1000025b, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x726e40 | 180 |
| expr_361 | ExprNode | (register, 0x4060, 8) (unique, 0x100005c7, 8) | — | — |
| stmt_362 | StmtNode | load | 0x726e44 | 181 |
| expr_363 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000413, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x726e44 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x726e44 | 183 |
| expr_367 | ExprNode | (unique, 0x10000273, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x726e44 | 184 |
| expr_369 | ExprNode | (unique, 0x10000413, 8) (unique, 0x10000273, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x726e48 | 185 |
| expr_371 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x726e4c | 186 |
| expr_373 | ExprNode | None (ram, 0x726e7c, 1), (register, 0x101, 1) | — | — |
| stmt_374 | StmtNode | load | 0x726e50 | 187 |
| expr_375 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100005cf, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x726e50 | 188 |
| expr_377 | ExprNode | (unique, 0x1000027b, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x726e50 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027b, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x726e50 | 190 |
| expr_381 | ExprNode | (unique, 0x100005cf, 8) (unique, 0xc000, 8) | — | — |
| stmt_382 | StmtNode | load | 0x726e54 | 191 |
| expr_383 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x726e54 | 192 |
| expr_385 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x726e54 | 193 |
| expr_387 | ExprNode | (unique, 0x1000041b, 8) (unique, 0x1000028b, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x726e54 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000041b, 8), (const, 0x4, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x726e58 | 195 |
| expr_391 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x726e5c | 196 |
| expr_393 | ExprNode | None (ram, 0x726e7c, 1), (register, 0x101, 1) | — | — |
| stmt_394 | StmtNode | load | 0x726e60 | 197 |
| expr_395 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x726e60 | 198 |
| expr_397 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x726e60 | 199 |
| expr_399 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x1000029b, 8), (const, 0x8, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x726e60 | 200 |
| expr_401 | ExprNode | (unique, 0x100005df, 8) (unique, 0x100005d7, 8), (const, 0x4, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x726e60 | 201 |
| expr_403 | ExprNode | (unique, 0x100005d7, 8) (unique, 0x100002a3, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x726e60 | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005df, 8) | — | — |
| stmt_406 | StmtNode | load | 0x726e64 | 203 |
| expr_407 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x726e64 | 204 |
| expr_409 | ExprNode | (unique, 0x100002b3, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x726e64 | 205 |
| expr_411 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x100002b3, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x726e64 | 206 |
| expr_413 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000042b, 8), (const, 0x8, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x726e68 | 207 |
| expr_415 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x726e6c | 208 |
| expr_417 | ExprNode | None (ram, 0x726e7c, 1), (register, 0x101, 1) | — | — |
| stmt_418 | StmtNode | load | 0x726e70 | 209 |
| expr_419 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100005e7, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x726e70 | 210 |
| expr_421 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x726e70 | 211 |
| expr_423 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c3, 8), (const, 0x8, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x726e70 | 212 |
| expr_425 | ExprNode | (unique, 0x100005e7, 8) (unique, 0xc000, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x726e74 | 213 |
| expr_427 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x726e78 | 214 |
| expr_429 | ExprNode | None (ram, 0x726e94, 1), (register, 0x101, 1) | — | — |
| stmt_430 | StmtNode | load | 0x726e7c | 215 |
| expr_431 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x726e7c | 216 |
| expr_433 | ExprNode | (unique, 0x100002d3, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x726e7c | 217 |
| expr_435 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x100002d3, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x726e7c | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000043b, 8), (const, 0x8, 8) | — | — |
| stmt_438 | StmtNode | store | 0x726e80 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x726e80 | 220 |
| expr_441 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16e, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x726e80 | 221 |
| expr_443 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x726e80 | 222 |
| expr_445 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x100002e3, 8), (const, 0x8, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x726e80 | 223 |
| expr_447 | ExprNode | (unique, 0x100005f7, 8) (unique, 0x100005ef, 8), (const, 0x4, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x726e80 | 224 |
| expr_449 | ExprNode | (unique, 0x100005ef, 8) (unique, 0x100002eb, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x726e80 | 225 |
| expr_451 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005f7, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x726e84 | 226 |
| expr_453 | ExprNode | (unique, 0x10000527, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x726e84 | 227 |
| expr_455 | ExprNode | (unique, 0x1000052f, 8) (unique, 0x10000527, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x726e84 | 228 |
| expr_457 | ExprNode | (unique, 0x10000537, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x726e84 | 229 |
| expr_459 | ExprNode | (unique, 0x1000053f, 8) (unique, 0x10000537, 8), (const, 0x4, 8) | — | — |
| stmt_460 | StmtNode | load | 0x726e84 | 230 |
| expr_461 | ExprNode | (unique, 0x10000547, 4) (const, 0x1b1, 4), (unique, 0x1000052f, 8) | — | — |
| stmt_462 | StmtNode | load | 0x726e84 | 231 |
| expr_463 | ExprNode | (unique, 0x1000054b, 4) (const, 0x1b1, 4), (unique, 0x1000053f, 8) | — | — |
| stmt_464 | StmtNode | store | 0x726e88 | 232 |
| expr_465 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000054f, 8), (unique, 0x10000547, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x726e88 | 233 |
| expr_467 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x172, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x726e88 | 234 |
| expr_469 | ExprNode | (unique, 0x1000054f, 8) (register, 0x4060, 8), (const, 0x0, 8), (const, 0x4, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x726e88 | 235 |
| expr_471 | ExprNode | (unique, 0x10000557, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_472 | StmtNode | store | 0x726e88 | 236 |
| expr_473 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000557, 8), (unique, 0x1000054b, 4) | — | — |
| stmt_474 | StmtNode | store | 0x726e8c | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005ff, 8), (register, 0x5000, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x726e8c | 238 |
| expr_477 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x174, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x726d08 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x726d08 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x726d08 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 3 | 0x726d1c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 4 | 0x726d1c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 5 | 0x726d1c | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x726d1c | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x726d1c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x1000009b, 8), (const, 0x10, 8) | inferred |
| 8 | 0x726d24 | (unique, 0x31600, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 9 | 0x726d24 | if ((unique, 0x31600, 1)) goto (ram, 0x726d74, 1) |  | (ram, 0x726d74, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x726d28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b3, 8) | exact |
| 11 | 0x726d28 | (unique, 0x100000b3, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 12 | 0x726d2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x726d2c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 14 | 0x726d30 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 15 | 0x726d30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24, 4) | inferred |
| 16 | 0x726d34 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x38e, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38e, 4) | inferred |
| 17 | 0x726d38 | if ((register, 0x108, 1)) goto (ram, 0x726ec8, 1) |  | (ram, 0x726ec8, 1), (register, 0x108, 1) | inferred |
| 18 | 0x726d3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x726d3c | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x726d3c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bb, 8), (const, 0x10, 8) | inferred |
| 21 | 0x726d40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x726d40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 23 | 0x726d44 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 24 | 0x726d44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x37, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x37, 4) | inferred |
| 25 | 0x726d44 | (unique, 0x100000d3, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000d3, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 26 | 0x726d44 | (unique, 0x100000db, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x8, 8)) | (unique, 0x100000db, 8) | (unique, 0x100000d3, 8), (const, 0x8, 8) | inferred |
| 27 | 0x726d44 | (unique, 0x1000058f, 8) = (unique, 0x10000587, 8) + (const, 0x4, 8) | (unique, 0x1000058f, 8) | (unique, 0x10000587, 8), (const, 0x4, 8) | exact |
| 28 | 0x726d44 | (unique, 0x1000055f, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000055f, 4) | (ram, 0xcdc558, 4) | inferred |
| 29 | 0x726d44 | (unique, 0x10000587, 8) = cast((unique, 0x100000db, 8)) | (unique, 0x10000587, 8) | (unique, 0x100000db, 8) | inferred |
| 30 | 0x726d44 | (unique, 0xc000, 8) = cast((unique, 0x1000058f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000058f, 8) | inferred |
| 31 | 0x726d48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x726d48 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 33 | 0x726d48 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000eb, 8), (const, 0x8, 8) | inferred |
| 34 | 0x726d4c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 35 | 0x726d4c | if ((unique, 0x31500, 1)) goto (ram, 0x726ec8, 1) |  | (ram, 0x726ec8, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x726d50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x726d50 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 38 | 0x726d50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fb, 8), (const, 0x9, 8) | inferred |
| 39 | 0x726d54 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 40 | 0x726d54 | if ((unique, 0x31500, 1)) goto (ram, 0x726d90, 1) |  | (ram, 0x726d90, 1), (unique, 0x31500, 1) | inferred |
| 41 | 0x726d64 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 42 | 0x726d64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4b, 4) | inferred |
| 43 | 0x726d64 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 44 | 0x726d64 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000010b, 8), (const, 0x9, 8) | inferred |
| 45 | 0x726d6c | *((unique, 0x10000123, 8)) = (unique, 0x1000055f, 4) |  | (const, 0x1b1, 4), (unique, 0x10000123, 8), (unique, 0x1000055f, 4) | exact |
| 46 | 0x726d6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e, 4) | inferred |
| 47 | 0x726d6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 48 | 0x726d6c | (unique, 0x10000123, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x726d70 | branch((ram, 0x726da0, 1)) |  | (ram, 0x726da0, 1) | inferred |
| 50 | 0x726d70 | (unique, 0x10000583, 4) = copy((unique, 0x1000055f, 4)) | (unique, 0x10000583, 4) | (unique, 0x1000055f, 4) | inferred |
| 51 | 0x726d74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000012b, 8) | exact |
| 52 | 0x726d74 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 53 | 0x726d84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x726d84 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 55 | 0x726d88 | (register, 0x4040, 8)((unique, 0x48400, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (unique, 0x48400, 8), (register, 0x4008, 8),... | inferred |
| 56 | 0x726d88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c2, 4) | inferred |
| 57 | 0x726d8c | branch((ram, 0x726ec8, 1)) |  | (ram, 0x726ec8, 1) | inferred |
| 58 | 0x726d94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000013b, 8) | exact |
| 59 | 0x726d94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 60 | 0x726d94 | (unique, 0x1000013b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x726da0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x726da0 | (unique, 0x10000042, 4) = phi((unique, 0x10000583, 4), (unique, 0x48f00, 4)) | (unique, 0x10000042, 4) | (unique, 0x10000583, 4), (unique, 0x48f00, 4) | inferred |
| 63 | 0x726da0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 64 | 0x726da0 | (unique, 0x10000143, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 65 | 0x726da0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000143, 8), (const, 0x4, 8) | inferred |
| 66 | 0x726da4 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x10000042, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x10000042, 4) | exact |
| 67 | 0x726dac | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x1000055f, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (unique, 0x1000055f, 4) | inferred |
| 68 | 0x726dac | if ((unique, 0x1d00, 1)) goto (ram, 0x726ec8, 1) |  | (ram, 0x726ec8, 1), (unique, 0x1d00, 1) | inferred |
| 69 | 0x726db4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000393, 8) | exact |
| 70 | 0x726db4 | (register, 0x4048, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4048, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 71 | 0x726db4 | (unique, 0x1000015b, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 72 | 0x726db4 | (unique, 0x10000393, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (unique, 0x1000015b, 8), (const, 0x0, 8) | inferred |
| 73 | 0x726db8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 74 | 0x726db8 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 75 | 0x726dbc | (unique, 0x10000497, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000497, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 76 | 0x726dbc | (unique, 0x1000049f, 8) = ptrsub((unique, 0x10000497, 8), (const, 0x0, 8)) | (unique, 0x1000049f, 8) | (unique, 0x10000497, 8), (const, 0x0, 8) | inferred |
| 77 | 0x726dbc | (unique, 0x100004a7, 8) = ptrsub((unique, 0x1000049f, 8), (const, 0x4, 8)) | (unique, 0x100004a7, 8) | (unique, 0x1000049f, 8), (const, 0x4, 8) | inferred |
| 78 | 0x726dbc | (unique, 0x100004af, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100004af, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 79 | 0x726dbc | (unique, 0x100004b7, 8) = ptrsub((unique, 0x100004af, 8), (const, 0x0, 8)) | (unique, 0x100004b7, 8) | (unique, 0x100004af, 8), (const, 0x0, 8) | inferred |
| 80 | 0x726dbc | (unique, 0x100004bf, 8) = ptrsub((unique, 0x100004b7, 8), (const, 0x8, 8)) | (unique, 0x100004bf, 8) | (unique, 0x100004b7, 8), (const, 0x8, 8) | inferred |
| 81 | 0x726dbc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100004a7, 8) | exact |
| 82 | 0x726dbc | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100004bf, 8) | exact |
| 83 | 0x726dc0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x726dc0 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 85 | 0x726dc0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017b, 8), (const, 0x18, 8) | inferred |
| 86 | 0x726dc4 | (unique, 0x1000018b, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 87 | 0x726dc4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000018b, 8), (const, 0x8, 8) | inferred |
| 88 | 0x726dc8 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 89 | 0x726dcc | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 90 | 0x726dd0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 91 | 0x726dd0 | (unique, 0x3b500, 8) = phi((unique, 0x10000573, 8), (unique, 0x1000057b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000573, 8), (unique, 0x1000057b, 8) | inferred |
| 92 | 0x726dd0 | (unique, 0x10000573, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000573, 8) | (unique, 0x23700, 8) | inferred |
| 93 | 0x726dd0 | (unique, 0x1000057b, 8) = copy((unique, 0x10000597, 8)) | (unique, 0x1000057b, 8) | (unique, 0x10000597, 8) | inferred |
| 94 | 0x726dd0 | (unique, 0x10000597, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000597, 8) | (unique, 0x23700, 8) | inferred |
| 95 | 0x726dd4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000045f, 8) | exact |
| 96 | 0x726dd4 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 97 | 0x726dd4 | (unique, 0x100003bb, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x0, 8)) | (unique, 0x100003bb, 8) | (unique, 0x100001a3, 8), (const, 0x0, 8) | inferred |
| 98 | 0x726dd4 | (unique, 0x1000045f, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x0, 8)) | (unique, 0x1000045f, 8) | (unique, 0x100003bb, 8), (const, 0x0, 8) | inferred |
| 99 | 0x726dd8 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x1000059f, 8) | exact |
| 100 | 0x726dd8 | (unique, 0x100001ab, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 101 | 0x726dd8 | (unique, 0x100003c3, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x0, 8)) | (unique, 0x100003c3, 8) | (unique, 0x100001ab, 8), (const, 0x0, 8) | inferred |
| 102 | 0x726dd8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003c3, 8), (const, 0x4, 8) | inferred |
| 103 | 0x726dd8 | (unique, 0x1000059f, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000059f, 8) | (unique, 0xcb00, 8) | inferred |
| 104 | 0x726ddc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 105 | 0x726de0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x726de0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 107 | 0x726de4 | (register, 0x5020, 4) = float_sub((unique, 0x100005a7, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x100005a7, 4), (register, 0x5060, 4) | inferred |
| 108 | 0x726de4 | (register, 0x5024, 4) = float_sub((unique, 0x100005b3, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (unique, 0x100005b3, 4), (register, 0x5064, 4) | inferred |
| 109 | 0x726de4 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 110 | 0x726de4 | (register, 0x5064, 4) = subpiece((unique, 0x100004c7, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x100004c7, 8), (const, 0x0, 4) | inferred |
| 111 | 0x726de4 | (unique, 0x100004c7, 8) = int_right((unique, 0x100005ab, 8), (const, 0x20, 4)) | (unique, 0x100004c7, 8) | (unique, 0x100005ab, 8), (const, 0x20, 4) | inferred |
| 112 | 0x726de4 | (unique, 0x100005a7, 4) = cast((register, 0x5020, 4)) | (unique, 0x100005a7, 4) | (register, 0x5020, 4) | inferred |
| 113 | 0x726de4 | (unique, 0x100005ab, 8) = cast((register, 0x5060, 8)) | (unique, 0x100005ab, 8) | (register, 0x5060, 8) | inferred |
| 114 | 0x726de4 | (unique, 0x100005b3, 4) = cast((register, 0x5024, 4)) | (unique, 0x100005b3, 4) | (register, 0x5024, 4) | inferred |
| 115 | 0x726de8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 116 | 0x726de8 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 117 | 0x726dec | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 118 | 0x726dec | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 119 | 0x726df4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 120 | 0x726df8 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 121 | 0x726e00 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 122 | 0x726e00 | if ((unique, 0x2b00, 1)) goto (ram, 0x726ec8, 1) |  | (ram, 0x726ec8, 1), (unique, 0x2b00, 1) | inferred |
| 123 | 0x726e04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 124 | 0x726e04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 125 | 0x726e0c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 126 | 0x726e0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd8, 4) | inferred |
| 127 | 0x726e0c | (unique, 0x100001cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 128 | 0x726e0c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001cb, 8), (const, 0x8, 8) | inferred |
| 129 | 0x726e10 | *((unique, 0x100001e3, 8)) = (unique, 0x1000055f, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e3, 8), (unique, 0x1000055f, 4) | exact |
| 130 | 0x726e10 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 131 | 0x726e10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdc, 4) | inferred |
| 132 | 0x726e10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xde, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xde, 4) | inferred |
| 133 | 0x726e10 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 134 | 0x726e10 | (unique, 0x100001e3, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 135 | 0x726e10 | (unique, 0x100001eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100001eb, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 136 | 0x726e10 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001eb, 8), (const, 0x4, 8) | inferred |
| 137 | 0x726e14 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x726e14 | (unique, 0x100001fb, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 139 | 0x726e14 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fb, 8), (const, 0x18, 8) | inferred |
| 140 | 0x726e18 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 141 | 0x726e1c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 142 | 0x726e20 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 143 | 0x726e20 | (unique, 0x3b500, 8) = phi((unique, 0x10000563, 8), (unique, 0x1000056b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000563, 8), (unique, 0x1000056b, 8) | inferred |
| 144 | 0x726e20 | (unique, 0x10000563, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000563, 8) | (unique, 0x23700, 8) | inferred |
| 145 | 0x726e20 | (unique, 0x1000056b, 8) = copy((unique, 0x100005b7, 8)) | (unique, 0x1000056b, 8) | (unique, 0x100005b7, 8) | inferred |
| 146 | 0x726e20 | (unique, 0x100005b7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005b7, 8) | (unique, 0x23700, 8) | inferred |
| 147 | 0x726e24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 148 | 0x726e24 | (unique, 0x10000213, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 149 | 0x726e24 | (unique, 0x100003eb, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (unique, 0x10000213, 8), (const, 0x0, 8) | inferred |
| 150 | 0x726e24 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003eb, 8), (const, 0x8, 8) | inferred |
| 151 | 0x726e28 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 152 | 0x726e28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfa, 4) | inferred |
| 153 | 0x726e28 | (unique, 0x10000223, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000223, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 154 | 0x726e28 | (unique, 0x100003fb, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x0, 8)) | (unique, 0x100003fb, 8) | (unique, 0x10000223, 8), (const, 0x0, 8) | inferred |
| 155 | 0x726e28 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003fb, 8), (const, 0x8, 8) | inferred |
| 156 | 0x726e2c | (unique, 0x100004cf, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004cf, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 157 | 0x726e2c | (unique, 0x100004d7, 8) = ptrsub((unique, 0x100004cf, 8), (const, 0x0, 8)) | (unique, 0x100004d7, 8) | (unique, 0x100004cf, 8), (const, 0x0, 8) | inferred |
| 158 | 0x726e2c | (unique, 0x100004df, 8) = ptrsub((unique, 0x100004d7, 8), (const, 0x0, 8)) | (unique, 0x100004df, 8) | (unique, 0x100004d7, 8), (const, 0x0, 8) | inferred |
| 159 | 0x726e2c | (unique, 0x100004e7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004e7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 160 | 0x726e2c | (unique, 0x100004ef, 8) = ptrsub((unique, 0x100004e7, 8), (const, 0x0, 8)) | (unique, 0x100004ef, 8) | (unique, 0x100004e7, 8), (const, 0x0, 8) | inferred |
| 161 | 0x726e2c | (unique, 0x100004f7, 8) = ptrsub((unique, 0x100004ef, 8), (const, 0x4, 8)) | (unique, 0x100004f7, 8) | (unique, 0x100004ef, 8), (const, 0x4, 8) | inferred |
| 162 | 0x726e2c | (unique, 0x100004ff, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004ff, 4) | (const, 0x1b1, 4), (unique, 0x100004df, 8) | exact |
| 163 | 0x726e2c | (unique, 0x10000503, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000503, 4) | (const, 0x1b1, 4), (unique, 0x100004f7, 8) | exact |
| 164 | 0x726e34 | *((unique, 0x1000050f, 8)) = (unique, 0x100004ff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000050f, 8), (unique, 0x100004ff, 4) | exact |
| 165 | 0x726e34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xff, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xff, 4) | inferred |
| 166 | 0x726e34 | (unique, 0x10000507, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000507, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 167 | 0x726e34 | (unique, 0x1000050f, 8) = ptrsub((unique, 0x10000507, 8), (const, 0x0, 8)) | (unique, 0x1000050f, 8) | (unique, 0x10000507, 8), (const, 0x0, 8) | inferred |
| 168 | 0x726e34 | (unique, 0x10000517, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000517, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 169 | 0x726e34 | (unique, 0x1000051f, 8) = ptrsub((unique, 0x10000517, 8), (const, 0x4, 8)) | (unique, 0x1000051f, 8) | (unique, 0x10000517, 8), (const, 0x4, 8) | inferred |
| 170 | 0x726e34 | *((unique, 0x1000051f, 8)) = (unique, 0x10000503, 4) |  | (const, 0x1b1, 4), (unique, 0x1000051f, 8), (unique, 0x10000503, 4) | exact |
| 171 | 0x726e38 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 172 | 0x726e38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 173 | 0x726e3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 174 | 0x726e3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 175 | 0x726e40 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 176 | 0x726e40 | (unique, 0x10000253, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000253, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 177 | 0x726e40 | (unique, 0x1000025b, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (unique, 0x10000253, 8), (const, 0x0, 8) | inferred |
| 178 | 0x726e40 | (unique, 0x100005c7, 8) = (unique, 0x100005bf, 8) + (const, 0x4, 8) | (unique, 0x100005c7, 8) | (unique, 0x100005bf, 8), (const, 0x4, 8) | exact |
| 179 | 0x726e40 | (unique, 0x100005bf, 8) = cast((unique, 0x1000025b, 8)) | (unique, 0x100005bf, 8) | (unique, 0x1000025b, 8) | inferred |
| 180 | 0x726e40 | (register, 0x4060, 8) = cast((unique, 0x100005c7, 8)) | (register, 0x4060, 8) | (unique, 0x100005c7, 8) | inferred |
| 181 | 0x726e44 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000413, 8) | exact |
| 182 | 0x726e44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 183 | 0x726e44 | (unique, 0x10000273, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x726e44 | (unique, 0x10000413, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x0, 8)) | (unique, 0x10000413, 8) | (unique, 0x10000273, 8), (const, 0x0, 8) | inferred |
| 185 | 0x726e48 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 186 | 0x726e4c | if ((register, 0x101, 1)) goto (ram, 0x726e7c, 1) |  | (ram, 0x726e7c, 1), (register, 0x101, 1) | inferred |
| 187 | 0x726e50 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100005cf, 8) | exact |
| 188 | 0x726e50 | (unique, 0x1000027b, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000027b, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 189 | 0x726e50 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027b, 8), (const, 0x8, 8) | inferred |
| 190 | 0x726e50 | (unique, 0x100005cf, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100005cf, 8) | (unique, 0xc000, 8) | inferred |
| 191 | 0x726e54 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 192 | 0x726e54 | (unique, 0x1000028b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000028b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 193 | 0x726e54 | (unique, 0x1000041b, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x0, 8)) | (unique, 0x1000041b, 8) | (unique, 0x1000028b, 8), (const, 0x0, 8) | inferred |
| 194 | 0x726e54 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000041b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000041b, 8), (const, 0x4, 8) | inferred |
| 195 | 0x726e58 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 196 | 0x726e5c | if ((register, 0x101, 1)) goto (ram, 0x726e7c, 1) |  | (ram, 0x726e7c, 1), (register, 0x101, 1) | inferred |
| 197 | 0x726e60 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 198 | 0x726e60 | (unique, 0x1000029b, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000029b, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 199 | 0x726e60 | (unique, 0x100002a3, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x8, 8)) | (unique, 0x100002a3, 8) | (unique, 0x1000029b, 8), (const, 0x8, 8) | inferred |
| 200 | 0x726e60 | (unique, 0x100005df, 8) = (unique, 0x100005d7, 8) + (const, 0x4, 8) | (unique, 0x100005df, 8) | (unique, 0x100005d7, 8), (const, 0x4, 8) | exact |
| 201 | 0x726e60 | (unique, 0x100005d7, 8) = cast((unique, 0x100002a3, 8)) | (unique, 0x100005d7, 8) | (unique, 0x100002a3, 8) | inferred |
| 202 | 0x726e60 | (unique, 0xc000, 8) = cast((unique, 0x100005df, 8)) | (unique, 0xc000, 8) | (unique, 0x100005df, 8) | inferred |
| 203 | 0x726e64 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 204 | 0x726e64 | (unique, 0x100002b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002b3, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 205 | 0x726e64 | (unique, 0x1000042b, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x0, 8)) | (unique, 0x1000042b, 8) | (unique, 0x100002b3, 8), (const, 0x0, 8) | inferred |
| 206 | 0x726e64 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000042b, 8), (const, 0x8, 8) | inferred |
| 207 | 0x726e68 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 208 | 0x726e6c | if ((register, 0x101, 1)) goto (ram, 0x726e7c, 1) |  | (ram, 0x726e7c, 1), (register, 0x101, 1) | inferred |
| 209 | 0x726e70 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100005e7, 8) | exact |
| 210 | 0x726e70 | (unique, 0x100002c3, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100002c3, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 211 | 0x726e70 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c3, 8), (const, 0x8, 8) | inferred |
| 212 | 0x726e70 | (unique, 0x100005e7, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100005e7, 8) | (unique, 0xc000, 8) | inferred |
| 213 | 0x726e74 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 214 | 0x726e78 | if ((register, 0x101, 1)) goto (ram, 0x726e94, 1) |  | (ram, 0x726e94, 1), (register, 0x101, 1) | inferred |
| 215 | 0x726e7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 216 | 0x726e7c | (unique, 0x100002d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002d3, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 217 | 0x726e7c | (unique, 0x1000043b, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x0, 8)) | (unique, 0x1000043b, 8) | (unique, 0x100002d3, 8), (const, 0x0, 8) | inferred |
| 218 | 0x726e7c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000043b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000043b, 8), (const, 0x8, 8) | inferred |
| 219 | 0x726e80 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 220 | 0x726e80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16e, 4) | inferred |
| 221 | 0x726e80 | (unique, 0x100002e3, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100002e3, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 222 | 0x726e80 | (unique, 0x100002eb, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x8, 8)) | (unique, 0x100002eb, 8) | (unique, 0x100002e3, 8), (const, 0x8, 8) | inferred |
| 223 | 0x726e80 | (unique, 0x100005f7, 8) = (unique, 0x100005ef, 8) + (const, 0x4, 8) | (unique, 0x100005f7, 8) | (unique, 0x100005ef, 8), (const, 0x4, 8) | exact |
| 224 | 0x726e80 | (unique, 0x100005ef, 8) = cast((unique, 0x100002eb, 8)) | (unique, 0x100005ef, 8) | (unique, 0x100002eb, 8) | inferred |
| 225 | 0x726e80 | (unique, 0xc000, 8) = cast((unique, 0x100005f7, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f7, 8) | inferred |
| 226 | 0x726e84 | (unique, 0x10000527, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000527, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 227 | 0x726e84 | (unique, 0x1000052f, 8) = ptrsub((unique, 0x10000527, 8), (const, 0x0, 8)) | (unique, 0x1000052f, 8) | (unique, 0x10000527, 8), (const, 0x0, 8) | inferred |
| 228 | 0x726e84 | (unique, 0x10000537, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000537, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 229 | 0x726e84 | (unique, 0x1000053f, 8) = ptrsub((unique, 0x10000537, 8), (const, 0x4, 8)) | (unique, 0x1000053f, 8) | (unique, 0x10000537, 8), (const, 0x4, 8) | inferred |
| 230 | 0x726e84 | (unique, 0x10000547, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000547, 4) | (const, 0x1b1, 4), (unique, 0x1000052f, 8) | exact |
| 231 | 0x726e84 | (unique, 0x1000054b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000054b, 4) | (const, 0x1b1, 4), (unique, 0x1000053f, 8) | exact |
| 232 | 0x726e88 | *((unique, 0x1000054f, 8)) = (unique, 0x10000547, 4) |  | (const, 0x1b1, 4), (unique, 0x1000054f, 8), (unique, 0x10000547, 4) | exact |
| 233 | 0x726e88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x172, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x172, 4) | inferred |
| 234 | 0x726e88 | (unique, 0x1000054f, 8) = ptradd((register, 0x4060, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x1000054f, 8) | (register, 0x4060, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 235 | 0x726e88 | (unique, 0x10000557, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000557, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 236 | 0x726e88 | *((unique, 0x10000557, 8)) = (unique, 0x1000054b, 4) |  | (const, 0x1b1, 4), (unique, 0x10000557, 8), (unique, 0x1000054b, 4) | exact |
| 237 | 0x726e8c | *((unique, 0x100005ff, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100005ff, 8), (register, 0x5000, 4) | exact |
| 238 | 0x726e8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x174, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x174, 4) | inferred |
| 239 | 0x726e8c | (unique, 0x10000303, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000303, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 240 | 0x726e8c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000303, 8), (const, 0x8, 8) | inferred |
| 241 | 0x726e8c | (unique, 0x100005ff, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100005ff, 8) | (unique, 0xc000, 8) | inferred |
| 242 | 0x726e90 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 243 | 0x726e90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x177, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x177, 4) | inferred |
| 244 | 0x726e90 | (unique, 0x10000313, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000313, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 245 | 0x726e90 | (unique, 0x1000031b, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x8, 8)) | (unique, 0x1000031b, 8) | (unique, 0x10000313, 8), (const, 0x8, 8) | inferred |
| 246 | 0x726e90 | (unique, 0x1000060f, 8) = (unique, 0x10000607, 8) + (const, 0x5, 8) | (unique, 0x1000060f, 8) | (unique, 0x10000607, 8), (const, 0x5, 8) | exact |
| 247 | 0x726e90 | (unique, 0x10000607, 8) = cast((unique, 0x1000031b, 8)) | (unique, 0x10000607, 8) | (unique, 0x1000031b, 8) | inferred |
| 248 | 0x726e90 | (unique, 0xbc00, 8) = cast((unique, 0x1000060f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000060f, 8) | inferred |
| 249 | 0x726e94 | *((unique, 0x10000617, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000617, 8), (unique, 0x4a100, 1) | exact |
| 250 | 0x726e94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17a, 4) | inferred |
| 251 | 0x726e94 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 252 | 0x726e94 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 253 | 0x726e94 | (unique, 0x10000333, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 254 | 0x726e94 | (unique, 0x10000617, 8) = cast((unique, 0x10000333, 8)) | (unique, 0x10000617, 8) | (unique, 0x10000333, 8) | inferred |
| 255 | 0x726e98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 256 | 0x726e98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 257 | 0x726ea0 | (unique, 0x2400, 1) = int_sless((const, 0x4, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x4, 4), (unique, 0x48f00, 4) | inferred |
| 258 | 0x726ea0 | if ((unique, 0x2400, 1)) goto (ram, 0x726ec8, 1) |  | (ram, 0x726ec8, 1), (unique, 0x2400, 1) | inferred |
| 259 | 0x726eac | (ram, 0x326cc0, 8)((register, 0x8, 8), (register, 0x4008, 8)) |  | (ram, 0x326cc0, 8), (register, 0x8, 8), (register, 0x4008, 8) | inferred |
| 260 | 0x726eac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18d, 4) | inferred |
| 261 | 0x726eb0 | (unique, 0x1000061f, 8) = (ram, 0x325430, 8)() | (unique, 0x1000061f, 8) | (ram, 0x325430, 8) | inferred |
| 262 | 0x726eb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18f, 4) | inferred |
| 263 | 0x726eb0 | (register, 0x4000, 8) = ptrsub((unique, 0x1000061f, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (unique, 0x1000061f, 8), (const, 0x0, 4) | inferred |
| 264 | 0x726ebc | (ram, 0x3196e0, 8)((register, 0x4000, 8), (unique, 0x10000627, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x10000627, 8),... | inferred |
| 265 | 0x726ebc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x194, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x194, 4) | inferred |
| 266 | 0x726ebc | (unique, 0x10000627, 8) = cast((register, 0x8, 8)) | (unique, 0x10000627, 8) | (register, 0x8, 8) | inferred |
| 267 | 0x726ec4 | (ram, 0x32dd40, 8)((register, 0x8, 8)) |  | (ram, 0x32dd40, 8), (register, 0x8, 8) | inferred |
| 268 | 0x726ec4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x197, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x197, 4) | inferred |
| 269 | 0x726ec8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 270 | 0x726ec8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 271 | 0x726ec8 | (unique, 0x10000343, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000343, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 272 | 0x726ec8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000343, 8), (const, 0x10, 8) | inferred |
| 273 | 0x726ed8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 274 | 0x726ed8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x726d08\n0x726d24"]
    BB1["Block 1\n0x726d74\n0x726d8c"]
    BB2["Block 2\n0x726d28\n0x726d38"]
    BB3["Block 3\n0x726d3c\n0x726d4c"]
    BB4["Block 4\n0x726d50\n0x726d54"]
    BB5["Block 5\n0x726d90\n0x726d9c"]
    BB6["Block 6\n0x726d58\n0x726d70"]
    BB7["Block 7\n0x726da0\n0x726dac"]
    BB8["Block 8\n0x726db0\n0x726dd0"]
    BB9["Block 9\n0x726dd0\n0x726dd0"]
    BB10["Block 10\n0x726dd0\n0x726e00"]
    BB11["Block 11\n0x726e04\n0x726e20"]
    BB12["Block 12\n0x726e20\n0x726e20"]
    BB13["Block 13\n0x726e20\n0x726e4c"]
    BB14["Block 14\n0x726e50\n0x726e5c"]
    BB15["Block 15\n0x726e60\n0x726e6c"]
    BB16["Block 16\n0x726e70\n0x726e78"]
    BB17["Block 17\n0x726e7c\n0x726e90"]
    BB18["Block 18\n0x726e94\n0x726ea0"]
    BB19["Block 19\n0x726ea4\n0x726ec4"]
    BB20["Block 20\n0x726ec8\n0x726ed8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB20
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB20
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB20
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB20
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
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x726d08 | 0x726d24 | 0 | 2 |
| 1 | 0x726d74 | 0x726d8c | 1 | 1 |
| 2 | 0x726d28 | 0x726d38 | 1 | 2 |
| 3 | 0x726d3c | 0x726d4c | 1 | 2 |
| 4 | 0x726d50 | 0x726d54 | 1 | 2 |
| 5 | 0x726d90 | 0x726d9c | 1 | 1 |
| 6 | 0x726d58 | 0x726d70 | 1 | 1 |
| 7 | 0x726da0 | 0x726dac | 2 | 2 |
| 8 | 0x726db0 | 0x726dd0 | 1 | 2 |
| 9 | 0x726dd0 | 0x726dd0 | 1 | 1 |
| 10 | 0x726dd0 | 0x726e00 | 2 | 2 |
| 11 | 0x726e04 | 0x726e20 | 1 | 2 |
| 12 | 0x726e20 | 0x726e20 | 1 | 1 |
| 13 | 0x726e20 | 0x726e4c | 2 | 2 |
| 14 | 0x726e50 | 0x726e5c | 1 | 2 |
| 15 | 0x726e60 | 0x726e6c | 1 | 2 |
| 16 | 0x726e70 | 0x726e78 | 1 | 2 |
| 17 | 0x726e7c | 0x726e90 | 4 | 1 |
| 18 | 0x726e94 | 0x726ea0 | 2 | 2 |
| 19 | 0x726ea4 | 0x726ec4 | 1 | 1 |
| 20 | 0x726ec8 | 0x726ed8 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x726d08\n0x726d27"]
    BB1["Block 1\n0x726d28\n0x726d3b"]
    BB2["Block 2\n0x726d3c\n0x726d4f"]
    BB3["Block 3\n0x726d50\n0x726d57"]
    BB4["Block 4\n0x726d58\n0x726d73"]
    BB5["Block 5\n0x726d74\n0x726d8f"]
    BB6["Block 6\n0x726d90\n0x726d9f"]
    BB7["Block 7\n0x726da0\n0x726daf"]
    BB8["Block 8\n0x726db0\n0x726e03"]
    BB9["Block 9\n0x726e04\n0x726e4f"]
    BB10["Block 10\n0x726e50\n0x726e5f"]
    BB11["Block 11\n0x726e60\n0x726e6f"]
    BB12["Block 12\n0x726e70\n0x726e7b"]
    BB13["Block 13\n0x726e7c\n0x726e93"]
    BB14["Block 14\n0x726e94\n0x726ea3"]
    BB15["Block 15\n0x726ea4\n0x726ec7"]
    BB16["Block 16\n0x726ec8\n0x726edb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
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
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x726d08 | 0x726d27 | 8 |
| 1 | 0x726d28 | 0x726d3b | 5 |
| 2 | 0x726d3c | 0x726d4f | 5 |
| 3 | 0x726d50 | 0x726d57 | 2 |
| 4 | 0x726d58 | 0x726d73 | 7 |
| 5 | 0x726d74 | 0x726d8f | 7 |
| 6 | 0x726d90 | 0x726d9f | 4 |
| 7 | 0x726da0 | 0x726daf | 4 |
| 8 | 0x726db0 | 0x726e03 | 21 |
| 9 | 0x726e04 | 0x726e4f | 19 |
| 10 | 0x726e50 | 0x726e5f | 4 |
| 11 | 0x726e60 | 0x726e6f | 4 |
| 12 | 0x726e70 | 0x726e7b | 3 |
| 13 | 0x726e7c | 0x726e93 | 6 |
| 14 | 0x726e94 | 0x726ea3 | 4 |
| 15 | 0x726ea4 | 0x726ec7 | 9 |
| 16 | 0x726ec8 | 0x726edb | 5 |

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
| 18 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexSmartFleeEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000123, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001e3, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000050f, 8) |
| global_write | addr: (unique, 0x1000051f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000054f, 8) |
| global_write | addr: (unique, 0x10000557, 8) |
| global_write | addr: (unique, 0x100005ff, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000617, 8) |
| call_arg | callee: (ram, 0x326cc0, 8) |
| call_arg | callee: (ram, 0x325430, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x32dd40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> ControlSubTask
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

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexFleeShooting` | `0x7271f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x726d30` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x726d88` | Yes | No |  |
| `CEventSeenPanickedPed` | `CEventSeenPanickedPed` | `0x326cc0` | `0x726eac` | No | Yes | CEventSeenPanickedPed |
| `GetEventGlobalGroup` | `—` | `0x325430` | `0x726eb0` | No | Yes | GetEventGlobalGroup |
| `Add` | `CEventGroup` | `0x3196e0` | `0x726ebc` | No | Yes | Add |
| `~CEventSeenPanickedPed` | `CEventSeenPanickedPed` | `0x32dd40` | `0x726ec4` | No | Yes | ~CEventSeenPanickedPed |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8821f8` | — | — | INDIRECTION | No | Yes |
| `0x8f8388` | — | — | DATA | No | Yes |
| `0x727398` | CTaskComplexFleeShooting::ControlSubTask | CTaskComplexFleeShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x938678` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSmartFleeEntity`

```mermaid
classDiagram
    class CTaskComplexSmartFleeEntity {
        CTaskComplex super_CTaskComplex
        CEntity * m_pFleeEntity
        CVector m_vFleePos
        int m_iFleeTime
        float m_fSafeDistance
        CreateTask()
        ~CTaskComplexSmartFleeEntity()
        CTaskComplexSmartFleeEntity()
        CreateTask()
        CTaskComplexSmartFleeEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938608`
