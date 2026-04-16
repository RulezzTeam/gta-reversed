# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexDie::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f0ca0` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexDie * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDie` |
| **Class** | `CTaskComplexDie` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 146 |
| **Body Range** | `0x6f0ca0` .. `0x6f0ee7` |

## Function Metadata

**Comment:**

TaskBasic.cpp:912
DWARF DIE: ed39d5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexDie * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f0ca0
 * Qualified namespace: CTaskComplexDie
 * Class / struct (namespace): CTaskComplexDie
 * Signature: CTask * CreateFirstSubTask(CTaskComplexDie * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SayDeathSample @ 0x6f0b18 | CTaskComplexDie
 * CALLEE: SetPedState @ 0x31cd70 | CPed
 * CALLEE: ClearTasks @ 0x330dc0 | CPedIntelligence
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: CTaskComplexFallToDeath @ 0x32c390 | CTaskComplexFallToDeath
 * TYPE: eWeaponType | eWeaponType
 * TYPE: AnimationId | AnimationId
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTask * | CTask
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskComplexDie * | CTaskComplexDie
 * TYPE: CTaskComplexFallToDeath * | CTaskComplexFallToDeath
 * TYPE: CPed * | CPed
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:912
   DWARF DIE: ed39d5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexDie * this, CPed * pPed) */

CTask * __thiscall CTaskComplexDie::CreateFirstSubTask(CTaskComplexDie *this,CPed *pPed)

