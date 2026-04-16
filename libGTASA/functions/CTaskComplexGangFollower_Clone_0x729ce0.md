# Function: `Clone`

> **Qualified Name:** `CTaskComplexGangFollower::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x729ce0` |
| **Signature** | `CTask * Clone(CTaskComplexGangFollower * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGangFollower` |
| **Class** | `CTaskComplexGangFollower` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x729ce0` .. `0x729e03` |

## Function Metadata

**Comment:**

TaskGangs.cpp:954
DWARF DIE: f97d2a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexGangFollower * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x729ce0
 * Qualified namespace: CTaskComplexGangFollower
 * Class / struct (namespace): CTaskComplexGangFollower
 * Signature: CTask * Clone(CTaskComplexGangFollower * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * TYPE: CPed * | CPed
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: byte | byte
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CTask * * | CTask
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskComplexGangFollower * | CTaskComplexGangFollower
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPedGroup * | CPedGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:954
   DWARF DIE: f97d2a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexGangFollower * this) */

CTask * __thiscall CTaskComplexGangFollower::Clone(CTaskComplexGangFollower *this)

{
  CSimpleTransform *pCVar1;
  RwReal RVar2;
  RwReal RVar3;
  CPedGroup *pCVar4;
  CPed *this_00;
  RwReal RVar5;
  float fVar6;
  uint8 uVar7;
  byte bVar8;
  CTaskComplex *this_01;
  CPlayerPed *pCVar9;
  CTask **ppAddress;
  byte bVar10;
  CMatrix *pCVar11;
  CPlayerPed *pCVar12;
  
                    /* Unresolved local var: CTaskComplexGangFollower * pTask@[???] */
  this_01 = CTask::operator_new(0x60);
  pCVar4 = this->m_pPedGroup;
  this_00 = this->m_pLeader;
  uVar7 = this->m_groupMembershipIndex;
  RVar2 = (this->m_offsetPos).super_RwV3d.x;
  RVar3 = (this->m_offsetPos).super_RwV3d.y;
  RVar5 = (this->m_offsetPos).super_RwV3d.z;
  fVar6 = this->m_targetRadius;
                    /* Begin: inline void CTaskComplexGangFollower(CTaskComplexGangFollower * this,
                       CPedGroup * pPedGroup, CPed * pLeader, uint8 groupMembershipIndex, CVector
                       offsetPos, float targetRadius) */
  CTaskComplex::CTaskComplex(this_01);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)((long)&this_01[3].m_pSubTask + 4) = 0;
  *(undefined8 *)((long)&this_01[3].super_CTask.m_pParent + 4) = 0;
  this_01[1].super_CTask._vptr_CTask = (_func_int **)pCVar4;
  (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexGangFollower_00938800;
  ppAddress = &this_01[1].super_CTask.m_pParent;
  *ppAddress = (CTask *)this_00;
  bVar10 = *(byte *)((long)&this_01[3].super_CTask.m_pParent + 1);
  *(uint8 *)&this_01[3].super_CTask.m_pParent = uVar7;
  *(RwReal *)((long)&this_01[2].super_CTask.m_pParent + 4) = RVar5;
  *(RwReal *)&this_01[2].m_pSubTask = RVar2;
  bVar10 = bVar10 | 0x14;
  *(RwReal *)((long)&this_01[2].m_pSubTask + 4) = RVar3;
  *(RwReal *)&this_01[3].super_CTask._vptr_CTask = RVar5;
  *(RwReal *)((long)&this_01[2].super_CTask._vptr_CTask + 4) = RVar2;
  *(RwReal *)&this_01[2].super_CTask.m_pParent = RVar3;
  *(float *)((long)&this_01[3].super_CTask._vptr_CTask + 4) = fVar6;
  *(byte *)((long)&this_01[3].super_CTask.m_pParent + 1) = bVar10;
  pCVar12 = (CPlayerPed *)0x0;
  if (this_00 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_00,(CEntity **)ppAddress);
    pCVar12 = (CPlayerPed *)this_01[1].super_CTask.m_pParent;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar11 = (pCVar12->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pCVar12->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar11 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar11->tx;
    }
    *(RwReal *)&this_01[2].super_CTask._vptr_CTask = (pCVar1->m_translate).super_RwV3d.z;
    bVar10 = *(byte *)((long)&this_01[3].super_CTask.m_pParent + 1);
    this_01[1].m_pSubTask = *(CTask **)&(pCVar1->m_translate).super_RwV3d;
  }
  *(byte *)((long)&this_01[3].super_CTask.m_pParent + 1) = bVar10 & 0xfc;
  pCVar9 = FindPlayerPed(0);
  bVar8 = *(byte *)((long)&this_01[3].super_CTask.m_pParent + 1);
  bVar10 = bVar8 | 8;
  if (pCVar12 != pCVar9) {
    bVar10 = bVar8 & 0xf7;
  }
  *(byte *)((long)&this_01[3].super_CTask.m_pParent + 1) = bVar10;
  *(byte *)((long)&this_01[3].super_CTask.m_pParent + 1) = bVar10 & 0xfb | this->field_0x51 & 4;
  return &this_01->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x729d04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 1 | `0x729d08` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x729d08` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3 | `0x729d08` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x729d08` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x729d0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x729d0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x729d10` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c7, 8)` | Load value from memory address |
| 8 | `0x729d10` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 9 | `0x729d10` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x729d10` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x729d10` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x729d10` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(unique, 0x10000067, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x729d10` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x729d10` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100002cf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x729d14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x729d14` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x729d14` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x1000007f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x729d14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x729d18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x729d18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x729d20` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x729d30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 23 | `0x729d30` | **PTRADD** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x729d30` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0x10000097, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x729d30` | **INT_ADD** | `(unique, 0x100004a9, 8)` | `(unique, 0x100004a1, 8), (const, 0x4, 8)` | Integer addition |
| 26 | `0x729d30` | **CAST** | `(unique, 0x100004a1, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 27 | `0x729d30` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100004a9, 8)` | Type cast without changing bit representation |
| 28 | `0x729d34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 29 | `0x729d34` | **PTRADD** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x729d34` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x729d34` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0x100000b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x729d34` | **INT_ADD** | `(unique, 0x100004b9, 8)` | `(unique, 0x100004b1, 8), (const, 0x4, 8)` | Integer addition |
| 33 | `0x729d34` | **CAST** | `(unique, 0x100004b1, 8)` | `(unique, 0x100002ef, 8)` | Type cast without changing bit representation |
| 34 | `0x729d34` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100004b9, 8)` | Type cast without changing bit representation |
| 35 | `0x729d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ff, 8), (unique, 0x100004c1, 8)` | Store value to memory address |
| 36 | `0x729d3c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x729d3c` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x729d3c` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(unique, 0x100000cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x729d3c` | **CAST** | `(unique, 0x100004c1, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 40 | `0x729d40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000307, 8), (unique, 0x100004c9, 8)` | Store value to memory address |
| 41 | `0x729d40` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0x938800, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x729d40` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x729d40` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x729d40` | **CAST** | `(unique, 0x100004c9, 8)` | `(unique, 0x1000003f, 8)` | Type cast without changing bit representation |
| 45 | `0x729d44` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100004d1, 8)` | Store value to memory address |
| 46 | `0x729d44` | **PTRADD** | `(unique, 0x100000df, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x729d44` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x729d44` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x100000e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x729d44` | **CAST** | `(unique, 0x100004d1, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 50 | `0x729d48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x729d48` | **PTRADD** | `(unique, 0x100000f7, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x729d48` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x100000f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x729d48` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(unique, 0x100000ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x729d48` | **INT_ADD** | `(unique, 0x100004e1, 8)` | `(unique, 0x100004d9, 8), (const, 0x1, 8)` | Integer addition |
| 55 | `0x729d48` | **CAST** | `(unique, 0x100004d9, 8)` | `(unique, 0x10000317, 8)` | Type cast without changing bit representation |
| 56 | `0x729d48` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100004e1, 8)` | Type cast without changing bit representation |
| 57 | `0x729d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e9, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 58 | `0x729d50` | **PTRADD** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x729d50` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x729d50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000117, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x729d50` | **CAST** | `(unique, 0x100004e9, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 62 | `0x729d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 63 | `0x729d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000501, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 64 | `0x729d54` | **PTRADD** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x729d54` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x729d54` | **PTRADD** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x729d54` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000013f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x729d54` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(unique, 0x1000012f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x729d54` | **INT_ADD** | `(unique, 0x100004f9, 8)` | `(unique, 0x100004f1, 8), (const, 0x4, 8)` | Integer addition |
| 70 | `0x729d54` | **CAST** | `(unique, 0x100004f1, 8)` | `(unique, 0x1000032f, 8)` | Type cast without changing bit representation |
| 71 | `0x729d54` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100004f9, 8)` | Type cast without changing bit representation |
| 72 | `0x729d54` | **CAST** | `(unique, 0x10000501, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 73 | `0x729d58` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x4a100, 1), (const, 0x14, 1)` | Bitwise OR |
| 74 | `0x729d5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 75 | `0x729d5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000519, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 76 | `0x729d5c` | **PTRADD** | `(unique, 0x1000014f, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x729d5c` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x1000014f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x729d5c` | **INT_ADD** | `(unique, 0x10000511, 8)` | `(unique, 0x10000509, 8), (const, 0x4, 8)` | Integer addition |
| 79 | `0x729d5c` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x729d5c` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x729d5c` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x729d5c` | **CAST** | `(unique, 0x10000509, 8)` | `(unique, 0x10000157, 8)` | Type cast without changing bit representation |
| 83 | `0x729d5c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000511, 8)` | Type cast without changing bit representation |
| 84 | `0x729d5c` | **CAST** | `(unique, 0x10000519, 8)` | `(unique, 0x1000033f, 8)` | Type cast without changing bit representation |
| 85 | `0x729d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 86 | `0x729d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000531, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 87 | `0x729d60` | **PTRADD** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x729d60` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x10000177, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x729d60` | **PTRADD** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x729d60` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x1000018f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x729d60` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x729d60` | **INT_ADD** | `(unique, 0x10000529, 8)` | `(unique, 0x10000521, 8), (const, 0x4, 8)` | Integer addition |
| 93 | `0x729d60` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000197, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x729d60` | **CAST** | `(unique, 0x10000521, 8)` | `(unique, 0x10000347, 8)` | Type cast without changing bit representation |
| 95 | `0x729d60` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000529, 8)` | Type cast without changing bit representation |
| 96 | `0x729d60` | **CAST** | `(unique, 0x10000531, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 97 | `0x729d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 98 | `0x729d64` | **PTRADD** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x729d64` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x100001a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x729d64` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(unique, 0x100001af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x729d64` | **INT_ADD** | `(unique, 0x10000541, 8)` | `(unique, 0x10000539, 8), (const, 0x4, 8)` | Integer addition |
| 102 | `0x729d64` | **CAST** | `(unique, 0x10000539, 8)` | `(unique, 0x1000035f, 8)` | Type cast without changing bit representation |
| 103 | `0x729d64` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000541, 8)` | Type cast without changing bit representation |
| 104 | `0x729d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 105 | `0x729d68` | **PTRADD** | `(unique, 0x100001bf, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x729d68` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x100001bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x729d68` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(unique, 0x100001c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x729d68` | **INT_ADD** | `(unique, 0x10000551, 8)` | `(unique, 0x10000549, 8), (const, 0x1, 8)` | Integer addition |
| 109 | `0x729d68` | **CAST** | `(unique, 0x10000549, 8)` | `(unique, 0x1000036f, 8)` | Type cast without changing bit representation |
| 110 | `0x729d68` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000551, 8)` | Type cast without changing bit representation |
| 111 | `0x729d6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 112 | `0x729d6c` | **CBRANCH** | `` | `(ram, 0x729da4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 113 | `0x729d6c` | **COPY** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 114 | `0x729d74` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000559, 8), (unique, 0x10000561, 8)` | Direct function call |
| 115 | `0x729d74` | **CAST** | `(unique, 0x10000559, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 116 | `0x729d74` | **CAST** | `(unique, 0x10000561, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 117 | `0x729d78` | **LOAD** | `(unique, 0x10000569, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x729d78` | **PTRADD** | `(unique, 0x100001d7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x729d78` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(unique, 0x100001d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x729d78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x729d78` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000569, 8)` | Type cast without changing bit representation |
| 122 | `0x729d7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x729d7c` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x729d7c` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(unique, 0x100001ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x729d7c` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(unique, 0x10000387, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x729d7c` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(unique, 0x10000427, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x729d7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000457, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x729d80` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x729d80` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(unique, 0x100001ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x729d80` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(unique, 0x10000397, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x729d80` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(unique, 0x10000437, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x729d80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000467, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x729d84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x729d88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 135 | `0x729d8c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 136 | `0x729d8c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000048f, 8), (unique, 0x10000497, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x729d8c` | **COPY** | `(unique, 0x1000048f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 138 | `0x729d8c` | **COPY** | `(unique, 0x10000497, 8)` | `(unique, 0x10000571, 8)` | Direct copy/assignment of a value |
| 139 | `0x729d8c` | **CAST** | `(unique, 0x10000571, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 140 | `0x729d90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x729d90` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x729d90` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(unique, 0x100003a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x729d90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000447, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x729d94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000579, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 145 | `0x729d94` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x729d94` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x729d94` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(unique, 0x10000227, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x729d94` | **CAST** | `(unique, 0x10000579, 8)` | `(unique, 0x100003b7, 8)` | Type cast without changing bit representation |
| 149 | `0x729d98` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000581, 8)` | Load value from memory address |
| 150 | `0x729d98` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x729d98` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(unique, 0x1000022f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x729d98` | **CAST** | `(unique, 0x10000581, 8)` | `(unique, 0x100003bf, 8)` | Type cast without changing bit representation |
| 153 | `0x729d9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 154 | `0x729d9c` | **PTRADD** | `(unique, 0x10000237, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x729d9c` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0x10000237, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x729d9c` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(unique, 0x1000023f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x729d9c` | **INT_ADD** | `(unique, 0x10000591, 8)` | `(unique, 0x10000589, 8), (const, 0x1, 8)` | Integer addition |
| 158 | `0x729d9c` | **CAST** | `(unique, 0x10000589, 8)` | `(unique, 0x100003c7, 8)` | Type cast without changing bit representation |
| 159 | `0x729d9c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000591, 8)` | Type cast without changing bit representation |
| 160 | `0x729da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 161 | `0x729da0` | **PTRADD** | `(unique, 0x1000024f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x729da0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x729da4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000037, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x729da4` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x5a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x729da4` | **INT_AND** | `(unique, 0x24300, 1)` | `(register, 0x4040, 1), (const, 0xfc, 1)` | Bitwise AND |
| 166 | `0x729dac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 167 | `0x729dac` | **PTRADD** | `(unique, 0x1000025f, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x729dac` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x1000025f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x729dac` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(unique, 0x10000267, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x729dac` | **INT_ADD** | `(unique, 0x100005a1, 8)` | `(unique, 0x10000599, 8), (const, 0x1, 8)` | Integer addition |
| 171 | `0x729dac` | **CAST** | `(unique, 0x10000599, 8)` | `(unique, 0x100003d7, 8)` | Type cast without changing bit representation |
| 172 | `0x729dac` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100005a1, 8)` | Type cast without changing bit representation |
| 173 | `0x729db0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 174 | `0x729db4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 175 | `0x729db4` | **PTRADD** | `(unique, 0x10000277, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x729db4` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0x10000277, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x729db4` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(unique, 0x1000027f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x729db4` | **INT_ADD** | `(unique, 0x100005b1, 8)` | `(unique, 0x100005a9, 8), (const, 0x1, 8)` | Integer addition |
| 179 | `0x729db4` | **CAST** | `(unique, 0x100005a9, 8)` | `(unique, 0x100003e7, 8)` | Type cast without changing bit representation |
| 180 | `0x729db4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100005b1, 8)` | Type cast without changing bit representation |
| 181 | `0x729db8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 182 | `0x729dc0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 183 | `0x729dc4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf7, 1)` | Bitwise AND |
| 184 | `0x729dc8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Bitwise OR |
| 185 | `0x729dcc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 186 | `0x729dcc` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x1000049f, 1), (unique, 0x100004a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x729dcc` | **COPY** | `(unique, 0x1000049f, 1)` | `(unique, 0x59b00, 1)` | Direct copy/assignment of a value |
| 188 | `0x729dcc` | **COPY** | `(unique, 0x100004a0, 1)` | `(unique, 0x24300, 1)` | Direct copy/assignment of a value |
| 189 | `0x729dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 190 | `0x729dd0` | **PTRADD** | `(unique, 0x1000028f, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x729dd0` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0x1000028f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x729dd0` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(unique, 0x10000297, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x729dd0` | **INT_ADD** | `(unique, 0x100005c1, 8)` | `(unique, 0x100005b9, 8), (const, 0x1, 8)` | Integer addition |
| 194 | `0x729dd0` | **CAST** | `(unique, 0x100005b9, 8)` | `(unique, 0x100003f7, 8)` | Type cast without changing bit representation |
| 195 | `0x729dd0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100005c1, 8)` | Type cast without changing bit representation |
| 196 | `0x729dd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 197 | `0x729dd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x729dd8` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x3b200, 1), (const, 0xfb, 1)` | Bitwise AND |
| 199 | `0x729ddc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise AND |
| 200 | `0x729de0` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24900, 1), (unique, 0x24300, 1)` | Bitwise OR |
| 201 | `0x729de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 202 | `0x729de4` | **PTRADD** | `(unique, 0x100002af, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x729de4` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(unique, 0x100002af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x729de4` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(unique, 0x100002b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x729de4` | **INT_ADD** | `(unique, 0x100005d1, 8)` | `(unique, 0x100005c9, 8), (const, 0x1, 8)` | Integer addition |
| 206 | `0x729de4` | **CAST** | `(unique, 0x100005c9, 8)` | `(unique, 0x10000407, 8)` | Type cast without changing bit representation |
| 207 | `0x729de4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100005d1, 8)` | Type cast without changing bit representation |
| 208 | `0x729e00` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100005d9, 8)` | Return from current function |
| 209 | `0x729e00` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (unique, 0x48700, 8) | ? | — | 49 | 675 | 626 |
| RVar5 | (unique, 0x48f00, 4) | ? | — | 64 | 118 | 54 |
| fVar6 | (unique, 0x48f00, 4) | ? | — | 67 | 126 | 59 |
| uVar7 | (unique, 0x4a100, 1) | ? | — | 53 | 104 | 51 |
| bVar8 | (unique, 0x4a100, 1) | ? | — | 189 | 443 | 254 |
| this_01 | (register, 0x4000, 8) | ? | — | 45 | 588 | 543 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 187 | 195 | 8 |
| ppAddress | (register, 0x4008, 8) | ? | — | 97 | 676 | 579 |
| bVar10 | (unique, 0x3b200, 1) | ? | — | 212 | 425 | 213 |
| bVar10 | (unique, 0x4a100, 1) | ? | — | 175 | 397 | 222 |
| bVar10 | (unique, 0x4a100, 1) | ? | — | 99 | 394 | 295 |
| bVar10 | (unique, 0x5a100, 1) | ? | — | 129 | 397 | 268 |
| bVar10 | (unique, 0x1000049f, 1) | ? | — | 421 | 650 | 229 |
| bVar10 | (unique, 0x100004a0, 1) | ? | — | 421 | 651 | 230 |
| bVar10 | (register, 0x4040, 1) | ? | — | 397 | 399 | 2 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 138 | 568 | 430 |
| pCVar12 | (unique, 0x10000037, 8) | ? | — | 373 | 509 | 136 |
| pCVar12 | (register, 0x40a8, 8) | ? | — | 195 | 373 | 178 |
| pCVar12 | (register, 0x40a8, 8) | ? | — | 373 | 677 | 304 |
| this | (register, 0x4000, 8) | ? | — | 511 | 587 | 76 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 277 | 619 | 342 |
| pCVar1 | (unique, 0x1000048f, 8) | ? | — | 277 | 648 | 371 |
| pCVar1 | (unique, 0x10000497, 8) | ? | — | 277 | 649 | 372 |
| RVar2 | (unique, 0x47c00, 4) | ? | — | 56 | 122 | 66 |
| RVar3 | (unique, 0x48000, 4) | ? | — | 59 | 124 | 65 |
| pCVar4 | (unique, 0x48400, 8) | ? | — | 47 | 656 | 609 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGangFollower * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar10 | (unique, 0x3b200, 1) | 0x729dcc | STORE@0x729dd0, INT_AND@0x729dd8 |
| bVar10 | (register, 0x4040, 1) | 0x729da4 | INT_AND@0x729da4 |
| pCVar12 | (register, 0x40a8, 8) | 0x729da4 | INT_NOTEQUAL@0x729db8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x729d8c | PTRSUB@0x729d90, PTRSUB@0x729d98 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 95

## Decompiler AST

Nodes: 428 | Edges: 427

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x729ce0 | — |
| block_1 | BlockNode | B1 | 0x729d70 | — |
| block_2 | BlockNode | B2 | 0x729d8c | — |
| block_3 | BlockNode | B3 | 0x729d8c | — |
| block_4 | BlockNode | B4 | 0x729da4 | — |
| block_5 | BlockNode | B5 | 0x729dcc | — |
| block_6 | BlockNode | B6 | 0x729dcc | — |
| stmt_0 | StmtNode | call | 0x729d04 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x60, 8) | — | — |
| stmt_2 | StmtNode | load | 0x729d08 | 1 |
| expr_3 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x729d08 | 2 |
| expr_5 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x729d08 | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x729d08 | 4 |
| expr_9 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | load | 0x729d0c | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x729d0c | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_14 | StmtNode | load | 0x729d10 | 7 |
| expr_15 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100002c7, 8) | — | — |
| stmt_16 | StmtNode | load | 0x729d10 | 8 |
| expr_17 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x729d10 | 9 |
| expr_19 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x729d10 | 10 |
| expr_21 | ExprNode | (unique, 0x10000067, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x729d10 | 11 |
| expr_23 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x729d10 | 12 |
| expr_25 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x10000067, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x729d10 | 13 |
| expr_27 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x729d10 | 14 |
| expr_29 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100002cf, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | load | 0x729d14 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x729d14 | 16 |
| expr_33 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x729d14 | 17 |
| expr_35 | ExprNode | (unique, 0x100002df, 8) (unique, 0x1000007f, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x729d14 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002df, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | load | 0x729d18 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x729d18 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_42 | StmtNode | call | 0x729d20 | 21 |
| expr_43 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | store | 0x729d30 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x729d30 | 23 |
| expr_47 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x729d30 | 24 |
| expr_49 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x10000097, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x729d30 | 25 |
| expr_51 | ExprNode | (unique, 0x100004a9, 8) (unique, 0x100004a1, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x729d30 | 26 |
| expr_53 | ExprNode | (unique, 0x100004a1, 8) (unique, 0x1000009f, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x729d30 | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004a9, 8) | — | — |
| stmt_56 | StmtNode | store | 0x729d34 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x729d34 | 29 |
| expr_59 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x729d34 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x729d34 | 31 |
| expr_63 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x100000b7, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x729d34 | 32 |
| expr_65 | ExprNode | (unique, 0x100004b9, 8) (unique, 0x100004b1, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x729d34 | 33 |
| expr_67 | ExprNode | (unique, 0x100004b1, 8) (unique, 0x100002ef, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x729d34 | 34 |
| expr_69 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100004b9, 8) | — | — |
| stmt_70 | StmtNode | store | 0x729d3c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ff, 8), (unique, 0x100004c1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x729d3c | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x729d3c | 37 |
| expr_75 | ExprNode | (unique, 0x100000cf, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x729d3c | 38 |
| expr_77 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x729d3c | 39 |
| expr_79 | ExprNode | (unique, 0x100004c1, 8) (unique, 0x48400, 8) | — | — |
| stmt_80 | StmtNode | store | 0x729d40 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000307, 8), (unique, 0x100004c9, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x729d40 | 41 |
| expr_83 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0x938800, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x729d40 | 42 |
| expr_85 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x729d40 | 43 |
| expr_87 | ExprNode | (unique, 0x10000307, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x729d40 | 44 |
| expr_89 | ExprNode | (unique, 0x100004c9, 8) (unique, 0x1000003f, 8) | — | — |
| stmt_90 | StmtNode | store | 0x729d44 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100004d1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x729d44 | 46 |
| expr_93 | ExprNode | (unique, 0x100000df, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x729d44 | 47 |
| expr_95 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x729d44 | 48 |
| expr_97 | ExprNode | (register, 0x4008, 8) (unique, 0x100000e7, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x729d44 | 49 |
| expr_99 | ExprNode | (unique, 0x100004d1, 8) (unique, 0x48700, 8) | — | — |
| stmt_100 | StmtNode | load | 0x729d48 | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x729d48 | 51 |
| expr_103 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x729d48 | 52 |
| expr_105 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x100000f7, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x729d48 | 53 |
| expr_107 | ExprNode | (unique, 0x10000317, 8) (unique, 0x100000ff, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x729d48 | 54 |
| expr_109 | ExprNode | (unique, 0x100004e1, 8) (unique, 0x100004d9, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x729d48 | 55 |
| expr_111 | ExprNode | (unique, 0x100004d9, 8) (unique, 0x10000317, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x729d48 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004e1, 8) | — | — |
| stmt_114 | StmtNode | store | 0x729d50 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004e9, 8), (unique, 0x4a100, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x729d50 | 58 |
| expr_117 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x729d50 | 59 |
| expr_119 | ExprNode | (unique, 0x10000117, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x729d50 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000117, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x729d50 | 61 |
| expr_123 | ExprNode | (unique, 0x100004e9, 8) (unique, 0xbc00, 8) | — | — |
| stmt_124 | StmtNode | store | 0x729d54 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_126 | StmtNode | store | 0x729d54 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000501, 8), (unique, 0x47c00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x729d54 | 64 |
| expr_129 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x729d54 | 65 |
| expr_131 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x729d54 | 66 |
| expr_133 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x729d54 | 67 |
| expr_135 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000013f, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x729d54 | 68 |
| expr_137 | ExprNode | (unique, 0x1000032f, 8) (unique, 0x1000012f, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x729d54 | 69 |
| expr_139 | ExprNode | (unique, 0x100004f9, 8) (unique, 0x100004f1, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x729d54 | 70 |
| expr_141 | ExprNode | (unique, 0x100004f1, 8) (unique, 0x1000032f, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x729d54 | 71 |
| expr_143 | ExprNode | (unique, 0xef00, 8) (unique, 0x100004f9, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x729d54 | 72 |
| expr_145 | ExprNode | (unique, 0x10000501, 8) (unique, 0x73e00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x729d58 | 73 |
| expr_147 | ExprNode | (unique, 0x5a100, 1) (unique, 0x4a100, 1), (const, 0x14, 1) | — | — |
| stmt_148 | StmtNode | store | 0x729d5c | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48000, 4) | — | — |
| stmt_150 | StmtNode | store | 0x729d5c | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000519, 8), (unique, 0x48f00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x729d5c | 76 |
| expr_153 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x729d5c | 77 |
| expr_155 | ExprNode | (unique, 0x10000157, 8) (unique, 0x1000014f, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x729d5c | 78 |
| expr_157 | ExprNode | (unique, 0x10000511, 8) (unique, 0x10000509, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x729d5c | 79 |
| expr_159 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x729d5c | 80 |
| expr_161 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x729d5c | 81 |
| expr_163 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x729d5c | 82 |
| expr_165 | ExprNode | (unique, 0x10000509, 8) (unique, 0x10000157, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x729d5c | 83 |
| expr_167 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000511, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x729d5c | 84 |
| expr_169 | ExprNode | (unique, 0x10000519, 8) (unique, 0x1000033f, 8) | — | — |
| stmt_170 | StmtNode | store | 0x729d60 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_172 | StmtNode | store | 0x729d60 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000531, 8), (unique, 0x48000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x729d60 | 87 |
| expr_175 | ExprNode | (unique, 0x10000177, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x729d60 | 88 |
| expr_177 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x10000177, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x729d60 | 89 |
| expr_179 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x729d60 | 90 |
| expr_181 | ExprNode | (unique, 0x10000197, 8) (unique, 0x1000018f, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x729d60 | 91 |
| expr_183 | ExprNode | (unique, 0x10000347, 8) (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x729d60 | 92 |
| expr_185 | ExprNode | (unique, 0x10000529, 8) (unique, 0x10000521, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x729d60 | 93 |
| expr_187 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000197, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x729d60 | 94 |
| expr_189 | ExprNode | (unique, 0x10000521, 8) (unique, 0x10000347, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x729d60 | 95 |
| expr_191 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000529, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x729d60 | 96 |
| expr_193 | ExprNode | (unique, 0x10000531, 8) (unique, 0x73e00, 8) | — | — |
| stmt_194 | StmtNode | store | 0x729d64 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x729d64 | 98 |
| expr_197 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x729d64 | 99 |
| expr_199 | ExprNode | (unique, 0x100001af, 8) (unique, 0x100001a7, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x729d64 | 100 |
| expr_201 | ExprNode | (unique, 0x1000035f, 8) (unique, 0x100001af, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x729d64 | 101 |
| expr_203 | ExprNode | (unique, 0x10000541, 8) (unique, 0x10000539, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x729d64 | 102 |
| expr_205 | ExprNode | (unique, 0x10000539, 8) (unique, 0x1000035f, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x729d64 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000541, 8) | — | — |
| stmt_208 | StmtNode | store | 0x729d68 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x729d68 | 105 |
| expr_211 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x729d68 | 106 |
| expr_213 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x100001bf, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x729d68 | 107 |
| expr_215 | ExprNode | (unique, 0x1000036f, 8) (unique, 0x100001c7, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x729d68 | 108 |
| expr_217 | ExprNode | (unique, 0x10000551, 8) (unique, 0x10000549, 8), (const, 0x1, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x729d68 | 109 |
| expr_219 | ExprNode | (unique, 0x10000549, 8) (unique, 0x1000036f, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x729d68 | 110 |
| expr_221 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000551, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x729d6c | 111 |
| expr_223 | ExprNode | (unique, 0x31600, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x729d6c | 112 |
| expr_225 | ExprNode | None (ram, 0x729da4, 1), (unique, 0x31600, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x729d6c | 113 |
| expr_227 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | call | 0x729d74 | 114 |
| expr_229 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000559, 8), (unique, 0x10000561, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x729d74 | 115 |
| expr_231 | ExprNode | (unique, 0x10000559, 8) (unique, 0x48700, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x729d74 | 116 |
| expr_233 | ExprNode | (unique, 0x10000561, 8) (register, 0x4008, 8) | — | — |
| stmt_234 | StmtNode | load | 0x729d78 | 117 |
| expr_235 | ExprNode | (unique, 0x10000569, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x729d78 | 118 |
| expr_237 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x729d78 | 119 |
| expr_239 | ExprNode | (unique, 0x100001df, 8) (unique, 0x100001d7, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x729d78 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001df, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x729d78 | 121 |
| expr_243 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000569, 8) | — | — |
| stmt_244 | StmtNode | load | 0x729d7c | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x729d7c | 123 |
| expr_247 | ExprNode | (unique, 0x100001ef, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x729d7c | 124 |
| expr_249 | ExprNode | (unique, 0x10000387, 8) (unique, 0x100001ef, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x729d7c | 125 |
| expr_251 | ExprNode | (unique, 0x10000427, 8) (unique, 0x10000387, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x729d7c | 126 |
| expr_253 | ExprNode | (unique, 0x10000457, 8) (unique, 0x10000427, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x729d7c | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000457, 8), (const, 0x18, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x729d80 | 128 |
| expr_257 | ExprNode | (unique, 0x100001ff, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x729d80 | 129 |
| expr_259 | ExprNode | (unique, 0x10000397, 8) (unique, 0x100001ff, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x729d80 | 130 |
| expr_261 | ExprNode | (unique, 0x10000437, 8) (unique, 0x10000397, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x729d80 | 131 |
| expr_263 | ExprNode | (unique, 0x10000467, 8) (unique, 0x10000437, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x729d80 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000467, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x729d84 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x729d88 | 134 |
| expr_269 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x729d8c | 135 |
| expr_271 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x729d8c | 136 |
| expr_273 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000048f, 8), (unique, 0x10000497, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x729d8c | 137 |
| expr_275 | ExprNode | (unique, 0x1000048f, 8) (unique, 0x23700, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x729d8c | 138 |
| expr_277 | ExprNode | (unique, 0x10000497, 8) (unique, 0x10000571, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x729d8c | 139 |
| expr_279 | ExprNode | (unique, 0x10000571, 8) (unique, 0x23700, 8) | — | — |
| stmt_280 | StmtNode | load | 0x729d90 | 140 |
| expr_281 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x729d90 | 141 |
| expr_283 | ExprNode | (unique, 0x100003a7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x729d90 | 142 |
| expr_285 | ExprNode | (unique, 0x10000447, 8) (unique, 0x100003a7, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x729d90 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000447, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | store | 0x729d94 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000579, 8), (unique, 0x48f00, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x729d94 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x729d94 | 146 |
| expr_293 | ExprNode | (unique, 0x10000227, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x729d94 | 147 |
| expr_295 | ExprNode | (unique, 0x100003b7, 8) (unique, 0x10000227, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x729d94 | 148 |
| expr_297 | ExprNode | (unique, 0x10000579, 8) (unique, 0x100003b7, 8) | — | — |
| stmt_298 | StmtNode | load | 0x729d98 | 149 |
| expr_299 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000581, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x729d98 | 150 |
| expr_301 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x729d98 | 151 |
| expr_303 | ExprNode | (unique, 0x100003bf, 8) (unique, 0x1000022f, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x729d98 | 152 |
| expr_305 | ExprNode | (unique, 0x10000581, 8) (unique, 0x100003bf, 8) | — | — |
| stmt_306 | StmtNode | load | 0x729d9c | 153 |
| expr_307 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x729d9c | 154 |
| expr_309 | ExprNode | (unique, 0x10000237, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x729d9c | 155 |
| expr_311 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x10000237, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x729d9c | 156 |
| expr_313 | ExprNode | (unique, 0x100003c7, 8) (unique, 0x1000023f, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x729d9c | 157 |
| expr_315 | ExprNode | (unique, 0x10000591, 8) (unique, 0x10000589, 8), (const, 0x1, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x729d9c | 158 |
| expr_317 | ExprNode | (unique, 0x10000589, 8) (unique, 0x100003c7, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x729d9c | 159 |
| expr_319 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000591, 8) | — | — |
| stmt_320 | StmtNode | store | 0x729da0 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x729da0 | 161 |
| expr_323 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x729da0 | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024f, 8), (const, 0x10, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x729da4 | 163 |
| expr_327 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000037, 8), (register, 0x40a8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x729da4 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 1) (unique, 0x5a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x729da4 | 165 |
| expr_331 | ExprNode | (unique, 0x24300, 1) (register, 0x4040, 1), (const, 0xfc, 1) | — | — |
| stmt_332 | StmtNode | store | 0x729dac | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x729dac | 167 |
| expr_335 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x729dac | 168 |
| expr_337 | ExprNode | (unique, 0x10000267, 8) (unique, 0x1000025f, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x729dac | 169 |
| expr_339 | ExprNode | (unique, 0x100003d7, 8) (unique, 0x10000267, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x729dac | 170 |
| expr_341 | ExprNode | (unique, 0x100005a1, 8) (unique, 0x10000599, 8), (const, 0x1, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x729dac | 171 |
| expr_343 | ExprNode | (unique, 0x10000599, 8) (unique, 0x100003d7, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x729dac | 172 |
| expr_345 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005a1, 8) | — | — |
| stmt_346 | StmtNode | call | 0x729db0 | 173 |
| expr_347 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | load | 0x729db4 | 174 |
| expr_349 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x729db4 | 175 |
| expr_351 | ExprNode | (unique, 0x10000277, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x729db4 | 176 |
| expr_353 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x10000277, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x729db4 | 177 |
| expr_355 | ExprNode | (unique, 0x100003e7, 8) (unique, 0x1000027f, 8), (const, 0x8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x729db4 | 178 |
| expr_357 | ExprNode | (unique, 0x100005b1, 8) (unique, 0x100005a9, 8), (const, 0x1, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x729db4 | 179 |
| expr_359 | ExprNode | (unique, 0x100005a9, 8) (unique, 0x100003e7, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x729db4 | 180 |
| expr_361 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005b1, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x729db8 | 181 |
| expr_363 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (register, 0x4000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x729dc0 | 182 |
| expr_365 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x729dc4 | 183 |
| expr_367 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf7, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x729dc8 | 184 |
| expr_369 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_370 | StmtNode | branch | 0x729dcc | 185 |
| expr_371 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x729dcc | 186 |
| expr_373 | ExprNode | (unique, 0x3b200, 1) (unique, 0x1000049f, 1), (unique, 0x100004a0, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x729dcc | 187 |
| expr_375 | ExprNode | (unique, 0x1000049f, 1) (unique, 0x59b00, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x729dcc | 188 |
| expr_377 | ExprNode | (unique, 0x100004a0, 1) (unique, 0x24300, 1) | — | — |
| stmt_378 | StmtNode | store | 0x729dd0 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x729dd0 | 190 |
| expr_381 | ExprNode | (unique, 0x1000028f, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x729dd0 | 191 |
| expr_383 | ExprNode | (unique, 0x10000297, 8) (unique, 0x1000028f, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x729dd0 | 192 |
| expr_385 | ExprNode | (unique, 0x100003f7, 8) (unique, 0x10000297, 8), (const, 0x8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x729dd0 | 193 |
| expr_387 | ExprNode | (unique, 0x100005c1, 8) (unique, 0x100005b9, 8), (const, 0x1, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x729dd0 | 194 |
| expr_389 | ExprNode | (unique, 0x100005b9, 8) (unique, 0x100003f7, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x729dd0 | 195 |
| expr_391 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005c1, 8) | — | — |
| stmt_392 | StmtNode | load | 0x729dd4 | 196 |
| expr_393 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x729dd4 | 197 |
| expr_395 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x51, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x729dd8 | 198 |
| expr_397 | ExprNode | (unique, 0x24900, 1) (unique, 0x3b200, 1), (const, 0xfb, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x729ddc | 199 |
| expr_399 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x729de0 | 200 |
| expr_401 | ExprNode | (unique, 0x5a100, 1) (unique, 0x24900, 1), (unique, 0x24300, 1) | — | — |
| stmt_402 | StmtNode | store | 0x729de4 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x729de4 | 202 |
| expr_405 | ExprNode | (unique, 0x100002af, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x729de4 | 203 |
| expr_407 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x100002af, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x729de4 | 204 |
| expr_409 | ExprNode | (unique, 0x10000407, 8) (unique, 0x100002b7, 8), (const, 0x8, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x729de4 | 205 |
| expr_411 | ExprNode | (unique, 0x100005d1, 8) (unique, 0x100005c9, 8), (const, 0x1, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x729de4 | 206 |
| expr_413 | ExprNode | (unique, 0x100005c9, 8) (unique, 0x10000407, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x729de4 | 207 |
| expr_415 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005d1, 8) | — | — |
| stmt_416 | StmtNode | return | 0x729e00 | 208 |
| expr_417 | ExprNode | None (const, 0x0, 8), (unique, 0x100005d9, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x729e00 | 209 |
| expr_419 | ExprNode | (unique, 0x100005d9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x729d04 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x60, 8) | inferred |
| 1 | 0x729d08 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x729d08 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 3 | 0x729d08 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x729d08 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x729d0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x729d0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 7 | 0x729d10 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100002c7, 8) | exact |
| 8 | 0x729d10 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 9 | 0x729d10 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 10 | 0x729d10 | (unique, 0x10000067, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 11 | 0x729d10 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 12 | 0x729d10 | (unique, 0x100002c7, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (unique, 0x10000067, 8), (const, 0x0, 8) | inferred |
| 13 | 0x729d10 | (unique, 0x100002cf, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 14 | 0x729d10 | (unique, 0x47f00, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100002cf, 8), (const, 0x4, 8) | inferred |
| 15 | 0x729d14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x729d14 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 17 | 0x729d14 | (unique, 0x100002df, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (unique, 0x1000007f, 8), (const, 0x0, 8) | inferred |
| 18 | 0x729d14 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002df, 8), (const, 0x8, 8) | inferred |
| 19 | 0x729d18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x729d18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 21 | 0x729d20 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x729d30 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 23 | 0x729d30 | (unique, 0x10000097, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 24 | 0x729d30 | (unique, 0x1000009f, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x10, 8)) | (unique, 0x1000009f, 8) | (unique, 0x10000097, 8), (const, 0x10, 8) | inferred |
| 25 | 0x729d30 | (unique, 0x100004a9, 8) = (unique, 0x100004a1, 8) + (const, 0x4, 8) | (unique, 0x100004a9, 8) | (unique, 0x100004a1, 8), (const, 0x4, 8) | exact |
| 26 | 0x729d30 | (unique, 0x100004a1, 8) = cast((unique, 0x1000009f, 8)) | (unique, 0x100004a1, 8) | (unique, 0x1000009f, 8) | inferred |
| 27 | 0x729d30 | (unique, 0xbe00, 8) = cast((unique, 0x100004a9, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004a9, 8) | inferred |
| 28 | 0x729d34 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 29 | 0x729d34 | (unique, 0x100000af, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 30 | 0x729d34 | (unique, 0x100000b7, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 31 | 0x729d34 | (unique, 0x100002ef, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x8, 8)) | (unique, 0x100002ef, 8) | (unique, 0x100000b7, 8), (const, 0x8, 8) | inferred |
| 32 | 0x729d34 | (unique, 0x100004b9, 8) = (unique, 0x100004b1, 8) + (const, 0x4, 8) | (unique, 0x100004b9, 8) | (unique, 0x100004b1, 8), (const, 0x4, 8) | exact |
| 33 | 0x729d34 | (unique, 0x100004b1, 8) = cast((unique, 0x100002ef, 8)) | (unique, 0x100004b1, 8) | (unique, 0x100002ef, 8) | inferred |
| 34 | 0x729d34 | (unique, 0xcb00, 8) = cast((unique, 0x100004b9, 8)) | (unique, 0xcb00, 8) | (unique, 0x100004b9, 8) | inferred |
| 35 | 0x729d3c | *((unique, 0x100002ff, 8)) = (unique, 0x100004c1, 8) |  | (const, 0x1b1, 4), (unique, 0x100002ff, 8), (unique, 0x100004c1, 8) | exact |
| 36 | 0x729d3c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 37 | 0x729d3c | (unique, 0x100000cf, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 38 | 0x729d3c | (unique, 0x100002ff, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (unique, 0x100000cf, 8), (const, 0x0, 8) | inferred |
| 39 | 0x729d3c | (unique, 0x100004c1, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100004c1, 8) | (unique, 0x48400, 8) | inferred |
| 40 | 0x729d40 | *((unique, 0x10000307, 8)) = (unique, 0x100004c9, 8) |  | (const, 0x1b1, 4), (unique, 0x10000307, 8), (unique, 0x100004c9, 8) | exact |
| 41 | 0x729d40 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0x938800, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0x938800, 8) | inferred |
| 42 | 0x729d40 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x729d40 | (unique, 0x10000307, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 44 | 0x729d40 | (unique, 0x100004c9, 8) = cast((unique, 0x1000003f, 8)) | (unique, 0x100004c9, 8) | (unique, 0x1000003f, 8) | inferred |
| 45 | 0x729d44 | *((register, 0x4008, 8)) = (unique, 0x100004d1, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100004d1, 8) | exact |
| 46 | 0x729d44 | (unique, 0x100000df, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000df, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 47 | 0x729d44 | (unique, 0x100000e7, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 48 | 0x729d44 | (register, 0x4008, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x100000e7, 8), (const, 0x8, 8) | inferred |
| 49 | 0x729d44 | (unique, 0x100004d1, 8) = cast((unique, 0x48700, 8)) | (unique, 0x100004d1, 8) | (unique, 0x48700, 8) | inferred |
| 50 | 0x729d48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x729d48 | (unique, 0x100000f7, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100000f7, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 52 | 0x729d48 | (unique, 0x100000ff, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0x100000f7, 8), (const, 0x0, 8) | inferred |
| 53 | 0x729d48 | (unique, 0x10000317, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x8, 8)) | (unique, 0x10000317, 8) | (unique, 0x100000ff, 8), (const, 0x8, 8) | inferred |
| 54 | 0x729d48 | (unique, 0x100004e1, 8) = (unique, 0x100004d9, 8) + (const, 0x1, 8) | (unique, 0x100004e1, 8) | (unique, 0x100004d9, 8), (const, 0x1, 8) | exact |
| 55 | 0x729d48 | (unique, 0x100004d9, 8) = cast((unique, 0x10000317, 8)) | (unique, 0x100004d9, 8) | (unique, 0x10000317, 8) | inferred |
| 56 | 0x729d48 | (unique, 0xbc00, 8) = cast((unique, 0x100004e1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004e1, 8) | inferred |
| 57 | 0x729d50 | *((unique, 0x100004e9, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100004e9, 8), (unique, 0x4a100, 1) | exact |
| 58 | 0x729d50 | (unique, 0x1000010f, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 59 | 0x729d50 | (unique, 0x10000117, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 60 | 0x729d50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000117, 8), (const, 0x8, 8) | inferred |
| 61 | 0x729d50 | (unique, 0x100004e9, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100004e9, 8) | (unique, 0xbc00, 8) | inferred |
| 62 | 0x729d54 | *((unique, 0xef00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | exact |
| 63 | 0x729d54 | *((unique, 0x10000501, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000501, 8), (unique, 0x47c00, 4) | exact |
| 64 | 0x729d54 | (unique, 0x10000127, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000127, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 65 | 0x729d54 | (unique, 0x1000012f, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 66 | 0x729d54 | (unique, 0x1000013f, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 67 | 0x729d54 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000013f, 8), (const, 0x10, 8) | inferred |
| 68 | 0x729d54 | (unique, 0x1000032f, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x8, 8)) | (unique, 0x1000032f, 8) | (unique, 0x1000012f, 8), (const, 0x8, 8) | inferred |
| 69 | 0x729d54 | (unique, 0x100004f9, 8) = (unique, 0x100004f1, 8) + (const, 0x4, 8) | (unique, 0x100004f9, 8) | (unique, 0x100004f1, 8), (const, 0x4, 8) | exact |
| 70 | 0x729d54 | (unique, 0x100004f1, 8) = cast((unique, 0x1000032f, 8)) | (unique, 0x100004f1, 8) | (unique, 0x1000032f, 8) | inferred |
| 71 | 0x729d54 | (unique, 0xef00, 8) = cast((unique, 0x100004f9, 8)) | (unique, 0xef00, 8) | (unique, 0x100004f9, 8) | inferred |
| 72 | 0x729d54 | (unique, 0x10000501, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x10000501, 8) | (unique, 0x73e00, 8) | inferred |
| 73 | 0x729d58 | (unique, 0x5a100, 1) = int_or((unique, 0x4a100, 1), (const, 0x14, 1)) | (unique, 0x5a100, 1) | (unique, 0x4a100, 1), (const, 0x14, 1) | inferred |
| 74 | 0x729d5c | *((unique, 0xef00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48000, 4) | exact |
| 75 | 0x729d5c | *((unique, 0x10000519, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000519, 8), (unique, 0x48f00, 4) | exact |
| 76 | 0x729d5c | (unique, 0x1000014f, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000014f, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 77 | 0x729d5c | (unique, 0x10000157, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x10, 8)) | (unique, 0x10000157, 8) | (unique, 0x1000014f, 8), (const, 0x10, 8) | inferred |
| 78 | 0x729d5c | (unique, 0x10000511, 8) = (unique, 0x10000509, 8) + (const, 0x4, 8) | (unique, 0x10000511, 8) | (unique, 0x10000509, 8), (const, 0x4, 8) | exact |
| 79 | 0x729d5c | (unique, 0x73e00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 80 | 0x729d5c | (unique, 0x1000016f, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 81 | 0x729d5c | (unique, 0x1000033f, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x1000033f, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 82 | 0x729d5c | (unique, 0x10000509, 8) = cast((unique, 0x10000157, 8)) | (unique, 0x10000509, 8) | (unique, 0x10000157, 8) | inferred |
| 83 | 0x729d5c | (unique, 0xef00, 8) = cast((unique, 0x10000511, 8)) | (unique, 0xef00, 8) | (unique, 0x10000511, 8) | inferred |
| 84 | 0x729d5c | (unique, 0x10000519, 8) = cast((unique, 0x1000033f, 8)) | (unique, 0x10000519, 8) | (unique, 0x1000033f, 8) | inferred |
| 85 | 0x729d60 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 86 | 0x729d60 | *((unique, 0x10000531, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000531, 8), (unique, 0x48000, 4) | exact |
| 87 | 0x729d60 | (unique, 0x10000177, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000177, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 88 | 0x729d60 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x10000177, 8), (const, 0x0, 8) | inferred |
| 89 | 0x729d60 | (unique, 0x1000018f, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 90 | 0x729d60 | (unique, 0x10000197, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (unique, 0x1000018f, 8), (const, 0x0, 8) | inferred |
| 91 | 0x729d60 | (unique, 0x10000347, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x10000347, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 92 | 0x729d60 | (unique, 0x10000529, 8) = (unique, 0x10000521, 8) + (const, 0x4, 8) | (unique, 0x10000529, 8) | (unique, 0x10000521, 8), (const, 0x4, 8) | exact |
| 93 | 0x729d60 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000197, 8), (const, 0x8, 8) | inferred |
| 94 | 0x729d60 | (unique, 0x10000521, 8) = cast((unique, 0x10000347, 8)) | (unique, 0x10000521, 8) | (unique, 0x10000347, 8) | inferred |
| 95 | 0x729d60 | (unique, 0xef00, 8) = cast((unique, 0x10000529, 8)) | (unique, 0xef00, 8) | (unique, 0x10000529, 8) | inferred |
| 96 | 0x729d60 | (unique, 0x10000531, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x10000531, 8) | (unique, 0x73e00, 8) | inferred |
| 97 | 0x729d64 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 98 | 0x729d64 | (unique, 0x100001a7, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 99 | 0x729d64 | (unique, 0x100001af, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (unique, 0x100001a7, 8), (const, 0x0, 8) | inferred |
| 100 | 0x729d64 | (unique, 0x1000035f, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x0, 8)) | (unique, 0x1000035f, 8) | (unique, 0x100001af, 8), (const, 0x0, 8) | inferred |
| 101 | 0x729d64 | (unique, 0x10000541, 8) = (unique, 0x10000539, 8) + (const, 0x4, 8) | (unique, 0x10000541, 8) | (unique, 0x10000539, 8), (const, 0x4, 8) | exact |
| 102 | 0x729d64 | (unique, 0x10000539, 8) = cast((unique, 0x1000035f, 8)) | (unique, 0x10000539, 8) | (unique, 0x1000035f, 8) | inferred |
| 103 | 0x729d64 | (unique, 0xc000, 8) = cast((unique, 0x10000541, 8)) | (unique, 0xc000, 8) | (unique, 0x10000541, 8) | inferred |
| 104 | 0x729d68 | *((unique, 0xbc00, 8)) = (unique, 0x5a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1) | exact |
| 105 | 0x729d68 | (unique, 0x100001bf, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100001bf, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 106 | 0x729d68 | (unique, 0x100001c7, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x100001bf, 8), (const, 0x0, 8) | inferred |
| 107 | 0x729d68 | (unique, 0x1000036f, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x8, 8)) | (unique, 0x1000036f, 8) | (unique, 0x100001c7, 8), (const, 0x8, 8) | inferred |
| 108 | 0x729d68 | (unique, 0x10000551, 8) = (unique, 0x10000549, 8) + (const, 0x1, 8) | (unique, 0x10000551, 8) | (unique, 0x10000549, 8), (const, 0x1, 8) | exact |
| 109 | 0x729d68 | (unique, 0x10000549, 8) = cast((unique, 0x1000036f, 8)) | (unique, 0x10000549, 8) | (unique, 0x1000036f, 8) | inferred |
| 110 | 0x729d68 | (unique, 0xbc00, 8) = cast((unique, 0x10000551, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000551, 8) | inferred |
| 111 | 0x729d6c | (unique, 0x31600, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 112 | 0x729d6c | if ((unique, 0x31600, 1)) goto (ram, 0x729da4, 1) |  | (ram, 0x729da4, 1), (unique, 0x31600, 1) | inferred |
| 113 | 0x729d6c | (unique, 0x10000037, 8) = copy((const, 0x0, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8) | inferred |
| 114 | 0x729d74 | (ram, 0x325aa0, 8)((unique, 0x10000559, 8), (unique, 0x10000561, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000559, 8), (unique, 0x10000561, 8) | inferred |
| 115 | 0x729d74 | (unique, 0x10000559, 8) = cast((unique, 0x48700, 8)) | (unique, 0x10000559, 8) | (unique, 0x48700, 8) | inferred |
| 116 | 0x729d74 | (unique, 0x10000561, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000561, 8) | (register, 0x4008, 8) | inferred |
| 117 | 0x729d78 | (unique, 0x10000569, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000569, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x729d78 | (unique, 0x100001d7, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100001d7, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 119 | 0x729d78 | (unique, 0x100001df, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (unique, 0x100001d7, 8), (const, 0x0, 8) | inferred |
| 120 | 0x729d78 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001df, 8), (const, 0x8, 8) | inferred |
| 121 | 0x729d78 | (register, 0x40a8, 8) = cast((unique, 0x10000569, 8)) | (register, 0x40a8, 8) | (unique, 0x10000569, 8) | inferred |
| 122 | 0x729d7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x729d7c | (unique, 0x100001ef, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 124 | 0x729d7c | (unique, 0x10000387, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x0, 8)) | (unique, 0x10000387, 8) | (unique, 0x100001ef, 8), (const, 0x0, 8) | inferred |
| 125 | 0x729d7c | (unique, 0x10000427, 8) = ptrsub((unique, 0x10000387, 8), (const, 0x0, 8)) | (unique, 0x10000427, 8) | (unique, 0x10000387, 8), (const, 0x0, 8) | inferred |
| 126 | 0x729d7c | (unique, 0x10000457, 8) = ptrsub((unique, 0x10000427, 8), (const, 0x0, 8)) | (unique, 0x10000457, 8) | (unique, 0x10000427, 8), (const, 0x0, 8) | inferred |
| 127 | 0x729d7c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000457, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000457, 8), (const, 0x18, 8) | inferred |
| 128 | 0x729d80 | (unique, 0x100001ff, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 129 | 0x729d80 | (unique, 0x10000397, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x0, 8)) | (unique, 0x10000397, 8) | (unique, 0x100001ff, 8), (const, 0x0, 8) | inferred |
| 130 | 0x729d80 | (unique, 0x10000437, 8) = ptrsub((unique, 0x10000397, 8), (const, 0x0, 8)) | (unique, 0x10000437, 8) | (unique, 0x10000397, 8), (const, 0x0, 8) | inferred |
| 131 | 0x729d80 | (unique, 0x10000467, 8) = ptrsub((unique, 0x10000437, 8), (const, 0x0, 8)) | (unique, 0x10000467, 8) | (unique, 0x10000437, 8), (const, 0x0, 8) | inferred |
| 132 | 0x729d80 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000467, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000467, 8), (const, 0x8, 8) | inferred |
| 133 | 0x729d84 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 134 | 0x729d88 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 135 | 0x729d8c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 136 | 0x729d8c | (unique, 0x3b500, 8) = phi((unique, 0x1000048f, 8), (unique, 0x10000497, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000048f, 8), (unique, 0x10000497, 8) | inferred |
| 137 | 0x729d8c | (unique, 0x1000048f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000048f, 8) | (unique, 0x23700, 8) | inferred |
| 138 | 0x729d8c | (unique, 0x10000497, 8) = copy((unique, 0x10000571, 8)) | (unique, 0x10000497, 8) | (unique, 0x10000571, 8) | inferred |
| 139 | 0x729d8c | (unique, 0x10000571, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000571, 8) | (unique, 0x23700, 8) | inferred |
| 140 | 0x729d90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x729d90 | (unique, 0x100003a7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003a7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 142 | 0x729d90 | (unique, 0x10000447, 8) = ptrsub((unique, 0x100003a7, 8), (const, 0x0, 8)) | (unique, 0x10000447, 8) | (unique, 0x100003a7, 8), (const, 0x0, 8) | inferred |
| 143 | 0x729d90 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000447, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000447, 8), (const, 0x8, 8) | inferred |
| 144 | 0x729d94 | *((unique, 0x10000579, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000579, 8), (unique, 0x48f00, 4) | exact |
| 145 | 0x729d94 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 146 | 0x729d94 | (unique, 0x10000227, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x729d94 | (unique, 0x100003b7, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x0, 8)) | (unique, 0x100003b7, 8) | (unique, 0x10000227, 8), (const, 0x0, 8) | inferred |
| 148 | 0x729d94 | (unique, 0x10000579, 8) = cast((unique, 0x100003b7, 8)) | (unique, 0x10000579, 8) | (unique, 0x100003b7, 8) | inferred |
| 149 | 0x729d98 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000581, 8) | exact |
| 150 | 0x729d98 | (unique, 0x1000022f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 151 | 0x729d98 | (unique, 0x100003bf, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x0, 8)) | (unique, 0x100003bf, 8) | (unique, 0x1000022f, 8), (const, 0x0, 8) | inferred |
| 152 | 0x729d98 | (unique, 0x10000581, 8) = cast((unique, 0x100003bf, 8)) | (unique, 0x10000581, 8) | (unique, 0x100003bf, 8) | inferred |
| 153 | 0x729d9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 154 | 0x729d9c | (unique, 0x10000237, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000237, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 155 | 0x729d9c | (unique, 0x1000023f, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (unique, 0x10000237, 8), (const, 0x0, 8) | inferred |
| 156 | 0x729d9c | (unique, 0x100003c7, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x8, 8)) | (unique, 0x100003c7, 8) | (unique, 0x1000023f, 8), (const, 0x8, 8) | inferred |
| 157 | 0x729d9c | (unique, 0x10000591, 8) = (unique, 0x10000589, 8) + (const, 0x1, 8) | (unique, 0x10000591, 8) | (unique, 0x10000589, 8), (const, 0x1, 8) | exact |
| 158 | 0x729d9c | (unique, 0x10000589, 8) = cast((unique, 0x100003c7, 8)) | (unique, 0x10000589, 8) | (unique, 0x100003c7, 8) | inferred |
| 159 | 0x729d9c | (unique, 0xbc00, 8) = cast((unique, 0x10000591, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000591, 8) | inferred |
| 160 | 0x729da0 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 161 | 0x729da0 | (unique, 0x1000024f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000024f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 162 | 0x729da0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024f, 8), (const, 0x10, 8) | inferred |
| 163 | 0x729da4 | (register, 0x40a8, 8) = phi((unique, 0x10000037, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (unique, 0x10000037, 8), (register, 0x40a8, 8) | inferred |
| 164 | 0x729da4 | (register, 0x4040, 1) = phi((unique, 0x5a100, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x5a100, 1), (unique, 0x4a100, 1) | inferred |
| 165 | 0x729da4 | (unique, 0x24300, 1) = int_and((register, 0x4040, 1), (const, 0xfc, 1)) | (unique, 0x24300, 1) | (register, 0x4040, 1), (const, 0xfc, 1) | inferred |
| 166 | 0x729dac | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 167 | 0x729dac | (unique, 0x1000025f, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000025f, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 168 | 0x729dac | (unique, 0x10000267, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (unique, 0x1000025f, 8), (const, 0x0, 8) | inferred |
| 169 | 0x729dac | (unique, 0x100003d7, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x8, 8)) | (unique, 0x100003d7, 8) | (unique, 0x10000267, 8), (const, 0x8, 8) | inferred |
| 170 | 0x729dac | (unique, 0x100005a1, 8) = (unique, 0x10000599, 8) + (const, 0x1, 8) | (unique, 0x100005a1, 8) | (unique, 0x10000599, 8), (const, 0x1, 8) | exact |
| 171 | 0x729dac | (unique, 0x10000599, 8) = cast((unique, 0x100003d7, 8)) | (unique, 0x10000599, 8) | (unique, 0x100003d7, 8) | inferred |
| 172 | 0x729dac | (unique, 0xbc00, 8) = cast((unique, 0x100005a1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005a1, 8) | inferred |
| 173 | 0x729db0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x0, 4) | inferred |
| 174 | 0x729db4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 175 | 0x729db4 | (unique, 0x10000277, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000277, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 176 | 0x729db4 | (unique, 0x1000027f, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (unique, 0x10000277, 8), (const, 0x0, 8) | inferred |
| 177 | 0x729db4 | (unique, 0x100003e7, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x8, 8)) | (unique, 0x100003e7, 8) | (unique, 0x1000027f, 8), (const, 0x8, 8) | inferred |
| 178 | 0x729db4 | (unique, 0x100005b1, 8) = (unique, 0x100005a9, 8) + (const, 0x1, 8) | (unique, 0x100005b1, 8) | (unique, 0x100005a9, 8), (const, 0x1, 8) | exact |
| 179 | 0x729db4 | (unique, 0x100005a9, 8) = cast((unique, 0x100003e7, 8)) | (unique, 0x100005a9, 8) | (unique, 0x100003e7, 8) | inferred |
| 180 | 0x729db4 | (unique, 0xbc00, 8) = cast((unique, 0x100005b1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005b1, 8) | inferred |
| 181 | 0x729db8 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 182 | 0x729dc0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 183 | 0x729dc4 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf7, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf7, 1) | inferred |
| 184 | 0x729dc8 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 185 | 0x729dcc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 186 | 0x729dcc | (unique, 0x3b200, 1) = phi((unique, 0x1000049f, 1), (unique, 0x100004a0, 1)) | (unique, 0x3b200, 1) | (unique, 0x1000049f, 1), (unique, 0x100004a0, 1) | inferred |
| 187 | 0x729dcc | (unique, 0x1000049f, 1) = copy((unique, 0x59b00, 1)) | (unique, 0x1000049f, 1) | (unique, 0x59b00, 1) | inferred |
| 188 | 0x729dcc | (unique, 0x100004a0, 1) = copy((unique, 0x24300, 1)) | (unique, 0x100004a0, 1) | (unique, 0x24300, 1) | inferred |
| 189 | 0x729dd0 | *((unique, 0xbc00, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | exact |
| 190 | 0x729dd0 | (unique, 0x1000028f, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000028f, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 191 | 0x729dd0 | (unique, 0x10000297, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (unique, 0x1000028f, 8), (const, 0x0, 8) | inferred |
| 192 | 0x729dd0 | (unique, 0x100003f7, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x8, 8)) | (unique, 0x100003f7, 8) | (unique, 0x10000297, 8), (const, 0x8, 8) | inferred |
| 193 | 0x729dd0 | (unique, 0x100005c1, 8) = (unique, 0x100005b9, 8) + (const, 0x1, 8) | (unique, 0x100005c1, 8) | (unique, 0x100005b9, 8), (const, 0x1, 8) | exact |
| 194 | 0x729dd0 | (unique, 0x100005b9, 8) = cast((unique, 0x100003f7, 8)) | (unique, 0x100005b9, 8) | (unique, 0x100003f7, 8) | inferred |
| 195 | 0x729dd0 | (unique, 0xbc00, 8) = cast((unique, 0x100005c1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005c1, 8) | inferred |
| 196 | 0x729dd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 197 | 0x729dd4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x51, 8) | inferred |
| 198 | 0x729dd8 | (unique, 0x24900, 1) = int_and((unique, 0x3b200, 1), (const, 0xfb, 1)) | (unique, 0x24900, 1) | (unique, 0x3b200, 1), (const, 0xfb, 1) | inferred |
| 199 | 0x729ddc | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 200 | 0x729de0 | (unique, 0x5a100, 1) = int_or((unique, 0x24900, 1), (unique, 0x24300, 1)) | (unique, 0x5a100, 1) | (unique, 0x24900, 1), (unique, 0x24300, 1) | inferred |
| 201 | 0x729de4 | *((unique, 0xbc00, 8)) = (unique, 0x5a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1) | exact |
| 202 | 0x729de4 | (unique, 0x100002af, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100002af, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 203 | 0x729de4 | (unique, 0x100002b7, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (unique, 0x100002af, 8), (const, 0x0, 8) | inferred |
| 204 | 0x729de4 | (unique, 0x10000407, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x8, 8)) | (unique, 0x10000407, 8) | (unique, 0x100002b7, 8), (const, 0x8, 8) | inferred |
| 205 | 0x729de4 | (unique, 0x100005d1, 8) = (unique, 0x100005c9, 8) + (const, 0x1, 8) | (unique, 0x100005d1, 8) | (unique, 0x100005c9, 8), (const, 0x1, 8) | exact |
| 206 | 0x729de4 | (unique, 0x100005c9, 8) = cast((unique, 0x10000407, 8)) | (unique, 0x100005c9, 8) | (unique, 0x10000407, 8) | inferred |
| 207 | 0x729de4 | (unique, 0xbc00, 8) = cast((unique, 0x100005d1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005d1, 8) | inferred |
| 208 | 0x729e00 | return (unique, 0x100005d9, 8) |  | (const, 0x0, 8), (unique, 0x100005d9, 8) | inferred |
| 209 | 0x729e00 | (unique, 0x100005d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005d9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x729ce0\n0x729d6c"]
    BB1["Block 1\n0x729d70\n0x729d8c"]
    BB2["Block 2\n0x729d8c\n0x729d8c"]
    BB3["Block 3\n0x729d8c\n0x729da0"]
    BB4["Block 4\n0x729da4\n0x729dcc"]
    BB5["Block 5\n0x729dcc\n0x729dcc"]
    BB6["Block 6\n0x729dcc\n0x729e00"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x729ce0 | 0x729d6c | 0 | 2 |
| 1 | 0x729d70 | 0x729d8c | 1 | 2 |
| 2 | 0x729d8c | 0x729d8c | 1 | 1 |
| 3 | 0x729d8c | 0x729da0 | 2 | 1 |
| 4 | 0x729da4 | 0x729dcc | 2 | 2 |
| 5 | 0x729dcc | 0x729dcc | 1 | 1 |
| 6 | 0x729dcc | 0x729e00 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x729ce0\n0x729d6f"]
    BB1["Block 1\n0x729d70\n0x729da3"]
    BB2["Block 2\n0x729da4\n0x729e03"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x729ce0 | 0x729d6f | 36 |
| 1 | 0x729d70 | 0x729da3 | 13 |
| 2 | 0x729da4 | 0x729e03 | 24 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGangFollower * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100002ff, 8) |
| global_write | addr: (unique, 0x10000307, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x100004e9, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000501, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000519, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000531, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x10000579, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100005d9 |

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
    FindPlayerPed_callee["FindPlayerPed"]
    Clone -->|"call"| FindPlayerPed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x729d04` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x729d20` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x729d74` | No | Yes | RegisterReference |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x729db0` | No | Yes | FindPlayerPed |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882390` | — | — | INDIRECTION | No | Yes |
| `0x8f8ac0` | — | — | DATA | No | Yes |
| `0x938810` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTaskComplexGangFollower::Clone | CTaskComplexGangFollower | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGangFollower`

```mermaid
classDiagram
    class CTaskComplexGangFollower {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexGangFollower()
        CalculateOffsetPosition()
        SetFollowLeader()
        CTaskComplexGangFollower()
        virtual ~CTaskComplexGangFollower()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9387f0`
