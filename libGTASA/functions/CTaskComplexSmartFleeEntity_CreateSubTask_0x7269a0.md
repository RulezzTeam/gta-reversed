# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexSmartFleeEntity::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7269a0` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexSmartFleeEntity * this, int iSubTaskType)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSmartFleeEntity` |
| **Class** | `CTaskComplexSmartFleeEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x7269a0` .. `0x726ae7` |

## Function Metadata

**Comment:**

TaskFlee.cpp:791
DWARF DIE: f7e61a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexSmartFleeEntity * this, int iSubTaskType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7269a0
 * Qualified namespace: CTaskComplexSmartFleeEntity
 * Class / struct (namespace): CTaskComplexSmartFleeEntity
 * Signature: CTask * CreateSubTask(CTaskComplexSmartFleeEntity * this, int iSubTaskType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: uint | uint
 * TYPE: undefined8 | undefined8
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CTaskComplexSmartFleeEntity * | CTaskComplexSmartFleeEntity
 */

/* TaskFlee.cpp:791
   DWARF DIE: f7e61a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexSmartFleeEntity * this, int
   iSubTaskType) */

CTask * __thiscall
CTaskComplexSmartFleeEntity::CreateSubTask(CTaskComplexSmartFleeEntity *this,int iSubTaskType)

{
  CSimpleTransform *pCVar1;
  float fVar2;
  int iVar3;
  bool bVar4;
  RwReal RVar5;
  uint32 uVar6;
  uint uVar7;
  CTaskSimpleStandStill *this_00;
  CMatrix *pCVar8;
  undefined8 uVar9;
  CEntity *pCVar10;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  uVar6 = CTimer::m_snTimeInMilliseconds;
  if (iSubTaskType == 0x38e) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    iVar3 = this->m_iEntityPosCheckPeriod;
    pCVar10 = this->m_pFleeEntity;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_timer).m_bIsActive = '\x01';
    (this->m_timer).m_iStartTime = uVar6;
    (this->m_timer).m_iDuration = iVar3;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pCVar10->super_CPlaceable).m_pMat;
    pCVar1 = &(pCVar10->super_CPlaceable).m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar8->tx;
    }
    (this->m_vFleePos).super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
    RVar5 = (pCVar1->m_translate).super_RwV3d.y;
    (this->m_vFleePos).super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x;
    (this->m_vFleePos).super_RwV3d.y = RVar5;
    this_00 = CTask::operator_new(0x50);
    bVar4 = this->m_bScream;
    iVar3 = this->m_iFleeTime;
    fVar2 = this->m_fSafeDistance;
                    /* Begin: inline void CTaskComplexSmartFleePoint(CTaskComplexSmartFleePoint *
                       this, CVector * vFleePos, bool bScream, float fSafeDistance, int iFleeTime)
                        */
    CTaskComplex::CTaskComplex((CTaskComplex *)this_00);
    (this_00->super_CTaskSimple).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexSmartFleePoint_009385a0;
    *(RwReal *)((long)&this_00[1].super_CTaskSimple.super_CTask._vptr_CTask + 4) =
         (this->m_vFleePos).super_RwV3d.z;
    uVar9 = *(undefined8 *)&(this->m_vFleePos).super_RwV3d;
    *(bool *)&this_00[1].super_CTaskSimple.super_CTask.m_pParent = bVar4;
    *(int *)((long)&this_00[1].super_CTaskSimple.super_CTask.m_pParent + 4) = iVar3;
    this_00[1].m_iDuration = (int)fVar2;
    this_00[1].m_timer.m_iStartTime = 7;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    this_00[1].m_bForever = false;
    this_00[1].m_bTillStopped = false;
    this_00[1].m_timer.m_iDuration = 0;
    this_00[1].m_timer.m_bIsActive = '\0';
    this_00[1].m_timer.m_bIsStopped = '\0';
    *(undefined2 *)&this_00[1].m_timer.field_0xa = 0;
    *(undefined8 *)&this_00->m_fIdleBlendDelta = uVar9;
    *(undefined2 *)&this_00[1].m_fIdleBlendDelta = 0;
    uVar6 = CTimer::m_snTimeInMilliseconds;
    if (iVar3 != -1) {
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
      this_00[1].m_bForever = true;
      this_00[1].m_timer.m_iDuration = uVar6;
      this_00[1].m_timer.m_bIsActive = (char)iVar3;
      this_00[1].m_timer.m_bIsStopped = (char)((uint)iVar3 >> 8);
      *(short *)&this_00[1].m_timer.field_0xa = (short)((uint)iVar3 >> 0x10);
    }
  }
  else if (iSubTaskType == 0xcb) {
    this_00 = CTask::operator_new(0x28);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar7 = rand();
    CTaskSimpleStandStill::CTaskSimpleStandStill
              (this_00,(int)((float)(uVar7 & 0xffff) * 1.5258789e-05 * 50.0),false,false,8.0);
  }
  else {
    this_00 = (CTaskSimpleStandStill *)0x0;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7269a0` | **COPY** | `(unique, 0x1000043f, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x7269b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x38e, 4)` | Integer equality comparison (==) |
| 2 | `0x7269c0` | **CBRANCH** | `` | `(ram, 0x726a18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7269c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 4 | `0x7269c8` | **CBRANCH** | `` | `(ram, 0x726ac8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7269d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 6 | `0x7269d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7269d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 8 | `0x7269d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7269ec` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 10 | `0x7269f0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 11 | `0x7269f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 12 | `0x7269f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 13 | `0x7269fc` | **TRUNC** | `(register, 0x4008, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 14 | `0x726a10` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 15 | `0x726a10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x726a14` | **BRANCH** | `` | `(ram, 0x726acc, 1)` | Unconditional jump to target address |
| 17 | `0x726a20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x726a20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x726a24` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x726a24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x726a30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 22 | `0x726a30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x726a30` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x726a30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000057, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x726a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006f, 8), (unique, 0x1000043f, 4)` | Store value to memory address |
| 26 | `0x726a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 27 | `0x726a38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x726a38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x726a38` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x726a38` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x726a38` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x726a38` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000077, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x726a3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x726a3c` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x726a3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000087, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x726a40` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x726a40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000097, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x726a44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x726a48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x726a4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x726a4c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000447, 8), (unique, 0x1000044f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x726a4c` | **COPY** | `(unique, 0x10000447, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 43 | `0x726a4c` | **COPY** | `(unique, 0x1000044f, 8)` | `(unique, 0x10000457, 8)` | Direct copy/assignment of a value |
| 44 | `0x726a4c` | **CAST** | `(unique, 0x10000457, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 45 | `0x726a50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x726a50` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x726a50` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x726a50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000237, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x726a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 50 | `0x726a54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x726a54` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x726a54` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x726a54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000247, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x726a58` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x726a58` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(unique, 0x10000307, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x726a58` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(unique, 0x1000030f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x726a58` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x726a58` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(unique, 0x1000031f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x726a58` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(unique, 0x10000327, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x726a58` | **LOAD** | `(unique, 0x10000337, 4)` | `(const, 0x1b1, 4), (unique, 0x10000317, 8)` | Load value from memory address |
| 61 | `0x726a58` | **LOAD** | `(unique, 0x1000033b, 4)` | `(const, 0x1b1, 4), (unique, 0x1000032f, 8)` | Load value from memory address |
| 62 | `0x726a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034f, 8), (unique, 0x10000337, 4)` | Store value to memory address |
| 63 | `0x726a5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x726a5c` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x726a5c` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(unique, 0x1000033f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x726a5c` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(unique, 0x10000347, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x726a5c` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x726a5c` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(unique, 0x10000357, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x726a5c` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(unique, 0x1000035f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x726a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000367, 8), (unique, 0x1000033b, 4)` | Store value to memory address |
| 71 | `0x726a60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 72 | `0x726a60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x726a64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 74 | `0x726a64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x726a68` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 76 | `0x726a68` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 77 | `0x726a68` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x726a68` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x726a70` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000045f, 8)` | Direct function call |
| 80 | `0x726a70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x726a70` | **CAST** | `(unique, 0x1000045f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 82 | `0x726a7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 83 | `0x726a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cf, 8), (unique, 0x10000467, 8)` | Store value to memory address |
| 84 | `0x726a84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x726a84` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0x9385a0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x726a84` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x726a84` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x726a84` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0x1000025f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x726a84` | **CAST** | `(unique, 0x10000467, 8)` | `(unique, 0x1000003f, 8)` | Type cast without changing bit representation |
| 90 | `0x726a88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x726a88` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x726a88` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x726a88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000267, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x726a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 95 | `0x726a8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x726a8c` | **PTRADD** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x726a8c` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0x10000117, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x726a8c` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x726a8c` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x10000277, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x726a8c` | **INT_ADD** | `(unique, 0x10000477, 8)` | `(unique, 0x1000046f, 8), (const, 0x4, 8)` | Integer addition |
| 101 | `0x726a8c` | **CAST** | `(unique, 0x1000046f, 8)` | `(unique, 0x100002df, 8)` | Type cast without changing bit representation |
| 102 | `0x726a8c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000477, 8)` | Type cast without changing bit representation |
| 103 | `0x726a90` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000047f, 8)` | Load value from memory address |
| 104 | `0x726a90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x726a90` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x726a90` | **CAST** | `(unique, 0x1000047f, 8)` | `(unique, 0x10000137, 8)` | Type cast without changing bit representation |
| 107 | `0x726a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000487, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 108 | `0x726a98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x726a98` | **PTRADD** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x726a98` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x726a98` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x726a98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000287, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x726a98` | **CAST** | `(unique, 0x10000487, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 114 | `0x726a9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 115 | `0x726a9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000049f, 4)` | Store value to memory address |
| 116 | `0x726a9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x726a9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x726a9c` | **PTRADD** | `(unique, 0x10000157, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x726a9c` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x726a9c` | **PTRADD** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x726a9c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000016f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x726a9c` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x726a9c` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(unique, 0x10000297, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x726a9c` | **INT_ADD** | `(unique, 0x10000497, 8)` | `(unique, 0x1000048f, 8), (const, 0x4, 8)` | Integer addition |
| 125 | `0x726a9c` | **CAST** | `(unique, 0x1000048f, 8)` | `(unique, 0x100002f7, 8)` | Type cast without changing bit representation |
| 126 | `0x726a9c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000497, 8)` | Type cast without changing bit representation |
| 127 | `0x726a9c` | **CAST** | `(unique, 0x1000049f, 4)` | `(unique, 0x48000, 4)` | Type cast without changing bit representation |
| 128 | `0x726aa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018f, 8), (const, 0x7, 4)` | Store value to memory address |
| 129 | `0x726aa0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x726aa0` | **PTRADD** | `(unique, 0x1000017f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x726aa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000017f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x726aa0` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x726aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000377, 8), (const, 0x0, 1)` | Store value to memory address |
| 134 | `0x726aa4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x726aa4` | **PTRADD** | `(unique, 0x1000036f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x726aa4` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(unique, 0x1000036f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x726aa4` | **PTRADD** | `(unique, 0x1000037f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x726aa4` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(unique, 0x1000037f, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x726aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000387, 8), (const, 0x0, 1)` | Store value to memory address |
| 140 | `0x726aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039f, 8), (const, 0x0, 4)` | Store value to memory address |
| 141 | `0x726aa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x726aa8` | **PTRADD** | `(unique, 0x1000038f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x726aa8` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(unique, 0x1000038f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x726aa8` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(unique, 0x10000397, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x726aa8` | **PTRADD** | `(unique, 0x100003a7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x726aa8` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(unique, 0x100003a7, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x726aa8` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(unique, 0x100003af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x726aa8` | **PTRADD** | `(unique, 0x100003bf, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x726aa8` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(unique, 0x100003bf, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x726aa8` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(unique, 0x100003c7, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x726aa8` | **PTRADD** | `(unique, 0x100003d7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x726aa8` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(unique, 0x100003d7, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x726aa8` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(unique, 0x100003df, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x726aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b7, 8), (const, 0x0, 1)` | Store value to memory address |
| 155 | `0x726aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003cf, 8), (const, 0x0, 1)` | Store value to memory address |
| 156 | `0x726aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a3, 8), (const, 0x0, 2)` | Store value to memory address |
| 157 | `0x726aa8` | **CAST** | `(unique, 0x100004a3, 8)` | `(unique, 0x100003e7, 8)` | Type cast without changing bit representation |
| 158 | `0x726aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ab, 8), (register, 0x4048, 8)` | Store value to memory address |
| 159 | `0x726aac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x726aac` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x726aac` | **CAST** | `(unique, 0x100004ab, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 162 | `0x726ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b3, 8), (const, 0x0, 2)` | Store value to memory address |
| 163 | `0x726ab0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x726ab0` | **PTRADD** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x726ab0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001c7, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x726ab0` | **COPY** | `(unique, 0x10000443, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 167 | `0x726ab0` | **CAST** | `(unique, 0x100004b3, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 168 | `0x726ab4` | **CBRANCH** | `` | `(ram, 0x726acc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 169 | `0x726abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 170 | `0x726abc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x726abc` | **PTRADD** | `(unique, 0x100001d7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x726abc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x726ac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000443, 4)` | Store value to memory address |
| 174 | `0x726ac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ff, 8), (unique, 0x47c00, 1)` | Store value to memory address |
| 175 | `0x726ac0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x726ac0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x726ac0` | **PTRADD** | `(unique, 0x100001e7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x726ac0` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x100001e7, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x726ac0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001ef, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x726ac0` | **SUBPIECE** | `(unique, 0x47c00, 1)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 181 | `0x726ac0` | **SUBPIECE** | `(unique, 0x47c01, 1)` | `(unique, 0x10000437, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 182 | `0x726ac0` | **SUBPIECE** | `(unique, 0x47c02, 2)` | `(unique, 0x1000043b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 183 | `0x726ac0` | **PTRADD** | `(unique, 0x100003ef, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x726ac0` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(unique, 0x100003ef, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x726ac0` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(unique, 0x100003f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x726ac0` | **PTRADD** | `(unique, 0x10000407, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x726ac0` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(unique, 0x10000407, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x726ac0` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(unique, 0x1000040f, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x726ac0` | **PTRADD** | `(unique, 0x1000041f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x726ac0` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(unique, 0x1000041f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x726ac0` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(unique, 0x10000427, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x726ac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000417, 8), (unique, 0x47c01, 1)` | Store value to memory address |
| 193 | `0x726ac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c3, 8), (unique, 0x47c02, 2)` | Store value to memory address |
| 194 | `0x726ac0` | **INT_RIGHT** | `(unique, 0x10000437, 4)` | `(unique, 0x100004bb, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 195 | `0x726ac0` | **INT_RIGHT** | `(unique, 0x1000043b, 4)` | `(unique, 0x100004bf, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 196 | `0x726ac0` | **CAST** | `(unique, 0x100004bb, 4)` | `(unique, 0x47c00, 4)` | Type cast without changing bit representation |
| 197 | `0x726ac0` | **CAST** | `(unique, 0x100004bf, 4)` | `(unique, 0x47c00, 4)` | Type cast without changing bit representation |
| 198 | `0x726ac0` | **CAST** | `(unique, 0x100004c3, 8)` | `(unique, 0x1000042f, 8)` | Type cast without changing bit representation |
| 199 | `0x726ac4` | **BRANCH** | `` | `(ram, 0x726acc, 1)` | Unconditional jump to target address |
| 200 | `0x726ac8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 201 | `0x726acc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 202 | `0x726acc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x726acc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x726ae4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100004cb, 8)` | Return from current function |
| 205 | `0x726ae4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 206 | `0x726ae4` | **CAST** | `(unique, 0x100004cb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 60 | 463 | 403 |
| this_00 | (register, 0x4000, 8) | ? | — | 203 | 824 | 621 |
| this_00 | (register, 0x4098, 8) | ? | — | 110 | 463 | 353 |
| this_00 | (register, 0x4098, 8) | ? | — | 140 | 463 | 323 |
| uVar7 | (register, 0x4000, 4) | ? | — | 63 | 78 | 15 |
| uVar9 | (register, 0x4048, 8) | ? | — | 246 | 270 | 24 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 164 | 692 | 528 |
| pCVar10 | (register, 0x4050, 8) | ? | — | 148 | 690 | 542 |
| fVar2 | (unique, 0x48000, 4) | ? | — | 211 | 832 | 621 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 39 | 51 | 12 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 323 | 771 | 448 |
| pCVar1 | (unique, 0x10000447, 8) | ? | — | 323 | 821 | 498 |
| pCVar1 | (unique, 0x1000044f, 8) | ? | — | 323 | 822 | 499 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 205 | 252 | 47 |
| iVar3 | (unique, 0x47c00, 4) | ? | — | 208 | 837 | 629 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 145 | 162 | 17 |
| uVar6 | (unique, 0x1000043f, 4) | ? | — | 160 | 819 | 659 |
| uVar6 | (unique, 0x10000443, 4) | ? | — | 285 | 820 | 535 |
| RVar5 | (unique, 0x1000033b, 4) | ? | — | 775 | 782 | 7 |
| this | (register, 0x4000, 8) | ? | — | 680 | 779 | 99 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iSubTaskType | int | 1 |
| this | CTaskComplexSmartFleeEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x726acc | COPY@0x726acc |
| pCVar1 | (unique, 0x3b500, 8) | 0x726a4c | PTRSUB@0x726a50, PTRSUB@0x726a58, PTRSUB@0x726a58 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 81

## Decompiler AST

Nodes: 424 | Edges: 423

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7269a0 | — |
| block_1 | BlockNode | B1 | 0x726a18 | — |
| block_2 | BlockNode | B2 | 0x726a4c | — |
| block_3 | BlockNode | B3 | 0x726a4c | — |
| block_4 | BlockNode | B4 | 0x726ab8 | — |
| block_5 | BlockNode | B5 | 0x7269c4 | — |
| block_6 | BlockNode | B6 | 0x726ac8 | — |
| block_7 | BlockNode | B7 | 0x7269cc | — |
| block_8 | BlockNode | B8 | 0x726acc | — |
| stmt_0 | StmtNode | assignment | 0x7269a0 | 0 |
| expr_1 | ExprNode | (unique, 0x1000043f, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7269b8 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x38e, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x7269c0 | 2 |
| expr_5 | ExprNode | None (ram, 0x726a18, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7269c4 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xcb, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x7269c8 | 4 |
| expr_9 | ExprNode | None (ram, 0x726ac8, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | call | 0x7269d0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7269d0 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3c, 4) | — | — |
| stmt_14 | StmtNode | call | 0x7269d8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7269d8 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7269ec | 9 |
| expr_19 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7269f0 | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7269f4 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7269f8 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7269fc | 13 |
| expr_27 | ExprNode | (register, 0x4008, 4) (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | call | 0x726a10 | 14 |
| expr_29 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (register, 0x4008, 4), (const... | — | — |
| stmt_30 | StmtNode | assignment | 0x726a10 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6c, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x726a14 | 16 |
| expr_33 | ExprNode | None (ram, 0x726acc, 1) | — | — |
| stmt_34 | StmtNode | load | 0x726a20 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x726a20 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_38 | StmtNode | load | 0x726a24 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x726a24 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | store | 0x726a30 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x726a30 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x726a30 | 23 |
| expr_47 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x726a30 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000057, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | store | 0x726a38 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006f, 8), (unique, 0x1000043f, 4) | — | — |
| stmt_52 | StmtNode | store | 0x726a38 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x726a38 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x726a38 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa2, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x726a38 | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x726a38 | 30 |
| expr_61 | ExprNode | (unique, 0x1000006f, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x726a38 | 31 |
| expr_63 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x726a38 | 32 |
| expr_65 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000077, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | load | 0x726a3c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x726a3c | 34 |
| expr_69 | ExprNode | (unique, 0x10000087, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x726a3c | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000087, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x726a40 | 36 |
| expr_73 | ExprNode | (unique, 0x10000097, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x726a40 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000097, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x726a44 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x726a48 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x726a4c | 40 |
| expr_81 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x726a4c | 41 |
| expr_83 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000447, 8), (unique, 0x1000044f, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x726a4c | 42 |
| expr_85 | ExprNode | (unique, 0x10000447, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x726a4c | 43 |
| expr_87 | ExprNode | (unique, 0x1000044f, 8) (unique, 0x10000457, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x726a4c | 44 |
| expr_89 | ExprNode | (unique, 0x10000457, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | load | 0x726a50 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x726a50 | 46 |
| expr_93 | ExprNode | (unique, 0x100000af, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x726a50 | 47 |
| expr_95 | ExprNode | (unique, 0x10000237, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x726a50 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000237, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | store | 0x726a54 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x726a54 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc5, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x726a54 | 51 |
| expr_103 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x726a54 | 52 |
| expr_105 | ExprNode | (unique, 0x10000247, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x726a54 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000247, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x726a58 | 54 |
| expr_109 | ExprNode | (unique, 0x10000307, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x726a58 | 55 |
| expr_111 | ExprNode | (unique, 0x1000030f, 8) (unique, 0x10000307, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x726a58 | 56 |
| expr_113 | ExprNode | (unique, 0x10000317, 8) (unique, 0x1000030f, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x726a58 | 57 |
| expr_115 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x726a58 | 58 |
| expr_117 | ExprNode | (unique, 0x10000327, 8) (unique, 0x1000031f, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x726a58 | 59 |
| expr_119 | ExprNode | (unique, 0x1000032f, 8) (unique, 0x10000327, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | load | 0x726a58 | 60 |
| expr_121 | ExprNode | (unique, 0x10000337, 4) (const, 0x1b1, 4), (unique, 0x10000317, 8) | — | — |
| stmt_122 | StmtNode | load | 0x726a58 | 61 |
| expr_123 | ExprNode | (unique, 0x1000033b, 4) (const, 0x1b1, 4), (unique, 0x1000032f, 8) | — | — |
| stmt_124 | StmtNode | store | 0x726a5c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000034f, 8), (unique, 0x10000337, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x726a5c | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc9, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x726a5c | 64 |
| expr_129 | ExprNode | (unique, 0x1000033f, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x726a5c | 65 |
| expr_131 | ExprNode | (unique, 0x10000347, 8) (unique, 0x1000033f, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x726a5c | 66 |
| expr_133 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x10000347, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x726a5c | 67 |
| expr_135 | ExprNode | (unique, 0x10000357, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x726a5c | 68 |
| expr_137 | ExprNode | (unique, 0x1000035f, 8) (unique, 0x10000357, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x726a5c | 69 |
| expr_139 | ExprNode | (unique, 0x10000367, 8) (unique, 0x1000035f, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | store | 0x726a5c | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000367, 8), (unique, 0x1000033b, 4) | — | — |
| stmt_142 | StmtNode | call | 0x726a60 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x726a60 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcb, 4) | — | — |
| stmt_146 | StmtNode | load | 0x726a64 | 73 |
| expr_147 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x726a64 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_150 | StmtNode | load | 0x726a68 | 75 |
| expr_151 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_152 | StmtNode | load | 0x726a68 | 76 |
| expr_153 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x726a68 | 77 |
| expr_155 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x726a68 | 78 |
| expr_157 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_158 | StmtNode | call | 0x726a70 | 79 |
| expr_159 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000045f, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x726a70 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd9, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x726a70 | 81 |
| expr_163 | ExprNode | (unique, 0x1000045f, 8) (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x726a7c | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_166 | StmtNode | store | 0x726a84 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cf, 8), (unique, 0x10000467, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x726a84 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xef, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x726a84 | 85 |
| expr_171 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0x9385a0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x726a84 | 86 |
| expr_173 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x726a84 | 87 |
| expr_175 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x726a84 | 88 |
| expr_177 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x1000025f, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x726a84 | 89 |
| expr_179 | ExprNode | (unique, 0x10000467, 8) (unique, 0x1000003f, 8) | — | — |
| stmt_180 | StmtNode | load | 0x726a88 | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x726a88 | 91 |
| expr_183 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x726a88 | 92 |
| expr_185 | ExprNode | (unique, 0x10000267, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x726a88 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000267, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | store | 0x726a8c | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x726a8c | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf4, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x726a8c | 96 |
| expr_193 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x726a8c | 97 |
| expr_195 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x10000117, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x726a8c | 98 |
| expr_197 | ExprNode | (unique, 0x10000277, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x726a8c | 99 |
| expr_199 | ExprNode | (unique, 0x100002df, 8) (unique, 0x10000277, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x726a8c | 100 |
| expr_201 | ExprNode | (unique, 0x10000477, 8) (unique, 0x1000046f, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x726a8c | 101 |
| expr_203 | ExprNode | (unique, 0x1000046f, 8) (unique, 0x100002df, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x726a8c | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000477, 8) | — | — |
| stmt_206 | StmtNode | load | 0x726a90 | 103 |
| expr_207 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000047f, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x726a90 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x726a90 | 105 |
| expr_211 | ExprNode | (unique, 0x10000137, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x726a90 | 106 |
| expr_213 | ExprNode | (unique, 0x1000047f, 8) (unique, 0x10000137, 8) | — | — |
| stmt_214 | StmtNode | store | 0x726a98 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000487, 8), (unique, 0x4a100, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x726a98 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfc, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x726a98 | 109 |
| expr_219 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x726a98 | 110 |
| expr_221 | ExprNode | (unique, 0x10000147, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x726a98 | 111 |
| expr_223 | ExprNode | (unique, 0x10000287, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x726a98 | 112 |
| expr_225 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000287, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x726a98 | 113 |
| expr_227 | ExprNode | (unique, 0x10000487, 8) (unique, 0xbc00, 8) | — | — |
| stmt_228 | StmtNode | store | 0x726a9c | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_230 | StmtNode | store | 0x726a9c | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000049f, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x726a9c | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x100, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x726a9c | 117 |
| expr_235 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x102, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x726a9c | 118 |
| expr_237 | ExprNode | (unique, 0x10000157, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x726a9c | 119 |
| expr_239 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x726a9c | 120 |
| expr_241 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x726a9c | 121 |
| expr_243 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000016f, 8), (const, 0x10, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x726a9c | 122 |
| expr_245 | ExprNode | (unique, 0x10000297, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x726a9c | 123 |
| expr_247 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x10000297, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x726a9c | 124 |
| expr_249 | ExprNode | (unique, 0x10000497, 8) (unique, 0x1000048f, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x726a9c | 125 |
| expr_251 | ExprNode | (unique, 0x1000048f, 8) (unique, 0x100002f7, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x726a9c | 126 |
| expr_253 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000497, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x726a9c | 127 |
| expr_255 | ExprNode | (unique, 0x1000049f, 4) (unique, 0x48000, 4) | — | — |
| stmt_256 | StmtNode | store | 0x726aa0 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018f, 8), (const, 0x7, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x726aa0 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x104, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x726aa0 | 130 |
| expr_261 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x726aa0 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017f, 8), (const, 0x14, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x726aa0 | 132 |
| expr_265 | ExprNode | (unique, 0x1000018f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | store | 0x726aa4 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000377, 8), (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x726aa4 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x108, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x726aa4 | 135 |
| expr_271 | ExprNode | (unique, 0x1000036f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x726aa4 | 136 |
| expr_273 | ExprNode | (unique, 0x10000377, 8) (unique, 0x1000036f, 8), (const, 0x20, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x726aa4 | 137 |
| expr_275 | ExprNode | (unique, 0x1000037f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x726aa4 | 138 |
| expr_277 | ExprNode | (unique, 0x10000387, 8) (unique, 0x1000037f, 8), (const, 0x21, 8) | — | — |
| stmt_278 | StmtNode | store | 0x726aa4 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000387, 8), (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | store | 0x726aa8 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039f, 8), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x726aa8 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10b, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x726aa8 | 142 |
| expr_285 | ExprNode | (unique, 0x1000038f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x726aa8 | 143 |
| expr_287 | ExprNode | (unique, 0x10000397, 8) (unique, 0x1000038f, 8), (const, 0x14, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x726aa8 | 144 |
| expr_289 | ExprNode | (unique, 0x1000039f, 8) (unique, 0x10000397, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x726aa8 | 145 |
| expr_291 | ExprNode | (unique, 0x100003a7, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x726aa8 | 146 |
| expr_293 | ExprNode | (unique, 0x100003af, 8) (unique, 0x100003a7, 8), (const, 0x14, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x726aa8 | 147 |
| expr_295 | ExprNode | (unique, 0x100003b7, 8) (unique, 0x100003af, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x726aa8 | 148 |
| expr_297 | ExprNode | (unique, 0x100003bf, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x726aa8 | 149 |
| expr_299 | ExprNode | (unique, 0x100003c7, 8) (unique, 0x100003bf, 8), (const, 0x14, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x726aa8 | 150 |
| expr_301 | ExprNode | (unique, 0x100003cf, 8) (unique, 0x100003c7, 8), (const, 0x9, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x726aa8 | 151 |
| expr_303 | ExprNode | (unique, 0x100003d7, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x726aa8 | 152 |
| expr_305 | ExprNode | (unique, 0x100003df, 8) (unique, 0x100003d7, 8), (const, 0x14, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x726aa8 | 153 |
| expr_307 | ExprNode | (unique, 0x100003e7, 8) (unique, 0x100003df, 8), (const, 0xa, 8) | — | — |
| stmt_308 | StmtNode | store | 0x726aa8 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b7, 8), (const, 0x0, 1) | — | — |
| stmt_310 | StmtNode | store | 0x726aa8 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003cf, 8), (const, 0x0, 1) | — | — |
| stmt_312 | StmtNode | store | 0x726aa8 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a3, 8), (const, 0x0, 2) | — | — |
| stmt_314 | StmtNode | assignment | 0x726aa8 | 157 |
| expr_315 | ExprNode | (unique, 0x100004a3, 8) (unique, 0x100003e7, 8) | — | — |
| stmt_316 | StmtNode | store | 0x726aac | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ab, 8), (register, 0x4048, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x726aac | 159 |
| expr_319 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10e, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x726aac | 160 |
| expr_321 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x726aac | 161 |
| expr_323 | ExprNode | (unique, 0x100004ab, 8) (unique, 0xcb00, 8) | — | — |
| stmt_324 | StmtNode | store | 0x726ab0 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b3, 8), (const, 0x0, 2) | — | — |
| stmt_326 | StmtNode | assignment | 0x726ab0 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x112, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x726ab0 | 164 |
| expr_329 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x726ab0 | 165 |
| expr_331 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001c7, 8), (const, 0x24, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x726ab0 | 166 |
| expr_333 | ExprNode | (unique, 0x10000443, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x726ab0 | 167 |
| expr_335 | ExprNode | (unique, 0x100004b3, 8) (unique, 0xbe00, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x726ab4 | 168 |
| expr_337 | ExprNode | None (ram, 0x726acc, 1), (register, 0x108, 1) | — | — |
| stmt_338 | StmtNode | store | 0x726abc | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x726abc | 170 |
| expr_341 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x119, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x726abc | 171 |
| expr_343 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x726abc | 172 |
| expr_345 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d7, 8), (const, 0x20, 8) | — | — |
| stmt_346 | StmtNode | store | 0x726ac0 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000443, 4) | — | — |
| stmt_348 | StmtNode | store | 0x726ac0 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ff, 8), (unique, 0x47c00, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x726ac0 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11d, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x726ac0 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11f, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x726ac0 | 177 |
| expr_355 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x726ac0 | 178 |
| expr_357 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x100001e7, 8), (const, 0x14, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x726ac0 | 179 |
| expr_359 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001ef, 8), (const, 0x4, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x726ac0 | 180 |
| expr_361 | ExprNode | (unique, 0x47c00, 1) (unique, 0x47c00, 4), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x726ac0 | 181 |
| expr_363 | ExprNode | (unique, 0x47c01, 1) (unique, 0x10000437, 4), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x726ac0 | 182 |
| expr_365 | ExprNode | (unique, 0x47c02, 2) (unique, 0x1000043b, 4), (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x726ac0 | 183 |
| expr_367 | ExprNode | (unique, 0x100003ef, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x726ac0 | 184 |
| expr_369 | ExprNode | (unique, 0x100003f7, 8) (unique, 0x100003ef, 8), (const, 0x14, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x726ac0 | 185 |
| expr_371 | ExprNode | (unique, 0x100003ff, 8) (unique, 0x100003f7, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x726ac0 | 186 |
| expr_373 | ExprNode | (unique, 0x10000407, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x726ac0 | 187 |
| expr_375 | ExprNode | (unique, 0x1000040f, 8) (unique, 0x10000407, 8), (const, 0x14, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x726ac0 | 188 |
| expr_377 | ExprNode | (unique, 0x10000417, 8) (unique, 0x1000040f, 8), (const, 0x9, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x726ac0 | 189 |
| expr_379 | ExprNode | (unique, 0x1000041f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x726ac0 | 190 |
| expr_381 | ExprNode | (unique, 0x10000427, 8) (unique, 0x1000041f, 8), (const, 0x14, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x726ac0 | 191 |
| expr_383 | ExprNode | (unique, 0x1000042f, 8) (unique, 0x10000427, 8), (const, 0xa, 8) | — | — |
| stmt_384 | StmtNode | store | 0x726ac0 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000417, 8), (unique, 0x47c01, 1) | — | — |
| stmt_386 | StmtNode | store | 0x726ac0 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c3, 8), (unique, 0x47c02, 2) | — | — |
| stmt_388 | StmtNode | assignment | 0x726ac0 | 194 |
| expr_389 | ExprNode | (unique, 0x10000437, 4) (unique, 0x100004bb, 4), (const, 0x8, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x726ac0 | 195 |
| expr_391 | ExprNode | (unique, 0x1000043b, 4) (unique, 0x100004bf, 4), (const, 0x10, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x726ac0 | 196 |
| expr_393 | ExprNode | (unique, 0x100004bb, 4) (unique, 0x47c00, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x726ac0 | 197 |
| expr_395 | ExprNode | (unique, 0x100004bf, 4) (unique, 0x47c00, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x726ac0 | 198 |
| expr_397 | ExprNode | (unique, 0x100004c3, 8) (unique, 0x1000042f, 8) | — | — |
| stmt_398 | StmtNode | branch | 0x726ac4 | 199 |
| expr_399 | ExprNode | None (ram, 0x726acc, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x726ac8 | 200 |
| expr_401 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x726acc | 201 |
| expr_403 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x726acc | 202 |
| expr_405 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_406 | StmtNode | assignment | 0x726acc | 203 |
| expr_407 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_408 | StmtNode | return | 0x726ae4 | 204 |
| expr_409 | ExprNode | None (const, 0x0, 8), (unique, 0x100004cb, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x726ae4 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x726ae4 | 206 |
| expr_413 | ExprNode | (unique, 0x100004cb, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7269a0 | (unique, 0x1000043f, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000043f, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x7269b8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x38e, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x38e, 4) | inferred |
| 2 | 0x7269c0 | if ((register, 0x108, 1)) goto (ram, 0x726a18, 1) |  | (ram, 0x726a18, 1), (register, 0x108, 1) | inferred |
| 3 | 0x7269c4 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xcb, 4) | inferred |
| 4 | 0x7269c8 | if ((register, 0x108, 1)) goto (ram, 0x726ac8, 1) |  | (ram, 0x726ac8, 1), (register, 0x108, 1) | inferred |
| 5 | 0x7269d0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 6 | 0x7269d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c, 4) | inferred |
| 7 | 0x7269d8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 8 | 0x7269d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3f, 4) | inferred |
| 9 | 0x7269ec | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 10 | 0x7269f0 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 11 | 0x7269f4 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 12 | 0x7269f8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 13 | 0x7269fc | (register, 0x4008, 4) = trunc((register, 0x5000, 4)) | (register, 0x4008, 4) | (register, 0x5000, 4) | inferred |
| 14 | 0x726a10 | (ram, 0x322130, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 15 | 0x726a10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6c, 4) | inferred |
| 16 | 0x726a14 | branch((ram, 0x726acc, 1)) |  | (ram, 0x726acc, 1) | inferred |
| 17 | 0x726a20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x726a20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 19 | 0x726a24 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x726a24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x726a30 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 22 | 0x726a30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9b, 4) | inferred |
| 23 | 0x726a30 | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 24 | 0x726a30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000057, 8), (const, 0x8, 8) | inferred |
| 25 | 0x726a38 | *((unique, 0x1000006f, 8)) = (unique, 0x1000043f, 4) |  | (const, 0x1b1, 4), (unique, 0x1000006f, 8), (unique, 0x1000043f, 4) | exact |
| 26 | 0x726a38 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 27 | 0x726a38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa0, 4) | inferred |
| 28 | 0x726a38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa2, 4) | inferred |
| 29 | 0x726a38 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 30 | 0x726a38 | (unique, 0x1000006f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 31 | 0x726a38 | (unique, 0x10000077, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 32 | 0x726a38 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000077, 8), (const, 0x4, 8) | inferred |
| 33 | 0x726a3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x726a3c | (unique, 0x10000087, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 35 | 0x726a3c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000087, 8), (const, 0x18, 8) | inferred |
| 36 | 0x726a40 | (unique, 0x10000097, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 37 | 0x726a40 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000097, 8), (const, 0x8, 8) | inferred |
| 38 | 0x726a44 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 39 | 0x726a48 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 40 | 0x726a4c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 41 | 0x726a4c | (unique, 0x3b500, 8) = phi((unique, 0x10000447, 8), (unique, 0x1000044f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000447, 8), (unique, 0x1000044f, 8) | inferred |
| 42 | 0x726a4c | (unique, 0x10000447, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000447, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x726a4c | (unique, 0x1000044f, 8) = copy((unique, 0x10000457, 8)) | (unique, 0x1000044f, 8) | (unique, 0x10000457, 8) | inferred |
| 44 | 0x726a4c | (unique, 0x10000457, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000457, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x726a50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x726a50 | (unique, 0x100000af, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 47 | 0x726a50 | (unique, 0x10000237, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 48 | 0x726a50 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000237, 8), (const, 0x8, 8) | inferred |
| 49 | 0x726a54 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 50 | 0x726a54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc5, 4) | inferred |
| 51 | 0x726a54 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 52 | 0x726a54 | (unique, 0x10000247, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 53 | 0x726a54 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000247, 8), (const, 0x8, 8) | inferred |
| 54 | 0x726a58 | (unique, 0x10000307, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 55 | 0x726a58 | (unique, 0x1000030f, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x0, 8)) | (unique, 0x1000030f, 8) | (unique, 0x10000307, 8), (const, 0x0, 8) | inferred |
| 56 | 0x726a58 | (unique, 0x10000317, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x0, 8)) | (unique, 0x10000317, 8) | (unique, 0x1000030f, 8), (const, 0x0, 8) | inferred |
| 57 | 0x726a58 | (unique, 0x1000031f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000031f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 58 | 0x726a58 | (unique, 0x10000327, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x0, 8)) | (unique, 0x10000327, 8) | (unique, 0x1000031f, 8), (const, 0x0, 8) | inferred |
| 59 | 0x726a58 | (unique, 0x1000032f, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x4, 8)) | (unique, 0x1000032f, 8) | (unique, 0x10000327, 8), (const, 0x4, 8) | inferred |
| 60 | 0x726a58 | (unique, 0x10000337, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000337, 4) | (const, 0x1b1, 4), (unique, 0x10000317, 8) | exact |
| 61 | 0x726a58 | (unique, 0x1000033b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000033b, 4) | (const, 0x1b1, 4), (unique, 0x1000032f, 8) | exact |
| 62 | 0x726a5c | *((unique, 0x1000034f, 8)) = (unique, 0x10000337, 4) |  | (const, 0x1b1, 4), (unique, 0x1000034f, 8), (unique, 0x10000337, 4) | exact |
| 63 | 0x726a5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc9, 4) | inferred |
| 64 | 0x726a5c | (unique, 0x1000033f, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000033f, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 65 | 0x726a5c | (unique, 0x10000347, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x0, 8)) | (unique, 0x10000347, 8) | (unique, 0x1000033f, 8), (const, 0x0, 8) | inferred |
| 66 | 0x726a5c | (unique, 0x1000034f, 8) = ptrsub((unique, 0x10000347, 8), (const, 0x0, 8)) | (unique, 0x1000034f, 8) | (unique, 0x10000347, 8), (const, 0x0, 8) | inferred |
| 67 | 0x726a5c | (unique, 0x10000357, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000357, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 68 | 0x726a5c | (unique, 0x1000035f, 8) = ptrsub((unique, 0x10000357, 8), (const, 0x0, 8)) | (unique, 0x1000035f, 8) | (unique, 0x10000357, 8), (const, 0x0, 8) | inferred |
| 69 | 0x726a5c | (unique, 0x10000367, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x4, 8)) | (unique, 0x10000367, 8) | (unique, 0x1000035f, 8), (const, 0x4, 8) | inferred |
| 70 | 0x726a5c | *((unique, 0x10000367, 8)) = (unique, 0x1000033b, 4) |  | (const, 0x1b1, 4), (unique, 0x10000367, 8), (unique, 0x1000033b, 4) | exact |
| 71 | 0x726a60 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 72 | 0x726a60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcb, 4) | inferred |
| 73 | 0x726a64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 74 | 0x726a64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 75 | 0x726a68 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 76 | 0x726a68 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 77 | 0x726a68 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 78 | 0x726a68 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 79 | 0x726a70 | (ram, 0x329ba0, 8)((unique, 0x1000045f, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000045f, 8) | inferred |
| 80 | 0x726a70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd9, 4) | inferred |
| 81 | 0x726a70 | (unique, 0x1000045f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000045f, 8) | (register, 0x4000, 8) | inferred |
| 82 | 0x726a7c | (register, 0x108, 1) = int_notequal((unique, 0x47c00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (const, 0xffffffff, 4) | inferred |
| 83 | 0x726a84 | *((unique, 0x100002cf, 8)) = (unique, 0x10000467, 8) |  | (const, 0x1b1, 4), (unique, 0x100002cf, 8), (unique, 0x10000467, 8) | exact |
| 84 | 0x726a84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xef, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xef, 4) | inferred |
| 85 | 0x726a84 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0x9385a0, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0x9385a0, 8) | inferred |
| 86 | 0x726a84 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x726a84 | (unique, 0x1000025f, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 88 | 0x726a84 | (unique, 0x100002cf, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (unique, 0x1000025f, 8), (const, 0x0, 8) | inferred |
| 89 | 0x726a84 | (unique, 0x10000467, 8) = cast((unique, 0x1000003f, 8)) | (unique, 0x10000467, 8) | (unique, 0x1000003f, 8) | inferred |
| 90 | 0x726a88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x726a88 | (unique, 0x10000107, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 92 | 0x726a88 | (unique, 0x10000267, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 93 | 0x726a88 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000267, 8), (const, 0x8, 8) | inferred |
| 94 | 0x726a8c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 95 | 0x726a8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf4, 4) | inferred |
| 96 | 0x726a8c | (unique, 0x10000117, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 97 | 0x726a8c | (unique, 0x1000011f, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (unique, 0x10000117, 8), (const, 0x0, 8) | inferred |
| 98 | 0x726a8c | (unique, 0x10000277, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 99 | 0x726a8c | (unique, 0x100002df, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (unique, 0x10000277, 8), (const, 0x0, 8) | inferred |
| 100 | 0x726a8c | (unique, 0x10000477, 8) = (unique, 0x1000046f, 8) + (const, 0x4, 8) | (unique, 0x10000477, 8) | (unique, 0x1000046f, 8), (const, 0x4, 8) | exact |
| 101 | 0x726a8c | (unique, 0x1000046f, 8) = cast((unique, 0x100002df, 8)) | (unique, 0x1000046f, 8) | (unique, 0x100002df, 8) | inferred |
| 102 | 0x726a8c | (unique, 0xc000, 8) = cast((unique, 0x10000477, 8)) | (unique, 0xc000, 8) | (unique, 0x10000477, 8) | inferred |
| 103 | 0x726a90 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000047f, 8) | exact |
| 104 | 0x726a90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 105 | 0x726a90 | (unique, 0x10000137, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 106 | 0x726a90 | (unique, 0x1000047f, 8) = cast((unique, 0x10000137, 8)) | (unique, 0x1000047f, 8) | (unique, 0x10000137, 8) | inferred |
| 107 | 0x726a98 | *((unique, 0x10000487, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000487, 8), (unique, 0x4a100, 1) | exact |
| 108 | 0x726a98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfc, 4) | inferred |
| 109 | 0x726a98 | (unique, 0x1000013f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 110 | 0x726a98 | (unique, 0x10000147, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 111 | 0x726a98 | (unique, 0x10000287, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 112 | 0x726a98 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000287, 8), (const, 0x8, 8) | inferred |
| 113 | 0x726a98 | (unique, 0x10000487, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000487, 8) | (unique, 0xbc00, 8) | inferred |
| 114 | 0x726a9c | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 115 | 0x726a9c | *((unique, 0x73e00, 8)) = (unique, 0x1000049f, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000049f, 4) | exact |
| 116 | 0x726a9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x100, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x100, 4) | inferred |
| 117 | 0x726a9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x102, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x102, 4) | inferred |
| 118 | 0x726a9c | (unique, 0x10000157, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000157, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 119 | 0x726a9c | (unique, 0x1000015f, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 120 | 0x726a9c | (unique, 0x1000016f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 121 | 0x726a9c | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000016f, 8), (const, 0x10, 8) | inferred |
| 122 | 0x726a9c | (unique, 0x10000297, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 123 | 0x726a9c | (unique, 0x100002f7, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x8, 8)) | (unique, 0x100002f7, 8) | (unique, 0x10000297, 8), (const, 0x8, 8) | inferred |
| 124 | 0x726a9c | (unique, 0x10000497, 8) = (unique, 0x1000048f, 8) + (const, 0x4, 8) | (unique, 0x10000497, 8) | (unique, 0x1000048f, 8), (const, 0x4, 8) | exact |
| 125 | 0x726a9c | (unique, 0x1000048f, 8) = cast((unique, 0x100002f7, 8)) | (unique, 0x1000048f, 8) | (unique, 0x100002f7, 8) | inferred |
| 126 | 0x726a9c | (unique, 0xef00, 8) = cast((unique, 0x10000497, 8)) | (unique, 0xef00, 8) | (unique, 0x10000497, 8) | inferred |
| 127 | 0x726a9c | (unique, 0x1000049f, 4) = cast((unique, 0x48000, 4)) | (unique, 0x1000049f, 4) | (unique, 0x48000, 4) | inferred |
| 128 | 0x726aa0 | *((unique, 0x1000018f, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018f, 8), (const, 0x7, 4) | exact |
| 129 | 0x726aa0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x104, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x104, 4) | inferred |
| 130 | 0x726aa0 | (unique, 0x1000017f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x1000017f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 131 | 0x726aa0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017f, 8), (const, 0x14, 8) | inferred |
| 132 | 0x726aa0 | (unique, 0x1000018f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x726aa4 | *((unique, 0x10000377, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000377, 8), (const, 0x0, 1) | exact |
| 134 | 0x726aa4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x108, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x108, 4) | inferred |
| 135 | 0x726aa4 | (unique, 0x1000036f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x1000036f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 136 | 0x726aa4 | (unique, 0x10000377, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x20, 8)) | (unique, 0x10000377, 8) | (unique, 0x1000036f, 8), (const, 0x20, 8) | inferred |
| 137 | 0x726aa4 | (unique, 0x1000037f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x1000037f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 138 | 0x726aa4 | (unique, 0x10000387, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x21, 8)) | (unique, 0x10000387, 8) | (unique, 0x1000037f, 8), (const, 0x21, 8) | inferred |
| 139 | 0x726aa4 | *((unique, 0x10000387, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000387, 8), (const, 0x0, 1) | exact |
| 140 | 0x726aa8 | *((unique, 0x1000039f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000039f, 8), (const, 0x0, 4) | exact |
| 141 | 0x726aa8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10b, 4) | inferred |
| 142 | 0x726aa8 | (unique, 0x1000038f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x1000038f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 143 | 0x726aa8 | (unique, 0x10000397, 8) = ptrsub((unique, 0x1000038f, 8), (const, 0x14, 8)) | (unique, 0x10000397, 8) | (unique, 0x1000038f, 8), (const, 0x14, 8) | inferred |
| 144 | 0x726aa8 | (unique, 0x1000039f, 8) = ptrsub((unique, 0x10000397, 8), (const, 0x4, 8)) | (unique, 0x1000039f, 8) | (unique, 0x10000397, 8), (const, 0x4, 8) | inferred |
| 145 | 0x726aa8 | (unique, 0x100003a7, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100003a7, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 146 | 0x726aa8 | (unique, 0x100003af, 8) = ptrsub((unique, 0x100003a7, 8), (const, 0x14, 8)) | (unique, 0x100003af, 8) | (unique, 0x100003a7, 8), (const, 0x14, 8) | inferred |
| 147 | 0x726aa8 | (unique, 0x100003b7, 8) = ptrsub((unique, 0x100003af, 8), (const, 0x8, 8)) | (unique, 0x100003b7, 8) | (unique, 0x100003af, 8), (const, 0x8, 8) | inferred |
| 148 | 0x726aa8 | (unique, 0x100003bf, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100003bf, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 149 | 0x726aa8 | (unique, 0x100003c7, 8) = ptrsub((unique, 0x100003bf, 8), (const, 0x14, 8)) | (unique, 0x100003c7, 8) | (unique, 0x100003bf, 8), (const, 0x14, 8) | inferred |
| 150 | 0x726aa8 | (unique, 0x100003cf, 8) = ptrsub((unique, 0x100003c7, 8), (const, 0x9, 8)) | (unique, 0x100003cf, 8) | (unique, 0x100003c7, 8), (const, 0x9, 8) | inferred |
| 151 | 0x726aa8 | (unique, 0x100003d7, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100003d7, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 152 | 0x726aa8 | (unique, 0x100003df, 8) = ptrsub((unique, 0x100003d7, 8), (const, 0x14, 8)) | (unique, 0x100003df, 8) | (unique, 0x100003d7, 8), (const, 0x14, 8) | inferred |
| 153 | 0x726aa8 | (unique, 0x100003e7, 8) = ptrsub((unique, 0x100003df, 8), (const, 0xa, 8)) | (unique, 0x100003e7, 8) | (unique, 0x100003df, 8), (const, 0xa, 8) | inferred |
| 154 | 0x726aa8 | *((unique, 0x100003b7, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003b7, 8), (const, 0x0, 1) | exact |
| 155 | 0x726aa8 | *((unique, 0x100003cf, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003cf, 8), (const, 0x0, 1) | exact |
| 156 | 0x726aa8 | *((unique, 0x100004a3, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100004a3, 8), (const, 0x0, 2) | exact |
| 157 | 0x726aa8 | (unique, 0x100004a3, 8) = cast((unique, 0x100003e7, 8)) | (unique, 0x100004a3, 8) | (unique, 0x100003e7, 8) | inferred |
| 158 | 0x726aac | *((unique, 0x100004ab, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100004ab, 8), (register, 0x4048, 8) | exact |
| 159 | 0x726aac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10e, 4) | inferred |
| 160 | 0x726aac | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 161 | 0x726aac | (unique, 0x100004ab, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004ab, 8) | (unique, 0xcb00, 8) | inferred |
| 162 | 0x726ab0 | *((unique, 0x100004b3, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100004b3, 8), (const, 0x0, 2) | exact |
| 163 | 0x726ab0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x112, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x112, 4) | inferred |
| 164 | 0x726ab0 | (unique, 0x100001c7, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 165 | 0x726ab0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001c7, 8), (const, 0x24, 8) | inferred |
| 166 | 0x726ab0 | (unique, 0x10000443, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000443, 4) | (ram, 0xcdc558, 4) | inferred |
| 167 | 0x726ab0 | (unique, 0x100004b3, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100004b3, 8) | (unique, 0xbe00, 8) | inferred |
| 168 | 0x726ab4 | if ((register, 0x108, 1)) goto (ram, 0x726acc, 1) |  | (ram, 0x726acc, 1), (register, 0x108, 1) | inferred |
| 169 | 0x726abc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 170 | 0x726abc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x119, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x119, 4) | inferred |
| 171 | 0x726abc | (unique, 0x100001d7, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100001d7, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 172 | 0x726abc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d7, 8), (const, 0x20, 8) | inferred |
| 173 | 0x726ac0 | *((unique, 0xef00, 8)) = (unique, 0x10000443, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000443, 4) | exact |
| 174 | 0x726ac0 | *((unique, 0x100003ff, 8)) = (unique, 0x47c00, 1) |  | (const, 0x1b1, 4), (unique, 0x100003ff, 8), (unique, 0x47c00, 1) | exact |
| 175 | 0x726ac0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11d, 4) | inferred |
| 176 | 0x726ac0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11f, 4) | inferred |
| 177 | 0x726ac0 | (unique, 0x100001e7, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100001e7, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 178 | 0x726ac0 | (unique, 0x100001ef, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x14, 8)) | (unique, 0x100001ef, 8) | (unique, 0x100001e7, 8), (const, 0x14, 8) | inferred |
| 179 | 0x726ac0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001ef, 8), (const, 0x4, 8) | inferred |
| 180 | 0x726ac0 | (unique, 0x47c00, 1) = subpiece((unique, 0x47c00, 4), (const, 0x0, 4)) | (unique, 0x47c00, 1) | (unique, 0x47c00, 4), (const, 0x0, 4) | inferred |
| 181 | 0x726ac0 | (unique, 0x47c01, 1) = subpiece((unique, 0x10000437, 4), (const, 0x0, 4)) | (unique, 0x47c01, 1) | (unique, 0x10000437, 4), (const, 0x0, 4) | inferred |
| 182 | 0x726ac0 | (unique, 0x47c02, 2) = subpiece((unique, 0x1000043b, 4), (const, 0x0, 4)) | (unique, 0x47c02, 2) | (unique, 0x1000043b, 4), (const, 0x0, 4) | inferred |
| 183 | 0x726ac0 | (unique, 0x100003ef, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100003ef, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 184 | 0x726ac0 | (unique, 0x100003f7, 8) = ptrsub((unique, 0x100003ef, 8), (const, 0x14, 8)) | (unique, 0x100003f7, 8) | (unique, 0x100003ef, 8), (const, 0x14, 8) | inferred |
| 185 | 0x726ac0 | (unique, 0x100003ff, 8) = ptrsub((unique, 0x100003f7, 8), (const, 0x8, 8)) | (unique, 0x100003ff, 8) | (unique, 0x100003f7, 8), (const, 0x8, 8) | inferred |
| 186 | 0x726ac0 | (unique, 0x10000407, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000407, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 187 | 0x726ac0 | (unique, 0x1000040f, 8) = ptrsub((unique, 0x10000407, 8), (const, 0x14, 8)) | (unique, 0x1000040f, 8) | (unique, 0x10000407, 8), (const, 0x14, 8) | inferred |
| 188 | 0x726ac0 | (unique, 0x10000417, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x9, 8)) | (unique, 0x10000417, 8) | (unique, 0x1000040f, 8), (const, 0x9, 8) | inferred |
| 189 | 0x726ac0 | (unique, 0x1000041f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x1000041f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 190 | 0x726ac0 | (unique, 0x10000427, 8) = ptrsub((unique, 0x1000041f, 8), (const, 0x14, 8)) | (unique, 0x10000427, 8) | (unique, 0x1000041f, 8), (const, 0x14, 8) | inferred |
| 191 | 0x726ac0 | (unique, 0x1000042f, 8) = ptrsub((unique, 0x10000427, 8), (const, 0xa, 8)) | (unique, 0x1000042f, 8) | (unique, 0x10000427, 8), (const, 0xa, 8) | inferred |
| 192 | 0x726ac0 | *((unique, 0x10000417, 8)) = (unique, 0x47c01, 1) |  | (const, 0x1b1, 4), (unique, 0x10000417, 8), (unique, 0x47c01, 1) | exact |
| 193 | 0x726ac0 | *((unique, 0x100004c3, 8)) = (unique, 0x47c02, 2) |  | (const, 0x1b1, 4), (unique, 0x100004c3, 8), (unique, 0x47c02, 2) | exact |
| 194 | 0x726ac0 | (unique, 0x10000437, 4) = int_right((unique, 0x100004bb, 4), (const, 0x8, 4)) | (unique, 0x10000437, 4) | (unique, 0x100004bb, 4), (const, 0x8, 4) | inferred |
| 195 | 0x726ac0 | (unique, 0x1000043b, 4) = int_right((unique, 0x100004bf, 4), (const, 0x10, 4)) | (unique, 0x1000043b, 4) | (unique, 0x100004bf, 4), (const, 0x10, 4) | inferred |
| 196 | 0x726ac0 | (unique, 0x100004bb, 4) = cast((unique, 0x47c00, 4)) | (unique, 0x100004bb, 4) | (unique, 0x47c00, 4) | inferred |
| 197 | 0x726ac0 | (unique, 0x100004bf, 4) = cast((unique, 0x47c00, 4)) | (unique, 0x100004bf, 4) | (unique, 0x47c00, 4) | inferred |
| 198 | 0x726ac0 | (unique, 0x100004c3, 8) = cast((unique, 0x1000042f, 8)) | (unique, 0x100004c3, 8) | (unique, 0x1000042f, 8) | inferred |
| 199 | 0x726ac4 | branch((ram, 0x726acc, 1)) |  | (ram, 0x726acc, 1) | inferred |
| 200 | 0x726ac8 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 201 | 0x726acc | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 202 | 0x726acc | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)... | inferred |
| 203 | 0x726acc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 204 | 0x726ae4 | return (unique, 0x100004cb, 8) |  | (const, 0x0, 8), (unique, 0x100004cb, 8) | inferred |
| 205 | 0x726ae4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 206 | 0x726ae4 | (unique, 0x100004cb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004cb, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7269a0\n0x7269c0"]
    BB1["Block 1\n0x726a18\n0x726a4c"]
    BB2["Block 2\n0x726a4c\n0x726a4c"]
    BB3["Block 3\n0x726a4c\n0x726ab4"]
    BB4["Block 4\n0x726ab8\n0x726ac4"]
    BB5["Block 5\n0x7269c4\n0x7269c8"]
    BB6["Block 6\n0x726ac8\n0x726ac8"]
    BB7["Block 7\n0x7269cc\n0x726a14"]
    BB8["Block 8\n0x726acc\n0x726ae4"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7269a0 | 0x7269c0 | 0 | 2 |
| 1 | 0x726a18 | 0x726a4c | 1 | 2 |
| 2 | 0x726a4c | 0x726a4c | 1 | 1 |
| 3 | 0x726a4c | 0x726ab4 | 2 | 2 |
| 4 | 0x726ab8 | 0x726ac4 | 1 | 1 |
| 5 | 0x7269c4 | 0x7269c8 | 1 | 2 |
| 6 | 0x726ac8 | 0x726ac8 | 1 | 1 |
| 7 | 0x7269cc | 0x726a14 | 1 | 1 |
| 8 | 0x726acc | 0x726ae4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7269a0\n0x7269c3"]
    BB1["Block 1\n0x7269c4\n0x7269cb"]
    BB2["Block 2\n0x7269cc\n0x726a17"]
    BB3["Block 3\n0x726a18\n0x726ab7"]
    BB4["Block 4\n0x726ab8\n0x726ac7"]
    BB5["Block 5\n0x726ac8\n0x726acb"]
    BB6["Block 6\n0x726acc\n0x726ae7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7269a0 | 0x7269c3 | 9 |
| 1 | 0x7269c4 | 0x7269cb | 2 |
| 2 | 0x7269cc | 0x726a17 | 19 |
| 3 | 0x726a18 | 0x726ab7 | 40 |
| 4 | 0x726ab8 | 0x726ac7 | 4 |
| 5 | 0x726ac8 | 0x726acb | 1 |
| 6 | 0x726acc | 0x726ae7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iSubTaskType | int |
| parameter | this | CTaskComplexSmartFleeEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000006f, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000034f, 8) |
| global_write | addr: (unique, 0x10000367, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100002cf, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000487, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000018f, 8) |
| global_write | addr: (unique, 0x10000377, 8) |
| global_write | addr: (unique, 0x10000387, 8) |
| global_write | addr: (unique, 0x1000039f, 8) |
| global_write | addr: (unique, 0x100003b7, 8) |
| global_write | addr: (unique, 0x100003cf, 8) |
| global_write | addr: (unique, 0x100004a3, 8) |
| global_write | addr: (unique, 0x100004ab, 8) |
| global_write | addr: (unique, 0x100004b3, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100003ff, 8) |
| global_write | addr: (unique, 0x10000417, 8) |
| global_write | addr: (unique, 0x100004c3, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    rand_callee["rand"]
    CreateSubTask -->|"call"| rand_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateSubTask -->|"call"| CTaskSimpleStandStill_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexSmartFleeEntity` | `0x726ae8` |
| `CreateNextSubTask` | `CTaskComplexFleeShooting` | `0x727168` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x7269d0` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7269d8` | No | Yes | rand |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x726a10` | No | Yes | CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x726a60` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x726a70` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8821e0` | — | — | INDIRECTION | No | Yes |
| `0x8f8318` | — | — | DATA | No | Yes |
| `0x726b54` | CTaskComplexSmartFleeEntity::CreateNextSubTask | CTaskComplexSmartFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7271d4` | CTaskComplexFleeShooting::CreateNextSubTask | CTaskComplexFleeShooting | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskComplexSmartFleeEntity::CreateSubTask | CTaskComplexSmartFleeEntity | WRITE | Yes | Yes |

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
