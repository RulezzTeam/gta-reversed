# Function: `Clone`

> **Qualified Name:** `CTaskComplexKillPedOnFootStealth::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6eead4` |
| **Signature** | `CTask * Clone(CTaskComplexKillPedOnFootStealth * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexKillPedOnFootStealth` |
| **Class** | `CTaskComplexKillPedOnFootStealth` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x6eead4` .. `0x6eebcb` |

## Function Metadata

**Comment:**

TaskAttack.h:916
DWARF DIE: ebd25e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexKillPedOnFootStealth * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6eead4
 * Qualified namespace: CTaskComplexKillPedOnFootStealth
 * Class / struct (namespace): CTaskComplexKillPedOnFootStealth
 * Signature: CTask * Clone(CTaskComplexKillPedOnFootStealth * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: undefined8 * | undefined8
 * TYPE: CMatrix * | CMatrix
 * TYPE: byte | byte
 * TYPE: CTask * * | CTask
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskComplexKillPedOnFootStealth * | CTaskComplexKillPedOnFootStealth
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexKillPedOnFootStealth": ignoring overlapping field
   "m_vecLastPositionSeen" */
/* TaskAttack.h:916
   DWARF DIE: ebd25e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexKillPedOnFootStealth * this) */

CTask * __thiscall CTaskComplexKillPedOnFootStealth::Clone(CTaskComplexKillPedOnFootStealth *this)

{
  CSimpleTransform *pCVar1;
  uint32 uVar2;
  CTaskComplex *this_00;
  CTask **ppAddress;
  byte bVar3;
  CMatrix *pCVar4;
  undefined8 *puVar5;
  CPed *this_01;
  
  this_00 = CTask::operator_new(0x60);
  this_01 = (this->super_CTaskComplexKillPedOnFoot).m_pTargetPed;
                    /* Begin: inline void
                       CTaskComplexKillPedOnFootStealth(CTaskComplexKillPedOnFootStealth * this,
                       CPed * pTargetPed)
                       Begin: inline void CTaskComplexKillPedOnFoot(CTaskComplexKillPedOnFoot *
                       this, CPed * pTargetPed, int32 nDuration, uint32 nDuckingConditions, uint32
                       nTimeToDuck, uint32 nPercentageDuckChance, Int32 nCompetence) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexKillPedOnFoot_00933c90;
  bVar3 = *(byte *)&this_00[1].super_CTask._vptr_CTask & 0x8b | 4;
  *(byte *)&this_00[1].super_CTask._vptr_CTask = bVar3;
  ppAddress = &this_00[1].super_CTask.m_pParent;
  *ppAddress = (CTask *)this_01;
  *(undefined1 *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = 1;
  this_00[1].m_pSubTask = (CTask *)0x0;
  *(undefined4 *)&this_00[2].super_CTask._vptr_CTask = 0;
  *(undefined4 *)((long)&this_00[2].super_CTask.m_pParent + 4) = 0xffffffff;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_00[3].super_CTask._vptr_CTask = 0;
  this_00[2].m_pSubTask = (CTask *)0x0;
  if (this_01 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)ppAddress);
    bVar3 = *(byte *)&this_00[1].super_CTask._vptr_CTask;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  uVar2 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  *(byte *)&this_00[1].super_CTask._vptr_CTask = bVar3 & 0xf7;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexKillPedOnFoot_00933d08;
  *(uint32 *)&this_00[2].super_CTask.m_pParent = uVar2;
  puVar5 = (undefined8 *)((long)&this_00[3].super_CTask._vptr_CTask + 4);
  *puVar5 = 0;
  *(undefined8 *)((long)&this_00[3].super_CTask.m_pParent + 4) = 0xffffffffc61c3f9a;
  if (this_01 != (CPed *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar4 = (this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar4 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar4->tx;
    }
    *(RwReal *)((long)&this_00[3].super_CTask.m_pParent + 4) = (pCVar1->m_translate).super_RwV3d.z;
    *puVar5 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d;
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6eeae8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 1 | `0x6eeae8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6eeaec` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6eeaec` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6eeaec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000036, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6eeaf4` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x6eeaf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6eeb00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002ea, 8)` | Load value from memory address |
| 8 | `0x6eeb00` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6eeb00` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6eeb00` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6eeb00` | **CAST** | `(unique, 0x100002ea, 8)` | `(unique, 0x100001c6, 8)` | Type cast without changing bit representation |
| 12 | `0x6eeb10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ce, 8), (unique, 0x100002f2, 8)` | Store value to memory address |
| 13 | `0x6eeb10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6eeb10` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x933c90, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6eeb10` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6eeb10` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6eeb10` | **CAST** | `(unique, 0x100002f2, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 18 | `0x6eeb14` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0x8b, 1)` | Bitwise AND |
| 19 | `0x6eeb1c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24900, 1), (const, 0x4, 1)` | Bitwise OR |
| 20 | `0x6eeb20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fa, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 21 | `0x6eeb20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6eeb20` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x6eeb20` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6eeb20` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x10000066, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6eeb20` | **CAST** | `(unique, 0x100002fa, 8)` | `(unique, 0x100001d6, 8)` | Type cast without changing bit representation |
| 26 | `0x6eeb24` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000302, 8)` | Store value to memory address |
| 27 | `0x6eeb24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6eeb24` | **PTRADD** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6eeb24` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(unique, 0x1000006e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6eeb24` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000076, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6eeb24` | **CAST** | `(unique, 0x10000302, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 32 | `0x6eeb28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 33 | `0x6eeb28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6eeb28` | **PTRADD** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6eeb28` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6eeb28` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6eeb28` | **INT_ADD** | `(unique, 0x10000312, 8)` | `(unique, 0x1000030a, 8), (const, 0x4, 8)` | Integer addition |
| 38 | `0x6eeb28` | **CAST** | `(unique, 0x1000030a, 8)` | `(unique, 0x100001e6, 8)` | Type cast without changing bit representation |
| 39 | `0x6eeb28` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000312, 8)` | Type cast without changing bit representation |
| 40 | `0x6eeb30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 41 | `0x6eeb30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6eeb30` | **PTRADD** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x6eeb30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6eeb34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031a, 8), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x6eeb34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6eeb34` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6eeb34` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6eeb34` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6eeb34` | **CAST** | `(unique, 0x1000031a, 8)` | `(unique, 0x100001f6, 8)` | Type cast without changing bit representation |
| 50 | `0x6eeb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 51 | `0x6eeb38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6eeb38` | **PTRADD** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x6eeb38` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6eeb38` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0x100000c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6eeb38` | **INT_ADD** | `(unique, 0x1000032a, 8)` | `(unique, 0x10000322, 8), (const, 0x4, 8)` | Integer addition |
| 56 | `0x6eeb38` | **CAST** | `(unique, 0x10000322, 8)` | `(unique, 0x100001fe, 8)` | Type cast without changing bit representation |
| 57 | `0x6eeb38` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000032a, 8)` | Type cast without changing bit representation |
| 58 | `0x6eeb3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000332, 8), (const, 0x0, 2)` | Store value to memory address |
| 59 | `0x6eeb3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6eeb3c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x6eeb3c` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6eeb3c` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6eeb3c` | **CAST** | `(unique, 0x10000332, 8)` | `(unique, 0x1000020e, 8)` | Type cast without changing bit representation |
| 64 | `0x6eeb40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 65 | `0x6eeb40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6eeb40` | **PTRADD** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x6eeb40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6eeb44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x6eeb44` | **CBRANCH** | `` | `(ram, 0x6eeb54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6eeb4c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000033a, 8), (unique, 0x10000342, 8)` | Direct function call |
| 71 | `0x6eeb4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6eeb4c` | **CAST** | `(unique, 0x1000033a, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 73 | `0x6eeb4c` | **CAST** | `(unique, 0x10000342, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 74 | `0x6eeb50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000034a, 8)` | Load value from memory address |
| 75 | `0x6eeb50` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x6eeb50` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6eeb50` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0x100000fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6eeb50` | **CAST** | `(unique, 0x1000034a, 8)` | `(unique, 0x10000216, 8)` | Type cast without changing bit representation |
| 79 | `0x6eeb54` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x59b00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x6eeb54` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x6eeb54` | **COPY** | `(unique, 0x100002d6, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 82 | `0x6eeb74` | **INT_AND** | `(unique, 0x24900, 1)` | `(register, 0x4040, 1), (const, 0xf7, 1)` | Bitwise AND |
| 83 | `0x6eeb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000352, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 84 | `0x6eeb80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6eeb80` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x6eeb80` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6eeb80` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(unique, 0x1000010e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6eeb80` | **CAST** | `(unique, 0x10000352, 8)` | `(unique, 0x1000021e, 8)` | Type cast without changing bit representation |
| 89 | `0x6eeb84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000226, 8), (unique, 0x1000035a, 8)` | Store value to memory address |
| 90 | `0x6eeb84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6eeb84` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x933d08, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6eeb84` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6eeb84` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6eeb84` | **CAST** | `(unique, 0x1000035a, 8)` | `(unique, 0x1000002e, 8)` | Type cast without changing bit representation |
| 95 | `0x6eeb88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000362, 8), (unique, 0x100002d6, 4)` | Store value to memory address |
| 96 | `0x6eeb88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6eeb88` | **PTRADD** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x6eeb88` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x1000011e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6eeb88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000126, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6eeb88` | **CAST** | `(unique, 0x10000362, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 101 | `0x6eeb8c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 8)` | Store value to memory address |
| 102 | `0x6eeb8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6eeb8c` | **PTRADD** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x6eeb8c` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6eeb8c` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x1000013e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6eeb8c` | **INT_ADD** | `(unique, 0x10000372, 8)` | `(unique, 0x1000036a, 8), (const, 0x4, 8)` | Integer addition |
| 107 | `0x6eeb8c` | **CAST** | `(unique, 0x1000036a, 8)` | `(unique, 0x10000236, 8)` | Type cast without changing bit representation |
| 108 | `0x6eeb8c` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000372, 8)` | Type cast without changing bit representation |
| 109 | `0x6eeb90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xffffffffc61c3f9a, 8)` | Store value to memory address |
| 110 | `0x6eeb90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6eeb90` | **PTRADD** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x6eeb90` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x1000014e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6eeb90` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0x10000156, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6eeb90` | **INT_ADD** | `(unique, 0x10000382, 8)` | `(unique, 0x1000037a, 8), (const, 0x4, 8)` | Integer addition |
| 115 | `0x6eeb90` | **CAST** | `(unique, 0x1000037a, 8)` | `(unique, 0x10000246, 8)` | Type cast without changing bit representation |
| 116 | `0x6eeb90` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000382, 8)` | Type cast without changing bit representation |
| 117 | `0x6eeb94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 118 | `0x6eeb94` | **CBRANCH** | `` | `(ram, 0x6eebbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 119 | `0x6eeb98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x6eeb98` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6eeb98` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6eeb98` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x10000256, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6eeb98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000029e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6eeb9c` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6eeb9c` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6eeb9c` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x10000266, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6eeb9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6eeba0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6eeba4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 130 | `0x6eeba8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x6eeba8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002da, 8), (unique, 0x100002e2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x6eeba8` | **COPY** | `(unique, 0x100002da, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 133 | `0x6eeba8` | **COPY** | `(unique, 0x100002e2, 8)` | `(unique, 0x1000038a, 8)` | Direct copy/assignment of a value |
| 134 | `0x6eeba8` | **CAST** | `(unique, 0x1000038a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 135 | `0x6eebac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x6eebac` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6eebac` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6eebac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000276, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6eebb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 140 | `0x6eebb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6eebb0` | **PTRADD** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x6eebb0` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0x1000019e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6eebb0` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0x100001a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6eebb0` | **INT_ADD** | `(unique, 0x1000039a, 8)` | `(unique, 0x10000392, 8), (const, 0x4, 8)` | Integer addition |
| 145 | `0x6eebb0` | **CAST** | `(unique, 0x10000392, 8)` | `(unique, 0x10000286, 8)` | Type cast without changing bit representation |
| 146 | `0x6eebb0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000039a, 8)` | Type cast without changing bit representation |
| 147 | `0x6eebb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003a2, 8)` | Load value from memory address |
| 148 | `0x6eebb4` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6eebb4` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6eebb4` | **CAST** | `(unique, 0x100003a2, 8)` | `(unique, 0x10000296, 8)` | Type cast without changing bit representation |
| 151 | `0x6eebb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4040, 8)` | Store value to memory address |
| 152 | `0x6eebb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6eebbc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x6eebc0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 155 | `0x6eebc8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100003aa, 8)` | Return from current function |
| 156 | `0x6eebc8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 157 | `0x6eebc8` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (register, 0x40a0, 8) | ? | — | 26 | 462 | 436 |
| puVar5 | (register, 0x4048, 8) | ? | — | 118 | 469 | 351 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 125 | 407 | 282 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 83 | 299 | 216 |
| bVar3 | (unique, 0x59b00, 1) | ? | — | 54 | 299 | 245 |
| bVar3 | (register, 0x4040, 1) | ? | — | 299 | 301 | 2 |
| ppAddress | (register, 0x4008, 8) | ? | — | 57 | 463 | 406 |
| this_00 | (register, 0x4000, 8) | ? | — | 24 | 410 | 386 |
| uVar2 | (unique, 0x100002d6, 4) | ? | — | 114 | 449 | 335 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 193 | 413 | 220 |
| pCVar1 | (unique, 0x100002da, 8) | ? | — | 193 | 450 | 257 |
| pCVar1 | (unique, 0x100002e2, 8) | ? | — | 193 | 451 | 258 |
| this | (register, 0x4000, 8) | ? | — | 365 | 365 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexKillPedOnFootStealth * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (register, 0x4040, 1) | 0x6eeb54 | INT_AND@0x6eeb74 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6eeba8 | PTRSUB@0x6eebac, PTRSUB@0x6eebb4 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 53

## Decompiler AST

Nodes: 324 | Edges: 323

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6eead4 | — |
| block_1 | BlockNode | B1 | 0x6eeb48 | — |
| block_2 | BlockNode | B2 | 0x6eeb54 | — |
| block_3 | BlockNode | B3 | 0x6eeb98 | — |
| block_4 | BlockNode | B4 | 0x6eeba8 | — |
| block_5 | BlockNode | B5 | 0x6eeba8 | — |
| block_6 | BlockNode | B6 | 0x6eebbc | — |
| stmt_0 | StmtNode | call | 0x6eeae8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x60, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6eeae8 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x18, 4) | — | — |
| stmt_4 | StmtNode | load | 0x6eeaec | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6eeaec | 3 |
| expr_7 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6eeaec | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000036, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6eeaf4 | 5 |
| expr_11 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6eeaf4 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1d, 4) | — | — |
| stmt_14 | StmtNode | load | 0x6eeb00 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100002ea, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6eeb00 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6eeb00 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004e, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6eeb00 | 10 |
| expr_21 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6eeb00 | 11 |
| expr_23 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x100001c6, 8) | — | — |
| stmt_24 | StmtNode | store | 0x6eeb10 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ce, 8), (unique, 0x100002f2, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6eeb10 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6eeb10 | 14 |
| expr_29 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x933c90, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6eeb10 | 15 |
| expr_31 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6eeb10 | 16 |
| expr_33 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6eeb10 | 17 |
| expr_35 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x10000026, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6eeb14 | 18 |
| expr_37 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0x8b, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6eeb1c | 19 |
| expr_39 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24900, 1), (const, 0x4, 1) | — | — |
| stmt_40 | StmtNode | store | 0x6eeb20 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fa, 8), (unique, 0x59b00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6eeb20 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x36, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6eeb20 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6eeb20 | 23 |
| expr_47 | ExprNode | (unique, 0x10000066, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6eeb20 | 24 |
| expr_49 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x10000066, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6eeb20 | 25 |
| expr_51 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x100001d6, 8) | — | — |
| stmt_52 | StmtNode | store | 0x6eeb24 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000302, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6eeb24 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x39, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6eeb24 | 28 |
| expr_57 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6eeb24 | 29 |
| expr_59 | ExprNode | (unique, 0x10000076, 8) (unique, 0x1000006e, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6eeb24 | 30 |
| expr_61 | ExprNode | (register, 0x4008, 8) (unique, 0x10000076, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6eeb24 | 31 |
| expr_63 | ExprNode | (unique, 0x10000302, 8) (register, 0x40a0, 8) | — | — |
| stmt_64 | StmtNode | store | 0x6eeb28 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6eeb28 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6eeb28 | 34 |
| expr_69 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6eeb28 | 35 |
| expr_71 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6eeb28 | 36 |
| expr_73 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6eeb28 | 37 |
| expr_75 | ExprNode | (unique, 0x10000312, 8) (unique, 0x1000030a, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6eeb28 | 38 |
| expr_77 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x100001e6, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6eeb28 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000312, 8) | — | — |
| stmt_80 | StmtNode | store | 0x6eeb30 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6eeb30 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x40, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6eeb30 | 42 |
| expr_85 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6eeb30 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009e, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | store | 0x6eeb34 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031a, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6eeb34 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x43, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6eeb34 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6eeb34 | 47 |
| expr_95 | ExprNode | (unique, 0x100000b6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6eeb34 | 48 |
| expr_97 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6eeb34 | 49 |
| expr_99 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x100001f6, 8) | — | — |
| stmt_100 | StmtNode | store | 0x6eeb38 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6eeb38 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x45, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6eeb38 | 52 |
| expr_105 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6eeb38 | 53 |
| expr_107 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6eeb38 | 54 |
| expr_109 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x100000c6, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6eeb38 | 55 |
| expr_111 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x10000322, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6eeb38 | 56 |
| expr_113 | ExprNode | (unique, 0x10000322, 8) (unique, 0x100001fe, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6eeb38 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000032a, 8) | — | — |
| stmt_116 | StmtNode | store | 0x6eeb3c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000332, 8), (const, 0x0, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x6eeb3c | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x49, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6eeb3c | 60 |
| expr_121 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6eeb3c | 61 |
| expr_123 | ExprNode | (unique, 0x100000de, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6eeb3c | 62 |
| expr_125 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6eeb3c | 63 |
| expr_127 | ExprNode | (unique, 0x10000332, 8) (unique, 0x1000020e, 8) | — | — |
| stmt_128 | StmtNode | store | 0x6eeb40 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6eeb40 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6eeb40 | 66 |
| expr_133 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6eeb40 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e6, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6eeb44 | 68 |
| expr_137 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x6eeb44 | 69 |
| expr_139 | ExprNode | None (ram, 0x6eeb54, 1), (unique, 0x31600, 1) | — | — |
| stmt_140 | StmtNode | call | 0x6eeb4c | 70 |
| expr_141 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000033a, 8), (unique, 0x10000342, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6eeb4c | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x51, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6eeb4c | 72 |
| expr_145 | ExprNode | (unique, 0x1000033a, 8) (register, 0x40a0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6eeb4c | 73 |
| expr_147 | ExprNode | (unique, 0x10000342, 8) (register, 0x4008, 8) | — | — |
| stmt_148 | StmtNode | load | 0x6eeb50 | 74 |
| expr_149 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000034a, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6eeb50 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6eeb50 | 76 |
| expr_153 | ExprNode | (unique, 0x100000fe, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6eeb50 | 77 |
| expr_155 | ExprNode | (unique, 0x10000216, 8) (unique, 0x100000fe, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6eeb50 | 78 |
| expr_157 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x10000216, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6eeb54 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 1) (unique, 0x59b00, 1), (unique, 0x4a100, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6eeb54 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6eeb54 | 81 |
| expr_163 | ExprNode | (unique, 0x100002d6, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6eeb74 | 82 |
| expr_165 | ExprNode | (unique, 0x24900, 1) (register, 0x4040, 1), (const, 0xf7, 1) | — | — |
| stmt_166 | StmtNode | store | 0x6eeb80 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000352, 8), (unique, 0x24900, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x6eeb80 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6e, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6eeb80 | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6eeb80 | 86 |
| expr_173 | ExprNode | (unique, 0x1000010e, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6eeb80 | 87 |
| expr_175 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x1000010e, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6eeb80 | 88 |
| expr_177 | ExprNode | (unique, 0x10000352, 8) (unique, 0x1000021e, 8) | — | — |
| stmt_178 | StmtNode | store | 0x6eeb84 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000226, 8), (unique, 0x1000035a, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6eeb84 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x70, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6eeb84 | 91 |
| expr_183 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x933d08, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6eeb84 | 92 |
| expr_185 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6eeb84 | 93 |
| expr_187 | ExprNode | (unique, 0x10000226, 8) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6eeb84 | 94 |
| expr_189 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x1000002e, 8) | — | — |
| stmt_190 | StmtNode | store | 0x6eeb88 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000362, 8), (unique, 0x100002d6, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6eeb88 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x72, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6eeb88 | 97 |
| expr_195 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6eeb88 | 98 |
| expr_197 | ExprNode | (unique, 0x10000126, 8) (unique, 0x1000011e, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6eeb88 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000126, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6eeb88 | 100 |
| expr_201 | ExprNode | (unique, 0x10000362, 8) (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | store | 0x6eeb8c | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6eeb8c | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x76, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6eeb8c | 103 |
| expr_207 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6eeb8c | 104 |
| expr_209 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6eeb8c | 105 |
| expr_211 | ExprNode | (unique, 0x10000236, 8) (unique, 0x1000013e, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6eeb8c | 106 |
| expr_213 | ExprNode | (unique, 0x10000372, 8) (unique, 0x1000036a, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6eeb8c | 107 |
| expr_215 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x10000236, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6eeb8c | 108 |
| expr_217 | ExprNode | (register, 0x4048, 8) (unique, 0x10000372, 8) | — | — |
| stmt_218 | StmtNode | store | 0x6eeb90 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xffffffffc61c3f9a, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6eeb90 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x79, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6eeb90 | 111 |
| expr_223 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6eeb90 | 112 |
| expr_225 | ExprNode | (unique, 0x10000156, 8) (unique, 0x1000014e, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6eeb90 | 113 |
| expr_227 | ExprNode | (unique, 0x10000246, 8) (unique, 0x10000156, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6eeb90 | 114 |
| expr_229 | ExprNode | (unique, 0x10000382, 8) (unique, 0x1000037a, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6eeb90 | 115 |
| expr_231 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x10000246, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6eeb90 | 116 |
| expr_233 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000382, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6eeb94 | 117 |
| expr_235 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x6eeb94 | 118 |
| expr_237 | ExprNode | None (ram, 0x6eebbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_238 | StmtNode | load | 0x6eeb98 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6eeb98 | 120 |
| expr_241 | ExprNode | (unique, 0x10000166, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6eeb98 | 121 |
| expr_243 | ExprNode | (unique, 0x10000256, 8) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6eeb98 | 122 |
| expr_245 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x10000256, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6eeb98 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000029e, 8), (const, 0x18, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6eeb9c | 124 |
| expr_249 | ExprNode | (unique, 0x10000176, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6eeb9c | 125 |
| expr_251 | ExprNode | (unique, 0x10000266, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6eeb9c | 126 |
| expr_253 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x10000266, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6eeb9c | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002ae, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6eeba0 | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6eeba4 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x6eeba8 | 130 |
| expr_261 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x6eeba8 | 131 |
| expr_263 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002da, 8), (unique, 0x100002e2, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6eeba8 | 132 |
| expr_265 | ExprNode | (unique, 0x100002da, 8) (unique, 0x23700, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6eeba8 | 133 |
| expr_267 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x1000038a, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6eeba8 | 134 |
| expr_269 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | load | 0x6eebac | 135 |
| expr_271 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6eebac | 136 |
| expr_273 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6eebac | 137 |
| expr_275 | ExprNode | (unique, 0x10000276, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6eebac | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000276, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | store | 0x6eebb0 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6eebb0 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9e, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6eebb0 | 141 |
| expr_283 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6eebb0 | 142 |
| expr_285 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x1000019e, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6eebb0 | 143 |
| expr_287 | ExprNode | (unique, 0x10000286, 8) (unique, 0x100001a6, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6eebb0 | 144 |
| expr_289 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x10000392, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6eebb0 | 145 |
| expr_291 | ExprNode | (unique, 0x10000392, 8) (unique, 0x10000286, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6eebb0 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000039a, 8) | — | — |
| stmt_294 | StmtNode | load | 0x6eebb4 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003a2, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6eebb4 | 148 |
| expr_297 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6eebb4 | 149 |
| expr_299 | ExprNode | (unique, 0x10000296, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6eebb4 | 150 |
| expr_301 | ExprNode | (unique, 0x100003a2, 8) (unique, 0x10000296, 8) | — | — |
| stmt_302 | StmtNode | store | 0x6eebb8 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6eebb8 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa2, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6eebbc | 153 |
| expr_307 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6eebc0 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | return | 0x6eebc8 | 155 |
| expr_311 | ExprNode | None (const, 0x0, 8), (unique, 0x100003aa, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6eebc8 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6eebc8 | 157 |
| expr_315 | ExprNode | (unique, 0x100003aa, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6eeae8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x60, 8) | inferred |
| 1 | 0x6eeae8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18, 4) | inferred |
| 2 | 0x6eeaec | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6eeaec | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6eeaec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000036, 8), (const, 0x20, 8) | inferred |
| 5 | 0x6eeaf4 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x6eeaf4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d, 4) | inferred |
| 7 | 0x6eeb00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002ea, 8) | exact |
| 8 | 0x6eeb00 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 9 | 0x6eeb00 | (unique, 0x1000004e, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6eeb00 | (unique, 0x100001c6, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6eeb00 | (unique, 0x100002ea, 8) = cast((unique, 0x100001c6, 8)) | (unique, 0x100002ea, 8) | (unique, 0x100001c6, 8) | inferred |
| 12 | 0x6eeb10 | *((unique, 0x100001ce, 8)) = (unique, 0x100002f2, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ce, 8), (unique, 0x100002f2, 8) | exact |
| 13 | 0x6eeb10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e, 4) | inferred |
| 14 | 0x6eeb10 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x933c90, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x933c90, 8) | inferred |
| 15 | 0x6eeb10 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6eeb10 | (unique, 0x100001ce, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6eeb10 | (unique, 0x100002f2, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x100002f2, 8) | (unique, 0x10000026, 8) | inferred |
| 18 | 0x6eeb14 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0x8b, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0x8b, 1) | inferred |
| 19 | 0x6eeb1c | (unique, 0x59b00, 1) = int_or((unique, 0x24900, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x24900, 1), (const, 0x4, 1) | inferred |
| 20 | 0x6eeb20 | *((unique, 0x100002fa, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x100002fa, 8), (unique, 0x59b00, 1) | exact |
| 21 | 0x6eeb20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x36, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x36, 4) | inferred |
| 22 | 0x6eeb20 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 23 | 0x6eeb20 | (unique, 0x10000066, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6eeb20 | (unique, 0x100001d6, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0x10000066, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6eeb20 | (unique, 0x100002fa, 8) = cast((unique, 0x100001d6, 8)) | (unique, 0x100002fa, 8) | (unique, 0x100001d6, 8) | inferred |
| 26 | 0x6eeb24 | *((register, 0x4008, 8)) = (unique, 0x10000302, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000302, 8) | exact |
| 27 | 0x6eeb24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x39, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x39, 4) | inferred |
| 28 | 0x6eeb24 | (unique, 0x1000006e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 29 | 0x6eeb24 | (unique, 0x10000076, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (unique, 0x1000006e, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6eeb24 | (register, 0x4008, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x10000076, 8), (const, 0x8, 8) | inferred |
| 31 | 0x6eeb24 | (unique, 0x10000302, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000302, 8) | (register, 0x40a0, 8) | inferred |
| 32 | 0x6eeb28 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 33 | 0x6eeb28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c, 4) | inferred |
| 34 | 0x6eeb28 | (unique, 0x10000086, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 35 | 0x6eeb28 | (unique, 0x1000008e, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6eeb28 | (unique, 0x100001e6, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6eeb28 | (unique, 0x10000312, 8) = (unique, 0x1000030a, 8) + (const, 0x4, 8) | (unique, 0x10000312, 8) | (unique, 0x1000030a, 8), (const, 0x4, 8) | exact |
| 38 | 0x6eeb28 | (unique, 0x1000030a, 8) = cast((unique, 0x100001e6, 8)) | (unique, 0x1000030a, 8) | (unique, 0x100001e6, 8) | inferred |
| 39 | 0x6eeb28 | (unique, 0xbc00, 8) = cast((unique, 0x10000312, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000312, 8) | inferred |
| 40 | 0x6eeb30 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 41 | 0x6eeb30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x40, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x40, 4) | inferred |
| 42 | 0x6eeb30 | (unique, 0x1000009e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 43 | 0x6eeb30 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009e, 8), (const, 0x10, 8) | inferred |
| 44 | 0x6eeb34 | *((unique, 0x1000031a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000031a, 8), (const, 0x0, 4) | exact |
| 45 | 0x6eeb34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x43, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x43, 4) | inferred |
| 46 | 0x6eeb34 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 47 | 0x6eeb34 | (unique, 0x100000b6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6eeb34 | (unique, 0x100001f6, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6eeb34 | (unique, 0x1000031a, 8) = cast((unique, 0x100001f6, 8)) | (unique, 0x1000031a, 8) | (unique, 0x100001f6, 8) | inferred |
| 50 | 0x6eeb38 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 51 | 0x6eeb38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x45, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x45, 4) | inferred |
| 52 | 0x6eeb38 | (unique, 0x100000be, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 53 | 0x6eeb38 | (unique, 0x100000c6, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6eeb38 | (unique, 0x100001fe, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x8, 8)) | (unique, 0x100001fe, 8) | (unique, 0x100000c6, 8), (const, 0x8, 8) | inferred |
| 55 | 0x6eeb38 | (unique, 0x1000032a, 8) = (unique, 0x10000322, 8) + (const, 0x4, 8) | (unique, 0x1000032a, 8) | (unique, 0x10000322, 8), (const, 0x4, 8) | exact |
| 56 | 0x6eeb38 | (unique, 0x10000322, 8) = cast((unique, 0x100001fe, 8)) | (unique, 0x10000322, 8) | (unique, 0x100001fe, 8) | inferred |
| 57 | 0x6eeb38 | (unique, 0xc000, 8) = cast((unique, 0x1000032a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000032a, 8) | inferred |
| 58 | 0x6eeb3c | *((unique, 0x10000332, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000332, 8), (const, 0x0, 2) | exact |
| 59 | 0x6eeb3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x49, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x49, 4) | inferred |
| 60 | 0x6eeb3c | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 61 | 0x6eeb3c | (unique, 0x100000de, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6eeb3c | (unique, 0x1000020e, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6eeb3c | (unique, 0x10000332, 8) = cast((unique, 0x1000020e, 8)) | (unique, 0x10000332, 8) | (unique, 0x1000020e, 8) | inferred |
| 64 | 0x6eeb40 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 65 | 0x6eeb40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4c, 4) | inferred |
| 66 | 0x6eeb40 | (unique, 0x100000e6, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 67 | 0x6eeb40 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e6, 8), (const, 0x10, 8) | inferred |
| 68 | 0x6eeb44 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6eeb44 | if ((unique, 0x31600, 1)) goto (ram, 0x6eeb54, 1) |  | (ram, 0x6eeb54, 1), (unique, 0x31600, 1) | inferred |
| 70 | 0x6eeb4c | (ram, 0x325aa0, 8)((unique, 0x1000033a, 8), (unique, 0x10000342, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000033a, 8), (unique, 0x10000342, 8) | inferred |
| 71 | 0x6eeb4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x51, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x51, 4) | inferred |
| 72 | 0x6eeb4c | (unique, 0x1000033a, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000033a, 8) | (register, 0x40a0, 8) | inferred |
| 73 | 0x6eeb4c | (unique, 0x10000342, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000342, 8) | (register, 0x4008, 8) | inferred |
| 74 | 0x6eeb50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000034a, 8) | exact |
| 75 | 0x6eeb50 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 76 | 0x6eeb50 | (unique, 0x100000fe, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6eeb50 | (unique, 0x10000216, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (unique, 0x100000fe, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6eeb50 | (unique, 0x1000034a, 8) = cast((unique, 0x10000216, 8)) | (unique, 0x1000034a, 8) | (unique, 0x10000216, 8) | inferred |
| 79 | 0x6eeb54 | (register, 0x4040, 1) = phi((unique, 0x59b00, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x59b00, 1), (unique, 0x4a100, 1) | inferred |
| 80 | 0x6eeb54 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 81 | 0x6eeb54 | (unique, 0x100002d6, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100002d6, 4) | (ram, 0xcdc558, 4) | inferred |
| 82 | 0x6eeb74 | (unique, 0x24900, 1) = int_and((register, 0x4040, 1), (const, 0xf7, 1)) | (unique, 0x24900, 1) | (register, 0x4040, 1), (const, 0xf7, 1) | inferred |
| 83 | 0x6eeb80 | *((unique, 0x10000352, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0x10000352, 8), (unique, 0x24900, 1) | exact |
| 84 | 0x6eeb80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6e, 4) | inferred |
| 85 | 0x6eeb80 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 86 | 0x6eeb80 | (unique, 0x1000010e, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6eeb80 | (unique, 0x1000021e, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (unique, 0x1000010e, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6eeb80 | (unique, 0x10000352, 8) = cast((unique, 0x1000021e, 8)) | (unique, 0x10000352, 8) | (unique, 0x1000021e, 8) | inferred |
| 89 | 0x6eeb84 | *((unique, 0x10000226, 8)) = (unique, 0x1000035a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000226, 8), (unique, 0x1000035a, 8) | exact |
| 90 | 0x6eeb84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x70, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x70, 4) | inferred |
| 91 | 0x6eeb84 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x933d08, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x933d08, 8) | inferred |
| 92 | 0x6eeb84 | (unique, 0x10000116, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6eeb84 | (unique, 0x10000226, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6eeb84 | (unique, 0x1000035a, 8) = cast((unique, 0x1000002e, 8)) | (unique, 0x1000035a, 8) | (unique, 0x1000002e, 8) | inferred |
| 95 | 0x6eeb88 | *((unique, 0x10000362, 8)) = (unique, 0x100002d6, 4) |  | (const, 0x1b1, 4), (unique, 0x10000362, 8), (unique, 0x100002d6, 4) | exact |
| 96 | 0x6eeb88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x72, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x72, 4) | inferred |
| 97 | 0x6eeb88 | (unique, 0x1000011e, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 98 | 0x6eeb88 | (unique, 0x10000126, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0x1000011e, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6eeb88 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000126, 8), (const, 0x8, 8) | inferred |
| 100 | 0x6eeb88 | (unique, 0x10000362, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000362, 8) | (unique, 0xc000, 8) | inferred |
| 101 | 0x6eeb8c | *((register, 0x4048, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 8) | exact |
| 102 | 0x6eeb8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x76, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x76, 4) | inferred |
| 103 | 0x6eeb8c | (unique, 0x10000136, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 104 | 0x6eeb8c | (unique, 0x1000013e, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6eeb8c | (unique, 0x10000236, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (unique, 0x1000013e, 8), (const, 0x0, 8) | inferred |
| 106 | 0x6eeb8c | (unique, 0x10000372, 8) = (unique, 0x1000036a, 8) + (const, 0x4, 8) | (unique, 0x10000372, 8) | (unique, 0x1000036a, 8), (const, 0x4, 8) | exact |
| 107 | 0x6eeb8c | (unique, 0x1000036a, 8) = cast((unique, 0x10000236, 8)) | (unique, 0x1000036a, 8) | (unique, 0x10000236, 8) | inferred |
| 108 | 0x6eeb8c | (register, 0x4048, 8) = cast((unique, 0x10000372, 8)) | (register, 0x4048, 8) | (unique, 0x10000372, 8) | inferred |
| 109 | 0x6eeb90 | *((unique, 0xcb00, 8)) = (const, 0xffffffffc61c3f9a, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xffffffffc61c3f9a, 8) | exact |
| 110 | 0x6eeb90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x79, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x79, 4) | inferred |
| 111 | 0x6eeb90 | (unique, 0x1000014e, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 112 | 0x6eeb90 | (unique, 0x10000156, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (unique, 0x1000014e, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6eeb90 | (unique, 0x10000246, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x8, 8)) | (unique, 0x10000246, 8) | (unique, 0x10000156, 8), (const, 0x8, 8) | inferred |
| 114 | 0x6eeb90 | (unique, 0x10000382, 8) = (unique, 0x1000037a, 8) + (const, 0x4, 8) | (unique, 0x10000382, 8) | (unique, 0x1000037a, 8), (const, 0x4, 8) | exact |
| 115 | 0x6eeb90 | (unique, 0x1000037a, 8) = cast((unique, 0x10000246, 8)) | (unique, 0x1000037a, 8) | (unique, 0x10000246, 8) | inferred |
| 116 | 0x6eeb90 | (unique, 0xcb00, 8) = cast((unique, 0x10000382, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000382, 8) | inferred |
| 117 | 0x6eeb94 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 118 | 0x6eeb94 | if ((unique, 0x31600, 1)) goto (ram, 0x6eebbc, 1) |  | (ram, 0x6eebbc, 1), (unique, 0x31600, 1) | inferred |
| 119 | 0x6eeb98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x6eeb98 | (unique, 0x10000166, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6eeb98 | (unique, 0x10000256, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6eeb98 | (unique, 0x1000029e, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (unique, 0x10000256, 8), (const, 0x0, 8) | inferred |
| 123 | 0x6eeb98 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029e, 8), (const, 0x18, 8) | inferred |
| 124 | 0x6eeb9c | (unique, 0x10000176, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6eeb9c | (unique, 0x10000266, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 126 | 0x6eeb9c | (unique, 0x100002ae, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (unique, 0x10000266, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6eeb9c | (unique, 0x23700, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002ae, 8), (const, 0x8, 8) | inferred |
| 128 | 0x6eeba0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 129 | 0x6eeba4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 130 | 0x6eeba8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 131 | 0x6eeba8 | (unique, 0x3b500, 8) = phi((unique, 0x100002da, 8), (unique, 0x100002e2, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002da, 8), (unique, 0x100002e2, 8) | inferred |
| 132 | 0x6eeba8 | (unique, 0x100002da, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002da, 8) | (unique, 0x23700, 8) | inferred |
| 133 | 0x6eeba8 | (unique, 0x100002e2, 8) = copy((unique, 0x1000038a, 8)) | (unique, 0x100002e2, 8) | (unique, 0x1000038a, 8) | inferred |
| 134 | 0x6eeba8 | (unique, 0x1000038a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000038a, 8) | (unique, 0x23700, 8) | inferred |
| 135 | 0x6eebac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x6eebac | (unique, 0x1000018e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 137 | 0x6eebac | (unique, 0x10000276, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6eebac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000276, 8), (const, 0x8, 8) | inferred |
| 139 | 0x6eebb0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 140 | 0x6eebb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9e, 4) | inferred |
| 141 | 0x6eebb0 | (unique, 0x1000019e, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 142 | 0x6eebb0 | (unique, 0x100001a6, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (unique, 0x1000019e, 8), (const, 0x0, 8) | inferred |
| 143 | 0x6eebb0 | (unique, 0x10000286, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x8, 8)) | (unique, 0x10000286, 8) | (unique, 0x100001a6, 8), (const, 0x8, 8) | inferred |
| 144 | 0x6eebb0 | (unique, 0x1000039a, 8) = (unique, 0x10000392, 8) + (const, 0x4, 8) | (unique, 0x1000039a, 8) | (unique, 0x10000392, 8), (const, 0x4, 8) | exact |
| 145 | 0x6eebb0 | (unique, 0x10000392, 8) = cast((unique, 0x10000286, 8)) | (unique, 0x10000392, 8) | (unique, 0x10000286, 8) | inferred |
| 146 | 0x6eebb0 | (unique, 0xc000, 8) = cast((unique, 0x1000039a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039a, 8) | inferred |
| 147 | 0x6eebb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003a2, 8) | exact |
| 148 | 0x6eebb4 | (unique, 0x100001b6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 149 | 0x6eebb4 | (unique, 0x10000296, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 150 | 0x6eebb4 | (unique, 0x100003a2, 8) = cast((unique, 0x10000296, 8)) | (unique, 0x100003a2, 8) | (unique, 0x10000296, 8) | inferred |
| 151 | 0x6eebb8 | *((register, 0x4048, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 152 | 0x6eebb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa2, 4) | inferred |
| 153 | 0x6eebbc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 154 | 0x6eebc0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 155 | 0x6eebc8 | return (unique, 0x100003aa, 8) |  | (const, 0x0, 8), (unique, 0x100003aa, 8) | inferred |
| 156 | 0x6eebc8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 157 | 0x6eebc8 | (unique, 0x100003aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003aa, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6eead4\n0x6eeb44"]
    BB1["Block 1\n0x6eeb48\n0x6eeb50"]
    BB2["Block 2\n0x6eeb54\n0x6eeb94"]
    BB3["Block 3\n0x6eeb98\n0x6eeba8"]
    BB4["Block 4\n0x6eeba8\n0x6eeba8"]
    BB5["Block 5\n0x6eeba8\n0x6eebb8"]
    BB6["Block 6\n0x6eebbc\n0x6eebc8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6eead4 | 0x6eeb44 | 0 | 2 |
| 1 | 0x6eeb48 | 0x6eeb50 | 1 | 1 |
| 2 | 0x6eeb54 | 0x6eeb94 | 2 | 2 |
| 3 | 0x6eeb98 | 0x6eeba8 | 1 | 2 |
| 4 | 0x6eeba8 | 0x6eeba8 | 1 | 1 |
| 5 | 0x6eeba8 | 0x6eebb8 | 2 | 1 |
| 6 | 0x6eebbc | 0x6eebc8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6eead4\n0x6eeb47"]
    BB1["Block 1\n0x6eeb48\n0x6eeb53"]
    BB2["Block 2\n0x6eeb54\n0x6eeb97"]
    BB3["Block 3\n0x6eeb98\n0x6eebbb"]
    BB4["Block 4\n0x6eebbc\n0x6eebcb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6eead4 | 0x6eeb47 | 29 |
| 1 | 0x6eeb48 | 0x6eeb53 | 3 |
| 2 | 0x6eeb54 | 0x6eeb97 | 17 |
| 3 | 0x6eeb98 | 0x6eebbb | 9 |
| 4 | 0x6eebbc | 0x6eebcb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexKillPedOnFootStealth * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100001ce, 8) |
| global_write | addr: (unique, 0x100002fa, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000031a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000332, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x10000352, 8) |
| global_write | addr: (unique, 0x10000226, 8) |
| global_write | addr: (unique, 0x10000362, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4048, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100003aa |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6eeae8` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6eeaf4` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6eeb4c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f408` | — | — | INDIRECTION | No | Yes |
| `0x8ecc08` | — | — | DATA | No | Yes |
| `0x933d18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexKillPedOnFootStealth::Clone | CTaskComplexKillPedOnFootStealth | WRITE | Yes | Yes |

## Class Context: `CTaskComplexKillPedOnFootStealth`

```mermaid
classDiagram
    class CTaskComplexKillPedOnFootStealth {
        CTaskComplexKillPedOnFoot super_CTaskComplexKillPedOnFoot
        CVector m_vecLastPositionSeen
        int m_iCantSeePedStartTime
        undefined ?
        undefined ?
        CTaskComplexKillPedOnFootStealth()
        CTaskComplexKillPedOnFootStealth()
        virtual ~CTaskComplexKillPedOnFootStealth()
        virtual CreateNextSubTask()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933cf8`
