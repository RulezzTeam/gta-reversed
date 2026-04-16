# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexDestroyCar::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e9d54` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexDestroyCar * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDestroyCar` |
| **Class** | `CTaskComplexDestroyCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x6e9d54` .. `0x6e9e73` |

## Function Metadata

**Comment:**

TaskAttack.cpp:8911
DWARF DIE: eb6e70
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexDestroyCar * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e9d54
 * Qualified namespace: CTaskComplexDestroyCar
 * Class / struct (namespace): CTaskComplexDestroyCar
 * Signature: CTask * CreateSubTask(CTaskComplexDestroyCar * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: undefined8 | undefined8
 * TYPE: CTaskComplexDestroyCar * | CTaskComplexDestroyCar
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTask * * | CTask
 * TYPE: CPed * | CPed
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int | int
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:8911
   DWARF DIE: eb6e70
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexDestroyCar * this, int iSubTaskType,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexDestroyCar::CreateSubTask(CTaskComplexDestroyCar *this,int iSubTaskType,CPed *pPed)

{
  undefined8 uVar1;
  uint32 uVar2;
  CTaskComplexLeaveCar *this_00;
  CTaskComplex *this_01;
  CTask **ppAddress;
  CVehicle *this_02;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  if (iSubTaskType == 0x3ed) {
    this_01 = CTask::operator_new(0x78);
    this_02 = this->m_pTargetVehicle;
    uVar1 = *(undefined8 *)&this->m_nDuckingConditions;
    uVar2 = this->m_nPercentageDuckChance;
                    /* Begin: inline void CTaskComplexDestroyCarArmed(CTaskComplexDestroyCarArmed *
                       this, CVehicle * pTargetVehicle, uint32 nDuckingConditions, uint32
                       nTimeToDuck, uint32 nPercentageDuckChance) */
    CTaskComplex::CTaskComplex(this_01);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexDestroyCarArmed_00933fc8;
    ppAddress = &this_01[1].super_CTask.m_pParent;
    *ppAddress = (CTask *)this_02;
    *(undefined8 *)((long)&this_01[3].m_pSubTask + 5) = 0;
    this_01[3].m_pSubTask = (CTask *)0x0;
    this_01[3].super_CTask.m_pParent = (CTask *)0x0;
    this_01[3].super_CTask._vptr_CTask = (_func_int **)0x0;
    this_01[2].m_pSubTask = (CTask *)0x0;
    this_01[2].super_CTask.m_pParent = (CTask *)0x0;
    this_01[2].super_CTask._vptr_CTask = (_func_int **)0x0;
    this_01[1].m_pSubTask = (CTask *)0x0;
    *(undefined4 *)&this_01[4].super_CTask.m_pParent = 0xffffffff;
    *(undefined8 *)((long)&this_01[4].super_CTask.m_pParent + 4) = uVar1;
    *(uint32 *)((long)&this_01[4].m_pSubTask + 4) = uVar2;
  }
  else {
    if (iSubTaskType != 0x3ec) {
      if (iSubTaskType == 0x2c0) {
        this_00 = CTask::operator_new(0x50);
        CTaskComplexLeaveCar::CTaskComplexLeaveCar(this_00,pPed->m_pMyVehicle,0,0,true,false);
        return (CTask *)this_00;
      }
      return (CTask *)0x0;
    }
    this_01 = CTask::operator_new(0x48);
    this_02 = this->m_pTargetVehicle;
                    /* Begin: inline void CTaskComplexDestroyCarMelee(CTaskComplexDestroyCarMelee *
                       this, CVehicle * pTargetVehicle) */
    CTaskComplex::CTaskComplex(this_01);
    *(undefined2 *)&this_01[1].super_CTask._vptr_CTask = 0;
    (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexDestroyCarMelee_00933f50;
    ppAddress = &this_01[1].super_CTask.m_pParent;
    *ppAddress = (CTask *)this_02;
    *(undefined4 *)((long)&this_01[2].super_CTask.m_pParent + 4) = 0;
    this_01[2].m_pSubTask = (CTask *)0xffffffff00000000;
    this_01[1].m_pSubTask = (CTask *)0x0;
    this_01[2].super_CTask._vptr_CTask = (_func_int **)0x0;
  }
  if (this_02 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_02,(CEntity **)ppAddress);
  }
  return &this_01->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e9d68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x3ed, 4)` | Integer equality comparison (==) |
| 1 | `0x6e9d70` | **CBRANCH** | `` | `(ram, 0x6e9dac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6e9d74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x3ec, 4)` | Integer inequality comparison (!=) |
| 3 | `0x6e9d78` | **CBRANCH** | `` | `(ram, 0x6e9e0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6e9d7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| 5 | `0x6e9d80` | **CBRANCH** | `` | `(ram, 0x6e9e5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6e9d88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 7 | `0x6e9d8c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6e9d8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6e9da4` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 10 | `0x6e9db0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 11 | `0x6e9db4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12 | `0x6e9db4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x100003d8, 8)` | Load value from memory address |
| 13 | `0x6e9db4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6e9db4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6e9db4` | **CAST** | `(unique, 0x100003d8, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 16 | `0x6e9db8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x6e9db8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6e9dc0` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x6e9ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019e, 8), (unique, 0x100003e0, 8)` | Store value to memory address |
| 20 | `0x6e9ddc` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(const, 0x0, 8), (const, 0x933fc8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6e9ddc` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6e9ddc` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6e9ddc` | **CAST** | `(unique, 0x100003e0, 8)` | `(unique, 0x1000006d, 8)` | Type cast without changing bit representation |
| 24 | `0x6e9de0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100003e8, 8)` | Store value to memory address |
| 25 | `0x6e9de0` | **PTRADD** | `(unique, 0x10000207, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6e9de0` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(unique, 0x10000207, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6e9de0` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000020f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6e9de0` | **CAST** | `(unique, 0x100003e8, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 29 | `0x6e9de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8), (const, 0x0, 8)` | Store value to memory address |
| 30 | `0x6e9de4` | **PTRADD** | `(unique, 0x1000021f, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x6e9de4` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0x1000021f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6e9de4` | **INT_ADD** | `(unique, 0x100003f8, 8)` | `(unique, 0x100003f0, 8), (const, 0x5, 8)` | Integer addition |
| 33 | `0x6e9de4` | **CAST** | `(unique, 0x100003f0, 8)` | `(unique, 0x10000227, 8)` | Type cast without changing bit representation |
| 34 | `0x6e9de4` | **CAST** | `(unique, 0x100000ad, 8)` | `(unique, 0x100003f8, 8)` | Type cast without changing bit representation |
| 35 | `0x6e9de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c5, 8), (const, 0x0, 8)` | Store value to memory address |
| 36 | `0x6e9de8` | **PTRADD** | `(unique, 0x10000237, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6e9de8` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x10000237, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6e9dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003f, 8), (const, 0x0, 8)` | Store value to memory address |
| 39 | `0x6e9dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b8, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x6e9dec` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6e9dec` | **PTRADD** | `(unique, 0x1000024f, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6e9dec` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6e9dec` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6e9dec` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(unique, 0x10000257, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6e9dec` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0x10000358, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6e9df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000047, 8), (const, 0x0, 8)` | Store value to memory address |
| 47 | `0x6e9df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 48 | `0x6e9df0` | **PTRADD** | `(unique, 0x10000267, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x6e9df0` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0x10000267, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6e9df0` | **PTRADD** | `(unique, 0x1000027f, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x6e9df0` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(unique, 0x1000027f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6e9df0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000026f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6e9df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c0, 8), (const, 0x0, 8)` | Store value to memory address |
| 54 | `0x6e9df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 55 | `0x6e9df4` | **PTRADD** | `(unique, 0x1000028f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x6e9df4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000028f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6e9df4` | **PTRADD** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6e9df4` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0x1000004f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6e9df4` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0x10000370, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6e9df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000400, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 61 | `0x6e9df8` | **PTRADD** | `(unique, 0x100002a7, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x6e9df8` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(unique, 0x100002a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6e9df8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6e9df8` | **CAST** | `(unique, 0x10000400, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 65 | `0x6e9dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000125, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 66 | `0x6e9dfc` | **PTRADD** | `(unique, 0x100002bf, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x6e9dfc` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(unique, 0x100002bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6e9dfc` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(unique, 0x100002c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6e9dfc` | **INT_ADD** | `(unique, 0x10000410, 8)` | `(unique, 0x10000408, 8), (const, 0x4, 8)` | Integer addition |
| 70 | `0x6e9dfc` | **CAST** | `(unique, 0x10000408, 8)` | `(unique, 0x10000380, 8)` | Type cast without changing bit representation |
| 71 | `0x6e9dfc` | **CAST** | `(unique, 0x10000125, 8)` | `(unique, 0x10000410, 8)` | Type cast without changing bit representation |
| 72 | `0x6e9e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 73 | `0x6e9e00` | **PTRADD** | `(unique, 0x100002d7, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x6e9e00` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x100002d7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6e9e00` | **INT_ADD** | `(unique, 0x10000420, 8)` | `(unique, 0x10000418, 8), (const, 0x4, 8)` | Integer addition |
| 76 | `0x6e9e00` | **CAST** | `(unique, 0x10000418, 8)` | `(unique, 0x100002df, 8)` | Type cast without changing bit representation |
| 77 | `0x6e9e00` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000420, 8)` | Type cast without changing bit representation |
| 78 | `0x6e9e04` | **INT_NOTEQUAL** | `(unique, 0x10000195, 1)` | `(unique, 0x10000185, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x6e9e04` | **CBRANCH** | `` | `(ram, 0x6e9e50, 1), (unique, 0x10000195, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6e9e04` | **MULTIEQUAL** | `(unique, 0x10000185, 8)` | `(unique, 0x48400, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x6e9e04` | **MULTIEQUAL** | `(unique, 0x1000018d, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x6e9e04` | **MULTIEQUAL** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x6e9e10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 84 | `0x6e9e14` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x6e9e14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6e9e1c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 87 | `0x6e9e2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000430, 8), (const, 0x0, 2)` | Store value to memory address |
| 88 | `0x6e9e2c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x6e9e2c` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6e9e2c` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x10000390, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6e9e2c` | **CAST** | `(unique, 0x10000430, 8)` | `(unique, 0x100003c8, 8)` | Type cast without changing bit representation |
| 92 | `0x6e9e38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ce, 8), (unique, 0x10000438, 8)` | Store value to memory address |
| 93 | `0x6e9e38` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(const, 0x0, 8), (const, 0x933f50, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6e9e38` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6e9e38` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6e9e38` | **CAST** | `(unique, 0x10000438, 8)` | `(unique, 0x10000065, 8)` | Type cast without changing bit representation |
| 97 | `0x6e9e3c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000440, 8)` | Store value to memory address |
| 98 | `0x6e9e3c` | **PTRADD** | `(unique, 0x100002f7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x6e9e3c` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(unique, 0x100002f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6e9e3c` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x100002ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6e9e3c` | **CAST** | `(unique, 0x10000440, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 102 | `0x6e9e40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 103 | `0x6e9e40` | **PTRADD** | `(unique, 0x1000030f, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x6e9e40` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(unique, 0x1000030f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6e9e40` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(unique, 0x10000317, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6e9e40` | **INT_ADD** | `(unique, 0x10000450, 8)` | `(unique, 0x10000448, 8), (const, 0x4, 8)` | Integer addition |
| 107 | `0x6e9e40` | **CAST** | `(unique, 0x10000448, 8)` | `(unique, 0x100003a0, 8)` | Type cast without changing bit representation |
| 108 | `0x6e9e40` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000450, 8)` | Type cast without changing bit representation |
| 109 | `0x6e9e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0xffffffff00000000, 8)` | Store value to memory address |
| 110 | `0x6e9e44` | **PTRADD** | `(unique, 0x10000327, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x6e9e44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000327, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6e9e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 113 | `0x6e9e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d0, 8), (const, 0x0, 8)` | Store value to memory address |
| 114 | `0x6e9e48` | **PTRADD** | `(unique, 0x10000337, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x6e9e48` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000337, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6e9e48` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x6e9e48` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6e9e48` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x100003b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6e9e54` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000458, 8), (unique, 0x10000460, 8)` | Direct function call |
| 120 | `0x6e9e54` | **CAST** | `(unique, 0x10000458, 8)` | `(unique, 0x10000185, 8)` | Type cast without changing bit representation |
| 121 | `0x6e9e54` | **CAST** | `(unique, 0x10000460, 8)` | `(unique, 0x1000018d, 8)` | Type cast without changing bit representation |
| 122 | `0x6e9e58` | **BRANCH** | `` | `(ram, 0x6e9e60, 1)` | Unconditional jump to target address |
| 123 | `0x6e9e60` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x10000196, 8)` | Direct copy/assignment of a value |
| 124 | `0x6e9e60` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 125 | `0x6e9e60` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 126 | `0x6e9e70` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000468, 8)` | Return from current function |
| 127 | `0x6e9e70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 128 | `0x6e9e70` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000428, 8)` | Return from current function |
| 129 | `0x6e9e70` | **CAST** | `(unique, 0x10000428, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 130 | `0x6e9e70` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x48700, 8) | ? | — | 157 | 205 | 48 |
| this | (register, 0x4000, 8) | ? | — | 575 | 600 | 25 |
| this_02 | (unique, 0x48400, 8) | ? | — | 155 | 693 | 538 |
| this_02 | (unique, 0x10000185, 8) | ? | — | 208 | 707 | 499 |
| this_02 | (register, 0x40a0, 8) | ? | — | 104 | 704 | 600 |
| this_01 | (unique, 0x10000196, 8) | ? | — | 77 | 611 | 534 |
| this_01 | (register, 0x4000, 8) | ? | — | 153 | 658 | 505 |
| this_01 | (register, 0x4000, 8) | ? | — | 102 | 672 | 570 |
| ppAddress | (unique, 0x1000018d, 8) | ? | — | 609 | 708 | 99 |
| ppAddress | (register, 0x4008, 8) | ? | — | 187 | 674 | 487 |
| ppAddress | (register, 0x4008, 8) | ? | — | 129 | 683 | 554 |
| pPed | (register, 0x4010, 8) | ? | — | 574 | 574 | 0 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 161 | 207 | 46 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 31 | 54 | 23 |
| this_00 | (register, 0x4000, 8) | ? | — | 63 | 630 | 567 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDestroyCar * | 1 |
| pPed | CPed * | 1 |
| iSubTaskType | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexDestroyCar * | (register, 0x4000, 8) |
| this_01 | CTaskComplex * | (register, 0x4000, 8) |
| this_01 | CTaskComplex * | (register, 0x4000, 8) |
| this_00 | CTaskComplexLeaveCar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_02 | (unique, 0x10000185, 8) | 0x6e9e04 | INT_NOTEQUAL@0x6e9e04, CAST@0x6e9e54 |
| this_01 | (unique, 0x10000196, 8) | 0x6e9e04 | COPY@0x6e9e60 |
| ppAddress | (unique, 0x1000018d, 8) | 0x6e9e04 | CAST@0x6e9e54 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 60

## Decompiler AST

Nodes: 273 | Edges: 272

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e9d54 | — |
| block_1 | BlockNode | B1 | 0x6e9dac | — |
| block_2 | BlockNode | B2 | 0x6e9d74 | — |
| block_3 | BlockNode | B3 | 0x6e9d7c | — |
| block_4 | BlockNode | B4 | 0x6e9e5c | — |
| block_5 | BlockNode | B5 | 0x6e9d84 | — |
| block_6 | BlockNode | B6 | 0x6e9e0c | — |
| block_7 | BlockNode | B7 | 0x6e9e04 | — |
| block_8 | BlockNode | B8 | 0x6e9e50 | — |
| block_9 | BlockNode | B9 | 0x6e9e60 | — |
| stmt_0 | StmtNode | assignment | 0x6e9d68 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x3ed, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6e9d70 | 1 |
| expr_3 | ExprNode | None (ram, 0x6e9dac, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e9d74 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x3ec, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6e9d78 | 3 |
| expr_7 | ExprNode | None (ram, 0x6e9e0c, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e9d7c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2c0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6e9d80 | 5 |
| expr_11 | ExprNode | None (ram, 0x6e9e5c, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | call | 0x6e9d88 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6e9d8c | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e9d8c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6e9da4 | 9 |
| expr_19 | ExprNode | None (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_20 | StmtNode | call | 0x6e9db0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6e9db4 | 11 |
| expr_23 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6e9db4 | 12 |
| expr_25 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x100003d8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e9db4 | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6e9db4 | 14 |
| expr_29 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e9db4 | 15 |
| expr_31 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x48500, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6e9db8 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6e9db8 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | call | 0x6e9dc0 | 18 |
| expr_37 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | store | 0x6e9ddc | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019e, 8), (unique, 0x100003e0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e9ddc | 20 |
| expr_41 | ExprNode | (unique, 0x1000006d, 8) (const, 0x0, 8), (const, 0x933fc8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e9ddc | 21 |
| expr_43 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6e9ddc | 22 |
| expr_45 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e9ddc | 23 |
| expr_47 | ExprNode | (unique, 0x100003e0, 8) (unique, 0x1000006d, 8) | — | — |
| stmt_48 | StmtNode | store | 0x6e9de0 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100003e8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6e9de0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000207, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6e9de0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x10000207, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6e9de0 | 27 |
| expr_55 | ExprNode | (register, 0x4008, 8) (unique, 0x1000020f, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6e9de0 | 28 |
| expr_57 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x48400, 8) | — | — |
| stmt_58 | StmtNode | store | 0x6e9de4 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6e9de4 | 30 |
| expr_61 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e9de4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000227, 8) (unique, 0x1000021f, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e9de4 | 32 |
| expr_65 | ExprNode | (unique, 0x100003f8, 8) (unique, 0x100003f0, 8), (const, 0x5, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e9de4 | 33 |
| expr_67 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x10000227, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6e9de4 | 34 |
| expr_69 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x100003f8, 8) | — | — |
| stmt_70 | StmtNode | store | 0x6e9de8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6e9de8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000237, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6e9de8 | 37 |
| expr_75 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x10000237, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | store | 0x6e9dec | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003f, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | store | 0x6e9dec | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b8, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6e9dec | 40 |
| expr_81 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6e9dec | 41 |
| expr_83 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6e9dec | 42 |
| expr_85 | ExprNode | (unique, 0x10000257, 8) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6e9dec | 43 |
| expr_87 | ExprNode | (unique, 0x10000358, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6e9dec | 44 |
| expr_89 | ExprNode | (unique, 0x1000003f, 8) (unique, 0x10000257, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6e9dec | 45 |
| expr_91 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x10000358, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | store | 0x6e9df0 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000047, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | store | 0x6e9df0 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6e9df0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000267, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6e9df0 | 49 |
| expr_99 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x10000267, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6e9df0 | 50 |
| expr_101 | ExprNode | (unique, 0x1000027f, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6e9df0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000047, 8) (unique, 0x1000027f, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6e9df0 | 52 |
| expr_105 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000026f, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | store | 0x6e9df4 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c0, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | store | 0x6e9df4 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6e9df4 | 55 |
| expr_111 | ExprNode | (unique, 0x1000028f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6e9df4 | 56 |
| expr_113 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000028f, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6e9df4 | 57 |
| expr_115 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6e9df4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000370, 8) (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6e9df4 | 59 |
| expr_119 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x10000370, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | store | 0x6e9df8 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000400, 8), (const, 0xffffffff, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6e9df8 | 61 |
| expr_123 | ExprNode | (unique, 0x100002a7, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6e9df8 | 62 |
| expr_125 | ExprNode | (unique, 0x100002af, 8) (unique, 0x100002a7, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6e9df8 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002af, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6e9df8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000400, 8) (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | store | 0x6e9dfc | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000125, 8), (unique, 0x48700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6e9dfc | 66 |
| expr_133 | ExprNode | (unique, 0x100002bf, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6e9dfc | 67 |
| expr_135 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x100002bf, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6e9dfc | 68 |
| expr_137 | ExprNode | (unique, 0x10000380, 8) (unique, 0x100002c7, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6e9dfc | 69 |
| expr_139 | ExprNode | (unique, 0x10000410, 8) (unique, 0x10000408, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6e9dfc | 70 |
| expr_141 | ExprNode | (unique, 0x10000408, 8) (unique, 0x10000380, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6e9dfc | 71 |
| expr_143 | ExprNode | (unique, 0x10000125, 8) (unique, 0x10000410, 8) | — | — |
| stmt_144 | StmtNode | store | 0x6e9e00 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6e9e00 | 73 |
| expr_147 | ExprNode | (unique, 0x100002d7, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6e9e00 | 74 |
| expr_149 | ExprNode | (unique, 0x100002df, 8) (unique, 0x100002d7, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6e9e00 | 75 |
| expr_151 | ExprNode | (unique, 0x10000420, 8) (unique, 0x10000418, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6e9e00 | 76 |
| expr_153 | ExprNode | (unique, 0x10000418, 8) (unique, 0x100002df, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6e9e00 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000420, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6e9e04 | 78 |
| expr_157 | ExprNode | (unique, 0x10000195, 1) (unique, 0x10000185, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x6e9e04 | 79 |
| expr_159 | ExprNode | None (ram, 0x6e9e50, 1), (unique, 0x10000195, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6e9e04 | 80 |
| expr_161 | ExprNode | (unique, 0x10000185, 8) (unique, 0x48400, 8), (register, 0x40a0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6e9e04 | 81 |
| expr_163 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6e9e04 | 82 |
| expr_165 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | call | 0x6e9e10 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_168 | StmtNode | load | 0x6e9e14 | 84 |
| expr_169 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6e9e14 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_172 | StmtNode | call | 0x6e9e1c | 86 |
| expr_173 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | store | 0x6e9e2c | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000430, 8), (const, 0x0, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x6e9e2c | 88 |
| expr_177 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6e9e2c | 89 |
| expr_179 | ExprNode | (unique, 0x10000390, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6e9e2c | 90 |
| expr_181 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x10000390, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6e9e2c | 91 |
| expr_183 | ExprNode | (unique, 0x10000430, 8) (unique, 0x100003c8, 8) | — | — |
| stmt_184 | StmtNode | store | 0x6e9e38 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ce, 8), (unique, 0x10000438, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6e9e38 | 93 |
| expr_187 | ExprNode | (unique, 0x10000065, 8) (const, 0x0, 8), (const, 0x933f50, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6e9e38 | 94 |
| expr_189 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6e9e38 | 95 |
| expr_191 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6e9e38 | 96 |
| expr_193 | ExprNode | (unique, 0x10000438, 8) (unique, 0x10000065, 8) | — | — |
| stmt_194 | StmtNode | store | 0x6e9e3c | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000440, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6e9e3c | 98 |
| expr_197 | ExprNode | (unique, 0x100002f7, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6e9e3c | 99 |
| expr_199 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x100002f7, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6e9e3c | 100 |
| expr_201 | ExprNode | (register, 0x4008, 8) (unique, 0x100002ff, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6e9e3c | 101 |
| expr_203 | ExprNode | (unique, 0x10000440, 8) (register, 0x40a0, 8) | — | — |
| stmt_204 | StmtNode | store | 0x6e9e40 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6e9e40 | 103 |
| expr_207 | ExprNode | (unique, 0x1000030f, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6e9e40 | 104 |
| expr_209 | ExprNode | (unique, 0x10000317, 8) (unique, 0x1000030f, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6e9e40 | 105 |
| expr_211 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x10000317, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6e9e40 | 106 |
| expr_213 | ExprNode | (unique, 0x10000450, 8) (unique, 0x10000448, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6e9e40 | 107 |
| expr_215 | ExprNode | (unique, 0x10000448, 8) (unique, 0x100003a0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6e9e40 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000450, 8) | — | — |
| stmt_218 | StmtNode | store | 0x6e9e44 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6e9e44 | 110 |
| expr_221 | ExprNode | (unique, 0x10000327, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6e9e44 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000327, 8), (const, 0x10, 8) | — | — |
| stmt_224 | StmtNode | store | 0x6e9e48 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | store | 0x6e9e48 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d0, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6e9e48 | 114 |
| expr_229 | ExprNode | (unique, 0x10000337, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6e9e48 | 115 |
| expr_231 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000337, 8), (const, 0x10, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6e9e48 | 116 |
| expr_233 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6e9e48 | 117 |
| expr_235 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6e9e48 | 118 |
| expr_237 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x100003b0, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | call | 0x6e9e54 | 119 |
| expr_239 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000458, 8), (unique, 0x10000460, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6e9e54 | 120 |
| expr_241 | ExprNode | (unique, 0x10000458, 8) (unique, 0x10000185, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6e9e54 | 121 |
| expr_243 | ExprNode | (unique, 0x10000460, 8) (unique, 0x1000018d, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x6e9e58 | 122 |
| expr_245 | ExprNode | None (ram, 0x6e9e60, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x6e9e60 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (unique, 0x10000196, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6e9e60 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6e9e60 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | return | 0x6e9e70 | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8), (unique, 0x10000468, 8) | — | — |
| stmt_254 | StmtNode | return | 0x6e9e70 | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | return | 0x6e9e70 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8), (unique, 0x10000428, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6e9e70 | 129 |
| expr_259 | ExprNode | (unique, 0x10000428, 8) (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6e9e70 | 130 |
| expr_261 | ExprNode | (unique, 0x10000468, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e9d68 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x3ed, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x3ed, 4) | inferred |
| 1 | 0x6e9d70 | if ((register, 0x108, 1)) goto (ram, 0x6e9dac, 1) |  | (ram, 0x6e9dac, 1), (register, 0x108, 1) | inferred |
| 2 | 0x6e9d74 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x3ec, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x3ec, 4) | inferred |
| 3 | 0x6e9d78 | if ((register, 0x108, 1)) goto (ram, 0x6e9e0c, 1) |  | (ram, 0x6e9e0c, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6e9d7c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2c0, 4) | inferred |
| 5 | 0x6e9d80 | if ((register, 0x108, 1)) goto (ram, 0x6e9e5c, 1) |  | (ram, 0x6e9e5c, 1), (register, 0x108, 1) | inferred |
| 6 | 0x6e9d88 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 7 | 0x6e9d8c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6e9d8c | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 9 | 0x6e9da4 | (ram, 0x32f480, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 10 | 0x6e9db0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 11 | 0x6e9db4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 12 | 0x6e9db4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x100003d8, 8) | exact |
| 13 | 0x6e9db4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x6e9db4 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 15 | 0x6e9db4 | (unique, 0x100003d8, 8) = cast((unique, 0x48500, 8)) | (unique, 0x100003d8, 8) | (unique, 0x48500, 8) | inferred |
| 16 | 0x6e9db8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x6e9db8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 18 | 0x6e9dc0 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x6e9ddc | *((unique, 0x1000019e, 8)) = (unique, 0x100003e0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000019e, 8), (unique, 0x100003e0, 8) | exact |
| 20 | 0x6e9ddc | (unique, 0x1000006d, 8) = ptrsub((const, 0x0, 8), (const, 0x933fc8, 8)) | (unique, 0x1000006d, 8) | (const, 0x0, 8), (const, 0x933fc8, 8) | inferred |
| 21 | 0x6e9ddc | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6e9ddc | (unique, 0x1000019e, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6e9ddc | (unique, 0x100003e0, 8) = cast((unique, 0x1000006d, 8)) | (unique, 0x100003e0, 8) | (unique, 0x1000006d, 8) | inferred |
| 24 | 0x6e9de0 | *((register, 0x4008, 8)) = (unique, 0x100003e8, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100003e8, 8) | exact |
| 25 | 0x6e9de0 | (unique, 0x10000207, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000207, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 26 | 0x6e9de0 | (unique, 0x1000020f, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (unique, 0x10000207, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6e9de0 | (register, 0x4008, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x1000020f, 8), (const, 0x8, 8) | inferred |
| 28 | 0x6e9de0 | (unique, 0x100003e8, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100003e8, 8) | (unique, 0x48400, 8) | inferred |
| 29 | 0x6e9de4 | *((unique, 0x100000ad, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ad, 8), (const, 0x0, 8) | exact |
| 30 | 0x6e9de4 | (unique, 0x1000021f, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000021f, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 31 | 0x6e9de4 | (unique, 0x10000227, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x10, 8)) | (unique, 0x10000227, 8) | (unique, 0x1000021f, 8), (const, 0x10, 8) | inferred |
| 32 | 0x6e9de4 | (unique, 0x100003f8, 8) = (unique, 0x100003f0, 8) + (const, 0x5, 8) | (unique, 0x100003f8, 8) | (unique, 0x100003f0, 8), (const, 0x5, 8) | exact |
| 33 | 0x6e9de4 | (unique, 0x100003f0, 8) = cast((unique, 0x10000227, 8)) | (unique, 0x100003f0, 8) | (unique, 0x10000227, 8) | inferred |
| 34 | 0x6e9de4 | (unique, 0x100000ad, 8) = cast((unique, 0x100003f8, 8)) | (unique, 0x100000ad, 8) | (unique, 0x100003f8, 8) | inferred |
| 35 | 0x6e9de8 | *((unique, 0x100000c5, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c5, 8), (const, 0x0, 8) | exact |
| 36 | 0x6e9de8 | (unique, 0x10000237, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000237, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 37 | 0x6e9de8 | (unique, 0x100000c5, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x10, 8)) | (unique, 0x100000c5, 8) | (unique, 0x10000237, 8), (const, 0x10, 8) | inferred |
| 38 | 0x6e9dec | *((unique, 0x1000003f, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003f, 8), (const, 0x0, 8) | exact |
| 39 | 0x6e9dec | *((unique, 0x100003b8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100003b8, 8), (const, 0x0, 8) | exact |
| 40 | 0x6e9dec | (unique, 0xcb00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 41 | 0x6e9dec | (unique, 0x1000024f, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000024f, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 42 | 0x6e9dec | (unique, 0x10000257, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6e9dec | (unique, 0x10000358, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6e9dec | (unique, 0x1000003f, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x8, 8)) | (unique, 0x1000003f, 8) | (unique, 0x10000257, 8), (const, 0x8, 8) | inferred |
| 45 | 0x6e9dec | (unique, 0x100003b8, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (unique, 0x10000358, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6e9df0 | *((unique, 0x10000047, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000047, 8), (const, 0x0, 8) | exact |
| 47 | 0x6e9df0 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 48 | 0x6e9df0 | (unique, 0x10000267, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000267, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 49 | 0x6e9df0 | (unique, 0x1000026f, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (unique, 0x10000267, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6e9df0 | (unique, 0x1000027f, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000027f, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 51 | 0x6e9df0 | (unique, 0x10000047, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x10, 8)) | (unique, 0x10000047, 8) | (unique, 0x1000027f, 8), (const, 0x10, 8) | inferred |
| 52 | 0x6e9df0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000026f, 8), (const, 0x8, 8) | inferred |
| 53 | 0x6e9df4 | *((unique, 0x100003c0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100003c0, 8), (const, 0x0, 8) | exact |
| 54 | 0x6e9df4 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 55 | 0x6e9df4 | (unique, 0x1000028f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000028f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 56 | 0x6e9df4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000028f, 8), (const, 0x10, 8) | inferred |
| 57 | 0x6e9df4 | (unique, 0x1000004f, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 58 | 0x6e9df4 | (unique, 0x10000370, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (unique, 0x1000004f, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6e9df4 | (unique, 0x100003c0, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (unique, 0x10000370, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6e9df8 | *((unique, 0x10000400, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000400, 8), (const, 0xffffffff, 4) | exact |
| 61 | 0x6e9df8 | (unique, 0x100002a7, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100002a7, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 62 | 0x6e9df8 | (unique, 0x100002af, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (unique, 0x100002a7, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6e9df8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002af, 8), (const, 0x8, 8) | inferred |
| 64 | 0x6e9df8 | (unique, 0x10000400, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000400, 8) | (unique, 0xc000, 8) | inferred |
| 65 | 0x6e9dfc | *((unique, 0x10000125, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000125, 8), (unique, 0x48700, 8) | exact |
| 66 | 0x6e9dfc | (unique, 0x100002bf, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100002bf, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 67 | 0x6e9dfc | (unique, 0x100002c7, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (unique, 0x100002bf, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6e9dfc | (unique, 0x10000380, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x8, 8)) | (unique, 0x10000380, 8) | (unique, 0x100002c7, 8), (const, 0x8, 8) | inferred |
| 69 | 0x6e9dfc | (unique, 0x10000410, 8) = (unique, 0x10000408, 8) + (const, 0x4, 8) | (unique, 0x10000410, 8) | (unique, 0x10000408, 8), (const, 0x4, 8) | exact |
| 70 | 0x6e9dfc | (unique, 0x10000408, 8) = cast((unique, 0x10000380, 8)) | (unique, 0x10000408, 8) | (unique, 0x10000380, 8) | inferred |
| 71 | 0x6e9dfc | (unique, 0x10000125, 8) = cast((unique, 0x10000410, 8)) | (unique, 0x10000125, 8) | (unique, 0x10000410, 8) | inferred |
| 72 | 0x6e9e00 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 73 | 0x6e9e00 | (unique, 0x100002d7, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100002d7, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 74 | 0x6e9e00 | (unique, 0x100002df, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x10, 8)) | (unique, 0x100002df, 8) | (unique, 0x100002d7, 8), (const, 0x10, 8) | inferred |
| 75 | 0x6e9e00 | (unique, 0x10000420, 8) = (unique, 0x10000418, 8) + (const, 0x4, 8) | (unique, 0x10000420, 8) | (unique, 0x10000418, 8), (const, 0x4, 8) | exact |
| 76 | 0x6e9e00 | (unique, 0x10000418, 8) = cast((unique, 0x100002df, 8)) | (unique, 0x10000418, 8) | (unique, 0x100002df, 8) | inferred |
| 77 | 0x6e9e00 | (unique, 0xc000, 8) = cast((unique, 0x10000420, 8)) | (unique, 0xc000, 8) | (unique, 0x10000420, 8) | inferred |
| 78 | 0x6e9e04 | (unique, 0x10000195, 1) = int_notequal((unique, 0x10000185, 8), (const, 0x0, 8)) | (unique, 0x10000195, 1) | (unique, 0x10000185, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6e9e04 | if ((unique, 0x10000195, 1)) goto (ram, 0x6e9e50, 1) |  | (ram, 0x6e9e50, 1), (unique, 0x10000195, 1) | inferred |
| 80 | 0x6e9e04 | (unique, 0x10000185, 8) = phi((unique, 0x48400, 8), (register, 0x40a0, 8)) | (unique, 0x10000185, 8) | (unique, 0x48400, 8), (register, 0x40a0, 8) | inferred |
| 81 | 0x6e9e04 | (unique, 0x1000018d, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (unique, 0x1000018d, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 82 | 0x6e9e04 | (unique, 0x10000196, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x6e9e10 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 84 | 0x6e9e14 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x6e9e14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 86 | 0x6e9e1c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x6e9e2c | *((unique, 0x10000430, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000430, 8), (const, 0x0, 2) | exact |
| 88 | 0x6e9e2c | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 89 | 0x6e9e2c | (unique, 0x10000390, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6e9e2c | (unique, 0x100003c8, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (unique, 0x10000390, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6e9e2c | (unique, 0x10000430, 8) = cast((unique, 0x100003c8, 8)) | (unique, 0x10000430, 8) | (unique, 0x100003c8, 8) | inferred |
| 92 | 0x6e9e38 | *((unique, 0x100001ce, 8)) = (unique, 0x10000438, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ce, 8), (unique, 0x10000438, 8) | exact |
| 93 | 0x6e9e38 | (unique, 0x10000065, 8) = ptrsub((const, 0x0, 8), (const, 0x933f50, 8)) | (unique, 0x10000065, 8) | (const, 0x0, 8), (const, 0x933f50, 8) | inferred |
| 94 | 0x6e9e38 | (unique, 0x10000155, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6e9e38 | (unique, 0x100001ce, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6e9e38 | (unique, 0x10000438, 8) = cast((unique, 0x10000065, 8)) | (unique, 0x10000438, 8) | (unique, 0x10000065, 8) | inferred |
| 97 | 0x6e9e3c | *((register, 0x4008, 8)) = (unique, 0x10000440, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000440, 8) | exact |
| 98 | 0x6e9e3c | (unique, 0x100002f7, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100002f7, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 99 | 0x6e9e3c | (unique, 0x100002ff, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (unique, 0x100002f7, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6e9e3c | (register, 0x4008, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x100002ff, 8), (const, 0x8, 8) | inferred |
| 101 | 0x6e9e3c | (unique, 0x10000440, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000440, 8) | (register, 0x40a0, 8) | inferred |
| 102 | 0x6e9e40 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 103 | 0x6e9e40 | (unique, 0x1000030f, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000030f, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 104 | 0x6e9e40 | (unique, 0x10000317, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x0, 8)) | (unique, 0x10000317, 8) | (unique, 0x1000030f, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6e9e40 | (unique, 0x100003a0, 8) = ptrsub((unique, 0x10000317, 8), (const, 0x8, 8)) | (unique, 0x100003a0, 8) | (unique, 0x10000317, 8), (const, 0x8, 8) | inferred |
| 106 | 0x6e9e40 | (unique, 0x10000450, 8) = (unique, 0x10000448, 8) + (const, 0x4, 8) | (unique, 0x10000450, 8) | (unique, 0x10000448, 8), (const, 0x4, 8) | exact |
| 107 | 0x6e9e40 | (unique, 0x10000448, 8) = cast((unique, 0x100003a0, 8)) | (unique, 0x10000448, 8) | (unique, 0x100003a0, 8) | inferred |
| 108 | 0x6e9e40 | (unique, 0xc000, 8) = cast((unique, 0x10000450, 8)) | (unique, 0xc000, 8) | (unique, 0x10000450, 8) | inferred |
| 109 | 0x6e9e44 | *((unique, 0xc200, 8)) = (const, 0xffffffff00000000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0xffffffff00000000, 8) | exact |
| 110 | 0x6e9e44 | (unique, 0x10000327, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000327, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 111 | 0x6e9e44 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000327, 8), (const, 0x10, 8) | inferred |
| 112 | 0x6e9e48 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 113 | 0x6e9e48 | *((unique, 0x100003d0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100003d0, 8), (const, 0x0, 8) | exact |
| 114 | 0x6e9e48 | (unique, 0x10000337, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000337, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 115 | 0x6e9e48 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000337, 8), (const, 0x10, 8) | inferred |
| 116 | 0x6e9e48 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 117 | 0x6e9e48 | (unique, 0x100003b0, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 118 | 0x6e9e48 | (unique, 0x100003d0, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (unique, 0x100003b0, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6e9e54 | (ram, 0x325aa0, 8)((unique, 0x10000458, 8), (unique, 0x10000460, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000458, 8), (unique, 0x10000460, 8) | inferred |
| 120 | 0x6e9e54 | (unique, 0x10000458, 8) = cast((unique, 0x10000185, 8)) | (unique, 0x10000458, 8) | (unique, 0x10000185, 8) | inferred |
| 121 | 0x6e9e54 | (unique, 0x10000460, 8) = cast((unique, 0x1000018d, 8)) | (unique, 0x10000460, 8) | (unique, 0x1000018d, 8) | inferred |
| 122 | 0x6e9e58 | branch((ram, 0x6e9e60, 1)) |  | (ram, 0x6e9e60, 1) | inferred |
| 123 | 0x6e9e60 | (register, 0x4000, 8) = copy((unique, 0x10000196, 8)) | (register, 0x4000, 8) | (unique, 0x10000196, 8) | inferred |
| 124 | 0x6e9e60 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 125 | 0x6e9e60 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 126 | 0x6e9e70 | return (unique, 0x10000468, 8) |  | (const, 0x0, 8), (unique, 0x10000468, 8) | inferred |
| 127 | 0x6e9e70 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 128 | 0x6e9e70 | return (unique, 0x10000428, 8) |  | (const, 0x0, 8), (unique, 0x10000428, 8) | inferred |
| 129 | 0x6e9e70 | (unique, 0x10000428, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000428, 8) | (register, 0x4000, 8) | inferred |
| 130 | 0x6e9e70 | (unique, 0x10000468, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000468, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6e9d54\n0x6e9d70"]
    BB1["Block 1\n0x6e9dac\n0x6e9e04"]
    BB2["Block 2\n0x6e9d74\n0x6e9d78"]
    BB3["Block 3\n0x6e9d7c\n0x6e9d80"]
    BB4["Block 4\n0x6e9e5c\n0x6e9e70"]
    BB5["Block 5\n0x6e9d84\n0x6e9e70"]
    BB6["Block 6\n0x6e9e0c\n0x6e9e4c"]
    BB7["Block 7\n0x6e9e04\n0x6e9e04"]
    BB8["Block 8\n0x6e9e50\n0x6e9e58"]
    BB9["Block 9\n0x6e9e60\n0x6e9e70"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e9d54 | 0x6e9d70 | 0 | 2 |
| 1 | 0x6e9dac | 0x6e9e04 | 1 | 1 |
| 2 | 0x6e9d74 | 0x6e9d78 | 1 | 2 |
| 3 | 0x6e9d7c | 0x6e9d80 | 1 | 2 |
| 4 | 0x6e9e5c | 0x6e9e70 | 1 | 0 |
| 5 | 0x6e9d84 | 0x6e9e70 | 1 | 0 |
| 6 | 0x6e9e0c | 0x6e9e4c | 1 | 1 |
| 7 | 0x6e9e04 | 0x6e9e04 | 2 | 2 |
| 8 | 0x6e9e50 | 0x6e9e58 | 1 | 1 |
| 9 | 0x6e9e60 | 0x6e9e70 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6e9d54\n0x6e9d73"]
    BB1["Block 1\n0x6e9d74\n0x6e9d7b"]
    BB2["Block 2\n0x6e9d7c\n0x6e9d83"]
    BB3["Block 3\n0x6e9d84\n0x6e9dab"]
    BB4["Block 4\n0x6e9dac\n0x6e9e07"]
    BB5["Block 5\n0x6e9e08\n0x6e9e0b"]
    BB6["Block 6\n0x6e9e0c\n0x6e9e4f"]
    BB7["Block 7\n0x6e9e50\n0x6e9e5b"]
    BB8["Block 8\n0x6e9e5c\n0x6e9e5f"]
    BB9["Block 9\n0x6e9e60\n0x6e9e73"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e9d54 | 0x6e9d73 | 8 |
| 1 | 0x6e9d74 | 0x6e9d7b | 2 |
| 2 | 0x6e9d7c | 0x6e9d83 | 2 |
| 3 | 0x6e9d84 | 0x6e9dab | 10 |
| 4 | 0x6e9dac | 0x6e9e07 | 23 |
| 5 | 0x6e9e08 | 0x6e9e0b | 1 |
| 6 | 0x6e9e0c | 0x6e9e4f | 17 |
| 7 | 0x6e9e50 | 0x6e9e5b | 3 |
| 8 | 0x6e9e5c | 0x6e9e5f | 1 |
| 9 | 0x6e9e60 | 0x6e9e73 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDestroyCar * |
| parameter | pPed | CPed * |
| parameter | iSubTaskType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f480, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000019e, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x100000ad, 8) |
| global_write | addr: (unique, 0x100000c5, 8) |
| global_write | addr: (unique, 0x1000003f, 8) |
| global_write | addr: (unique, 0x100003b8, 8) |
| global_write | addr: (unique, 0x10000047, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100003c0, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000400, 8) |
| global_write | addr: (unique, 0x10000125, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000430, 8) |
| global_write | addr: (unique, 0x100001ce, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100003d0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000468 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x10000428 |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    CreateSubTask -->|"call"| CTaskComplexLeaveCar_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexDestroyCar` | `0x6e9ca8` |
| `ControlSubTask` | `CTaskComplexDestroyCar` | `0x6e9fac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6e9d88` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x6e9da4` | No | Yes | CTaskComplexLeaveCar |
| `operator_new` | `CTask` | `0x32c460` | `0x6e9db0` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6e9dc0` | No | Yes | CTaskComplex |
| `operator_new` | `CTask` | `0x32c460` | `0x6e9e10` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6e9e1c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6e9e54` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f0f0` | — | — | INDIRECTION | No | Yes |
| `0x8ebf20` | — | — | DATA | No | Yes |
| `0x6e9d40` | CTaskComplexDestroyCar::CreateNextSubTask | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ea084` | CTaskComplexDestroyCar::ControlSubTask | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexDestroyCar::CreateSubTask | CTaskComplexDestroyCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDestroyCar`

```mermaid
classDiagram
    class CTaskComplexDestroyCar {
        CTaskComplex super_CTaskComplex
        bool m_bNewTarget
        CVehicle * m_pTargetVehicle
        uint32 m_nDuckingConditions
        uint32 m_nTimeToDuck
        CreateTask()
        CTaskComplexDestroyCar()
        CreateTask()
        CTaskComplexDestroyCar()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933ec8`
