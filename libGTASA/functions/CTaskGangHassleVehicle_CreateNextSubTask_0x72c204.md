# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskGangHassleVehicle::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72c204` |
| **Signature** | `CTask * CreateNextSubTask(CTaskGangHassleVehicle * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskGangHassleVehicle` |
| **Class** | `CTaskGangHassleVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 87 |
| **Body Range** | `0x72c204` .. `0x72c35f` |

## Function Metadata

**Comment:**

TaskGangs.cpp:2401
DWARF DIE: f9b07a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskGangHassleVehicle * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72c204
 * Qualified namespace: CTaskGangHassleVehicle
 * Class / struct (namespace): CTaskGangHassleVehicle
 * Signature: CTask * CreateNextSubTask(CTaskGangHassleVehicle * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexSmartFleeEntity @ 0x330600 | CTaskComplexSmartFleeEntity
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexSmartFleeEntity * | CTaskComplexSmartFleeEntity
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: int | int
 * TYPE: CTaskGangHassleVehicle * | CTaskGangHassleVehicle
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:2401
   DWARF DIE: f9b07a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskGangHassleVehicle * this, CPed * pPed)
    */

CTask * __thiscall
CTaskGangHassleVehicle::CreateNextSubTask(CTaskGangHassleVehicle *this,CPed *pPed)

{
  RwReal RVar1;
  int iVar2;
  CTask *pCVar3;
  CTaskComplexSmartFleeEntity *this_00;
  CTaskComplex *this_01;
  CVehicle *pCVar4;
  
  pCVar4 = this->m_pVehicle;
  if (pCVar4 != (CVehicle *)0x0) {
    pCVar3 = (this->super_CTaskComplex).m_pSubTask;
    if (pCVar3 != (CTask *)0x0) {
      iVar2 = (*pCVar3->_vptr_CTask[5])();
      if (iVar2 == 0x38f) {
        return (CTask *)0x0;
      }
      pCVar4 = this->m_pVehicle;
    }
    if (pCVar4->m_nHealth < 250.0) {
      this_00 = CTask::operator_new(0x50);
      CTaskComplexSmartFleeEntity::CTaskComplexSmartFleeEntity
                (this_00,(CEntity *)this->m_pVehicle,false,30.0,1000000,1000,1.0);
      return (CTask *)this_00;
    }
    pCVar3 = (this->super_CTaskComplex).m_pSubTask;
    if ((pCVar3 == (CTask *)0x0) ||
       ((iVar2 = (*pCVar3->_vptr_CTask[5])(), iVar2 != 0x4bc &&
        ((pCVar3 = (this->super_CTaskComplex).m_pSubTask, pCVar3 == (CTask *)0x0 ||
         (iVar2 = (*pCVar3->_vptr_CTask[5])(), iVar2 != 0x39d)))))) {
      this_01 = CTask::operator_new(0x68);
      pCVar4 = this->m_pVehicle;
      pCVar3 = *(CTask **)&(this->m_entityOffset).super_RwV3d;
      RVar1 = (this->m_entityOffset).super_RwV3d.z;
                    /* Begin: inline void CTaskComplexTrackEntity(CTaskComplexTrackEntity * this,
                       CEntity * pEntity, CVector offsetPos, bool8 useSprint, int32 giveUpTime,
                       float nodeRouteDist, float giveUpDist, bool8 localOffset) */
      CTaskComplex::CTaskComplex(this_01);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)&this_01[3].super_CTask._vptr_CTask = 0;
      this_01[2].m_pSubTask = (CTask *)0x0;
      (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexTrackEntity_009388e0;
      this_01[1].super_CTask._vptr_CTask = (_func_int **)pCVar4;
      this_01[2].super_CTask._vptr_CTask = (_func_int **)0x41200000ffffffff;
      this_01[1].super_CTask.m_pParent = pCVar3;
      *(RwReal *)&this_01[1].m_pSubTask = RVar1;
      *(undefined1 *)((long)&this_01[1].m_pSubTask + 4) = 1;
      *(undefined4 *)&this_01[2].super_CTask.m_pParent = 0x42200000;
      *(undefined1 *)((long)&this_01[2].super_CTask.m_pParent + 4) = 1;
      CEntity::RegisterReference((CEntity *)pCVar4,(CEntity **)(this_01 + 1));
      *(undefined4 *)((long)&this_01[3].super_CTask._vptr_CTask + 4) = 0xbf800000;
      return &this_01->super_CTask;
    }
  }
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72c218` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x72c218` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72c21c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x72c21c` | **CBRANCH** | `` | `(ram, 0x72c2d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x72c220` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x72c220` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x72c220` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72c224` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x72c224` | **CBRANCH** | `` | `(ram, 0x72c240, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x72c228` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000086, 8)` | Load value from memory address |
| 10 | `0x72c228` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x72c22c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x72c22c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x72c230` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 14 | `0x72c234` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38f, 4)` | Integer equality comparison (==) |
| 15 | `0x72c238` | **CBRANCH** | `` | `(ram, 0x72c2d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x72c23c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x72c23c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x72c240` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x72c240` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x72c240` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x72c24c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x437a0000, 4)` | Floating-point less-than |
| 22 | `0x72c250` | **CBRANCH** | `` | `(ram, 0x72c298, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 23 | `0x72c258` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 24 | `0x72c268` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x72c268` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x72c290` | **CALL** | `` | `(ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x100002fe, 8), (...` | Direct function call |
| 27 | `0x72c290` | **CAST** | `(unique, 0x100002fe, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 28 | `0x72c298` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x72c298` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x72c298` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x72c29c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 32 | `0x72c29c` | **CBRANCH** | `` | `(ram, 0x72c2e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x72c2a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000be, 8)` | Load value from memory address |
| 34 | `0x72c2a0` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x72c2a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x72c2a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x72c2a8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 38 | `0x72c2ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4bc, 4)` | Integer inequality comparison (!=) |
| 39 | `0x72c2b0` | **CBRANCH** | `` | `(ram, 0x72c2d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x72c2b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x72c2b4` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x72c2b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x72c2b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 44 | `0x72c2b8` | **CBRANCH** | `` | `(ram, 0x72c2e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x72c2bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000de, 8)` | Load value from memory address |
| 46 | `0x72c2bc` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x72c2c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x72c2c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x72c2c4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 50 | `0x72c2c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x39d, 4)` | Integer inequality comparison (!=) |
| 51 | `0x72c2cc` | **CBRANCH** | `` | `(ram, 0x72c2e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x72c2d4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 53 | `0x72c2d4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 54 | `0x72c2d4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 55 | `0x72c2d4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x72c2e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 57 | `0x72c2e4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000037e, 8)` | Return from current function |
| 58 | `0x72c2e4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000306, 8)` | Return from current function |
| 59 | `0x72c2e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 60 | `0x72c2e4` | **CAST** | `(unique, 0x10000306, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 61 | `0x72c2e4` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x72c2ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x68, 8)` | Direct function call |
| 63 | `0x72c2f0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x72c2f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x72c2f4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000030e, 8)` | Load value from memory address |
| 66 | `0x72c2f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x72c2f4` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x72c2f4` | **CAST** | `(unique, 0x1000030e, 8)` | `(unique, 0x100000f6, 8)` | Type cast without changing bit representation |
| 69 | `0x72c2f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x72c2f8` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x72c2f8` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x100000fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x72c2f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x72c300` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 74 | `0x72c31c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000316, 8), (const, 0x0, 2)` | Store value to memory address |
| 75 | `0x72c31c` | **PTRADD** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x72c31c` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(unique, 0x10000126, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x72c31c` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x100002ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x72c31c` | **CAST** | `(unique, 0x10000316, 8)` | `(unique, 0x100002e6, 8)` | Type cast without changing bit representation |
| 79 | `0x72c320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 80 | `0x72c320` | **PTRADD** | `(unique, 0x100001f6, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x72c320` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x72c324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001de, 8), (unique, 0x1000031e, 8)` | Store value to memory address |
| 83 | `0x72c324` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(const, 0x0, 8), (const, 0x9388e0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x72c324` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x72c324` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x72c324` | **CAST** | `(unique, 0x1000031e, 8)` | `(unique, 0x1000005e, 8)` | Type cast without changing bit representation |
| 87 | `0x72c328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ee, 8), (unique, 0x10000326, 8)` | Store value to memory address |
| 88 | `0x72c328` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x72c328` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x72c328` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(unique, 0x100002d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x72c328` | **CAST** | `(unique, 0x10000326, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 92 | `0x72c330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f6, 8), (const, 0x41200000fffffff...` | Store value to memory address |
| 93 | `0x72c330` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x72c330` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x72c330` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x100002de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x72c33c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 97 | `0x72c33c` | **PTRADD** | `(unique, 0x10000216, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x72c33c` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(unique, 0x10000216, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x72c33c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x72c340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032e, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 101 | `0x72c340` | **PTRADD** | `(unique, 0x10000236, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x72c340` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x10000236, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x72c340` | **CAST** | `(unique, 0x1000032e, 8)` | `(unique, 0x1000016e, 8)` | Type cast without changing bit representation |
| 104 | `0x72c344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 105 | `0x72c344` | **PTRADD** | `(unique, 0x10000246, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x72c344` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(unique, 0x10000246, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x72c344` | **INT_ADD** | `(unique, 0x1000033e, 8)` | `(unique, 0x10000336, 8), (const, 0x4, 8)` | Integer addition |
| 108 | `0x72c344` | **CAST** | `(unique, 0x10000336, 8)` | `(unique, 0x1000024e, 8)` | Type cast without changing bit representation |
| 109 | `0x72c344` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000033e, 8)` | Type cast without changing bit representation |
| 110 | `0x72c348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000346, 8), (const, 0x42200000, 4)` | Store value to memory address |
| 111 | `0x72c348` | **PTRADD** | `(unique, 0x1000025e, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x72c348` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x1000025e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x72c348` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000266, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x72c348` | **CAST** | `(unique, 0x10000346, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 115 | `0x72c34c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 116 | `0x72c34c` | **PTRADD** | `(unique, 0x1000027e, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x72c34c` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0x1000027e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x72c34c` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0x10000286, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x72c34c` | **INT_ADD** | `(unique, 0x10000356, 8)` | `(unique, 0x1000034e, 8), (const, 0x4, 8)` | Integer addition |
| 120 | `0x72c34c` | **CAST** | `(unique, 0x1000034e, 8)` | `(unique, 0x10000296, 8)` | Type cast without changing bit representation |
| 121 | `0x72c34c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000356, 8)` | Type cast without changing bit representation |
| 122 | `0x72c350` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000035e, 8), (unique, 0x10000366, 8)` | Direct function call |
| 123 | `0x72c350` | **CAST** | `(unique, 0x1000035e, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 124 | `0x72c350` | **CAST** | `(unique, 0x10000366, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 125 | `0x72c358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ae, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 126 | `0x72c358` | **PTRADD** | `(unique, 0x100002a6, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x72c358` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x100002a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x72c358` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(unique, 0x100002ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x72c358` | **INT_ADD** | `(unique, 0x10000376, 8)` | `(unique, 0x1000036e, 8), (const, 0x4, 8)` | Integer addition |
| 130 | `0x72c358` | **CAST** | `(unique, 0x1000036e, 8)` | `(unique, 0x100002be, 8)` | Type cast without changing bit representation |
| 131 | `0x72c358` | **CAST** | `(unique, 0x100001ae, 8)` | `(unique, 0x10000376, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this_01 | (register, 0x4000, 8) | ? | — | 188 | 854 | 666 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 519 | 782 | 263 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 27 | 519 | 492 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 53 | 519 | 466 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 190 | 879 | 689 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 31 | 780 | 749 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 141 | 787 | 646 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 163 | 791 | 628 |
| pCVar3 | (register, 0x40a8, 8) | ? | — | 192 | 231 | 39 |
| this_00 | (register, 0x4000, 8) | ? | — | 83 | 829 | 746 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 194 | 233 | 39 |
| iVar2 | (register, 0x4000, 4) | ? | — | 40 | 46 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 150 | 156 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 172 | 178 | 6 |
| this | (register, 0x4000, 8) | ? | — | 776 | 795 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskGangHassleVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_01 | CTaskComplex * | (register, 0x4000, 8) |
| pCVar3 | CTask * | (register, 0x4000, 8) |
| pCVar3 | CTask * | (register, 0x4000, 8) |
| pCVar3 | CTask * | (register, 0x4000, 8) |
| this_00 | CTaskComplexSmartFleeEntity * | (register, 0x4000, 8) |
| this | CTaskGangHassleVehicle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar4 | (register, 0x4040, 8) | 0x72c240 | PTRSUB@0x72c240 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 55

## Decompiler AST

Nodes: 278 | Edges: 277

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72c204 | — |
| block_1 | BlockNode | B1 | 0x72c220 | — |
| block_2 | BlockNode | B2 | 0x72c228 | — |
| block_3 | BlockNode | B3 | 0x72c2d0 | — |
| block_4 | BlockNode | B4 | 0x72c23c | — |
| block_5 | BlockNode | B5 | 0x72c240 | — |
| block_6 | BlockNode | B6 | 0x72c254 | — |
| block_7 | BlockNode | B7 | 0x72c298 | — |
| block_8 | BlockNode | B8 | 0x72c2a0 | — |
| block_9 | BlockNode | B9 | 0x72c2b4 | — |
| block_10 | BlockNode | B10 | 0x72c2bc | — |
| block_11 | BlockNode | B11 | 0x72c2d4 | — |
| block_12 | BlockNode | B12 | 0x72c2d0 | — |
| stmt_0 | StmtNode | load | 0x72c218 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72c218 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72c21c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x72c21c | 3 |
| expr_7 | ExprNode | None (ram, 0x72c2d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x72c220 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72c220 | 5 |
| expr_11 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72c220 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006e, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72c224 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x72c224 | 8 |
| expr_17 | ExprNode | None (ram, 0x72c240, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x72c228 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000086, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x72c228 | 10 |
| expr_21 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x72c22c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72c22c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x72c230 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x72c234 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38f, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x72c238 | 15 |
| expr_31 | ExprNode | None (ram, 0x72c2d0, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x72c23c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x72c23c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | load | 0x72c240 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x72c240 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x72c240 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x634, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x72c24c | 21 |
| expr_43 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x437a0000, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x72c250 | 22 |
| expr_45 | ExprNode | None (ram, 0x72c298, 1), (register, 0x100, 1) | — | — |
| stmt_46 | StmtNode | call | 0x72c258 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_48 | StmtNode | load | 0x72c268 | 24 |
| expr_49 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x72c268 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | call | 0x72c290 | 26 |
| expr_53 | ExprNode | None (ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x100002fe, 8), (con... | — | — |
| stmt_54 | StmtNode | assignment | 0x72c290 | 27 |
| expr_55 | ExprNode | (unique, 0x100002fe, 8) (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | load | 0x72c298 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x72c298 | 29 |
| expr_59 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72c298 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a6, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x72c29c | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x72c29c | 32 |
| expr_65 | ExprNode | None (ram, 0x72c2e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | load | 0x72c2a0 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000be, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x72c2a0 | 34 |
| expr_69 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x72c2a4 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x72c2a4 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x72c2a8 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x72c2ac | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4bc, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x72c2b0 | 39 |
| expr_79 | ExprNode | None (ram, 0x72c2d0, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | load | 0x72c2b4 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x72c2b4 | 41 |
| expr_83 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x72c2b4 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c6, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x72c2b8 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x72c2b8 | 44 |
| expr_89 | ExprNode | None (ram, 0x72c2e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | load | 0x72c2bc | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000de, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x72c2bc | 46 |
| expr_93 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x72c2c0 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x72c2c0 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x72c2c4 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x72c2c8 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x39d, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x72c2cc | 51 |
| expr_103 | ExprNode | None (ram, 0x72c2e8, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x72c2d4 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x72c2d4 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x72c2d4 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x72c2d4 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | return | 0x72c2e4 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | return | 0x72c2e4 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (unique, 0x1000037e, 8) | — | — |
| stmt_116 | StmtNode | return | 0x72c2e4 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (unique, 0x10000306, 8) | — | — |
| stmt_118 | StmtNode | return | 0x72c2e4 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x72c2e4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000306, 8) (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x72c2e4 | 61 |
| expr_123 | ExprNode | (unique, 0x1000037e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | call | 0x72c2ec | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x68, 8) | — | — |
| stmt_126 | StmtNode | load | 0x72c2f0 | 63 |
| expr_127 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x72c2f0 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | load | 0x72c2f4 | 65 |
| expr_131 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x1000030e, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x72c2f4 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x72c2f4 | 67 |
| expr_135 | ExprNode | (unique, 0x100000f6, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x72c2f4 | 68 |
| expr_137 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x100000f6, 8) | — | — |
| stmt_138 | StmtNode | load | 0x72c2f8 | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x72c2f8 | 70 |
| expr_141 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x72c2f8 | 71 |
| expr_143 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x100000fe, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x72c2f8 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010e, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | call | 0x72c300 | 73 |
| expr_147 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | store | 0x72c31c | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000316, 8), (const, 0x0, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x72c31c | 75 |
| expr_151 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x72c31c | 76 |
| expr_153 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x10000126, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x72c31c | 77 |
| expr_155 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x100002ce, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x72c31c | 78 |
| expr_157 | ExprNode | (unique, 0x10000316, 8) (unique, 0x100002e6, 8) | — | — |
| stmt_158 | StmtNode | store | 0x72c320 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x72c320 | 80 |
| expr_161 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x72c320 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f6, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | store | 0x72c324 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001de, 8), (unique, 0x1000031e, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x72c324 | 83 |
| expr_167 | ExprNode | (unique, 0x1000005e, 8) (const, 0x0, 8), (const, 0x9388e0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x72c324 | 84 |
| expr_169 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x72c324 | 85 |
| expr_171 | ExprNode | (unique, 0x100001de, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x72c324 | 86 |
| expr_173 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x1000005e, 8) | — | — |
| stmt_174 | StmtNode | store | 0x72c328 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ee, 8), (unique, 0x10000326, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x72c328 | 88 |
| expr_177 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x72c328 | 89 |
| expr_179 | ExprNode | (unique, 0x100002d6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x72c328 | 90 |
| expr_181 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x100002d6, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x72c328 | 91 |
| expr_183 | ExprNode | (unique, 0x10000326, 8) (register, 0x40a0, 8) | — | — |
| stmt_184 | StmtNode | store | 0x72c330 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f6, 8), (const, 0x41200000ffffffff, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x72c330 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x72c330 | 94 |
| expr_189 | ExprNode | (unique, 0x100002de, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x72c330 | 95 |
| expr_191 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x100002de, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | store | 0x72c33c | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x72c33c | 97 |
| expr_195 | ExprNode | (unique, 0x10000216, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x72c33c | 98 |
| expr_197 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x10000216, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x72c33c | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021e, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | store | 0x72c340 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032e, 8), (unique, 0x48f00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x72c340 | 101 |
| expr_203 | ExprNode | (unique, 0x10000236, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x72c340 | 102 |
| expr_205 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x10000236, 8), (const, 0x10, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x72c340 | 103 |
| expr_207 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x1000016e, 8) | — | — |
| stmt_208 | StmtNode | store | 0x72c344 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x72c344 | 105 |
| expr_211 | ExprNode | (unique, 0x10000246, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x72c344 | 106 |
| expr_213 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x10000246, 8), (const, 0x10, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x72c344 | 107 |
| expr_215 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x10000336, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x72c344 | 108 |
| expr_217 | ExprNode | (unique, 0x10000336, 8) (unique, 0x1000024e, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x72c344 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000033e, 8) | — | — |
| stmt_220 | StmtNode | store | 0x72c348 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000346, 8), (const, 0x42200000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x72c348 | 111 |
| expr_223 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x72c348 | 112 |
| expr_225 | ExprNode | (unique, 0x10000266, 8) (unique, 0x1000025e, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x72c348 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000266, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x72c348 | 114 |
| expr_229 | ExprNode | (unique, 0x10000346, 8) (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | store | 0x72c34c | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x72c34c | 116 |
| expr_233 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x72c34c | 117 |
| expr_235 | ExprNode | (unique, 0x10000286, 8) (unique, 0x1000027e, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x72c34c | 118 |
| expr_237 | ExprNode | (unique, 0x10000296, 8) (unique, 0x10000286, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x72c34c | 119 |
| expr_239 | ExprNode | (unique, 0x10000356, 8) (unique, 0x1000034e, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x72c34c | 120 |
| expr_241 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x10000296, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x72c34c | 121 |
| expr_243 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000356, 8) | — | — |
| stmt_244 | StmtNode | call | 0x72c350 | 122 |
| expr_245 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000035e, 8), (unique, 0x10000366, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x72c350 | 123 |
| expr_247 | ExprNode | (unique, 0x1000035e, 8) (register, 0x40a0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x72c350 | 124 |
| expr_249 | ExprNode | (unique, 0x10000366, 8) (register, 0x4008, 8) | — | — |
| stmt_250 | StmtNode | store | 0x72c358 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ae, 8), (const, 0xbf800000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x72c358 | 126 |
| expr_253 | ExprNode | (unique, 0x100002a6, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x72c358 | 127 |
| expr_255 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x100002a6, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x72c358 | 128 |
| expr_257 | ExprNode | (unique, 0x100002be, 8) (unique, 0x100002ae, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x72c358 | 129 |
| expr_259 | ExprNode | (unique, 0x10000376, 8) (unique, 0x1000036e, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x72c358 | 130 |
| expr_261 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x100002be, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x72c358 | 131 |
| expr_263 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x10000376, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72c218 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x72c218 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x72c21c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x72c21c | if ((unique, 0x31600, 1)) goto (ram, 0x72c2d0, 1) |  | (ram, 0x72c2d0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x72c220 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x72c220 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x72c220 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006e, 8), (const, 0x10, 8) | inferred |
| 7 | 0x72c224 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x72c224 | if ((unique, 0x31600, 1)) goto (ram, 0x72c240, 1) |  | (ram, 0x72c240, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x72c228 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000086, 8) | exact |
| 10 | 0x72c228 | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x72c22c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x72c22c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 13 | 0x72c230 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 14 | 0x72c234 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x38f, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38f, 4) | inferred |
| 15 | 0x72c238 | if ((register, 0x108, 1)) goto (ram, 0x72c2d0, 1) |  | (ram, 0x72c2d0, 1), (register, 0x108, 1) | inferred |
| 16 | 0x72c23c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x72c23c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 18 | 0x72c240 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x72c240 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 20 | 0x72c240 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x634, 8) | inferred |
| 21 | 0x72c24c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x437a0000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x437a0000, 4) | inferred |
| 22 | 0x72c250 | if ((register, 0x100, 1)) goto (ram, 0x72c298, 1) |  | (ram, 0x72c298, 1), (register, 0x100, 1) | inferred |
| 23 | 0x72c258 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 24 | 0x72c268 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x72c268 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 26 | 0x72c290 | (ram, 0x330600, 8)((register, 0x4000, 8), (unique, 0x100002fe, 8), (const, 0x0, 1), (const, 0x41f00000, 4), (const, 0xf4240, 4), (const, 0x3e8, 4), (const, 0x3f800000, 4)) |  | (ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x100002fe, 8),... | inferred |
| 27 | 0x72c290 | (unique, 0x100002fe, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002fe, 8) | (register, 0x4008, 8) | inferred |
| 28 | 0x72c298 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x72c298 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x72c298 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a6, 8), (const, 0x10, 8) | inferred |
| 31 | 0x72c29c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x72c29c | if ((unique, 0x31600, 1)) goto (ram, 0x72c2e8, 1) |  | (ram, 0x72c2e8, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x72c2a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000be, 8) | exact |
| 34 | 0x72c2a0 | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x72c2a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x72c2a4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 37 | 0x72c2a8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 38 | 0x72c2ac | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x4bc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4bc, 4) | inferred |
| 39 | 0x72c2b0 | if ((register, 0x108, 1)) goto (ram, 0x72c2d0, 1) |  | (ram, 0x72c2d0, 1), (register, 0x108, 1) | inferred |
| 40 | 0x72c2b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x72c2b4 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x72c2b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c6, 8), (const, 0x10, 8) | inferred |
| 43 | 0x72c2b8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x72c2b8 | if ((unique, 0x31600, 1)) goto (ram, 0x72c2e8, 1) |  | (ram, 0x72c2e8, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x72c2bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000de, 8) | exact |
| 46 | 0x72c2bc | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x72c2c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x72c2c0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 49 | 0x72c2c4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 50 | 0x72c2c8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x39d, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x39d, 4) | inferred |
| 51 | 0x72c2cc | if ((register, 0x108, 1)) goto (ram, 0x72c2e8, 1) |  | (ram, 0x72c2e8, 1), (register, 0x108, 1) | inferred |
| 52 | 0x72c2d4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 53 | 0x72c2d4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 54 | 0x72c2d4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 55 | 0x72c2d4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x72c2e4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x72c2e4 | return (unique, 0x1000037e, 8) |  | (const, 0x0, 8), (unique, 0x1000037e, 8) | inferred |
| 58 | 0x72c2e4 | return (unique, 0x10000306, 8) |  | (const, 0x0, 8), (unique, 0x10000306, 8) | inferred |
| 59 | 0x72c2e4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x72c2e4 | (unique, 0x10000306, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000306, 8) | (register, 0x4000, 8) | inferred |
| 61 | 0x72c2e4 | (unique, 0x1000037e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000037e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 62 | 0x72c2ec | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x68, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x68, 8) | inferred |
| 63 | 0x72c2f0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x72c2f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 65 | 0x72c2f4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x1000030e, 8) | exact |
| 66 | 0x72c2f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 67 | 0x72c2f4 | (unique, 0x100000f6, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 68 | 0x72c2f4 | (unique, 0x1000030e, 8) = cast((unique, 0x100000f6, 8)) | (unique, 0x1000030e, 8) | (unique, 0x100000f6, 8) | inferred |
| 69 | 0x72c2f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x72c2f8 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 71 | 0x72c2f8 | (unique, 0x1000010e, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (unique, 0x100000fe, 8), (const, 0x0, 8) | inferred |
| 72 | 0x72c2f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010e, 8), (const, 0x8, 8) | inferred |
| 73 | 0x72c300 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x72c31c | *((unique, 0x10000316, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000316, 8), (const, 0x0, 2) | exact |
| 75 | 0x72c31c | (unique, 0x10000126, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000126, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 76 | 0x72c31c | (unique, 0x100002ce, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (unique, 0x10000126, 8), (const, 0x0, 8) | inferred |
| 77 | 0x72c31c | (unique, 0x100002e6, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (unique, 0x100002ce, 8), (const, 0x0, 8) | inferred |
| 78 | 0x72c31c | (unique, 0x10000316, 8) = cast((unique, 0x100002e6, 8)) | (unique, 0x10000316, 8) | (unique, 0x100002e6, 8) | inferred |
| 79 | 0x72c320 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 80 | 0x72c320 | (unique, 0x100001f6, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001f6, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 81 | 0x72c320 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f6, 8), (const, 0x10, 8) | inferred |
| 82 | 0x72c324 | *((unique, 0x100001de, 8)) = (unique, 0x1000031e, 8) |  | (const, 0x1b1, 4), (unique, 0x100001de, 8), (unique, 0x1000031e, 8) | exact |
| 83 | 0x72c324 | (unique, 0x1000005e, 8) = ptrsub((const, 0x0, 8), (const, 0x9388e0, 8)) | (unique, 0x1000005e, 8) | (const, 0x0, 8), (const, 0x9388e0, 8) | inferred |
| 84 | 0x72c324 | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x72c324 | (unique, 0x100001de, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 86 | 0x72c324 | (unique, 0x1000031e, 8) = cast((unique, 0x1000005e, 8)) | (unique, 0x1000031e, 8) | (unique, 0x1000005e, 8) | inferred |
| 87 | 0x72c328 | *((unique, 0x100002ee, 8)) = (unique, 0x10000326, 8) |  | (const, 0x1b1, 4), (unique, 0x100002ee, 8), (unique, 0x10000326, 8) | exact |
| 88 | 0x72c328 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 89 | 0x72c328 | (unique, 0x100002d6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 90 | 0x72c328 | (unique, 0x100002ee, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (unique, 0x100002d6, 8), (const, 0x0, 8) | inferred |
| 91 | 0x72c328 | (unique, 0x10000326, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000326, 8) | (register, 0x40a0, 8) | inferred |
| 92 | 0x72c330 | *((unique, 0x100002f6, 8)) = (const, 0x41200000ffffffff, 8) |  | (const, 0x1b1, 4), (unique, 0x100002f6, 8), (const, 0x41200000fffff... | exact |
| 93 | 0x72c330 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 94 | 0x72c330 | (unique, 0x100002de, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 95 | 0x72c330 | (unique, 0x100002f6, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (unique, 0x100002de, 8), (const, 0x0, 8) | inferred |
| 96 | 0x72c33c | *((unique, 0xc200, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | exact |
| 97 | 0x72c33c | (unique, 0x10000216, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000216, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 98 | 0x72c33c | (unique, 0x1000021e, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (unique, 0x10000216, 8), (const, 0x0, 8) | inferred |
| 99 | 0x72c33c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021e, 8), (const, 0x8, 8) | inferred |
| 100 | 0x72c340 | *((unique, 0x1000032e, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000032e, 8), (unique, 0x48f00, 4) | exact |
| 101 | 0x72c340 | (unique, 0x10000236, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000236, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 102 | 0x72c340 | (unique, 0x1000016e, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x10, 8)) | (unique, 0x1000016e, 8) | (unique, 0x10000236, 8), (const, 0x10, 8) | inferred |
| 103 | 0x72c340 | (unique, 0x1000032e, 8) = cast((unique, 0x1000016e, 8)) | (unique, 0x1000032e, 8) | (unique, 0x1000016e, 8) | inferred |
| 104 | 0x72c344 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 105 | 0x72c344 | (unique, 0x10000246, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000246, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 106 | 0x72c344 | (unique, 0x1000024e, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x10, 8)) | (unique, 0x1000024e, 8) | (unique, 0x10000246, 8), (const, 0x10, 8) | inferred |
| 107 | 0x72c344 | (unique, 0x1000033e, 8) = (unique, 0x10000336, 8) + (const, 0x4, 8) | (unique, 0x1000033e, 8) | (unique, 0x10000336, 8), (const, 0x4, 8) | exact |
| 108 | 0x72c344 | (unique, 0x10000336, 8) = cast((unique, 0x1000024e, 8)) | (unique, 0x10000336, 8) | (unique, 0x1000024e, 8) | inferred |
| 109 | 0x72c344 | (unique, 0xbc00, 8) = cast((unique, 0x1000033e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000033e, 8) | inferred |
| 110 | 0x72c348 | *((unique, 0x10000346, 8)) = (const, 0x42200000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000346, 8), (const, 0x42200000, 4) | exact |
| 111 | 0x72c348 | (unique, 0x1000025e, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000025e, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 112 | 0x72c348 | (unique, 0x10000266, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0x1000025e, 8), (const, 0x0, 8) | inferred |
| 113 | 0x72c348 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000266, 8), (const, 0x8, 8) | inferred |
| 114 | 0x72c348 | (unique, 0x10000346, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000346, 8) | (unique, 0xc000, 8) | inferred |
| 115 | 0x72c34c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 116 | 0x72c34c | (unique, 0x1000027e, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000027e, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 117 | 0x72c34c | (unique, 0x10000286, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (unique, 0x1000027e, 8), (const, 0x0, 8) | inferred |
| 118 | 0x72c34c | (unique, 0x10000296, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x8, 8)) | (unique, 0x10000296, 8) | (unique, 0x10000286, 8), (const, 0x8, 8) | inferred |
| 119 | 0x72c34c | (unique, 0x10000356, 8) = (unique, 0x1000034e, 8) + (const, 0x4, 8) | (unique, 0x10000356, 8) | (unique, 0x1000034e, 8), (const, 0x4, 8) | exact |
| 120 | 0x72c34c | (unique, 0x1000034e, 8) = cast((unique, 0x10000296, 8)) | (unique, 0x1000034e, 8) | (unique, 0x10000296, 8) | inferred |
| 121 | 0x72c34c | (unique, 0xbc00, 8) = cast((unique, 0x10000356, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000356, 8) | inferred |
| 122 | 0x72c350 | (ram, 0x325aa0, 8)((unique, 0x1000035e, 8), (unique, 0x10000366, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000035e, 8), (unique, 0x10000366, 8) | inferred |
| 123 | 0x72c350 | (unique, 0x1000035e, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000035e, 8) | (register, 0x40a0, 8) | inferred |
| 124 | 0x72c350 | (unique, 0x10000366, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000366, 8) | (register, 0x4008, 8) | inferred |
| 125 | 0x72c358 | *((unique, 0x100001ae, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ae, 8), (const, 0xbf800000, 4) | exact |
| 126 | 0x72c358 | (unique, 0x100002a6, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100002a6, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 127 | 0x72c358 | (unique, 0x100002ae, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (unique, 0x100002a6, 8), (const, 0x0, 8) | inferred |
| 128 | 0x72c358 | (unique, 0x100002be, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (unique, 0x100002ae, 8), (const, 0x0, 8) | inferred |
| 129 | 0x72c358 | (unique, 0x10000376, 8) = (unique, 0x1000036e, 8) + (const, 0x4, 8) | (unique, 0x10000376, 8) | (unique, 0x1000036e, 8), (const, 0x4, 8) | exact |
| 130 | 0x72c358 | (unique, 0x1000036e, 8) = cast((unique, 0x100002be, 8)) | (unique, 0x1000036e, 8) | (unique, 0x100002be, 8) | inferred |
| 131 | 0x72c358 | (unique, 0x100001ae, 8) = cast((unique, 0x10000376, 8)) | (unique, 0x100001ae, 8) | (unique, 0x10000376, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x72c204\n0x72c21c"]
    BB1["Block 1\n0x72c220\n0x72c224"]
    BB2["Block 2\n0x72c228\n0x72c238"]
    BB3["Block 3\n0x72c2d0\n0x72c2e4"]
    BB4["Block 4\n0x72c23c\n0x72c23c"]
    BB5["Block 5\n0x72c240\n0x72c250"]
    BB6["Block 6\n0x72c254\n0x72c2e4"]
    BB7["Block 7\n0x72c298\n0x72c29c"]
    BB8["Block 8\n0x72c2a0\n0x72c2b0"]
    BB9["Block 9\n0x72c2b4\n0x72c2b8"]
    BB10["Block 10\n0x72c2bc\n0x72c2cc"]
    BB11["Block 11\n0x72c2d4\n0x72c35c"]
    BB12["Block 12\n0x72c2d0\n0x72c2e4"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB12
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72c204 | 0x72c21c | 0 | 2 |
| 1 | 0x72c220 | 0x72c224 | 1 | 2 |
| 2 | 0x72c228 | 0x72c238 | 1 | 2 |
| 3 | 0x72c2d0 | 0x72c2e4 | 1 | 0 |
| 4 | 0x72c23c | 0x72c23c | 1 | 1 |
| 5 | 0x72c240 | 0x72c250 | 2 | 2 |
| 6 | 0x72c254 | 0x72c2e4 | 1 | 0 |
| 7 | 0x72c298 | 0x72c29c | 1 | 2 |
| 8 | 0x72c2a0 | 0x72c2b0 | 1 | 2 |
| 9 | 0x72c2b4 | 0x72c2b8 | 1 | 2 |
| 10 | 0x72c2bc | 0x72c2cc | 1 | 2 |
| 11 | 0x72c2d4 | 0x72c35c | 3 | 0 |
| 12 | 0x72c2d0 | 0x72c2e4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x72c204\n0x72c21f"]
    BB1["Block 1\n0x72c220\n0x72c227"]
    BB2["Block 2\n0x72c228\n0x72c23b"]
    BB3["Block 3\n0x72c23c\n0x72c23f"]
    BB4["Block 4\n0x72c240\n0x72c253"]
    BB5["Block 5\n0x72c254\n0x72c297"]
    BB6["Block 6\n0x72c298\n0x72c29f"]
    BB7["Block 7\n0x72c2a0\n0x72c2b3"]
    BB8["Block 8\n0x72c2b4\n0x72c2bb"]
    BB9["Block 9\n0x72c2bc\n0x72c2cf"]
    BB10["Block 10\n0x72c2d0\n0x72c2d3"]
    BB11["Block 11\n0x72c2d4\n0x72c2e7"]
    BB12["Block 12\n0x72c2e8\n0x72c35f"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB11
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"UNCONDITIONAL JUMP"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72c204 | 0x72c21f | 7 |
| 1 | 0x72c220 | 0x72c227 | 2 |
| 2 | 0x72c228 | 0x72c23b | 5 |
| 3 | 0x72c23c | 0x72c23f | 1 |
| 4 | 0x72c240 | 0x72c253 | 5 |
| 5 | 0x72c254 | 0x72c297 | 17 |
| 6 | 0x72c298 | 0x72c29f | 2 |
| 7 | 0x72c2a0 | 0x72c2b3 | 5 |
| 8 | 0x72c2b4 | 0x72c2bb | 2 |
| 9 | 0x72c2bc | 0x72c2cf | 5 |
| 10 | 0x72c2d0 | 0x72c2d3 | 1 |
| 11 | 0x72c2d4 | 0x72c2e7 | 5 |
| 12 | 0x72c2e8 | 0x72c35f | 30 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 7 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskGangHassleVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x330600, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x1000037e |
| return | ['(const, 0x0, 8)', '(unique, 0x10000306 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000316, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001de, 8) |
| global_write | addr: (unique, 0x100002ee, 8) |
| global_write | addr: (unique, 0x100002f6, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000032e, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000346, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x100001ae, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplexSmartFleeEntity_callee["CTaskComplexSmartFleeEntity"]
    CreateNextSubTask -->|"call"| CTaskComplexSmartFleeEntity_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateNextSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateNextSubTask -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72c230` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x72c258` | No | Yes | operator_new |
| `CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x330600` | `0x72c290` | No | Yes | CTaskComplexSmartFleeEntity |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72c2a8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72c2c4` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x72c2ec` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x72c300` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x72c350` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882490` | — | — | INDIRECTION | No | Yes |
| `0x8f8f10` | — | — | DATA | No | Yes |
| `0x9389a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskGangHassleVehicle::CreateNextSubTask | CTaskGangHassleVehicle | WRITE | Yes | Yes |

## Class Context: `CTaskGangHassleVehicle`

```mermaid
classDiagram
    class CTaskGangHassleVehicle {
        CTaskComplex super_CTaskComplex
        anon_enum_32 PartnerType_e
        CVehicle * m_pVehicle
        int32 m_posId
        bool8 m_beAggressive
        CTaskGangHassleVehicle()
        ~CTaskGangHassleVehicle()
        CTaskGangHassleVehicle()
        virtual ~CTaskGangHassleVehicle()
        virtual ~CTaskGangHassleVehicle()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938948`
