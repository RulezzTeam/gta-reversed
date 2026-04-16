# Function: `Clone`

> **Qualified Name:** `CTaskSimpleIKPointArm::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f7ad0` |
| **Signature** | `CTask * Clone(CTaskSimpleIKPointArm * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleIKPointArm` |
| **Class** | `CTaskSimpleIKPointArm` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x6f7ad0` .. `0x6f7be3` |

## Function Metadata

**Comment:**

TaskBasic.cpp:5520
DWARF DIE: ee2b6b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleIKPointArm * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f7ad0
 * Qualified namespace: CTaskSimpleIKPointArm
 * Class / struct (namespace): CTaskSimpleIKPointArm
 * Signature: CTask * Clone(CTaskSimpleIKPointArm * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: _func_int * * | _func_int
 * TYPE: CEntity * | CEntity
 * TYPE: undefined2 | undefined2
 * TYPE: CTaskSimpleIKPointArm * | CTaskSimpleIKPointArm
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleIKPointArm": ignoring overlapping field "m_armId" */
/* TaskBasic.cpp:5520
   DWARF DIE: ee2b6b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleIKPointArm * this) */

CTask * __thiscall CTaskSimpleIKPointArm::Clone(CTaskSimpleIKPointArm *this)

{
  int iVar1;
  float fVar2;
  int32 iVar3;
  CTask *this_00;
  undefined2 uVar4;
  CEntity *this_01;
  _func_int **pp_Var5;
  CTask *pCVar6;
  
                    /* Unresolved local var: CTaskSimpleIKPointArm * pTask@[???] */
  this_00 = CTask::operator_new(0x70);
  pCVar6 = *(CTask **)&(this->super_CTaskSimpleIKChain).m_offsetPos.y;
  pp_Var5 = *(_func_int ***)&(this->super_CTaskSimpleIKChain).m_offsetBoneTag;
  iVar1 = *(int *)&(this->super_CTaskSimpleIKChain).field_0x6c;
  this_01 = (this->super_CTaskSimpleIKChain).m_pEntity;
  fVar2 = (this->super_CTaskSimpleIKChain).m_speed;
  iVar3 = (this->super_CTaskSimpleIKChain).m_blendTime;
                    /* Begin: inline void CTaskSimpleIKPointArm(CTaskSimpleIKPointArm * this, char *
                       idString, int32 armId, CEntity * pEntity, int32 offsetBoneTag, RwV3d
                       offsetPos, float speed, int32 blendTime) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  uVar4 = 0x18;
  if (iVar1 != 0) {
    uVar4 = 0x22;
  }
  *(int *)((long)&this_00[6].m_pParent + 4) = iVar1;
  *(int32 *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 4) = iVar3;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleIKChain_00935610;
  this_00[1].m_pParent = (CTask *)0x0;
  *(undefined2 *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 4) = uVar4;
  *(undefined4 *)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = 0;
  this_00[2].m_pParent = (CTask *)0x3d4ccccd;
  this_00[3].m_pParent = (CTask *)this_01;
  *(float *)&((CTask *)&this_00[5]._vptr_CTask)->_vptr_CTask = fVar2;
  this_00[4].m_pParent = pCVar6;
  ((CTask *)&this_00[4]._vptr_CTask)->_vptr_CTask = pp_Var5;
  *(undefined4 *)&this_00[5].m_pParent = 0;
  *(undefined4 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = 999999;
  *(undefined4 *)&this_00[6].m_pParent = 0;
  if (this_01 != (CEntity *)0x0) {
    CEntity::RegisterReference(this_01,(CEntity **)&this_00[3].m_pParent);
  }
  *(bool *)((long)&((CTask *)&this_00[5]._vptr_CTask)->_vptr_CTask + 4) = this_01 != (CEntity *)0x0;
  if ((this->super_CTaskSimpleIKChain).m_pIKChain != (IKChain_c *)0x0) {
    *(float *)&this_00[5].m_pParent = (this->super_CTaskSimpleIKChain).m_blend;
    *(int32 *)((long)&this_00[5].m_pParent + 4) = (this->super_CTaskSimpleIKChain).m_endTime;
    *(float *)&((CTask *)&this_00[6]._vptr_CTask)->_vptr_CTask =
         (this->super_CTaskSimpleIKChain).m_targetBlend;
    *(int32 *)((long)&((CTask *)&this_00[6]._vptr_CTask)->_vptr_CTask + 4) =
         (this->super_CTaskSimpleIKChain).m_targetTime;
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f7af0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 1 | `0x6f7af4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000333, 8)` | Load value from memory address |
| 2 | `0x6f7af4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000033b, 8)` | Load value from memory address |
| 3 | `0x6f7af4` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f7af4` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f7af4` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10000052, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f7af4` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x10000062, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f7af4` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(unique, 0x10000263, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f7af4` | **CAST** | `(unique, 0x10000333, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 9 | `0x6f7af4` | **CAST** | `(unique, 0x1000033b, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 10 | `0x6f7af8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000343, 8)` | Load value from memory address |
| 11 | `0x6f7af8` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f7af8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000072, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f7af8` | **CAST** | `(unique, 0x10000343, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 14 | `0x6f7afc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x6f7afc` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f7afc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000082, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f7b08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x6f7b08` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f7b08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000092, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f7b0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x6f7b0c` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6f7b0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a2, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f7b10` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000034b, 8)` | Direct function call |
| 24 | `0x6f7b10` | **CAST** | `(unique, 0x1000034b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 25 | `0x6f7b1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x6f7b24` | **COPY** | `(register, 0x4050, 2)` | `(const, 0x18, 2)` | Direct copy/assignment of a value |
| 27 | `0x6f7b28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6f7b28` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x22, 2)` | Direct copy/assignment of a value |
| 29 | `0x6f7b28` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(register, 0x4050, 2), (register, 0x4048, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x6f7b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 31 | `0x6f7b34` | **PTRADD** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6f7b34` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x100000b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6f7b34` | **INT_ADD** | `(unique, 0x1000035b, 8)` | `(unique, 0x10000353, 8), (const, 0x4, 8)` | Integer addition |
| 34 | `0x6f7b34` | **CAST** | `(unique, 0x10000353, 8)` | `(unique, 0x100000ba, 8)` | Type cast without changing bit representation |
| 35 | `0x6f7b34` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000035b, 8)` | Type cast without changing bit representation |
| 36 | `0x6f7b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 37 | `0x6f7b38` | **PTRADD** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x6f7b38` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6f7b38` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6f7b38` | **INT_ADD** | `(unique, 0x10000373, 8)` | `(unique, 0x1000036b, 8), (const, 0x4, 8)` | Integer addition |
| 41 | `0x6f7b38` | **CAST** | `(unique, 0x100000d2, 8)` | `(unique, 0x10000363, 8)` | Type cast without changing bit representation |
| 42 | `0x6f7b38` | **CAST** | `(unique, 0x1000036b, 8)` | `(unique, 0x10000293, 8)` | Type cast without changing bit representation |
| 43 | `0x6f7b38` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000373, 8)` | Type cast without changing bit representation |
| 44 | `0x6f7b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a3, 8), (unique, 0x10000383, 8)` | Store value to memory address |
| 45 | `0x6f7b40` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0x935610, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6f7b40` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6f7b40` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6f7b40` | **CAST** | `(unique, 0x100000e2, 8)` | `(unique, 0x1000037b, 8)` | Type cast without changing bit representation |
| 49 | `0x6f7b40` | **CAST** | `(unique, 0x10000383, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 50 | `0x6f7b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 51 | `0x6f7b48` | **PTRADD** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6f7b48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6f7b54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 54 | `0x6f7b54` | **PTRADD** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x6f7b54` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6f7b54` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6f7b54` | **INT_ADD** | `(unique, 0x1000039b, 8)` | `(unique, 0x10000393, 8), (const, 0x4, 8)` | Integer addition |
| 58 | `0x6f7b54` | **CAST** | `(unique, 0x10000102, 8)` | `(unique, 0x1000038b, 8)` | Type cast without changing bit representation |
| 59 | `0x6f7b54` | **CAST** | `(unique, 0x10000393, 8)` | `(unique, 0x100002ab, 8)` | Type cast without changing bit representation |
| 60 | `0x6f7b54` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000039b, 8)` | Type cast without changing bit representation |
| 61 | `0x6f7b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ab, 8), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x6f7b58` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x6f7b58` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6f7b58` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6f7b58` | **CAST** | `(unique, 0x1000011a, 8)` | `(unique, 0x100003a3, 8)` | Type cast without changing bit representation |
| 66 | `0x6f7b58` | **CAST** | `(unique, 0x100003ab, 8)` | `(unique, 0x100002bb, 8)` | Type cast without changing bit representation |
| 67 | `0x6f7b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3d4ccccd, 8)` | Store value to memory address |
| 68 | `0x6f7b5c` | **PTRADD** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x6f7b5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000122, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6f7b60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100003b3, 8)` | Store value to memory address |
| 71 | `0x6f7b60` | **PTRADD** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x6f7b60` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000132, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6f7b60` | **CAST** | `(unique, 0x100003b3, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 74 | `0x6f7b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c3, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 75 | `0x6f7b70` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x6f7b70` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6f7b70` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6f7b70` | **CAST** | `(unique, 0x1000014a, 8)` | `(unique, 0x100003bb, 8)` | Type cast without changing bit representation |
| 79 | `0x6f7b70` | **CAST** | `(unique, 0x100003c3, 8)` | `(unique, 0x100002c3, 8)` | Type cast without changing bit representation |
| 80 | `0x6f7b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (register, 0x5008, 8)` | Store value to memory address |
| 81 | `0x6f7b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cb, 8), (register, 0x5000, 8)` | Store value to memory address |
| 82 | `0x6f7b74` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x6f7b74` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6f7b74` | **PTRADD** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x6f7b74` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x10000162, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6f7b74` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6f7b74` | **CAST** | `(unique, 0x1000015a, 8)` | `(unique, 0x100003cb, 8)` | Type cast without changing bit representation |
| 88 | `0x6f7b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d3, 8), (const, 0x0, 4)` | Store value to memory address |
| 89 | `0x6f7b78` | **PTRADD** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x6f7b78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000172, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6f7b78` | **CAST** | `(unique, 0x100003d3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 92 | `0x6f7b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e3, 8), (const, 0xf423f, 4)` | Store value to memory address |
| 93 | `0x6f7b7c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x6f7b7c` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6f7b7c` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6f7b7c` | **CAST** | `(unique, 0x1000018a, 8)` | `(unique, 0x100003db, 8)` | Type cast without changing bit representation |
| 97 | `0x6f7b7c` | **CAST** | `(unique, 0x100003e3, 8)` | `(unique, 0x100002d3, 8)` | Type cast without changing bit representation |
| 98 | `0x6f7b80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003eb, 8), (const, 0x0, 4)` | Store value to memory address |
| 99 | `0x6f7b80` | **PTRADD** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x6f7b80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000192, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6f7b80` | **CAST** | `(unique, 0x100003eb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 102 | `0x6f7b84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 103 | `0x6f7b84` | **CBRANCH** | `` | `(ram, 0x6f7b98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 104 | `0x6f7b8c` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x100003f3, 8)` | Direct function call |
| 105 | `0x6f7b8c` | **CAST** | `(unique, 0x100003f3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 106 | `0x6f7b94` | **BRANCH** | `` | `(ram, 0x6f7b9c, 1)` | Unconditional jump to target address |
| 107 | `0x6f7b9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x31600, 1)` | Store value to memory address |
| 108 | `0x6f7b9c` | **PTRADD** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x6f7b9c` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6f7b9c` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6f7b9c` | **INT_ADD** | `(unique, 0x1000040b, 8)` | `(unique, 0x10000403, 8), (const, 0x4, 8)` | Integer addition |
| 112 | `0x6f7b9c` | **CAST** | `(unique, 0x100001aa, 8)` | `(unique, 0x100003fb, 8)` | Type cast without changing bit representation |
| 113 | `0x6f7b9c` | **CAST** | `(unique, 0x10000403, 8)` | `(unique, 0x100002db, 8)` | Type cast without changing bit representation |
| 114 | `0x6f7b9c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000040b, 8)` | Type cast without changing bit representation |
| 115 | `0x6f7ba0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x6f7ba0` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6f7ba0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ba, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6f7ba4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 119 | `0x6f7ba4` | **CBRANCH** | `` | `(ram, 0x6f7bc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 120 | `0x6f7ba8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 121 | `0x6f7ba8` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6f7ba8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ca, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6f7bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000413, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 124 | `0x6f7bac` | **PTRADD** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x6f7bac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6f7bac` | **CAST** | `(unique, 0x10000413, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 127 | `0x6f7bb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x6f7bb0` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6f7bb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ea, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6f7bb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 131 | `0x6f7bb4` | **PTRADD** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x6f7bb4` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0x100001fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6f7bb4` | **INT_ADD** | `(unique, 0x10000423, 8)` | `(unique, 0x1000041b, 8), (const, 0x4, 8)` | Integer addition |
| 134 | `0x6f7bb4` | **CAST** | `(unique, 0x1000041b, 8)` | `(unique, 0x10000202, 8)` | Type cast without changing bit representation |
| 135 | `0x6f7bb4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000423, 8)` | Type cast without changing bit representation |
| 136 | `0x6f7bb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x6f7bb8` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6f7bb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000212, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6f7bbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000433, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 140 | `0x6f7bbc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x6f7bbc` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6f7bbc` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x1000022a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6f7bbc` | **CAST** | `(unique, 0x1000022a, 8)` | `(unique, 0x1000042b, 8)` | Type cast without changing bit representation |
| 144 | `0x6f7bbc` | **CAST** | `(unique, 0x10000433, 8)` | `(unique, 0x1000030b, 8)` | Type cast without changing bit representation |
| 145 | `0x6f7bc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 146 | `0x6f7bc0` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6f7bc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000232, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6f7bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 149 | `0x6f7bc4` | **PTRADD** | `(unique, 0x10000242, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x6f7bc4` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(unique, 0x10000242, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6f7bc4` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6f7bc4` | **INT_ADD** | `(unique, 0x1000044b, 8)` | `(unique, 0x10000443, 8), (const, 0x4, 8)` | Integer addition |
| 153 | `0x6f7bc4` | **CAST** | `(unique, 0x1000024a, 8)` | `(unique, 0x1000043b, 8)` | Type cast without changing bit representation |
| 154 | `0x6f7bc4` | **CAST** | `(unique, 0x10000443, 8)` | `(unique, 0x1000031b, 8)` | Type cast without changing bit representation |
| 155 | `0x6f7bc4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000044b, 8)` | Type cast without changing bit representation |
| 156 | `0x6f7bc8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 157 | `0x6f7be0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 54 | 90 | 36 |
| fVar2 | (unique, 0x48f00, 4) | ? | — | 51 | 128 | 77 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 43 | 88 | 45 |
| pp_Var5 | (register, 0x5000, 8) | ? | — | 216 | 225 | 9 |
| this_01 | (register, 0x40a8, 8) | ? | — | 46 | 495 | 449 |
| uVar4 | (unique, 0x3b200, 2) | ? | — | 111 | 383 | 272 |
| uVar4 | (register, 0x4048, 2) | ? | — | 382 | 383 | 1 |
| uVar4 | (register, 0x4050, 2) | ? | — | 381 | 383 | 2 |
| this | (register, 0x4000, 8) | ? | — | 386 | 446 | 60 |
| this_00 | (register, 0x4000, 8) | ? | — | 37 | 482 | 445 |
| pCVar6 | (register, 0x5008, 8) | ? | — | 215 | 224 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleIKPointArm * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleIKPointArm * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (unique, 0x3b200, 2) | 0x6f7b28 | STORE@0x6f7b54 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 54

## Decompiler AST

Nodes: 324 | Edges: 323

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f7ad0 | — |
| block_1 | BlockNode | B1 | 0x6f7b28 | — |
| block_2 | BlockNode | B2 | 0x6f7b28 | — |
| block_3 | BlockNode | B3 | 0x6f7b88 | — |
| block_4 | BlockNode | B4 | 0x6f7b9c | — |
| block_5 | BlockNode | B5 | 0x6f7ba8 | — |
| block_6 | BlockNode | B6 | 0x6f7bc8 | — |
| stmt_0 | StmtNode | call | 0x6f7af0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6f7af4 | 1 |
| expr_3 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000333, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6f7af4 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1000033b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f7af4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f7af4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f7af4 | 5 |
| expr_11 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000052, 8), (const, 0x40, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f7af4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000263, 8) (unique, 0x10000062, 8), (const, 0x44, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f7af4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001b, 8) (unique, 0x10000263, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f7af4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000333, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f7af4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000033b, 8) (unique, 0xc400, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6f7af8 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000343, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f7af8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f7af8 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000072, 8), (const, 0x6c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f7af8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000343, 8) (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6f7afc | 14 |
| expr_29 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f7afc | 15 |
| expr_31 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f7afc | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000082, 8), (const, 0x38, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6f7b08 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f7b08 | 18 |
| expr_37 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f7b08 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000092, 8), (const, 0x50, 8) | — | — |
| stmt_40 | StmtNode | load | 0x6f7b0c | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f7b0c | 21 |
| expr_43 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f7b0c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a2, 8), (const, 0x14, 8) | — | — |
| stmt_46 | StmtNode | call | 0x6f7b10 | 23 |
| expr_47 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000034b, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f7b10 | 24 |
| expr_49 | ExprNode | (unique, 0x1000034b, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f7b1c | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f7b24 | 26 |
| expr_53 | ExprNode | (register, 0x4050, 2) (const, 0x18, 2) | — | — |
| stmt_54 | StmtNode | branch | 0x6f7b28 | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f7b28 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 2) (const, 0x22, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f7b28 | 29 |
| expr_59 | ExprNode | (unique, 0x3b200, 2) (register, 0x4050, 2), (register, 0x4048, 2) | — | — |
| stmt_60 | StmtNode | store | 0x6f7b34 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f7b34 | 31 |
| expr_63 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f7b34 | 32 |
| expr_65 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x100000b2, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f7b34 | 33 |
| expr_67 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x10000353, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f7b34 | 34 |
| expr_69 | ExprNode | (unique, 0x10000353, 8) (unique, 0x100000ba, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f7b34 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000035b, 8) | — | — |
| stmt_72 | StmtNode | store | 0x6f7b38 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f7b38 | 37 |
| expr_75 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f7b38 | 38 |
| expr_77 | ExprNode | (unique, 0x10000363, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f7b38 | 39 |
| expr_79 | ExprNode | (unique, 0x10000293, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f7b38 | 40 |
| expr_81 | ExprNode | (unique, 0x10000373, 8) (unique, 0x1000036b, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f7b38 | 41 |
| expr_83 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x10000363, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f7b38 | 42 |
| expr_85 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x10000293, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f7b38 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000373, 8) | — | — |
| stmt_88 | StmtNode | store | 0x6f7b40 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a3, 8), (unique, 0x10000383, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f7b40 | 45 |
| expr_91 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0x935610, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f7b40 | 46 |
| expr_93 | ExprNode | (unique, 0x1000037b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f7b40 | 47 |
| expr_95 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f7b40 | 48 |
| expr_97 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x1000037b, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f7b40 | 49 |
| expr_99 | ExprNode | (unique, 0x10000383, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_100 | StmtNode | store | 0x6f7b48 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f7b48 | 51 |
| expr_103 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f7b48 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ea, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | store | 0x6f7b54 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f7b54 | 54 |
| expr_109 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6f7b54 | 55 |
| expr_111 | ExprNode | (unique, 0x1000038b, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f7b54 | 56 |
| expr_113 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6f7b54 | 57 |
| expr_115 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x10000393, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6f7b54 | 58 |
| expr_117 | ExprNode | (unique, 0x10000102, 8) (unique, 0x1000038b, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6f7b54 | 59 |
| expr_119 | ExprNode | (unique, 0x10000393, 8) (unique, 0x100002ab, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6f7b54 | 60 |
| expr_121 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000039b, 8) | — | — |
| stmt_122 | StmtNode | store | 0x6f7b58 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ab, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6f7b58 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6f7b58 | 63 |
| expr_127 | ExprNode | (unique, 0x100003a3, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6f7b58 | 64 |
| expr_129 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6f7b58 | 65 |
| expr_131 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x100003a3, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6f7b58 | 66 |
| expr_133 | ExprNode | (unique, 0x100003ab, 8) (unique, 0x100002bb, 8) | — | — |
| stmt_134 | StmtNode | store | 0x6f7b5c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3d4ccccd, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6f7b5c | 68 |
| expr_137 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6f7b5c | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000122, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | store | 0x6f7b60 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100003b3, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6f7b60 | 71 |
| expr_143 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6f7b60 | 72 |
| expr_145 | ExprNode | (register, 0x4008, 8) (unique, 0x10000132, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6f7b60 | 73 |
| expr_147 | ExprNode | (unique, 0x100003b3, 8) (register, 0x40a8, 8) | — | — |
| stmt_148 | StmtNode | store | 0x6f7b70 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c3, 8), (unique, 0x48f00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6f7b70 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6f7b70 | 76 |
| expr_153 | ExprNode | (unique, 0x100003bb, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6f7b70 | 77 |
| expr_155 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6f7b70 | 78 |
| expr_157 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x100003bb, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6f7b70 | 79 |
| expr_159 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x100002c3, 8) | — | — |
| stmt_160 | StmtNode | store | 0x6f7b74 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (register, 0x5008, 8) | — | — |
| stmt_162 | StmtNode | store | 0x6f7b74 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cb, 8), (register, 0x5000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6f7b74 | 82 |
| expr_165 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6f7b74 | 83 |
| expr_167 | ExprNode | (unique, 0x100003cb, 8) (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6f7b74 | 84 |
| expr_169 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6f7b74 | 85 |
| expr_171 | ExprNode | (unique, 0x10000033, 8) (unique, 0x10000162, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6f7b74 | 86 |
| expr_173 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6f7b74 | 87 |
| expr_175 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x100003cb, 8) | — | — |
| stmt_176 | StmtNode | store | 0x6f7b78 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d3, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6f7b78 | 89 |
| expr_179 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6f7b78 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000172, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6f7b78 | 91 |
| expr_183 | ExprNode | (unique, 0x100003d3, 8) (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | store | 0x6f7b7c | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e3, 8), (const, 0xf423f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6f7b7c | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6f7b7c | 94 |
| expr_189 | ExprNode | (unique, 0x100003db, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6f7b7c | 95 |
| expr_191 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6f7b7c | 96 |
| expr_193 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x100003db, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6f7b7c | 97 |
| expr_195 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x100002d3, 8) | — | — |
| stmt_196 | StmtNode | store | 0x6f7b80 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003eb, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6f7b80 | 99 |
| expr_199 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6f7b80 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000192, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6f7b80 | 101 |
| expr_203 | ExprNode | (unique, 0x100003eb, 8) (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6f7b84 | 102 |
| expr_205 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x6f7b84 | 103 |
| expr_207 | ExprNode | None (ram, 0x6f7b98, 1), (unique, 0x31600, 1) | — | — |
| stmt_208 | StmtNode | call | 0x6f7b8c | 104 |
| expr_209 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x100003f3, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6f7b8c | 105 |
| expr_211 | ExprNode | (unique, 0x100003f3, 8) (register, 0x4008, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x6f7b94 | 106 |
| expr_213 | ExprNode | None (ram, 0x6f7b9c, 1) | — | — |
| stmt_214 | StmtNode | store | 0x6f7b9c | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x31600, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x6f7b9c | 108 |
| expr_217 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6f7b9c | 109 |
| expr_219 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6f7b9c | 110 |
| expr_221 | ExprNode | (unique, 0x100002db, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6f7b9c | 111 |
| expr_223 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x10000403, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6f7b9c | 112 |
| expr_225 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x100003fb, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6f7b9c | 113 |
| expr_227 | ExprNode | (unique, 0x10000403, 8) (unique, 0x100002db, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6f7b9c | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000040b, 8) | — | — |
| stmt_230 | StmtNode | load | 0x6f7ba0 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6f7ba0 | 116 |
| expr_233 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6f7ba0 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ba, 8), (const, 0x18, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6f7ba4 | 118 |
| expr_237 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x6f7ba4 | 119 |
| expr_239 | ExprNode | None (ram, 0x6f7bc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_240 | StmtNode | load | 0x6f7ba8 | 120 |
| expr_241 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6f7ba8 | 121 |
| expr_243 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6f7ba8 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ca, 8), (const, 0x58, 8) | — | — |
| stmt_246 | StmtNode | store | 0x6f7bac | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000413, 8), (unique, 0x48f00, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6f7bac | 124 |
| expr_249 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6f7bac | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001da, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6f7bac | 126 |
| expr_253 | ExprNode | (unique, 0x10000413, 8) (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | load | 0x6f7bb0 | 127 |
| expr_255 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6f7bb0 | 128 |
| expr_257 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6f7bb0 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ea, 8), (const, 0x5c, 8) | — | — |
| stmt_260 | StmtNode | store | 0x6f7bb4 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6f7bb4 | 131 |
| expr_263 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6f7bb4 | 132 |
| expr_265 | ExprNode | (unique, 0x10000202, 8) (unique, 0x100001fa, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6f7bb4 | 133 |
| expr_267 | ExprNode | (unique, 0x10000423, 8) (unique, 0x1000041b, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6f7bb4 | 134 |
| expr_269 | ExprNode | (unique, 0x1000041b, 8) (unique, 0x10000202, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6f7bb4 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000423, 8) | — | — |
| stmt_272 | StmtNode | load | 0x6f7bb8 | 136 |
| expr_273 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6f7bb8 | 137 |
| expr_275 | ExprNode | (unique, 0x10000212, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6f7bb8 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000212, 8), (const, 0x60, 8) | — | — |
| stmt_278 | StmtNode | store | 0x6f7bbc | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000433, 8), (unique, 0x48f00, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6f7bbc | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6f7bbc | 141 |
| expr_283 | ExprNode | (unique, 0x1000042b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6f7bbc | 142 |
| expr_285 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x1000022a, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6f7bbc | 143 |
| expr_287 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x1000042b, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6f7bbc | 144 |
| expr_289 | ExprNode | (unique, 0x10000433, 8) (unique, 0x1000030b, 8) | — | — |
| stmt_290 | StmtNode | load | 0x6f7bc0 | 145 |
| expr_291 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6f7bc0 | 146 |
| expr_293 | ExprNode | (unique, 0x10000232, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6f7bc0 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000232, 8), (const, 0x64, 8) | — | — |
| stmt_296 | StmtNode | store | 0x6f7bc4 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6f7bc4 | 149 |
| expr_299 | ExprNode | (unique, 0x10000242, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6f7bc4 | 150 |
| expr_301 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x10000242, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6f7bc4 | 151 |
| expr_303 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x1000024a, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6f7bc4 | 152 |
| expr_305 | ExprNode | (unique, 0x1000044b, 8) (unique, 0x10000443, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6f7bc4 | 153 |
| expr_307 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x1000043b, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6f7bc4 | 154 |
| expr_309 | ExprNode | (unique, 0x10000443, 8) (unique, 0x1000031b, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6f7bc4 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000044b, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6f7bc8 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_314 | StmtNode | return | 0x6f7be0 | 157 |
| expr_315 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f7af0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 1 | 0x6f7af4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000333, 8) | exact |
| 2 | 0x6f7af4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000033b, 8) | exact |
| 3 | 0x6f7af4 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6f7af4 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f7af4 | (unique, 0xc400, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x40, 8)) | (unique, 0xc400, 8) | (unique, 0x10000052, 8), (const, 0x40, 8) | inferred |
| 6 | 0x6f7af4 | (unique, 0x10000263, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x44, 8)) | (unique, 0x10000263, 8) | (unique, 0x10000062, 8), (const, 0x44, 8) | inferred |
| 7 | 0x6f7af4 | (unique, 0x1000001b, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x4, 8)) | (unique, 0x1000001b, 8) | (unique, 0x10000263, 8), (const, 0x4, 8) | inferred |
| 8 | 0x6f7af4 | (unique, 0x10000333, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x10000333, 8) | (unique, 0x1000001b, 8) | inferred |
| 9 | 0x6f7af4 | (unique, 0x1000033b, 8) = cast((unique, 0xc400, 8)) | (unique, 0x1000033b, 8) | (unique, 0xc400, 8) | inferred |
| 10 | 0x6f7af8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000343, 8) | exact |
| 11 | 0x6f7af8 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6f7af8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000072, 8), (const, 0x6c, 8) | inferred |
| 13 | 0x6f7af8 | (unique, 0x10000343, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000343, 8) | (unique, 0xc000, 8) | inferred |
| 14 | 0x6f7afc | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x6f7afc | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6f7afc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x10000082, 8), (const, 0x38, 8) | inferred |
| 17 | 0x6f7b08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x6f7b08 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6f7b08 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (unique, 0x10000092, 8), (const, 0x50, 8) | inferred |
| 20 | 0x6f7b0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x6f7b0c | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6f7b0c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a2, 8), (const, 0x14, 8) | inferred |
| 23 | 0x6f7b10 | (ram, 0x32b7f0, 8)((unique, 0x1000034b, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000034b, 8) | inferred |
| 24 | 0x6f7b10 | (unique, 0x1000034b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000034b, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x6f7b1c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 26 | 0x6f7b24 | (register, 0x4050, 2) = copy((const, 0x18, 2)) | (register, 0x4050, 2) | (const, 0x18, 2) | inferred |
| 27 | 0x6f7b28 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 28 | 0x6f7b28 | (register, 0x4048, 2) = copy((const, 0x22, 2)) | (register, 0x4048, 2) | (const, 0x22, 2) | inferred |
| 29 | 0x6f7b28 | (unique, 0x3b200, 2) = phi((register, 0x4050, 2), (register, 0x4048, 2)) | (unique, 0x3b200, 2) | (register, 0x4050, 2), (register, 0x4048, 2) | inferred |
| 30 | 0x6f7b34 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 31 | 0x6f7b34 | (unique, 0x100000b2, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 32 | 0x6f7b34 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x8, 8)) | (unique, 0x100000ba, 8) | (unique, 0x100000b2, 8), (const, 0x8, 8) | inferred |
| 33 | 0x6f7b34 | (unique, 0x1000035b, 8) = (unique, 0x10000353, 8) + (const, 0x4, 8) | (unique, 0x1000035b, 8) | (unique, 0x10000353, 8), (const, 0x4, 8) | exact |
| 34 | 0x6f7b34 | (unique, 0x10000353, 8) = cast((unique, 0x100000ba, 8)) | (unique, 0x10000353, 8) | (unique, 0x100000ba, 8) | inferred |
| 35 | 0x6f7b34 | (unique, 0xc000, 8) = cast((unique, 0x1000035b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000035b, 8) | inferred |
| 36 | 0x6f7b38 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 37 | 0x6f7b38 | (unique, 0x100000ca, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 38 | 0x6f7b38 | (unique, 0x10000363, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6f7b38 | (unique, 0x10000293, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6f7b38 | (unique, 0x10000373, 8) = (unique, 0x1000036b, 8) + (const, 0x4, 8) | (unique, 0x10000373, 8) | (unique, 0x1000036b, 8), (const, 0x4, 8) | exact |
| 41 | 0x6f7b38 | (unique, 0x100000d2, 8) = cast((unique, 0x10000363, 8)) | (unique, 0x100000d2, 8) | (unique, 0x10000363, 8) | inferred |
| 42 | 0x6f7b38 | (unique, 0x1000036b, 8) = cast((unique, 0x10000293, 8)) | (unique, 0x1000036b, 8) | (unique, 0x10000293, 8) | inferred |
| 43 | 0x6f7b38 | (unique, 0xc000, 8) = cast((unique, 0x10000373, 8)) | (unique, 0xc000, 8) | (unique, 0x10000373, 8) | inferred |
| 44 | 0x6f7b40 | *((unique, 0x100002a3, 8)) = (unique, 0x10000383, 8) |  | (const, 0x1b1, 4), (unique, 0x100002a3, 8), (unique, 0x10000383, 8) | exact |
| 45 | 0x6f7b40 | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0x935610, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0x935610, 8) | inferred |
| 46 | 0x6f7b40 | (unique, 0x1000037b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000037b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6f7b40 | (unique, 0x100002a3, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6f7b40 | (unique, 0x100000e2, 8) = cast((unique, 0x1000037b, 8)) | (unique, 0x100000e2, 8) | (unique, 0x1000037b, 8) | inferred |
| 49 | 0x6f7b40 | (unique, 0x10000383, 8) = cast((unique, 0x1000004a, 8)) | (unique, 0x10000383, 8) | (unique, 0x1000004a, 8) | inferred |
| 50 | 0x6f7b48 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 51 | 0x6f7b48 | (unique, 0x100000ea, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 52 | 0x6f7b48 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ea, 8), (const, 0x8, 8) | inferred |
| 53 | 0x6f7b54 | *((unique, 0xbe00, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2) | exact |
| 54 | 0x6f7b54 | (unique, 0x100000fa, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 55 | 0x6f7b54 | (unique, 0x1000038b, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x1000038b, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6f7b54 | (unique, 0x100002ab, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6f7b54 | (unique, 0x1000039b, 8) = (unique, 0x10000393, 8) + (const, 0x4, 8) | (unique, 0x1000039b, 8) | (unique, 0x10000393, 8), (const, 0x4, 8) | exact |
| 58 | 0x6f7b54 | (unique, 0x10000102, 8) = cast((unique, 0x1000038b, 8)) | (unique, 0x10000102, 8) | (unique, 0x1000038b, 8) | inferred |
| 59 | 0x6f7b54 | (unique, 0x10000393, 8) = cast((unique, 0x100002ab, 8)) | (unique, 0x10000393, 8) | (unique, 0x100002ab, 8) | inferred |
| 60 | 0x6f7b54 | (unique, 0xbe00, 8) = cast((unique, 0x1000039b, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000039b, 8) | inferred |
| 61 | 0x6f7b58 | *((unique, 0x100003ab, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ab, 8), (const, 0x0, 4) | exact |
| 62 | 0x6f7b58 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 63 | 0x6f7b58 | (unique, 0x100003a3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6f7b58 | (unique, 0x100002bb, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6f7b58 | (unique, 0x1000011a, 8) = cast((unique, 0x100003a3, 8)) | (unique, 0x1000011a, 8) | (unique, 0x100003a3, 8) | inferred |
| 66 | 0x6f7b58 | (unique, 0x100003ab, 8) = cast((unique, 0x100002bb, 8)) | (unique, 0x100003ab, 8) | (unique, 0x100002bb, 8) | inferred |
| 67 | 0x6f7b5c | *((unique, 0xc200, 8)) = (const, 0x3d4ccccd, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3d4ccccd, 8) | exact |
| 68 | 0x6f7b5c | (unique, 0x10000122, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 69 | 0x6f7b5c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000122, 8), (const, 0x8, 8) | inferred |
| 70 | 0x6f7b60 | *((register, 0x4008, 8)) = (unique, 0x100003b3, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100003b3, 8) | exact |
| 71 | 0x6f7b60 | (unique, 0x10000132, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 72 | 0x6f7b60 | (register, 0x4008, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x10000132, 8), (const, 0x8, 8) | inferred |
| 73 | 0x6f7b60 | (unique, 0x100003b3, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100003b3, 8) | (register, 0x40a8, 8) | inferred |
| 74 | 0x6f7b70 | *((unique, 0x100003c3, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100003c3, 8), (unique, 0x48f00, 4) | exact |
| 75 | 0x6f7b70 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 76 | 0x6f7b70 | (unique, 0x100003bb, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003bb, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6f7b70 | (unique, 0x100002c3, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6f7b70 | (unique, 0x1000014a, 8) = cast((unique, 0x100003bb, 8)) | (unique, 0x1000014a, 8) | (unique, 0x100003bb, 8) | inferred |
| 79 | 0x6f7b70 | (unique, 0x100003c3, 8) = cast((unique, 0x100002c3, 8)) | (unique, 0x100003c3, 8) | (unique, 0x100002c3, 8) | inferred |
| 80 | 0x6f7b74 | *((unique, 0x10000033, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (register, 0x5008, 8) | exact |
| 81 | 0x6f7b74 | *((unique, 0x100002cb, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x100002cb, 8), (register, 0x5000, 8) | exact |
| 82 | 0x6f7b74 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 83 | 0x6f7b74 | (unique, 0x100003cb, 8) = ptrsub((unique, 0xc400, 8), (const, 0x0, 8)) | (unique, 0x100003cb, 8) | (unique, 0xc400, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6f7b74 | (unique, 0x10000162, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 85 | 0x6f7b74 | (unique, 0x10000033, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x8, 8)) | (unique, 0x10000033, 8) | (unique, 0x10000162, 8), (const, 0x8, 8) | inferred |
| 86 | 0x6f7b74 | (unique, 0x100002cb, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6f7b74 | (unique, 0x1000015a, 8) = cast((unique, 0x100003cb, 8)) | (unique, 0x1000015a, 8) | (unique, 0x100003cb, 8) | inferred |
| 88 | 0x6f7b78 | *((unique, 0x100003d3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003d3, 8), (const, 0x0, 4) | exact |
| 89 | 0x6f7b78 | (unique, 0x10000172, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 90 | 0x6f7b78 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000172, 8), (const, 0x8, 8) | inferred |
| 91 | 0x6f7b78 | (unique, 0x100003d3, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003d3, 8) | (unique, 0xc000, 8) | inferred |
| 92 | 0x6f7b7c | *((unique, 0x100003e3, 8)) = (const, 0xf423f, 4) |  | (const, 0x1b1, 4), (unique, 0x100003e3, 8), (const, 0xf423f, 4) | exact |
| 93 | 0x6f7b7c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 94 | 0x6f7b7c | (unique, 0x100003db, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003db, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6f7b7c | (unique, 0x100002d3, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6f7b7c | (unique, 0x1000018a, 8) = cast((unique, 0x100003db, 8)) | (unique, 0x1000018a, 8) | (unique, 0x100003db, 8) | inferred |
| 97 | 0x6f7b7c | (unique, 0x100003e3, 8) = cast((unique, 0x100002d3, 8)) | (unique, 0x100003e3, 8) | (unique, 0x100002d3, 8) | inferred |
| 98 | 0x6f7b80 | *((unique, 0x100003eb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003eb, 8), (const, 0x0, 4) | exact |
| 99 | 0x6f7b80 | (unique, 0x10000192, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 100 | 0x6f7b80 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000192, 8), (const, 0x8, 8) | inferred |
| 101 | 0x6f7b80 | (unique, 0x100003eb, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003eb, 8) | (unique, 0xc000, 8) | inferred |
| 102 | 0x6f7b84 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6f7b84 | if ((unique, 0x31600, 1)) goto (ram, 0x6f7b98, 1) |  | (ram, 0x6f7b98, 1), (unique, 0x31600, 1) | inferred |
| 104 | 0x6f7b8c | (ram, 0x325aa0, 8)((register, 0x40a8, 8), (unique, 0x100003f3, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x100003f3, 8) | inferred |
| 105 | 0x6f7b8c | (unique, 0x100003f3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003f3, 8) | (register, 0x4008, 8) | inferred |
| 106 | 0x6f7b94 | branch((ram, 0x6f7b9c, 1)) |  | (ram, 0x6f7b9c, 1) | inferred |
| 107 | 0x6f7b9c | *((unique, 0xbc00, 8)) = (unique, 0x31600, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x31600, 1) | exact |
| 108 | 0x6f7b9c | (unique, 0x100001a2, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 109 | 0x6f7b9c | (unique, 0x100003fb, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x0, 8)) | (unique, 0x100003fb, 8) | (unique, 0x100001a2, 8), (const, 0x0, 8) | inferred |
| 110 | 0x6f7b9c | (unique, 0x100002db, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 111 | 0x6f7b9c | (unique, 0x1000040b, 8) = (unique, 0x10000403, 8) + (const, 0x4, 8) | (unique, 0x1000040b, 8) | (unique, 0x10000403, 8), (const, 0x4, 8) | exact |
| 112 | 0x6f7b9c | (unique, 0x100001aa, 8) = cast((unique, 0x100003fb, 8)) | (unique, 0x100001aa, 8) | (unique, 0x100003fb, 8) | inferred |
| 113 | 0x6f7b9c | (unique, 0x10000403, 8) = cast((unique, 0x100002db, 8)) | (unique, 0x10000403, 8) | (unique, 0x100002db, 8) | inferred |
| 114 | 0x6f7b9c | (unique, 0xbc00, 8) = cast((unique, 0x1000040b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000040b, 8) | inferred |
| 115 | 0x6f7ba0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x6f7ba0 | (unique, 0x100001ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6f7ba0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ba, 8), (const, 0x18, 8) | inferred |
| 118 | 0x6f7ba4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6f7ba4 | if ((unique, 0x31600, 1)) goto (ram, 0x6f7bc8, 1) |  | (ram, 0x6f7bc8, 1), (unique, 0x31600, 1) | inferred |
| 120 | 0x6f7ba8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 121 | 0x6f7ba8 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6f7ba8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ca, 8), (const, 0x58, 8) | inferred |
| 123 | 0x6f7bac | *((unique, 0x10000413, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000413, 8), (unique, 0x48f00, 4) | exact |
| 124 | 0x6f7bac | (unique, 0x100001da, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 125 | 0x6f7bac | (unique, 0xc000, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001da, 8), (const, 0x8, 8) | inferred |
| 126 | 0x6f7bac | (unique, 0x10000413, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000413, 8) | (unique, 0xc000, 8) | inferred |
| 127 | 0x6f7bb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x6f7bb0 | (unique, 0x100001ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x6f7bb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ea, 8), (const, 0x5c, 8) | inferred |
| 130 | 0x6f7bb4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 131 | 0x6f7bb4 | (unique, 0x100001fa, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100001fa, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 132 | 0x6f7bb4 | (unique, 0x10000202, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x8, 8)) | (unique, 0x10000202, 8) | (unique, 0x100001fa, 8), (const, 0x8, 8) | inferred |
| 133 | 0x6f7bb4 | (unique, 0x10000423, 8) = (unique, 0x1000041b, 8) + (const, 0x4, 8) | (unique, 0x10000423, 8) | (unique, 0x1000041b, 8), (const, 0x4, 8) | exact |
| 134 | 0x6f7bb4 | (unique, 0x1000041b, 8) = cast((unique, 0x10000202, 8)) | (unique, 0x1000041b, 8) | (unique, 0x10000202, 8) | inferred |
| 135 | 0x6f7bb4 | (unique, 0xc000, 8) = cast((unique, 0x10000423, 8)) | (unique, 0xc000, 8) | (unique, 0x10000423, 8) | inferred |
| 136 | 0x6f7bb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x6f7bb8 | (unique, 0x10000212, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6f7bb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (unique, 0x10000212, 8), (const, 0x60, 8) | inferred |
| 139 | 0x6f7bbc | *((unique, 0x10000433, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000433, 8), (unique, 0x48f00, 4) | exact |
| 140 | 0x6f7bbc | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 141 | 0x6f7bbc | (unique, 0x1000042b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000042b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x6f7bbc | (unique, 0x1000030b, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 8) | (unique, 0x1000022a, 8), (const, 0x0, 8) | inferred |
| 143 | 0x6f7bbc | (unique, 0x1000022a, 8) = cast((unique, 0x1000042b, 8)) | (unique, 0x1000022a, 8) | (unique, 0x1000042b, 8) | inferred |
| 144 | 0x6f7bbc | (unique, 0x10000433, 8) = cast((unique, 0x1000030b, 8)) | (unique, 0x10000433, 8) | (unique, 0x1000030b, 8) | inferred |
| 145 | 0x6f7bc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 146 | 0x6f7bc0 | (unique, 0x10000232, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x6f7bc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000232, 8), (const, 0x64, 8) | inferred |
| 148 | 0x6f7bc4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 149 | 0x6f7bc4 | (unique, 0x10000242, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x10000242, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 150 | 0x6f7bc4 | (unique, 0x1000043b, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x0, 8)) | (unique, 0x1000043b, 8) | (unique, 0x10000242, 8), (const, 0x0, 8) | inferred |
| 151 | 0x6f7bc4 | (unique, 0x1000031b, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 152 | 0x6f7bc4 | (unique, 0x1000044b, 8) = (unique, 0x10000443, 8) + (const, 0x4, 8) | (unique, 0x1000044b, 8) | (unique, 0x10000443, 8), (const, 0x4, 8) | exact |
| 153 | 0x6f7bc4 | (unique, 0x1000024a, 8) = cast((unique, 0x1000043b, 8)) | (unique, 0x1000024a, 8) | (unique, 0x1000043b, 8) | inferred |
| 154 | 0x6f7bc4 | (unique, 0x10000443, 8) = cast((unique, 0x1000031b, 8)) | (unique, 0x10000443, 8) | (unique, 0x1000031b, 8) | inferred |
| 155 | 0x6f7bc4 | (unique, 0xc000, 8) = cast((unique, 0x1000044b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000044b, 8) | inferred |
| 156 | 0x6f7bc8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 157 | 0x6f7be0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined1[16] | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6f7ad0\n0x6f7b28"]
    BB1["Block 1\n0x6f7b28\n0x6f7b28"]
    BB2["Block 2\n0x6f7b28\n0x6f7b84"]
    BB3["Block 3\n0x6f7b88\n0x6f7b94"]
    BB4["Block 4\n0x6f7b9c\n0x6f7ba4"]
    BB5["Block 5\n0x6f7ba8\n0x6f7bc4"]
    BB6["Block 6\n0x6f7bc8\n0x6f7be0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f7ad0 | 0x6f7b28 | 0 | 2 |
| 1 | 0x6f7b28 | 0x6f7b28 | 1 | 1 |
| 2 | 0x6f7b28 | 0x6f7b84 | 2 | 2 |
| 3 | 0x6f7b88 | 0x6f7b94 | 1 | 1 |
| 4 | 0x6f7b9c | 0x6f7ba4 | 2 | 2 |
| 5 | 0x6f7ba8 | 0x6f7bc4 | 1 | 1 |
| 6 | 0x6f7bc8 | 0x6f7be0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6f7ad0\n0x6f7b87"]
    BB1["Block 1\n0x6f7b88\n0x6f7b97"]
    BB2["Block 2\n0x6f7b98\n0x6f7b9b"]
    BB3["Block 3\n0x6f7b9c\n0x6f7ba7"]
    BB4["Block 4\n0x6f7ba8\n0x6f7bc7"]
    BB5["Block 5\n0x6f7bc8\n0x6f7be3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f7ad0 | 0x6f7b87 | 46 |
| 1 | 0x6f7b88 | 0x6f7b97 | 4 |
| 2 | 0x6f7b98 | 0x6f7b9b | 1 |
| 3 | 0x6f7b9c | 0x6f7ba7 | 3 |
| 4 | 0x6f7ba8 | 0x6f7bc7 | 8 |
| 5 | 0x6f7bc8 | 0x6f7be3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleIKPointArm * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002a3, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100003ab, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x100003c3, 8) |
| global_write | addr: (unique, 0x10000033, 8) |
| global_write | addr: (unique, 0x100002cb, 8) |
| global_write | addr: (unique, 0x100003d3, 8) |
| global_write | addr: (unique, 0x100003e3, 8) |
| global_write | addr: (unique, 0x100003eb, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000413, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000433, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    Clone -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6f7af0` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f7b10` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6f7b8c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fdb0` | — | — | INDIRECTION | No | Yes |
| `0x8ef1b8` | — | — | DATA | No | Yes |
| `0x935620` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleIKPointArm`

```mermaid
classDiagram
    class CTaskSimpleIKPointArm {
        CTaskSimpleIKChain super_CTaskSimpleIKChain
        int32 m_armId
        CTaskSimpleIKPointArm()
        UpdatePointArmInfo()
        CTaskSimpleIKPointArm()
        virtual ~CTaskSimpleIKPointArm()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935600`