{
  AssocGroupId AVar1;
  AnimationId AVar2;
  eWeaponType eVar3;
  byte bVar4;
  CTask *pCVar5;
  CTaskComplex *this_00;
  CTaskComplexLeaveCar *this_01;
  CTaskComplexFallToDeath *this_02;
  CMatrix *pCVar6;
  float fVar7;
  float fVar8;
  RwV3d local_50;
  
                    /* Unresolved local var: CTask * pFirstSubTask@[???] */
  SayDeathSample(this,pPed);
  if (((this->m_eMeansOfDeath == WEAPONTYPE_DROWNING) &&
      ((~*(uint *)&pPed->m_nPedFlags & 0x100) == 0 &&
       (*(ulong *)&(pPed->m_nPedFlags).field_0x8 & 0x8000000000) == 0)) &&
     ((pPed->m_pMyVehicle == (CVehicle *)0x0 || (1 < pPed->m_pMyVehicle->m_vehicleType - 3U)))) {
    this_01 = CTask::operator_new(0x50);
    CTaskComplexLeaveCar::CTaskComplexLeaveCar(this_01,pPed->m_pMyVehicle,0,0,false,true);
    return (CTask *)this_01;
  }
  CPed::SetPedState(pPed,PED_DIE);
  CPedIntelligence::ClearTasks(pPed->m_pPedIntelligence,false,true);
  if (((pPed->m_nPedFlags).field_0x1 & 1) != 0) {
    this_00 = CTask::operator_new(0x28);
    eVar3 = this->m_eMeansOfDeath;
                    /* Begin: inline void CTaskComplexDieInCar(CTaskComplexDieInCar * this,
                       eWeaponType eMeansOfDeath) */
    CTaskComplex::CTaskComplex(this_00);
    *(eWeaponType *)&this_00[1].super_CTask = eVar3;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)((long)&this_00[1].super_CTask.m_pParent + 4) = 0;
    *(undefined8 *)((long)&this_00[1].super_CTask._vptr_CTask + 4) = 0;
    (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexDieInCar_00934678;
    return &this_00->super_CTask;
  }
  if (this->m_eMeansOfDeath == WEAPONTYPE_DROWNING) {
    pCVar5 = CTask::operator_new(0x40);
                    /* Begin: inline void CTaskSimpleDrown(CTaskSimpleDrown * this)
                       Begin: inline void CTaskSimpleDie(CTaskSimpleDie * this, AssocGroupId
                       animGroup, AnimationId animID, float fBlendDelta, float fAnimSpeed) */
    CTaskSimple::CTaskSimple((CTaskSimple *)pCVar5);
    *(undefined4 *)&pCVar5[2].m_pParent = 0;
    pCVar5[3]._vptr_CTask = (_func_int **)0x0;
    bVar4 = *(undefined1 *)((long)&pCVar5[2].m_pParent + 4);
    ((CTask *)&pCVar5[1]._vptr_CTask)->_vptr_CTask = (_func_int **)0x8c00000000;
    pCVar5[1].m_pParent = (CTask *)0x0;
    ((CTask *)&pCVar5->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleDie_009346f0;
    pCVar5[2]._vptr_CTask = (_func_int **)0x4080000000000000;
    *(byte *)((long)&pCVar5[2].m_pParent + 4) = bVar4 & 0xfc;
    *(undefined1 *)&pCVar5[3].m_pParent = 1;
    return pCVar5;
  }
  if (((byte)this->field_0x2c >> 1 & 1) == 0) {
    pCVar5 = CTask::operator_new(0x38);
    AVar1 = this->m_animGroup;
    AVar2 = this->m_animID;
    fVar7 = this->m_fBlendDelta;
    fVar8 = this->m_fAnimSpeed;
                    /* Begin: inline void CTaskSimpleDie(CTaskSimpleDie * this, AssocGroupId
                       animGroup, AnimationId animID, float fBlendDelta, float fAnimSpeed) */
    CTaskSimple::CTaskSimple((CTaskSimple *)pCVar5);
    bVar4 = *(undefined1 *)((long)&pCVar5[2].m_pParent + 4);
    *(AssocGroupId *)&((CTask *)&pCVar5[1]._vptr_CTask)->_vptr_CTask = AVar1;
    *(AnimationId *)((long)&((CTask *)&pCVar5[1]._vptr_CTask)->_vptr_CTask + 4) = AVar2;
    pCVar5[1].m_pParent = (CTask *)0x0;
    ((CTask *)&pCVar5->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleDie_009345a8;
    *(undefined4 *)&pCVar5[2]._vptr_CTask = 0;
    *(float *)((long)&((CTask *)&pCVar5[2]._vptr_CTask)->_vptr_CTask + 4) = fVar7;
    *(float *)&pCVar5[2].m_pParent = fVar8;
    *(byte *)((long)&pCVar5[2].m_pParent + 4) = bVar4 & 0xfc;
    pCVar5[3]._vptr_CTask = (_func_int **)0x0;
    return pCVar5;
  }
                    /* Begin: lexical_block_4
                       Unresolved local var: CMatrix * mat@[???]
                       Unresolved local var: CVector nudgeVec@[???] */
  if (3 < (uint)this->m_iFallToDeathDir) goto LAB_006f0ea8;
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  switch(this->m_iFallToDeathDir) {
  case 0:
    local_50.z = pCVar6->zy;
    local_50.x = pCVar6->xy;
    local_50.y = pCVar6->yy;
    goto LAB_006f0ea8;
  case 1:
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar7 = pCVar6->xx;
    fVar8 = pCVar6->yx;
    local_50.z = pCVar6->zx;
    break;
  case 2:
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar7 = pCVar6->xy;
    fVar8 = pCVar6->yy;
    local_50.z = pCVar6->zy;
    break;
  case 3:
    local_50.z = pCVar6->zx;
    local_50.x = pCVar6->xx;
    local_50.y = pCVar6->yx;
    goto LAB_006f0ea8;
  }
  local_50.z = -local_50.z;
  local_50.y = -fVar8;
  local_50.x = -fVar7;
LAB_006f0ea8:
  this_02 = CTask::operator_new(0x30);
  CTaskComplexFallToDeath::CTaskComplexFallToDeath
            (this_02,this->m_iFallToDeathDir,(CVector *)&local_50,
             (bool)((byte)this->field_0x2c >> 2 & 1),false);
  return (CTask *)this_02;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f0ca0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6f0cc0` | **CALL** | `` | `(ram, 0x6f0b18, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 2 | `0x6f0cc0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6f0cc0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6f0cc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x6f0cc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f0cc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f0ccc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x35, 4)` | Integer equality comparison (==) |
| 8 | `0x6f0cd0` | **CBRANCH** | `` | `(ram, 0x6f0d08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6f0cd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000054c, 8)` | Load value from memory address |
| 10 | `0x6f0cd4` | **CAST** | `(unique, 0x1000054c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 11 | `0x6f0cd8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000554, 8)` | Load value from memory address |
| 12 | `0x6f0cd8` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f0cd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f0cd8` | **CAST** | `(unique, 0x10000554, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 15 | `0x6f0cdc` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x48f00, 4)` | Bitwise NOT (one's complement) |
| 16 | `0x6f0ce0` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x8000000000, 8)` | Bitwise AND |
| 17 | `0x6f0ce4` | **INT_AND** | `(unique, 0x10000083, 4)` | `(unique, 0x56300, 4), (const, 0x100, 4)` | Bitwise AND |
| 18 | `0x6f0cec` | **CBRANCH** | `` | `(ram, 0x6f0d08, 1), (unique, 0x100000ab, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6f0cec` | **INT_EQUAL** | `(unique, 0x10000081, 1)` | `(unique, 0x10000083, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x6f0cec` | **INT_EQUAL** | `(unique, 0x10000082, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x6f0cec` | **BOOL_AND** | `(unique, 0x100000ab, 1)` | `(unique, 0x10000081, 1), (unique, 0x10000082, 1)` | Boolean AND |
| 22 | `0x6f0cf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x6f0cf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f0cf4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x6f0cf4` | **CBRANCH** | `` | `(ram, 0x6f0e10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6f0cf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x6f0cf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6f0cfc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 29 | `0x6f0d00` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 30 | `0x6f0d04` | **CBRANCH** | `` | `(ram, 0x6f0e10, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6f0d10` | **CALL** | `` | `(ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x36, 4)` | Direct function call |
| 32 | `0x6f0d10` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6f0d10` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6f0d14` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x6f0d14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6f0d20` | **CALL** | `` | `(ram, 0x330dc0, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 37 | `0x6f0d20` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6f0d20` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6f0d24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x6f0d24` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6f0d24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000010c, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6f0d28` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000009f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 43 | `0x6f0d28` | **CBRANCH** | `` | `(ram, 0x6f0d88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6f0d28` | **INT_AND** | `(unique, 0x1000009f, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 45 | `0x6f0d2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x6f0d2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6f0d30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x35, 4)` | Integer equality comparison (==) |
| 48 | `0x6f0d34` | **CBRANCH** | `` | `(ram, 0x6f0dbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6f0d3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 50 | `0x6f0d44` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000059c, 8)` | Direct function call |
| 51 | `0x6f0d44` | **CAST** | `(unique, 0x1000059c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 52 | `0x6f0d48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a4, 8), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x6f0d48` | **PTRADD** | `(unique, 0x10000354, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x6f0d48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000354, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6f0d48` | **CAST** | `(unique, 0x100005a4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 56 | `0x6f0d4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b4, 8), (const, 0x0, 8)` | Store value to memory address |
| 57 | `0x6f0d4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6f0d4c` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6f0d54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 60 | `0x6f0d54` | **PTRADD** | `(unique, 0x1000036c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x6f0d54` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(unique, 0x1000036c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6f0d54` | **INT_ADD** | `(unique, 0x100005b4, 8)` | `(unique, 0x100005ac, 8), (const, 0x4, 8)` | Integer addition |
| 63 | `0x6f0d54` | **CAST** | `(unique, 0x100005ac, 8)` | `(unique, 0x10000374, 8)` | Type cast without changing bit representation |
| 64 | `0x6f0d54` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100005b4, 8)` | Type cast without changing bit representation |
| 65 | `0x6f0d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004bc, 8), (const, 0x8c00000000, 8)` | Store value to memory address |
| 66 | `0x6f0d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 67 | `0x6f0d60` | **PTRSUB** | `(unique, 0x100005bc, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6f0d60` | **PTRADD** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x6f0d60` | **PTRADD** | `(unique, 0x10000394, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x6f0d60` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000394, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6f0d60` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(unique, 0x10000384, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6f0d60` | **CAST** | `(unique, 0x10000384, 8)` | `(unique, 0x100005bc, 8)` | Type cast without changing bit representation |
| 73 | `0x6f0d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e4, 8), (unique, 0x100005cc, 8)` | Store value to memory address |
| 74 | `0x6f0d70` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(const, 0x0, 8), (const, 0x9346f0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6f0d70` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6f0d70` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(unique, 0x10000164, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6f0d70` | **CAST** | `(unique, 0x10000164, 8)` | `(unique, 0x100005c4, 8)` | Type cast without changing bit representation |
| 78 | `0x6f0d70` | **CAST** | `(unique, 0x100005cc, 8)` | `(unique, 0x100000c4, 8)` | Type cast without changing bit representation |
| 79 | `0x6f0d74` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfc, 1)` | Bitwise AND |
| 80 | `0x6f0d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c4, 8), (const, 0x408000000000000...` | Store value to memory address |
| 81 | `0x6f0d78` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x6f0d78` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6f0d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 84 | `0x6f0d7c` | **PTRADD** | `(unique, 0x100003ac, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x6f0d7c` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(unique, 0x100003ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6f0d7c` | **INT_ADD** | `(unique, 0x100005dc, 8)` | `(unique, 0x100005d4, 8), (const, 0x4, 8)` | Integer addition |
| 87 | `0x6f0d7c` | **CAST** | `(unique, 0x100005d4, 8)` | `(unique, 0x100003b4, 8)` | Type cast without changing bit representation |
| 88 | `0x6f0d7c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100005dc, 8)` | Type cast without changing bit representation |
| 89 | `0x6f0d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e4, 8), (const, 0x1, 1)` | Store value to memory address |
| 90 | `0x6f0d80` | **PTRADD** | `(unique, 0x100003c4, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x6f0d80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6f0d80` | **CAST** | `(unique, 0x100005e4, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 93 | `0x6f0d8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 94 | `0x6f0d90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x6f0d90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6f0d98` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 97 | `0x6f0da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000564, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 98 | `0x6f0da4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x6f0da4` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6f0da4` | **CAST** | `(unique, 0x10000564, 8)` | `(unique, 0x100004cc, 8)` | Type cast without changing bit representation |
| 101 | `0x6f0da8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 102 | `0x6f0da8` | **PTRADD** | `(unique, 0x100003dc, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x6f0da8` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(unique, 0x100003dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6f0da8` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(unique, 0x100003e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6f0da8` | **INT_ADD** | `(unique, 0x10000574, 8)` | `(unique, 0x1000056c, 8), (const, 0x4, 8)` | Integer addition |
| 106 | `0x6f0da8` | **CAST** | `(unique, 0x1000056c, 8)` | `(unique, 0x100004d4, 8)` | Type cast without changing bit representation |
| 107 | `0x6f0da8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000574, 8)` | Type cast without changing bit representation |
| 108 | `0x6f0dac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a4, 8), (const, 0x0, 8)` | Store value to memory address |
| 109 | `0x6f0dac` | **PTRADD** | `(unique, 0x100003f4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x6f0dac` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(unique, 0x100003f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6f0dac` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(unique, 0x100003fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6f0dac` | **INT_ADD** | `(unique, 0x10000584, 8)` | `(unique, 0x1000057c, 8), (const, 0x4, 8)` | Integer addition |
| 113 | `0x6f0dac` | **CAST** | `(unique, 0x1000057c, 8)` | `(unique, 0x100004e4, 8)` | Type cast without changing bit representation |
| 114 | `0x6f0dac` | **CAST** | `(unique, 0x100001a4, 8)` | `(unique, 0x10000584, 8)` | Type cast without changing bit representation |
| 115 | `0x6f0db4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ec, 8), (unique, 0x1000058c, 8)` | Store value to memory address |
| 116 | `0x6f0db4` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(const, 0x0, 8), (const, 0x934678, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6f0db4` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6f0db4` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0x100001b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6f0db4` | **CAST** | `(unique, 0x1000058c, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 120 | `0x6f0dbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 121 | `0x6f0dbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6f0dc0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 123 | `0x6f0dc0` | **CBRANCH** | `` | `(ram, 0x6f0e38, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 124 | `0x6f0dc0` | **INT_RIGHT** | `(unique, 0x100000a0, 1)` | `(unique, 0x100005ec, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 125 | `0x6f0dc0` | **INT_AND** | `(unique, 0x100000a1, 1)` | `(unique, 0x100000a0, 1), (const, 0x1, 1)` | Bitwise AND |
| 126 | `0x6f0dc0` | **CAST** | `(unique, 0x100005ec, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 127 | `0x6f0dc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 128 | `0x6f0dcc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 129 | `0x6f0dcc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 130 | `0x6f0dcc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6f0dcc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6f0dd0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 133 | `0x6f0dd0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 134 | `0x6f0dd0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6f0dd0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6f0dd8` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100005ed, 8)` | Direct function call |
| 137 | `0x6f0dd8` | **CAST** | `(unique, 0x100005ed, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 138 | `0x6f0de4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 139 | `0x6f0de4` | **PTRADD** | `(unique, 0x1000040c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x6f0de4` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(unique, 0x1000040c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6f0de4` | **INT_ADD** | `(unique, 0x100005fd, 8)` | `(unique, 0x100005f5, 8), (const, 0x4, 8)` | Integer addition |
| 142 | `0x6f0de4` | **CAST** | `(unique, 0x100005f5, 8)` | `(unique, 0x10000414, 8)` | Type cast without changing bit representation |
| 143 | `0x6f0de4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100005fd, 8)` | Type cast without changing bit representation |
| 144 | `0x6f0de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000060d, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 145 | `0x6f0de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fc, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 146 | `0x6f0de8` | **PTRSUB** | `(unique, 0x10000605, 8)` | `(unique, 0x100001ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6f0de8` | **PTRADD** | `(unique, 0x100001ec, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x6f0de8` | **PTRADD** | `(unique, 0x1000043c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x6f0de8` | **PTRSUB** | `(unique, 0x10000615, 8)` | `(unique, 0x1000043c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6f0de8` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(unique, 0x10000424, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6f0de8` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(unique, 0x10000444, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6f0de8` | **INT_ADD** | `(unique, 0x10000625, 8)` | `(unique, 0x1000061d, 8), (const, 0x4, 8)` | Integer addition |
| 153 | `0x6f0de8` | **CAST** | `(unique, 0x10000424, 8)` | `(unique, 0x10000605, 8)` | Type cast without changing bit representation |
| 154 | `0x6f0de8` | **CAST** | `(unique, 0x1000060d, 8)` | `(unique, 0x100004f4, 8)` | Type cast without changing bit representation |
| 155 | `0x6f0de8` | **CAST** | `(unique, 0x10000444, 8)` | `(unique, 0x10000615, 8)` | Type cast without changing bit representation |
| 156 | `0x6f0de8` | **CAST** | `(unique, 0x1000061d, 8)` | `(unique, 0x100004fc, 8)` | Type cast without changing bit representation |
| 157 | `0x6f0de8` | **CAST** | `(unique, 0x100001fc, 8)` | `(unique, 0x10000625, 8)` | Type cast without changing bit representation |
| 158 | `0x6f0dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 159 | `0x6f0dec` | **PTRADD** | `(unique, 0x10000454, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x6f0dec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000454, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6f0df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030c, 8), (unique, 0x10000635, 8)` | Store value to memory address |
| 162 | `0x6f0df4` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(const, 0x0, 8), (const, 0x9345a8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6f0df4` | **PTRSUB** | `(unique, 0x1000062d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6f0df4` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x1000021c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6f0df4` | **CAST** | `(unique, 0x1000021c, 8)` | `(unique, 0x1000062d, 8)` | Type cast without changing bit representation |
| 166 | `0x6f0df4` | **CAST** | `(unique, 0x10000635, 8)` | `(unique, 0x100000b4, 8)` | Type cast without changing bit representation |
| 167 | `0x6f0df8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfc, 1)` | Bitwise AND |
| 168 | `0x6f0dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000063d, 8), (const, 0x0, 4)` | Store value to memory address |
| 169 | `0x6f0dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 170 | `0x6f0dfc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x6f0dfc` | **PTRADD** | `(unique, 0x1000046c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x6f0dfc` | **PTRSUB** | `(unique, 0x10000645, 8)` | `(unique, 0x1000046c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6f0dfc` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6f0dfc` | **PTRSUB** | `(unique, 0x10000514, 8)` | `(unique, 0x10000474, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6f0dfc` | **INT_ADD** | `(unique, 0x10000655, 8)` | `(unique, 0x1000064d, 8), (const, 0x4, 8)` | Integer addition |
| 176 | `0x6f0dfc` | **CAST** | `(unique, 0x1000063d, 8)` | `(unique, 0x1000050c, 8)` | Type cast without changing bit representation |
| 177 | `0x6f0dfc` | **CAST** | `(unique, 0x10000474, 8)` | `(unique, 0x10000645, 8)` | Type cast without changing bit representation |
| 178 | `0x6f0dfc` | **CAST** | `(unique, 0x1000064d, 8)` | `(unique, 0x10000514, 8)` | Type cast without changing bit representation |
| 179 | `0x6f0dfc` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000655, 8)` | Type cast without changing bit representation |
| 180 | `0x6f0e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000065d, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 181 | `0x6f0e00` | **PTRADD** | `(unique, 0x10000484, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x6f0e00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000484, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6f0e00` | **CAST** | `(unique, 0x1000065d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 184 | `0x6f0e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 185 | `0x6f0e04` | **PTRADD** | `(unique, 0x10000494, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x6f0e04` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(unique, 0x10000494, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6f0e04` | **INT_ADD** | `(unique, 0x1000066d, 8)` | `(unique, 0x10000665, 8), (const, 0x4, 8)` | Integer addition |
| 188 | `0x6f0e04` | **CAST** | `(unique, 0x10000665, 8)` | `(unique, 0x1000049c, 8)` | Type cast without changing bit representation |
| 189 | `0x6f0e04` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000066d, 8)` | Type cast without changing bit representation |
| 190 | `0x6f0e08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000524, 8), (const, 0x0, 8)` | Store value to memory address |
| 191 | `0x6f0e08` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x6f0e08` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6f0e14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 194 | `0x6f0e18` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 195 | `0x6f0e18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6f0e30` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 197 | `0x6f0e38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 198 | `0x6f0e38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6f0e40` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3, 4), (unique, 0x10000675, 4)` | Unsigned integer less-than (<) |
| 200 | `0x6f0e40` | **CBRANCH** | `` | `(ram, 0x6f0ea8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 201 | `0x6f0e40` | **CAST** | `(unique, 0x10000675, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 202 | `0x6f0e50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 203 | `0x6f0e50` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x6f0e50` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(unique, 0x10000264, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6f0e50` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(unique, 0x10000314, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6f0e50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000033c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6f0e58` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 208 | `0x6f0e5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 209 | `0x6f0e5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6f0e64` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x6f0e64` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6f0e64` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 213 | `0x6f0e64` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000052c, 8)` | Load value from memory address |
| 214 | `0x6f0e64` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000534, 8)` | Load value from memory address |
| 215 | `0x6f0e68` | **BRANCH** | `` | `(ram, 0x6f0ea4, 1)` | Unconditional jump to target address |
| 216 | `0x6f0e6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000284, 8)` | Load value from memory address |
| 217 | `0x6f0e6c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 218 | `0x6f0e6c` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x6f0e6c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x6f0e70` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 221 | `0x6f0e70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x6f0e74` | **BRANCH** | `` | `(ram, 0x6f0e80, 1)` | Unconditional jump to target address |
| 223 | `0x6f0e78` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 224 | `0x6f0e78` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 225 | `0x6f0e78` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x6f0e78` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x6f0e7c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 228 | `0x6f0e7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x6f0e80` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 230 | `0x6f0e80` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x6f0e80` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x6f0e80` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x6f0e84` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 234 | `0x6f0e88` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 235 | `0x6f0e8c` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 236 | `0x6f0e8c` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 237 | `0x6f0e8c` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 238 | `0x6f0e94` | **BRANCH** | `` | `(ram, 0x6f0ea8, 1)` | Unconditional jump to target address |
| 239 | `0x6f0e98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 240 | `0x6f0e98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6f0ea0` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x6f0ea0` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x6f0ea0` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 244 | `0x6f0ea0` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000053c, 8)` | Load value from memory address |
| 245 | `0x6f0ea0` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000544, 8)` | Load value from memory address |
| 246 | `0x6f0ea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x6f0ea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (register, 0x5040, 4), (unique, 0x48f...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x6f0eac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 249 | `0x6f0eac` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6f0eac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6f0eb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 252 | `0x6f0eb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x6f0eb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 254 | `0x6f0eb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x6f0ec0` | **INT_RIGHT** | `(unique, 0x100000a2, 1)` | `(unique, 0x10000679, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 256 | `0x6f0ec0` | **INT_AND** | `(unique, 0x100000a8, 1)` | `(unique, 0x100000a2, 1), (const, 0x1, 1)` | Bitwise AND |
| 257 | `0x6f0ec0` | **CAST** | `(unique, 0x10000679, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 258 | `0x6f0ec8` | **CALL** | `` | `(ram, 0x32c390, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 259 | `0x6f0ec8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6f0ec8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6f0ec8` | **CAST** | `(unique, 0x1000067a, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 262 | `0x6f0ec8` | **CAST** | `(unique, 0x10000682, 1)` | `(unique, 0x100000a8, 1)` | Type cast without changing bit representation |
| 263 | `0x6f0ecc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 264 | `0x6f0ecc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 265 | `0x6f0ecc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 266 | `0x6f0ecc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 267 | `0x6f0ecc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 268 | `0x6f0ee4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000683, 8)` | Return from current function |
| 269 | `0x6f0ee4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000055c, 8)` | Return from current function |
| 270 | `0x6f0ee4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000594, 8)` | Return from current function |
| 271 | `0x6f0ee4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 272 | `0x6f0ee4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 273 | `0x6f0ee4` | **CAST** | `(unique, 0x1000055c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 274 | `0x6f0ee4` | **PTRSUB** | `(unique, 0x10000594, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 275 | `0x6f0ee4` | **CAST** | `(unique, 0x10000683, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_AND | Bitwise AND |
| BOOL_AND | Boolean AND |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| PIECE | Concatenate two values into a larger one |
| BRANCH | Unconditional jump to target address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| eVar3 | (unique, 0x48f00, 4) | ? | — | 342 | 351 | 9 |
| AVar2 | (unique, 0x48000, 4) | ? | — | 215 | 241 | 26 |
| AVar1 | (unique, 0x47c00, 4) | ? | — | 212 | 239 | 27 |
| local_50 | (register, 0x4040, 8) | ? | — | 1260 | 1547 | 287 |
| local_50 | (register, 0x4040, 8) | ? | — | 1260 | 1540 | 280 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1247 | 1247 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1247 | 1250 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1250 | 1251 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1251 | 1260 | 9 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1246 | 1260 | 14 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1254 | 1260 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1254 | 1255 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1255 | 1255 | 0 |
| this_01 | (register, 0x4000, 8) | ? | — | 372 | 1468 | 1096 |
| this_00 | (register, 0x4000, 8) | ? | — | 340 | 1499 | 1159 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 122 | 1560 | 1438 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 210 | 1571 | 1361 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 134 | 1198 | 1064 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 234 | 1217 | 983 |
| fVar8 | (unique, 0x48000, 4) | ? | — | 223 | 264 | 41 |
| fVar8 | (register, 0x5020, 4) | ? | — | 418 | 1036 | 618 |
| fVar8 | (register, 0x5020, 4) | ? | — | 402 | 1036 | 634 |
| fVar8 | (register, 0x5020, 4) | ? | — | 442 | 1036 | 594 |
| fVar7 | (unique, 0x47c00, 4) | ? | — | 220 | 262 | 42 |
| fVar7 | (register, 0x5000, 4) | ? | — | 413 | 956 | 543 |
| fVar7 | (register, 0x5000, 4) | ? | — | 396 | 956 | 560 |
| fVar7 | (register, 0x5000, 4) | ? | — | 436 | 956 | 520 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 303 | 1546 | 1243 |
| this | (register, 0x4000, 8) | ? | — | 31 | 1449 | 1418 |
| this_02 | (register, 0x4000, 8) | ? | — | 168 | 337 | 169 |
| pPed | (register, 0x4008, 8) | ? | — | 31 | 1437 | 1406 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDie * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_01 | CTaskComplexLeaveCar * | (register, 0x4000, 8) |
| this_00 | CTaskComplex * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexDie * | (register, 0x4000, 8) |
| this_02 | CTaskComplexFallToDeath * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x6f0ea8 | INDIRECT@0x6f0eac |
| fVar8 | (register, 0x5020, 4) | 0x6f0e80 | FLOAT_NEG@0x6f0e84 |
| fVar7 | (register, 0x5000, 4) | 0x6f0e80 | FLOAT_NEG@0x6f0e80 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 116

## Decompiler AST

Nodes: 572 | Edges: 571

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f0ca0 | — |
| block_1 | BlockNode | B1 | 0x6f0cd4 | — |
| block_2 | BlockNode | B2 | 0x6f0cf0 | — |
| block_3 | BlockNode | B3 | 0x6f0cf8 | — |
| block_4 | BlockNode | B4 | 0x6f0e10 | — |
| block_5 | BlockNode | B5 | 0x6f0d08 | — |
| block_6 | BlockNode | B6 | 0x6f0d88 | — |
| block_7 | BlockNode | B7 | 0x6f0d2c | — |
| block_8 | BlockNode | B8 | 0x6f0d38 | — |
| block_9 | BlockNode | B9 | 0x6f0dbc | — |
| block_10 | BlockNode | B10 | 0x6f0dc4 | — |
| block_11 | BlockNode | B11 | 0x6f0e38 | — |
| block_12 | BlockNode | B12 | 0x6f0e44 | — |
| block_13 | BlockNode | B13 | 0x6f0e98 | — |
| block_14 | BlockNode | B14 | 0x6f0e78 | — |
| block_15 | BlockNode | B15 | 0x6f0e6c | — |
| block_16 | BlockNode | B16 | 0x6f0e80 | — |
| block_17 | BlockNode | B17 | 0x6f0e5c | — |
| block_18 | BlockNode | B18 | 0x6f0ea8 | — |
| stmt_0 | StmtNode | assignment | 0x6f0ca0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6f0cc0 | 1 |
| expr_3 | ExprNode | None (ram, 0x6f0b18, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f0cc0 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x1f, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f0cc0 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | load | 0x6f0cc4 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f0cc4 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f0cc8 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f0ccc | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x35, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x6f0cd0 | 8 |
| expr_17 | ExprNode | None (ram, 0x6f0d08, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x6f0cd4 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000054c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f0cd4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000054c, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6f0cd8 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000554, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f0cd8 | 12 |
| expr_25 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f0cd8 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e4, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f0cd8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000554, 8) (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f0cdc | 15 |
| expr_31 | ExprNode | (unique, 0x56300, 4) (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f0ce0 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x8000000000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f0ce4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000083, 4) (unique, 0x56300, 4), (const, 0x100, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x6f0cec | 18 |
| expr_37 | ExprNode | None (ram, 0x6f0d08, 1), (unique, 0x100000ab, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f0cec | 19 |
| expr_39 | ExprNode | (unique, 0x10000081, 1) (unique, 0x10000083, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f0cec | 20 |
| expr_41 | ExprNode | (unique, 0x10000082, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f0cec | 21 |
| expr_43 | ExprNode | (unique, 0x100000ab, 1) (unique, 0x10000081, 1), (unique, 0x10000082, 1) | — | — |
| stmt_44 | StmtNode | load | 0x6f0cf0 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f0cf0 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f0cf4 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x6f0cf4 | 25 |
| expr_51 | ExprNode | None (ram, 0x6f0e10, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | load | 0x6f0cf8 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f0cf8 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x738, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f0cfc | 28 |
| expr_57 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f0d00 | 29 |
| expr_59 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x6f0d04 | 30 |
| expr_61 | ExprNode | None (ram, 0x6f0e10, 1), (register, 0x105, 1) | — | — |
| stmt_62 | StmtNode | call | 0x6f0d10 | 31 |
| expr_63 | ExprNode | None (ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x36, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f0d10 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x59, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f0d10 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x59, 4) | — | — |
| stmt_68 | StmtNode | load | 0x6f0d14 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f0d14 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_72 | StmtNode | call | 0x6f0d20 | 36 |
| expr_73 | ExprNode | None (ram, 0x330dc0, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f0d20 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x60, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f0d20 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x60, 4) | — | — |
| stmt_78 | StmtNode | load | 0x6f0d24 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f0d24 | 40 |
| expr_81 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f0d24 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000010c, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f0d28 | 42 |
| expr_85 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000009f, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x6f0d28 | 43 |
| expr_87 | ExprNode | None (ram, 0x6f0d88, 1), (unique, 0x30c00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f0d28 | 44 |
| expr_89 | ExprNode | (unique, 0x1000009f, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | load | 0x6f0d2c | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f0d2c | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f0d30 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x35, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x6f0d34 | 48 |
| expr_97 | ExprNode | None (ram, 0x6f0dbc, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | call | 0x6f0d3c | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_100 | StmtNode | call | 0x6f0d44 | 50 |
| expr_101 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000059c, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f0d44 | 51 |
| expr_103 | ExprNode | (unique, 0x1000059c, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | store | 0x6f0d48 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005a4, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6f0d48 | 53 |
| expr_107 | ExprNode | (unique, 0x10000354, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f0d48 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000354, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6f0d48 | 55 |
| expr_111 | ExprNode | (unique, 0x100005a4, 8) (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | store | 0x6f0d4c | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b4, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6f0d4c | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6f0d4c | 58 |
| expr_117 | ExprNode | (unique, 0x100004b4, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | load | 0x6f0d54 | 59 |
| expr_119 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6f0d54 | 60 |
| expr_121 | ExprNode | (unique, 0x1000036c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6f0d54 | 61 |
| expr_123 | ExprNode | (unique, 0x10000374, 8) (unique, 0x1000036c, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6f0d54 | 62 |
| expr_125 | ExprNode | (unique, 0x100005b4, 8) (unique, 0x100005ac, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6f0d54 | 63 |
| expr_127 | ExprNode | (unique, 0x100005ac, 8) (unique, 0x10000374, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6f0d54 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005b4, 8) | — | — |
| stmt_130 | StmtNode | store | 0x6f0d60 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004bc, 8), (const, 0x8c00000000, 8) | — | — |
| stmt_132 | StmtNode | store | 0x6f0d60 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6f0d60 | 67 |
| expr_135 | ExprNode | (unique, 0x100005bc, 8) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6f0d60 | 68 |
| expr_137 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6f0d60 | 69 |
| expr_139 | ExprNode | (unique, 0x10000394, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6f0d60 | 70 |
| expr_141 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000394, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6f0d60 | 71 |
| expr_143 | ExprNode | (unique, 0x100004bc, 8) (unique, 0x10000384, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6f0d60 | 72 |
| expr_145 | ExprNode | (unique, 0x10000384, 8) (unique, 0x100005bc, 8) | — | — |
| stmt_146 | StmtNode | store | 0x6f0d70 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e4, 8), (unique, 0x100005cc, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6f0d70 | 74 |
| expr_149 | ExprNode | (unique, 0x100000c4, 8) (const, 0x0, 8), (const, 0x9346f0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6f0d70 | 75 |
| expr_151 | ExprNode | (unique, 0x100005c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6f0d70 | 76 |
| expr_153 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x10000164, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6f0d70 | 77 |
| expr_155 | ExprNode | (unique, 0x10000164, 8) (unique, 0x100005c4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6f0d70 | 78 |
| expr_157 | ExprNode | (unique, 0x100005cc, 8) (unique, 0x100000c4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6f0d74 | 79 |
| expr_159 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfc, 1) | — | — |
| stmt_160 | StmtNode | store | 0x6f0d78 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c4, 8), (const, 0x4080000000000000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6f0d78 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6f0d78 | 82 |
| expr_165 | ExprNode | (unique, 0x100004c4, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | store | 0x6f0d7c | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x6f0d7c | 84 |
| expr_169 | ExprNode | (unique, 0x100003ac, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6f0d7c | 85 |
| expr_171 | ExprNode | (unique, 0x100003b4, 8) (unique, 0x100003ac, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6f0d7c | 86 |
| expr_173 | ExprNode | (unique, 0x100005dc, 8) (unique, 0x100005d4, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6f0d7c | 87 |
| expr_175 | ExprNode | (unique, 0x100005d4, 8) (unique, 0x100003b4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6f0d7c | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005dc, 8) | — | — |
| stmt_178 | StmtNode | store | 0x6f0d80 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005e4, 8), (const, 0x1, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x6f0d80 | 90 |
| expr_181 | ExprNode | (unique, 0x100003c4, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6f0d80 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003c4, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6f0d80 | 92 |
| expr_185 | ExprNode | (unique, 0x100005e4, 8) (unique, 0xbc00, 8) | — | — |
| stmt_186 | StmtNode | call | 0x6f0d8c | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_188 | StmtNode | load | 0x6f0d90 | 94 |
| expr_189 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6f0d90 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_192 | StmtNode | call | 0x6f0d98 | 96 |
| expr_193 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | store | 0x6f0da4 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000564, 8), (unique, 0x48f00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6f0da4 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6f0da4 | 99 |
| expr_199 | ExprNode | (unique, 0x100004cc, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6f0da4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000564, 8) (unique, 0x100004cc, 8) | — | — |
| stmt_202 | StmtNode | store | 0x6f0da8 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x6f0da8 | 102 |
| expr_205 | ExprNode | (unique, 0x100003dc, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6f0da8 | 103 |
| expr_207 | ExprNode | (unique, 0x100003e4, 8) (unique, 0x100003dc, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6f0da8 | 104 |
| expr_209 | ExprNode | (unique, 0x100004d4, 8) (unique, 0x100003e4, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6f0da8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000574, 8) (unique, 0x1000056c, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6f0da8 | 106 |
| expr_213 | ExprNode | (unique, 0x1000056c, 8) (unique, 0x100004d4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6f0da8 | 107 |
| expr_215 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000574, 8) | — | — |
| stmt_216 | StmtNode | store | 0x6f0dac | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a4, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6f0dac | 109 |
| expr_219 | ExprNode | (unique, 0x100003f4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6f0dac | 110 |
| expr_221 | ExprNode | (unique, 0x100003fc, 8) (unique, 0x100003f4, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6f0dac | 111 |
| expr_223 | ExprNode | (unique, 0x100004e4, 8) (unique, 0x100003fc, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6f0dac | 112 |
| expr_225 | ExprNode | (unique, 0x10000584, 8) (unique, 0x1000057c, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6f0dac | 113 |
| expr_227 | ExprNode | (unique, 0x1000057c, 8) (unique, 0x100004e4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6f0dac | 114 |
| expr_229 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x10000584, 8) | — | — |
| stmt_230 | StmtNode | store | 0x6f0db4 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ec, 8), (unique, 0x1000058c, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6f0db4 | 116 |
| expr_233 | ExprNode | (unique, 0x100000bc, 8) (const, 0x0, 8), (const, 0x934678, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6f0db4 | 117 |
| expr_235 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6f0db4 | 118 |
| expr_237 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x100001b4, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6f0db4 | 119 |
| expr_239 | ExprNode | (unique, 0x1000058c, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_240 | StmtNode | load | 0x6f0dbc | 120 |
| expr_241 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6f0dbc | 121 |
| expr_243 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6f0dc0 | 122 |
| expr_245 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000a1, 1), (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | branch | 0x6f0dc0 | 123 |
| expr_247 | ExprNode | None (ram, 0x6f0e38, 1), (unique, 0x30c00, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x6f0dc0 | 124 |
| expr_249 | ExprNode | (unique, 0x100000a0, 1) (unique, 0x100005ec, 1), (const, 0x1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6f0dc0 | 125 |
| expr_251 | ExprNode | (unique, 0x100000a1, 1) (unique, 0x100000a0, 1), (const, 0x1, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x6f0dc0 | 126 |
| expr_253 | ExprNode | (unique, 0x100005ec, 1) (unique, 0x4a100, 1) | — | — |
| stmt_254 | StmtNode | call | 0x6f0dc8 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_256 | StmtNode | load | 0x6f0dcc | 128 |
| expr_257 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_258 | StmtNode | load | 0x6f0dcc | 129 |
| expr_259 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6f0dcc | 130 |
| expr_261 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6f0dcc | 131 |
| expr_263 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_264 | StmtNode | load | 0x6f0dd0 | 132 |
| expr_265 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_266 | StmtNode | load | 0x6f0dd0 | 133 |
| expr_267 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6f0dd0 | 134 |
| expr_269 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6f0dd0 | 135 |
| expr_271 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_272 | StmtNode | call | 0x6f0dd8 | 136 |
| expr_273 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100005ed, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6f0dd8 | 137 |
| expr_275 | ExprNode | (unique, 0x100005ed, 8) (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | load | 0x6f0de4 | 138 |
| expr_277 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6f0de4 | 139 |
| expr_279 | ExprNode | (unique, 0x1000040c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6f0de4 | 140 |
| expr_281 | ExprNode | (unique, 0x10000414, 8) (unique, 0x1000040c, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6f0de4 | 141 |
| expr_283 | ExprNode | (unique, 0x100005fd, 8) (unique, 0x100005f5, 8), (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6f0de4 | 142 |
| expr_285 | ExprNode | (unique, 0x100005f5, 8) (unique, 0x10000414, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6f0de4 | 143 |
| expr_287 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005fd, 8) | — | — |
| stmt_288 | StmtNode | store | 0x6f0de8 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000060d, 8), (unique, 0x47c00, 4) | — | — |
| stmt_290 | StmtNode | store | 0x6f0de8 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fc, 8), (unique, 0x48000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6f0de8 | 146 |
| expr_293 | ExprNode | (unique, 0x10000605, 8) (unique, 0x100001ec, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6f0de8 | 147 |
| expr_295 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6f0de8 | 148 |
| expr_297 | ExprNode | (unique, 0x1000043c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6f0de8 | 149 |
| expr_299 | ExprNode | (unique, 0x10000615, 8) (unique, 0x1000043c, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6f0de8 | 150 |
| expr_301 | ExprNode | (unique, 0x100004f4, 8) (unique, 0x10000424, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6f0de8 | 151 |
| expr_303 | ExprNode | (unique, 0x100004fc, 8) (unique, 0x10000444, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6f0de8 | 152 |
| expr_305 | ExprNode | (unique, 0x10000625, 8) (unique, 0x1000061d, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6f0de8 | 153 |
| expr_307 | ExprNode | (unique, 0x10000424, 8) (unique, 0x10000605, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6f0de8 | 154 |
| expr_309 | ExprNode | (unique, 0x1000060d, 8) (unique, 0x100004f4, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6f0de8 | 155 |
| expr_311 | ExprNode | (unique, 0x10000444, 8) (unique, 0x10000615, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6f0de8 | 156 |
| expr_313 | ExprNode | (unique, 0x1000061d, 8) (unique, 0x100004fc, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6f0de8 | 157 |
| expr_315 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x10000625, 8) | — | — |
| stmt_316 | StmtNode | store | 0x6f0dec | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6f0dec | 159 |
| expr_319 | ExprNode | (unique, 0x10000454, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6f0dec | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000454, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | store | 0x6f0df4 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030c, 8), (unique, 0x10000635, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6f0df4 | 162 |
| expr_325 | ExprNode | (unique, 0x100000b4, 8) (const, 0x0, 8), (const, 0x9345a8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6f0df4 | 163 |
| expr_327 | ExprNode | (unique, 0x1000062d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6f0df4 | 164 |
| expr_329 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x1000021c, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6f0df4 | 165 |
| expr_331 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x1000062d, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6f0df4 | 166 |
| expr_333 | ExprNode | (unique, 0x10000635, 8) (unique, 0x100000b4, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6f0df8 | 167 |
| expr_335 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfc, 1) | — | — |
| stmt_336 | StmtNode | store | 0x6f0dfc | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000063d, 8), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | store | 0x6f0dfc | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6f0dfc | 170 |
| expr_341 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6f0dfc | 171 |
| expr_343 | ExprNode | (unique, 0x1000046c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6f0dfc | 172 |
| expr_345 | ExprNode | (unique, 0x10000645, 8) (unique, 0x1000046c, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6f0dfc | 173 |
| expr_347 | ExprNode | (unique, 0x1000050c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6f0dfc | 174 |
| expr_349 | ExprNode | (unique, 0x10000514, 8) (unique, 0x10000474, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6f0dfc | 175 |
| expr_351 | ExprNode | (unique, 0x10000655, 8) (unique, 0x1000064d, 8), (const, 0x4, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6f0dfc | 176 |
| expr_353 | ExprNode | (unique, 0x1000063d, 8) (unique, 0x1000050c, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6f0dfc | 177 |
| expr_355 | ExprNode | (unique, 0x10000474, 8) (unique, 0x10000645, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6f0dfc | 178 |
| expr_357 | ExprNode | (unique, 0x1000064d, 8) (unique, 0x10000514, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6f0dfc | 179 |
| expr_359 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000655, 8) | — | — |
| stmt_360 | StmtNode | store | 0x6f0e00 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000065d, 8), (unique, 0x48000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6f0e00 | 181 |
| expr_363 | ExprNode | (unique, 0x10000484, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6f0e00 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000484, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6f0e00 | 183 |
| expr_367 | ExprNode | (unique, 0x1000065d, 8) (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | store | 0x6f0e04 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x6f0e04 | 185 |
| expr_371 | ExprNode | (unique, 0x10000494, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6f0e04 | 186 |
| expr_373 | ExprNode | (unique, 0x1000049c, 8) (unique, 0x10000494, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6f0e04 | 187 |
| expr_375 | ExprNode | (unique, 0x1000066d, 8) (unique, 0x10000665, 8), (const, 0x4, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6f0e04 | 188 |
| expr_377 | ExprNode | (unique, 0x10000665, 8) (unique, 0x1000049c, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6f0e04 | 189 |
| expr_379 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000066d, 8) | — | — |
| stmt_380 | StmtNode | store | 0x6f0e08 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000524, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6f0e08 | 191 |
| expr_383 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6f0e08 | 192 |
| expr_385 | ExprNode | (unique, 0x10000524, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | call | 0x6f0e14 | 193 |
| expr_387 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_388 | StmtNode | load | 0x6f0e18 | 194 |
| expr_389 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6f0e18 | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_392 | StmtNode | call | 0x6f0e30 | 196 |
| expr_393 | ExprNode | None (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_394 | StmtNode | load | 0x6f0e38 | 197 |
| expr_395 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6f0e38 | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6f0e40 | 199 |
| expr_399 | ExprNode | (unique, 0x1d00, 1) (const, 0x3, 4), (unique, 0x10000675, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x6f0e40 | 200 |
| expr_401 | ExprNode | None (ram, 0x6f0ea8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x6f0e40 | 201 |
| expr_403 | ExprNode | (unique, 0x10000675, 4) (unique, 0x48f00, 4) | — | — |
| stmt_404 | StmtNode | load | 0x6f0e50 | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6f0e50 | 203 |
| expr_407 | ExprNode | (unique, 0x10000264, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6f0e50 | 204 |
| expr_409 | ExprNode | (unique, 0x10000314, 8) (unique, 0x10000264, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6f0e50 | 205 |
| expr_411 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x10000314, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6f0e50 | 206 |
| expr_413 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000033c, 8), (const, 0x18, 8) | — | — |
| stmt_414 | StmtNode | branch | 0x6f0e58 | 207 |
| expr_415 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_416 | StmtNode | load | 0x6f0e5c | 208 |
| expr_417 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6f0e5c | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6f0e64 | 210 |
| expr_421 | ExprNode | (unique, 0x1000052c, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6f0e64 | 211 |
| expr_423 | ExprNode | (unique, 0x10000534, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6f0e64 | 212 |
| expr_425 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_426 | StmtNode | load | 0x6f0e64 | 213 |
| expr_427 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x1000052c, 8) | — | — |
| stmt_428 | StmtNode | load | 0x6f0e64 | 214 |
| expr_429 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000534, 8) | — | — |
| stmt_430 | StmtNode | branch | 0x6f0e68 | 215 |
| expr_431 | ExprNode | None (ram, 0x6f0ea4, 1) | — | — |
| stmt_432 | StmtNode | load | 0x6f0e6c | 216 |
| expr_433 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000284, 8) | — | — |
| stmt_434 | StmtNode | load | 0x6f0e6c | 217 |
| expr_435 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x6f0e6c | 218 |
| expr_437 | ExprNode | (unique, 0x10000284, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6f0e6c | 219 |
| expr_439 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_440 | StmtNode | load | 0x6f0e70 | 220 |
| expr_441 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x6f0e70 | 221 |
| expr_443 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_444 | StmtNode | branch | 0x6f0e74 | 222 |
| expr_445 | ExprNode | None (ram, 0x6f0e80, 1) | — | — |
| stmt_446 | StmtNode | load | 0x6f0e78 | 223 |
| expr_447 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_448 | StmtNode | load | 0x6f0e78 | 224 |
| expr_449 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x6f0e78 | 225 |
| expr_451 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x6f0e78 | 226 |
| expr_453 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_454 | StmtNode | load | 0x6f0e7c | 227 |
| expr_455 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x6f0e7c | 228 |
| expr_457 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x6f0e80 | 229 |
| expr_459 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x6f0e80 | 230 |
| expr_461 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x6f0e80 | 231 |
| expr_463 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x6f0e80 | 232 |
| expr_465 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x6f0e84 | 233 |
| expr_467 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x6f0e88 | 234 |
| expr_469 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x6f0e8c | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_472 | StmtNode | assignment | 0x6f0e8c | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5020, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x6f0e8c | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4) | — | — |
| stmt_476 | StmtNode | branch | 0x6f0e94 | 238 |
| expr_477 | ExprNode | None (ram, 0x6f0ea8, 1) | — | — |
| stmt_478 | StmtNode | load | 0x6f0e98 | 239 |
| expr_479 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f0ca0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x6f0cc0 | (ram, 0x6f0b18, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6f0b18, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 2 | 0x6f0cc0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1f, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1f, 4) | inferred |
| 3 | 0x6f0cc0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1f, 4) | inferred |
| 4 | 0x6f0cc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x6f0cc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x6f0cc8 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 7 | 0x6f0ccc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x35, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x35, 4) | inferred |
| 8 | 0x6f0cd0 | if ((register, 0x108, 1)) goto (ram, 0x6f0d08, 1) |  | (ram, 0x6f0d08, 1), (register, 0x108, 1) | inferred |
| 9 | 0x6f0cd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000054c, 8) | exact |
| 10 | 0x6f0cd4 | (unique, 0x1000054c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000054c, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x6f0cd8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000554, 8) | exact |
| 12 | 0x6f0cd8 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000e4, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 13 | 0x6f0cd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e4, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6f0cd8 | (unique, 0x10000554, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000554, 8) | (unique, 0xc200, 8) | inferred |
| 15 | 0x6f0cdc | (unique, 0x56300, 4) = int_negate((unique, 0x48f00, 4)) | (unique, 0x56300, 4) | (unique, 0x48f00, 4) | inferred |
| 16 | 0x6f0ce0 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x8000000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x8000000000, 8) | inferred |
| 17 | 0x6f0ce4 | (unique, 0x10000083, 4) = int_and((unique, 0x56300, 4), (const, 0x100, 4)) | (unique, 0x10000083, 4) | (unique, 0x56300, 4), (const, 0x100, 4) | inferred |
| 18 | 0x6f0cec | if ((unique, 0x100000ab, 1)) goto (ram, 0x6f0d08, 1) |  | (ram, 0x6f0d08, 1), (unique, 0x100000ab, 1) | inferred |
| 19 | 0x6f0cec | (unique, 0x10000081, 1) = int_equal((unique, 0x10000083, 4), (const, 0x0, 4)) | (unique, 0x10000081, 1) | (unique, 0x10000083, 4), (const, 0x0, 4) | inferred |
| 20 | 0x6f0cec | (unique, 0x10000082, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000082, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6f0cec | (unique, 0x100000ab, 1) = bool_and((unique, 0x10000081, 1), (unique, 0x10000082, 1)) | (unique, 0x100000ab, 1) | (unique, 0x10000081, 1), (unique, 0x10000082, 1) | inferred |
| 22 | 0x6f0cf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x6f0cf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 24 | 0x6f0cf4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6f0cf4 | if ((unique, 0x31600, 1)) goto (ram, 0x6f0e10, 1) |  | (ram, 0x6f0e10, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x6f0cf8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x6f0cf8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x738, 8) | inferred |
| 28 | 0x6f0cfc | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 29 | 0x6f0d00 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 30 | 0x6f0d04 | if ((register, 0x105, 1)) goto (ram, 0x6f0e10, 1) |  | (ram, 0x6f0e10, 1), (register, 0x105, 1) | inferred |
| 31 | 0x6f0d10 | (ram, 0x31cd70, 8)((register, 0x4008, 8), (const, 0x36, 4)) |  | (ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x36, 4) | inferred |
| 32 | 0x6f0d10 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x59, 4) | inferred |
| 33 | 0x6f0d10 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x59, 4) | inferred |
| 34 | 0x6f0d14 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x6f0d14 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 36 | 0x6f0d20 | (ram, 0x330dc0, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x1, 1)) |  | (ram, 0x330dc0, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 37 | 0x6f0d20 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x60, 4) | inferred |
| 38 | 0x6f0d20 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x60, 4) | inferred |
| 39 | 0x6f0d24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x6f0d24 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000010c, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 41 | 0x6f0d24 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000010c, 8), (const, 0x1, 8) | inferred |
| 42 | 0x6f0d28 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000009f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000009f, 1), (const, 0x0, 1) | inferred |
| 43 | 0x6f0d28 | if ((unique, 0x30c00, 1)) goto (ram, 0x6f0d88, 1) |  | (ram, 0x6f0d88, 1), (unique, 0x30c00, 1) | inferred |
| 44 | 0x6f0d28 | (unique, 0x1000009f, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000009f, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 45 | 0x6f0d2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x6f0d2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 47 | 0x6f0d30 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x35, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x35, 4) | inferred |
| 48 | 0x6f0d34 | if ((register, 0x108, 1)) goto (ram, 0x6f0dbc, 1) |  | (ram, 0x6f0dbc, 1), (register, 0x108, 1) | inferred |
| 49 | 0x6f0d3c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 50 | 0x6f0d44 | (ram, 0x32b7f0, 8)((unique, 0x1000059c, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000059c, 8) | inferred |
| 51 | 0x6f0d44 | (unique, 0x1000059c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000059c, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x6f0d48 | *((unique, 0x100005a4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005a4, 8), (const, 0x0, 4) | exact |
| 53 | 0x6f0d48 | (unique, 0x10000354, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000354, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 54 | 0x6f0d48 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000354, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000354, 8), (const, 0x8, 8) | inferred |
| 55 | 0x6f0d48 | (unique, 0x100005a4, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100005a4, 8) | (unique, 0xc000, 8) | inferred |
| 56 | 0x6f0d4c | *((unique, 0x100004b4, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100004b4, 8), (const, 0x0, 8) | exact |
| 57 | 0x6f0d4c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 58 | 0x6f0d4c | (unique, 0x100004b4, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100004b4, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6f0d54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 60 | 0x6f0d54 | (unique, 0x1000036c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000036c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 61 | 0x6f0d54 | (unique, 0x10000374, 8) = ptrsub((unique, 0x1000036c, 8), (const, 0x8, 8)) | (unique, 0x10000374, 8) | (unique, 0x1000036c, 8), (const, 0x8, 8) | inferred |
| 62 | 0x6f0d54 | (unique, 0x100005b4, 8) = (unique, 0x100005ac, 8) + (const, 0x4, 8) | (unique, 0x100005b4, 8) | (unique, 0x100005ac, 8), (const, 0x4, 8) | exact |
| 63 | 0x6f0d54 | (unique, 0x100005ac, 8) = cast((unique, 0x10000374, 8)) | (unique, 0x100005ac, 8) | (unique, 0x10000374, 8) | inferred |
| 64 | 0x6f0d54 | (unique, 0xbc00, 8) = cast((unique, 0x100005b4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005b4, 8) | inferred |
| 65 | 0x6f0d60 | *((unique, 0x100004bc, 8)) = (const, 0x8c00000000, 8) |  | (const, 0x1b1, 4), (unique, 0x100004bc, 8), (const, 0x8c00000000, 8) | exact |
| 66 | 0x6f0d60 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 67 | 0x6f0d60 | (unique, 0x100005bc, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x100005bc, 8) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6f0d60 | (unique, 0x10000144, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 69 | 0x6f0d60 | (unique, 0x10000394, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000394, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 70 | 0x6f0d60 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000394, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000394, 8), (const, 0x8, 8) | inferred |
| 71 | 0x6f0d60 | (unique, 0x100004bc, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x0, 8)) | (unique, 0x100004bc, 8) | (unique, 0x10000384, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6f0d60 | (unique, 0x10000384, 8) = cast((unique, 0x100005bc, 8)) | (unique, 0x10000384, 8) | (unique, 0x100005bc, 8) | inferred |
| 73 | 0x6f0d70 | *((unique, 0x100002e4, 8)) = (unique, 0x100005cc, 8) |  | (const, 0x1b1, 4), (unique, 0x100002e4, 8), (unique, 0x100005cc, 8) | exact |
| 74 | 0x6f0d70 | (unique, 0x100000c4, 8) = ptrsub((const, 0x0, 8), (const, 0x9346f0, 8)) | (unique, 0x100000c4, 8) | (const, 0x0, 8), (const, 0x9346f0, 8) | inferred |
| 75 | 0x6f0d70 | (unique, 0x100005c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6f0d70 | (unique, 0x100002e4, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (unique, 0x10000164, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6f0d70 | (unique, 0x10000164, 8) = cast((unique, 0x100005c4, 8)) | (unique, 0x10000164, 8) | (unique, 0x100005c4, 8) | inferred |
| 78 | 0x6f0d70 | (unique, 0x100005cc, 8) = cast((unique, 0x100000c4, 8)) | (unique, 0x100005cc, 8) | (unique, 0x100000c4, 8) | inferred |
| 79 | 0x6f0d74 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfc, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfc, 1) | inferred |
| 80 | 0x6f0d78 | *((unique, 0x100004c4, 8)) = (const, 0x4080000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0x100004c4, 8), (const, 0x4080000000000... | exact |
| 81 | 0x6f0d78 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 82 | 0x6f0d78 | (unique, 0x100004c4, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100004c4, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6f0d7c | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 84 | 0x6f0d7c | (unique, 0x100003ac, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100003ac, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 85 | 0x6f0d7c | (unique, 0x100003b4, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x8, 8)) | (unique, 0x100003b4, 8) | (unique, 0x100003ac, 8), (const, 0x8, 8) | inferred |
| 86 | 0x6f0d7c | (unique, 0x100005dc, 8) = (unique, 0x100005d4, 8) + (const, 0x4, 8) | (unique, 0x100005dc, 8) | (unique, 0x100005d4, 8), (const, 0x4, 8) | exact |
| 87 | 0x6f0d7c | (unique, 0x100005d4, 8) = cast((unique, 0x100003b4, 8)) | (unique, 0x100005d4, 8) | (unique, 0x100003b4, 8) | inferred |
| 88 | 0x6f0d7c | (unique, 0xbc00, 8) = cast((unique, 0x100005dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005dc, 8) | inferred |
| 89 | 0x6f0d80 | *((unique, 0x100005e4, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100005e4, 8), (const, 0x1, 1) | exact |
| 90 | 0x6f0d80 | (unique, 0x100003c4, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100003c4, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 91 | 0x6f0d80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003c4, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003c4, 8), (const, 0x8, 8) | inferred |
| 92 | 0x6f0d80 | (unique, 0x100005e4, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100005e4, 8) | (unique, 0xbc00, 8) | inferred |
| 93 | 0x6f0d8c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 94 | 0x6f0d90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x6f0d90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 96 | 0x6f0d98 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 97 | 0x6f0da4 | *((unique, 0x10000564, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000564, 8), (unique, 0x48f00, 4) | exact |
| 98 | 0x6f0da4 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 99 | 0x6f0da4 | (unique, 0x100004cc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004cc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6f0da4 | (unique, 0x10000564, 8) = cast((unique, 0x100004cc, 8)) | (unique, 0x10000564, 8) | (unique, 0x100004cc, 8) | inferred |
| 101 | 0x6f0da8 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 102 | 0x6f0da8 | (unique, 0x100003dc, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100003dc, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 103 | 0x6f0da8 | (unique, 0x100003e4, 8) = ptrsub((unique, 0x100003dc, 8), (const, 0x0, 8)) | (unique, 0x100003e4, 8) | (unique, 0x100003dc, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6f0da8 | (unique, 0x100004d4, 8) = ptrsub((unique, 0x100003e4, 8), (const, 0x8, 8)) | (unique, 0x100004d4, 8) | (unique, 0x100003e4, 8), (const, 0x8, 8) | inferred |
| 105 | 0x6f0da8 | (unique, 0x10000574, 8) = (unique, 0x1000056c, 8) + (const, 0x4, 8) | (unique, 0x10000574, 8) | (unique, 0x1000056c, 8), (const, 0x4, 8) | exact |
| 106 | 0x6f0da8 | (unique, 0x1000056c, 8) = cast((unique, 0x100004d4, 8)) | (unique, 0x1000056c, 8) | (unique, 0x100004d4, 8) | inferred |
| 107 | 0x6f0da8 | (unique, 0xbe00, 8) = cast((unique, 0x10000574, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000574, 8) | inferred |
| 108 | 0x6f0dac | *((unique, 0x100001a4, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001a4, 8), (const, 0x0, 8) | exact |
| 109 | 0x6f0dac | (unique, 0x100003f4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100003f4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 110 | 0x6f0dac | (unique, 0x100003fc, 8) = ptrsub((unique, 0x100003f4, 8), (const, 0x0, 8)) | (unique, 0x100003fc, 8) | (unique, 0x100003f4, 8), (const, 0x0, 8) | inferred |
| 111 | 0x6f0dac | (unique, 0x100004e4, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0x0, 8)) | (unique, 0x100004e4, 8) | (unique, 0x100003fc, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6f0dac | (unique, 0x10000584, 8) = (unique, 0x1000057c, 8) + (const, 0x4, 8) | (unique, 0x10000584, 8) | (unique, 0x1000057c, 8), (const, 0x4, 8) | exact |
| 113 | 0x6f0dac | (unique, 0x1000057c, 8) = cast((unique, 0x100004e4, 8)) | (unique, 0x1000057c, 8) | (unique, 0x100004e4, 8) | inferred |
| 114 | 0x6f0dac | (unique, 0x100001a4, 8) = cast((unique, 0x10000584, 8)) | (unique, 0x100001a4, 8) | (unique, 0x10000584, 8) | inferred |
| 115 | 0x6f0db4 | *((unique, 0x100002ec, 8)) = (unique, 0x1000058c, 8) |  | (const, 0x1b1, 4), (unique, 0x100002ec, 8), (unique, 0x1000058c, 8) | exact |
| 116 | 0x6f0db4 | (unique, 0x100000bc, 8) = ptrsub((const, 0x0, 8), (const, 0x934678, 8)) | (unique, 0x100000bc, 8) | (const, 0x0, 8), (const, 0x934678, 8) | inferred |
| 117 | 0x6f0db4 | (unique, 0x100001b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x6f0db4 | (unique, 0x100002ec, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (unique, 0x100001b4, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6f0db4 | (unique, 0x1000058c, 8) = cast((unique, 0x100000bc, 8)) | (unique, 0x1000058c, 8) | (unique, 0x100000bc, 8) | inferred |
| 120 | 0x6f0dbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 121 | 0x6f0dbc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 122 | 0x6f0dc0 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000a1, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000a1, 1), (const, 0x0, 1) | inferred |
| 123 | 0x6f0dc0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6f0e38, 1) |  | (ram, 0x6f0e38, 1), (unique, 0x30c00, 1) | inferred |
| 124 | 0x6f0dc0 | (unique, 0x100000a0, 1) = int_right((unique, 0x100005ec, 1), (const, 0x1, 4)) | (unique, 0x100000a0, 1) | (unique, 0x100005ec, 1), (const, 0x1, 4) | inferred |
| 125 | 0x6f0dc0 | (unique, 0x100000a1, 1) = int_and((unique, 0x100000a0, 1), (const, 0x1, 1)) | (unique, 0x100000a1, 1) | (unique, 0x100000a0, 1), (const, 0x1, 1) | inferred |
| 126 | 0x6f0dc0 | (unique, 0x100005ec, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100005ec, 1) | (unique, 0x4a100, 1) | inferred |
| 127 | 0x6f0dc8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 128 | 0x6f0dcc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 129 | 0x6f0dcc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 130 | 0x6f0dcc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 131 | 0x6f0dcc | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 132 | 0x6f0dd0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 133 | 0x6f0dd0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 134 | 0x6f0dd0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 135 | 0x6f0dd0 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 136 | 0x6f0dd8 | (ram, 0x32b7f0, 8)((unique, 0x100005ed, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100005ed, 8) | inferred |
| 137 | 0x6f0dd8 | (unique, 0x100005ed, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005ed, 8) | (register, 0x4000, 8) | inferred |
| 138 | 0x6f0de4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 139 | 0x6f0de4 | (unique, 0x1000040c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000040c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 140 | 0x6f0de4 | (unique, 0x10000414, 8) = ptrsub((unique, 0x1000040c, 8), (const, 0x8, 8)) | (unique, 0x10000414, 8) | (unique, 0x1000040c, 8), (const, 0x8, 8) | inferred |
| 141 | 0x6f0de4 | (unique, 0x100005fd, 8) = (unique, 0x100005f5, 8) + (const, 0x4, 8) | (unique, 0x100005fd, 8) | (unique, 0x100005f5, 8), (const, 0x4, 8) | exact |
| 142 | 0x6f0de4 | (unique, 0x100005f5, 8) = cast((unique, 0x10000414, 8)) | (unique, 0x100005f5, 8) | (unique, 0x10000414, 8) | inferred |
| 143 | 0x6f0de4 | (unique, 0xbc00, 8) = cast((unique, 0x100005fd, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005fd, 8) | inferred |
| 144 | 0x6f0de8 | *((unique, 0x1000060d, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000060d, 8), (unique, 0x47c00, 4) | exact |
| 145 | 0x6f0de8 | *((unique, 0x100001fc, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001fc, 8), (unique, 0x48000, 4) | exact |
| 146 | 0x6f0de8 | (unique, 0x10000605, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x0, 8)) | (unique, 0x10000605, 8) | (unique, 0x100001ec, 8), (const, 0x0, 8) | inferred |
| 147 | 0x6f0de8 | (unique, 0x100001ec, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001ec, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 148 | 0x6f0de8 | (unique, 0x1000043c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000043c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 149 | 0x6f0de8 | (unique, 0x10000615, 8) = ptrsub((unique, 0x1000043c, 8), (const, 0x0, 8)) | (unique, 0x10000615, 8) | (unique, 0x1000043c, 8), (const, 0x0, 8) | inferred |
| 150 | 0x6f0de8 | (unique, 0x100004f4, 8) = ptrsub((unique, 0x10000424, 8), (const, 0x0, 8)) | (unique, 0x100004f4, 8) | (unique, 0x10000424, 8), (const, 0x0, 8) | inferred |
| 151 | 0x6f0de8 | (unique, 0x100004fc, 8) = ptrsub((unique, 0x10000444, 8), (const, 0x0, 8)) | (unique, 0x100004fc, 8) | (unique, 0x10000444, 8), (const, 0x0, 8) | inferred |
| 152 | 0x6f0de8 | (unique, 0x10000625, 8) = (unique, 0x1000061d, 8) + (const, 0x4, 8) | (unique, 0x10000625, 8) | (unique, 0x1000061d, 8), (const, 0x4, 8) | exact |
| 153 | 0x6f0de8 | (unique, 0x10000424, 8) = cast((unique, 0x10000605, 8)) | (unique, 0x10000424, 8) | (unique, 0x10000605, 8) | inferred |
| 154 | 0x6f0de8 | (unique, 0x1000060d, 8) = cast((unique, 0x100004f4, 8)) | (unique, 0x1000060d, 8) | (unique, 0x100004f4, 8) | inferred |
| 155 | 0x6f0de8 | (unique, 0x10000444, 8) = cast((unique, 0x10000615, 8)) | (unique, 0x10000444, 8) | (unique, 0x10000615, 8) | inferred |
| 156 | 0x6f0de8 | (unique, 0x1000061d, 8) = cast((unique, 0x100004fc, 8)) | (unique, 0x1000061d, 8) | (unique, 0x100004fc, 8) | inferred |
| 157 | 0x6f0de8 | (unique, 0x100001fc, 8) = cast((unique, 0x10000625, 8)) | (unique, 0x100001fc, 8) | (unique, 0x10000625, 8) | inferred |
| 158 | 0x6f0dec | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 159 | 0x6f0dec | (unique, 0x10000454, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000454, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 160 | 0x6f0dec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000454, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000454, 8), (const, 0x8, 8) | inferred |
| 161 | 0x6f0df4 | *((unique, 0x1000030c, 8)) = (unique, 0x10000635, 8) |  | (const, 0x1b1, 4), (unique, 0x1000030c, 8), (unique, 0x10000635, 8) | exact |
| 162 | 0x6f0df4 | (unique, 0x100000b4, 8) = ptrsub((const, 0x0, 8), (const, 0x9345a8, 8)) | (unique, 0x100000b4, 8) | (const, 0x0, 8), (const, 0x9345a8, 8) | inferred |
| 163 | 0x6f0df4 | (unique, 0x1000062d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000062d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 164 | 0x6f0df4 | (unique, 0x1000030c, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (unique, 0x1000021c, 8), (const, 0x0, 8) | inferred |
| 165 | 0x6f0df4 | (unique, 0x1000021c, 8) = cast((unique, 0x1000062d, 8)) | (unique, 0x1000021c, 8) | (unique, 0x1000062d, 8) | inferred |
| 166 | 0x6f0df4 | (unique, 0x10000635, 8) = cast((unique, 0x100000b4, 8)) | (unique, 0x10000635, 8) | (unique, 0x100000b4, 8) | inferred |
| 167 | 0x6f0df8 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfc, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfc, 1) | inferred |
| 168 | 0x6f0dfc | *((unique, 0x1000063d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000063d, 8), (const, 0x0, 4) | exact |
| 169 | 0x6f0dfc | *((unique, 0x73e00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4) | exact |
| 170 | 0x6f0dfc | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 171 | 0x6f0dfc | (unique, 0x1000046c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000046c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 172 | 0x6f0dfc | (unique, 0x10000645, 8) = ptrsub((unique, 0x1000046c, 8), (const, 0x0, 8)) | (unique, 0x10000645, 8) | (unique, 0x1000046c, 8), (const, 0x0, 8) | inferred |
| 173 | 0x6f0dfc | (unique, 0x1000050c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000050c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 174 | 0x6f0dfc | (unique, 0x10000514, 8) = ptrsub((unique, 0x10000474, 8), (const, 0x0, 8)) | (unique, 0x10000514, 8) | (unique, 0x10000474, 8), (const, 0x0, 8) | inferred |
| 175 | 0x6f0dfc | (unique, 0x10000655, 8) = (unique, 0x1000064d, 8) + (const, 0x4, 8) | (unique, 0x10000655, 8) | (unique, 0x1000064d, 8), (const, 0x4, 8) | exact |
| 176 | 0x6f0dfc | (unique, 0x1000063d, 8) = cast((unique, 0x1000050c, 8)) | (unique, 0x1000063d, 8) | (unique, 0x1000050c, 8) | inferred |
| 177 | 0x6f0dfc | (unique, 0x10000474, 8) = cast((unique, 0x10000645, 8)) | (unique, 0x10000474, 8) | (unique, 0x10000645, 8) | inferred |
| 178 | 0x6f0dfc | (unique, 0x1000064d, 8) = cast((unique, 0x10000514, 8)) | (unique, 0x1000064d, 8) | (unique, 0x10000514, 8) | inferred |
| 179 | 0x6f0dfc | (unique, 0x73e00, 8) = cast((unique, 0x10000655, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000655, 8) | inferred |
| 180 | 0x6f0e00 | *((unique, 0x1000065d, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000065d, 8), (unique, 0x48000, 4) | exact |
| 181 | 0x6f0e00 | (unique, 0x10000484, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000484, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 182 | 0x6f0e00 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000484, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000484, 8), (const, 0x8, 8) | inferred |
| 183 | 0x6f0e00 | (unique, 0x1000065d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000065d, 8) | (unique, 0xc000, 8) | inferred |
| 184 | 0x6f0e04 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 185 | 0x6f0e04 | (unique, 0x10000494, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000494, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 186 | 0x6f0e04 | (unique, 0x1000049c, 8) = ptrsub((unique, 0x10000494, 8), (const, 0x8, 8)) | (unique, 0x1000049c, 8) | (unique, 0x10000494, 8), (const, 0x8, 8) | inferred |
| 187 | 0x6f0e04 | (unique, 0x1000066d, 8) = (unique, 0x10000665, 8) + (const, 0x4, 8) | (unique, 0x1000066d, 8) | (unique, 0x10000665, 8), (const, 0x4, 8) | exact |
| 188 | 0x6f0e04 | (unique, 0x10000665, 8) = cast((unique, 0x1000049c, 8)) | (unique, 0x10000665, 8) | (unique, 0x1000049c, 8) | inferred |
| 189 | 0x6f0e04 | (unique, 0xbc00, 8) = cast((unique, 0x1000066d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000066d, 8) | inferred |
| 190 | 0x6f0e08 | *((unique, 0x10000524, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000524, 8), (const, 0x0, 8) | exact |
| 191 | 0x6f0e08 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 192 | 0x6f0e08 | (unique, 0x10000524, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000524, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 193 | 0x6f0e14 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 194 | 0x6f0e18 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 195 | 0x6f0e18 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 196 | 0x6f0e30 | (ram, 0x32f480, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 1), (const, 0x1, 1)) |  | (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 197 | 0x6f0e38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 198 | 0x6f0e38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 199 | 0x6f0e40 | (unique, 0x1d00, 1) = int_less((const, 0x3, 4), (unique, 0x10000675, 4)) | (unique, 0x1d00, 1) | (const, 0x3, 4), (unique, 0x10000675, 4) | inferred |
| 200 | 0x6f0e40 | if ((unique, 0x1d00, 1)) goto (ram, 0x6f0ea8, 1) |  | (ram, 0x6f0ea8, 1), (unique, 0x1d00, 1) | inferred |
| 201 | 0x6f0e40 | (unique, 0x10000675, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000675, 4) | (unique, 0x48f00, 4) | inferred |
| 202 | 0x6f0e50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 203 | 0x6f0e50 | (unique, 0x10000264, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 204 | 0x6f0e50 | (unique, 0x10000314, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (unique, 0x10000264, 8), (const, 0x0, 8) | inferred |
| 205 | 0x6f0e50 | (unique, 0x1000033c, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x0, 8)) | (unique, 0x1000033c, 8) | (unique, 0x10000314, 8), (const, 0x0, 8) | inferred |
| 206 | 0x6f0e50 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033c, 8), (const, 0x18, 8) | inferred |
| 207 | 0x6f0e58 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 208 | 0x6f0e5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 209 | 0x6f0e5c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 210 | 0x6f0e64 | (unique, 0x1000052c, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x1000052c, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 211 | 0x6f0e64 | (unique, 0x10000534, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000534, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 212 | 0x6f0e64 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 213 | 0x6f0e64 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000052c, 8) | exact |
| 214 | 0x6f0e64 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000534, 8) | exact |
| 215 | 0x6f0e68 | branch((ram, 0x6f0ea4, 1)) |  | (ram, 0x6f0ea4, 1) | inferred |
| 216 | 0x6f0e6c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000284, 8) | exact |
| 217 | 0x6f0e6c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 218 | 0x6f0e6c | (unique, 0x10000284, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 219 | 0x6f0e6c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 220 | 0x6f0e70 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 221 | 0x6f0e70 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 222 | 0x6f0e74 | branch((ram, 0x6f0e80, 1)) |  | (ram, 0x6f0e80, 1) | inferred |
| 223 | 0x6f0e78 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 224 | 0x6f0e78 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 225 | 0x6f0e78 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 226 | 0x6f0e78 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 227 | 0x6f0e7c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 228 | 0x6f0e7c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 229 | 0x6f0e80 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 230 | 0x6f0e80 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 231 | 0x6f0e80 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 232 | 0x6f0e80 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 233 | 0x6f0e84 | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 234 | 0x6f0e88 | (register, 0x5040, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 235 | 0x6f0e8c | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 236 | 0x6f0e8c | (stack, 0xffffffffffffffb4, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4) | inferred |
| 237 | 0x6f0e8c | (stack, 0xffffffffffffffb0, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4) | inferred |
| 238 | 0x6f0e94 | branch((ram, 0x6f0ea8, 1)) |  | (ram, 0x6f0ea8, 1) | inferred |
| 239 | 0x6f0e98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 240 | 0x6f0e98 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 241 | 0x6f0ea0 | (unique, 0x1000053c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000053c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 242 | 0x6f0ea0 | (unique, 0x10000544, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000544, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 243 | 0x6f0ea0 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 244 | 0x6f0ea0 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000053c, 8) | exact |
| 245 | 0x6f0ea0 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000544, 8) | exact |
| 246 | 0x6f0ea8 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (re... | inferred |
| 247 | 0x6f0ea8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (register, 0x5040, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (register, 0x5040, 4), (unique, 0x4... | inferred |
| 248 | 0x6f0eac | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 249 | 0x6f0eac | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x13d, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x13d, 4) | inferred |
| 250 | 0x6f0eac | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x13d, 4) | inferred |
| 251 | 0x6f0eb0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 252 | 0x6f0eb0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 253 | 0x6f0eb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 254 | 0x6f0eb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 255 | 0x6f0ec0 | (unique, 0x100000a2, 1) = int_right((unique, 0x10000679, 1), (const, 0x2, 4)) | (unique, 0x100000a2, 1) | (unique, 0x10000679, 1), (const, 0x2, 4) | inferred |
| 256 | 0x6f0ec0 | (unique, 0x100000a8, 1) = int_and((unique, 0x100000a2, 1), (const, 0x1, 1)) | (unique, 0x100000a8, 1) | (unique, 0x100000a2, 1), (const, 0x1, 1) | inferred |
| 257 | 0x6f0ec0 | (unique, 0x10000679, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000679, 1) | (unique, 0x4a100, 1) | inferred |
| 258 | 0x6f0ec8 | (ram, 0x32c390, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (unique, 0x1000067a, 8), (unique, 0x10000682, 1), (const, 0x0, 1)) |  | (ram, 0x32c390, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (u... | inferred |
| 259 | 0x6f0ec8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x151, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x151, 4) | inferred |
| 260 | 0x6f0ec8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x151, 4) | inferred |
| 261 | 0x6f0ec8 | (unique, 0x1000067a, 8) = cast((register, 0x8, 8)) | (unique, 0x1000067a, 8) | (register, 0x8, 8) | inferred |
| 262 | 0x6f0ec8 | (unique, 0x10000682, 1) = cast((unique, 0x100000a8, 1)) | (unique, 0x10000682, 1) | (unique, 0x100000a8, 1) | inferred |
| 263 | 0x6f0ecc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 264 | 0x6f0ecc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 265 | 0x6f0ecc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 266 | 0x6f0ecc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 267 | 0x6f0ecc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 268 | 0x6f0ee4 | return (unique, 0x10000683, 8) |  | (const, 0x0, 8), (unique, 0x10000683, 8) | inferred |
| 269 | 0x6f0ee4 | return (unique, 0x1000055c, 8) |  | (const, 0x0, 8), (unique, 0x1000055c, 8) | inferred |
| 270 | 0x6f0ee4 | return (unique, 0x10000594, 8) |  | (const, 0x0, 8), (unique, 0x10000594, 8) | inferred |
| 271 | 0x6f0ee4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 272 | 0x6f0ee4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 273 | 0x6f0ee4 | (unique, 0x1000055c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000055c, 8) | (register, 0x4000, 8) | inferred |
| 274 | 0x6f0ee4 | (unique, 0x10000594, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000594, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 275 | 0x6f0ee4 | (unique, 0x10000683, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000683, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x6f0ca0\n0x6f0cd0"]
    BB1["Block 1\n0x6f0cd4\n0x6f0cec"]
    BB2["Block 2\n0x6f0cf0\n0x6f0cf4"]
    BB3["Block 3\n0x6f0cf8\n0x6f0d04"]
    BB4["Block 4\n0x6f0e10\n0x6f0ee4"]
    BB5["Block 5\n0x6f0d08\n0x6f0d28"]
    BB6["Block 6\n0x6f0d88\n0x6f0ee4"]
    BB7["Block 7\n0x6f0d2c\n0x6f0d34"]
    BB8["Block 8\n0x6f0d38\n0x6f0ee4"]
    BB9["Block 9\n0x6f0dbc\n0x6f0dc0"]
    BB10["Block 10\n0x6f0dc4\n0x6f0ee4"]
    BB11["Block 11\n0x6f0e38\n0x6f0e40"]
    BB12["Block 12\n0x6f0e44\n0x6f0e58"]
    BB13["Block 13\n0x6f0e98\n0x6f0ea0"]
    BB14["Block 14\n0x6f0e78\n0x6f0e7c"]
    BB15["Block 15\n0x6f0e6c\n0x6f0e74"]
    BB16["Block 16\n0x6f0e80\n0x6f0e94"]
    BB17["Block 17\n0x6f0e5c\n0x6f0e68"]
    BB18["Block 18\n0x6f0ea8\n0x6f0ee4"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB18
    BB12 -->|"switch case"| BB17
    BB12 -->|"switch case"| BB15
    BB12 -->|"switch case"| BB14
    BB12 -->|"switch case"| BB13
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f0ca0 | 0x6f0cd0 | 0 | 2 |
| 1 | 0x6f0cd4 | 0x6f0cec | 1 | 2 |
| 2 | 0x6f0cf0 | 0x6f0cf4 | 1 | 2 |
| 3 | 0x6f0cf8 | 0x6f0d04 | 1 | 2 |
| 4 | 0x6f0e10 | 0x6f0ee4 | 2 | 0 |
| 5 | 0x6f0d08 | 0x6f0d28 | 3 | 2 |
| 6 | 0x6f0d88 | 0x6f0ee4 | 1 | 0 |
| 7 | 0x6f0d2c | 0x6f0d34 | 1 | 2 |
| 8 | 0x6f0d38 | 0x6f0ee4 | 1 | 0 |
| 9 | 0x6f0dbc | 0x6f0dc0 | 1 | 2 |
| 10 | 0x6f0dc4 | 0x6f0ee4 | 1 | 0 |
| 11 | 0x6f0e38 | 0x6f0e40 | 1 | 2 |
| 12 | 0x6f0e44 | 0x6f0e58 | 1 | 4 |
| 13 | 0x6f0e98 | 0x6f0ea0 | 1 | 1 |
| 14 | 0x6f0e78 | 0x6f0e7c | 1 | 1 |
| 15 | 0x6f0e6c | 0x6f0e74 | 1 | 1 |
| 16 | 0x6f0e80 | 0x6f0e94 | 2 | 1 |
| 17 | 0x6f0e5c | 0x6f0e68 | 1 | 1 |
| 18 | 0x6f0ea8 | 0x6f0ee4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x6f0ca0\n0x6f0cd3"]
    BB1["Block 1\n0x6f0cd4\n0x6f0cef"]
    BB2["Block 2\n0x6f0cf0\n0x6f0cf7"]
    BB3["Block 3\n0x6f0cf8\n0x6f0d07"]
    BB4["Block 4\n0x6f0d08\n0x6f0d2b"]
    BB5["Block 5\n0x6f0d2c\n0x6f0d37"]
    BB6["Block 6\n0x6f0d38\n0x6f0d87"]
    BB7["Block 7\n0x6f0d88\n0x6f0dbb"]
    BB8["Block 8\n0x6f0dbc\n0x6f0dc3"]
    BB9["Block 9\n0x6f0dc4\n0x6f0e0f"]
    BB10["Block 10\n0x6f0e10\n0x6f0e37"]
    BB11["Block 11\n0x6f0e38\n0x6f0e43"]
    BB12["Block 12\n0x6f0e44\n0x6f0e57"]
    BB13["Block 13\n0x6f0e58\n0x6f0e5b"]
    BB14["Block 14\n0x6f0e5c\n0x6f0e6b"]
    BB15["Block 15\n0x6f0e6c\n0x6f0e77"]
    BB16["Block 16\n0x6f0e78\n0x6f0e7f"]
    BB17["Block 17\n0x6f0e80\n0x6f0e97"]
    BB18["Block 18\n0x6f0e98\n0x6f0ea3"]
    BB19["Block 19\n0x6f0ea4\n0x6f0ea7"]
    BB20["Block 20\n0x6f0ea8\n0x6f0ecb"]
    BB21["Block 21\n0x6f0ecc\n0x6f0ee7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB21
    BB7 -->|"UNCONDITIONAL JUMP"| BB21
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB21
    BB10 -->|"UNCONDITIONAL JUMP"| BB21
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"COMPUTED JUMP"| BB14
    BB13 -->|"COMPUTED JUMP"| BB15
    BB13 -->|"COMPUTED JUMP"| BB16
    BB13 -->|"COMPUTED JUMP"| BB18
    BB14 -->|"UNCONDITIONAL JUMP"| BB19
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f0ca0 | 0x6f0cd3 | 13 |
| 1 | 0x6f0cd4 | 0x6f0cef | 7 |
| 2 | 0x6f0cf0 | 0x6f0cf7 | 2 |
| 3 | 0x6f0cf8 | 0x6f0d07 | 4 |
| 4 | 0x6f0d08 | 0x6f0d2b | 9 |
| 5 | 0x6f0d2c | 0x6f0d37 | 3 |
| 6 | 0x6f0d38 | 0x6f0d87 | 20 |
| 7 | 0x6f0d88 | 0x6f0dbb | 13 |
| 8 | 0x6f0dbc | 0x6f0dc3 | 2 |
| 9 | 0x6f0dc4 | 0x6f0e0f | 19 |
| 10 | 0x6f0e10 | 0x6f0e37 | 10 |
| 11 | 0x6f0e38 | 0x6f0e43 | 3 |
| 12 | 0x6f0e44 | 0x6f0e57 | 5 |
| 13 | 0x6f0e58 | 0x6f0e5b | 1 |
| 14 | 0x6f0e5c | 0x6f0e6b | 4 |
| 15 | 0x6f0e6c | 0x6f0e77 | 3 |
| 16 | 0x6f0e78 | 0x6f0e7f | 2 |
| 17 | 0x6f0e80 | 0x6f0e97 | 6 |
| 18 | 0x6f0e98 | 0x6f0ea3 | 3 |
| 19 | 0x6f0ea4 | 0x6f0ea7 | 1 |
| 20 | 0x6f0ea8 | 0x6f0ecb | 9 |
| 21 | 0x6f0ecc | 0x6f0ee7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 12 | 16 |
| 12 | 17 |
| 11 | 18 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 12 | — | 4 | 0..3 | 17, 15, 14, 13 | out_edges=4 |
| jump_table_candidate | 4 | 0x6f0e58 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDie * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f0b18, 8) |
| call_arg | callee: (ram, 0x31cd70, 8) |
| call_arg | callee: (ram, 0x330dc0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100005a4, 8) |
| global_write | addr: (unique, 0x100004b4, 8) |
| global_write | addr: (unique, 0x100004bc, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100002e4, 8) |
| global_write | addr: (unique, 0x100004c4, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100005e4, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000564, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100001a4, 8) |
| global_write | addr: (unique, 0x100002ec, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000060d, 8) |
| global_write | addr: (unique, 0x100001fc, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000030c, 8) |
| global_write | addr: (unique, 0x1000063d, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000065d, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000524, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    SayDeathSample_callee["SayDeathSample"]
    CreateFirstSubTask -->|"call"| SayDeathSample_callee
    SetPedState_callee["SetPedState"]
    CreateFirstSubTask -->|"call"| SetPedState_callee
    ClearTasks_callee["ClearTasks"]
    CreateFirstSubTask -->|"call"| ClearTasks_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateFirstSubTask -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateFirstSubTask -->|"call"| CTaskComplex_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateFirstSubTask -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    CreateFirstSubTask -->|"call"| CTaskComplexLeaveCar_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplexFallToDeath_callee["CTaskComplexFallToDeath"]
    CreateFirstSubTask -->|"call"| CTaskComplexFallToDeath_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SayDeathSample` | `CTaskComplexDie` | `0x6f0b18` | `0x6f0cc0` | No | No |  |
| `SetPedState` | `CPed` | `0x31cd70` | `0x6f0d10` | No | Yes | SetPedState |
| `ClearTasks` | `CPedIntelligence` | `0x330dc0` | `0x6f0d20` | No | Yes | ClearTasks |
| `operator_new` | `CTask` | `0x32c460` | `0x6f0d3c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f0d44` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x6f0d8c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6f0d98` | No | Yes | CTaskComplex |
| `operator_new` | `CTask` | `0x32c460` | `0x6f0dc8` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f0dd8` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x6f0e14` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x6f0e30` | No | Yes | CTaskComplexLeaveCar |
| `operator_new` | `CTask` | `0x32c460` | `0x6f0eac` | No | Yes | operator_new |
| `CTaskComplexFallToDeath` | `CTaskComplexFallToDeath` | `0x32c390` | `0x6f0ec8` | No | Yes | CTaskComplexFallToDeath |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f6a0` | — | — | INDIRECTION | No | Yes |
| `0x8ed640` | — | — | DATA | No | Yes |
| `0x934818` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexDie`

```mermaid
classDiagram
    class CTaskComplexDie {
        CTaskComplex super_CTaskComplex
        eWeaponType m_eMeansOfDeath
        AssocGroupId m_animGroup
        AnimationId m_animID
        float m_fBlendDelta
        CTaskComplexDie()
        CreateTask()
        CreateTask()
        CTaskComplexDie()
        virtual ~CTaskComplexDie()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9347b0`
