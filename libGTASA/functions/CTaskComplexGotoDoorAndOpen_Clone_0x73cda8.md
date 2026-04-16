# Function: `Clone`

> **Qualified Name:** `CTaskComplexGotoDoorAndOpen::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73cda8` |
| **Signature** | `CTask * Clone(CTaskComplexGotoDoorAndOpen * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGotoDoorAndOpen` |
| **Class** | `CTaskComplexGotoDoorAndOpen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x73cda8` .. `0x73ce83` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:6564
DWARF DIE: fcafb1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexGotoDoorAndOpen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73cda8
 * Qualified namespace: CTaskComplexGotoDoorAndOpen
 * Class / struct (namespace): CTaskComplexGotoDoorAndOpen
 * Signature: CTask * Clone(CTaskComplexGotoDoorAndOpen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CObject * | CObject
 * TYPE: undefined8 | undefined8
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: byte | byte
 * TYPE: CTaskComplexGotoDoorAndOpen * | CTaskComplexGotoDoorAndOpen
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* TaskGoTo.cpp:6564
   DWARF DIE: fcafb1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexGotoDoorAndOpen * this) */

CTask * __thiscall CTaskComplexGotoDoorAndOpen::Clone(CTaskComplexGotoDoorAndOpen *this)

{
  byte bVar1;
  CTaskComplex *this_00;
  undefined8 uVar2;
  CObject *this_01;
  
  bVar1 = this->field_0x44;
  this_00 = CTask::operator_new(0x48);
  if ((bVar1 & 1) == 0) {
                    /* Begin: inline void CTaskComplexGotoDoorAndOpen(CTaskComplexGotoDoorAndOpen *
                       this, CVector * target1, CVector * target2) */
    CTaskComplex::CTaskComplex(this_00);
    this_00[1].super_CTask._vptr_CTask = (_func_int **)0x0;
    bVar1 = *(byte *)((long)&this_00[2].m_pSubTask + 4);
    (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexGotoDoorAndOpen_00939720;
    *(RwReal *)&this_00[1].m_pSubTask = (this->m_target1).super_RwV3d.z;
    this_00[1].super_CTask.m_pParent = *(CTask **)&(this->m_target1).super_RwV3d;
    *(RwReal *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = (this->m_target2).super_RwV3d.z;
    uVar2 = *(undefined8 *)&(this->m_target2).super_RwV3d;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&this_00[2].m_pSubTask = 0;
    this_00[2].super_CTask.m_pParent = (CTask *)0x0;
    *(undefined8 *)((long)&this_00[1].m_pSubTask + 4) = uVar2;
    *(byte *)((long)&this_00[2].m_pSubTask + 4) = bVar1 & 0xf4;
  }
  else {
    this_01 = this->m_pDoor;
                    /* Begin: inline void CTaskComplexGotoDoorAndOpen(CTaskComplexGotoDoorAndOpen *
                       this, CObject * pDoor) */
    CTaskComplex::CTaskComplex(this_00);
    (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexGotoDoorAndOpen_00939720;
    this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
    bVar1 = *(byte *)((long)&this_00[2].m_pSubTask + 4);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&this_00[2].m_pSubTask = 0;
    this_00[2].super_CTask.m_pParent = (CTask *)0x0;
    *(byte *)((long)&this_00[2].m_pSubTask + 4) = bVar1 & 0xf0 | 1;
    if (this_01 != (CObject *)0x0) {
      CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
    }
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73cdbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x73cdbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x73cdc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 3 | `0x73cdcc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x73cdcc` | **CBRANCH** | `` | `(ram, 0x73ce28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x73cdcc` | **INT_AND** | `(unique, 0x1000002c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x73cdd4` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x73cde0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c6, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x73cde0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x73cde0` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x73cde0` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x73cde4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x73cde4` | **PTRADD** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x73cde4` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(unique, 0x10000056, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73cde4` | **INT_ADD** | `(unique, 0x1000028e, 8)` | `(unique, 0x10000286, 8), (const, 0x4, 8)` | Integer addition |
| 15 | `0x73cde4` | **CAST** | `(unique, 0x10000286, 8)` | `(unique, 0x1000005e, 8)` | Type cast without changing bit representation |
| 16 | `0x73cde4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000028e, 8)` | Type cast without changing bit representation |
| 17 | `0x73cdec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ce, 8), (unique, 0x10000296, 8)` | Store value to memory address |
| 18 | `0x73cdec` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x939720, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x73cdec` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x73cdec` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x1000006e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x73cdec` | **CAST** | `(unique, 0x10000296, 8)` | `(unique, 0x1000002e, 8)` | Type cast without changing bit representation |
| 22 | `0x73cdf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x73cdf0` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x73cdf0` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x73cdf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x73cdf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029e, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 27 | `0x73cdf4` | **PTRADD** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x73cdf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000086, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x73cdf4` | **CAST** | `(unique, 0x1000029e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 30 | `0x73cdf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a6, 8)` | Load value from memory address |
| 31 | `0x73cdf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x73cdf8` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x73cdf8` | **CAST** | `(unique, 0x100002a6, 8)` | `(unique, 0x1000009e, 8)` | Type cast without changing bit representation |
| 34 | `0x73cdfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 35 | `0x73cdfc` | **PTRADD** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x73cdfc` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x73cdfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x73ce00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x73ce00` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x73ce00` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x73ce00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x73ce04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 43 | `0x73ce04` | **PTRADD** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x73ce04` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x73ce04` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x73ce04` | **INT_ADD** | `(unique, 0x100002b6, 8)` | `(unique, 0x100002ae, 8), (const, 0x4, 8)` | Integer addition |
| 47 | `0x73ce04` | **CAST** | `(unique, 0x100002ae, 8)` | `(unique, 0x100001fe, 8)` | Type cast without changing bit representation |
| 48 | `0x73ce04` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002b6, 8)` | Type cast without changing bit representation |
| 49 | `0x73ce08` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100002be, 8)` | Load value from memory address |
| 50 | `0x73ce08` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x73ce08` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x73ce08` | **CAST** | `(unique, 0x100002be, 8)` | `(unique, 0x100000ee, 8)` | Type cast without changing bit representation |
| 53 | `0x73ce10` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xf4, 1)` | Bitwise AND |
| 54 | `0x73ce14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c6, 8), (const, 0x0, 2)` | Store value to memory address |
| 55 | `0x73ce14` | **PTRADD** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x73ce14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000f6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x73ce14` | **CAST** | `(unique, 0x100002c6, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 58 | `0x73ce18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 59 | `0x73ce18` | **PTRADD** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x73ce18` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x73ce18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x73ce1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4050, 8)` | Store value to memory address |
| 63 | `0x73ce1c` | **PTRADD** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x73ce1c` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x1000011e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x73ce1c` | **INT_ADD** | `(unique, 0x100002d6, 8)` | `(unique, 0x100002ce, 8), (const, 0x4, 8)` | Integer addition |
| 66 | `0x73ce1c` | **CAST** | `(unique, 0x100002ce, 8)` | `(unique, 0x10000126, 8)` | Type cast without changing bit representation |
| 67 | `0x73ce1c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002d6, 8)` | Type cast without changing bit representation |
| 68 | `0x73ce20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 69 | `0x73ce20` | **PTRADD** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x73ce20` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0x10000136, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x73ce20` | **INT_ADD** | `(unique, 0x100002e6, 8)` | `(unique, 0x100002de, 8), (const, 0x4, 8)` | Integer addition |
| 72 | `0x73ce20` | **CAST** | `(unique, 0x100002de, 8)` | `(unique, 0x1000013e, 8)` | Type cast without changing bit representation |
| 73 | `0x73ce20` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002e6, 8)` | Type cast without changing bit representation |
| 74 | `0x73ce24` | **BRANCH** | `` | `(ram, 0x73ce70, 1)` | Unconditional jump to target address |
| 75 | `0x73ce28` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x73ce28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x73ce30` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 78 | `0x73ce44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000216, 8), (unique, 0x1000023e, 8)` | Store value to memory address |
| 79 | `0x73ce44` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0x939720, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x73ce44` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x73ce44` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x73ce44` | **CAST** | `(unique, 0x1000023e, 8)` | `(unique, 0x10000036, 8)` | Type cast without changing bit representation |
| 83 | `0x73ce48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021e, 8), (unique, 0x10000246, 8)` | Store value to memory address |
| 84 | `0x73ce48` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x73ce48` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x73ce48` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x73ce48` | **CAST** | `(unique, 0x10000246, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 88 | `0x73ce4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 89 | `0x73ce4c` | **PTRADD** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x73ce4c` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x1000016e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x73ce4c` | **INT_ADD** | `(unique, 0x10000256, 8)` | `(unique, 0x1000024e, 8), (const, 0x4, 8)` | Integer addition |
| 92 | `0x73ce4c` | **CAST** | `(unique, 0x1000024e, 8)` | `(unique, 0x10000176, 8)` | Type cast without changing bit representation |
| 93 | `0x73ce4c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000256, 8)` | Type cast without changing bit representation |
| 94 | `0x73ce50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025e, 8), (const, 0x0, 2)` | Store value to memory address |
| 95 | `0x73ce50` | **PTRADD** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x73ce50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000186, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x73ce50` | **CAST** | `(unique, 0x1000025e, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 98 | `0x73ce54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 99 | `0x73ce54` | **PTRADD** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x73ce54` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x10000196, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x73ce54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x73ce58` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 103 | `0x73ce5c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Bitwise OR |
| 104 | `0x73ce60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 105 | `0x73ce60` | **PTRADD** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x73ce60` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x100001ae, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x73ce60` | **INT_ADD** | `(unique, 0x1000026e, 8)` | `(unique, 0x10000266, 8), (const, 0x4, 8)` | Integer addition |
| 108 | `0x73ce60` | **CAST** | `(unique, 0x10000266, 8)` | `(unique, 0x100001b6, 8)` | Type cast without changing bit representation |
| 109 | `0x73ce60` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000026e, 8)` | Type cast without changing bit representation |
| 110 | `0x73ce64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 111 | `0x73ce64` | **CBRANCH** | `` | `(ram, 0x73ce70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 112 | `0x73ce6c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000276, 8), (unique, 0x1000027e, 8)` | Direct function call |
| 113 | `0x73ce6c` | **CAST** | `(unique, 0x10000276, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 114 | `0x73ce6c` | **CAST** | `(unique, 0x1000027e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 115 | `0x73ce70` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 116 | `0x73ce80` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002ee, 8)` | Return from current function |
| 117 | `0x73ce80` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (register, 0x40a0, 8) | ? | — | 108 | 365 | 257 |
| uVar2 | (register, 0x4050, 8) | ? | — | 71 | 84 | 13 |
| this_00 | (register, 0x4000, 8) | ? | — | 28 | 340 | 312 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 24 | 265 | 241 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 129 | 256 | 127 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 45 | 245 | 200 |
| this | (register, 0x4000, 8) | ? | — | 294 | 328 | 34 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGotoDoorAndOpen * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 38

## Decompiler AST

Nodes: 242 | Edges: 241

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73cda8 | — |
| block_1 | BlockNode | B1 | 0x73ce28 | — |
| block_2 | BlockNode | B2 | 0x73ce68 | — |
| block_3 | BlockNode | B3 | 0x73cdd0 | — |
| block_4 | BlockNode | B4 | 0x73ce70 | — |
| stmt_0 | StmtNode | load | 0x73cdbc | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73cdbc | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_4 | StmtNode | call | 0x73cdc4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73cdcc | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002c, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x73cdcc | 4 |
| expr_9 | ExprNode | None (ram, 0x73ce28, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x73cdcc | 5 |
| expr_11 | ExprNode | (unique, 0x1000002c, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | call | 0x73cdd4 | 6 |
| expr_13 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | store | 0x73cde0 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c6, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73cde0 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x73cde0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004e, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x73cde0 | 10 |
| expr_21 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x73cde4 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73cde4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73cde4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x10000056, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73cde4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x10000286, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73cde4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000286, 8) (unique, 0x1000005e, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73cde4 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000028e, 8) | — | — |
| stmt_34 | StmtNode | store | 0x73cdec | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ce, 8), (unique, 0x10000296, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73cdec | 18 |
| expr_37 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x939720, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73cdec | 19 |
| expr_39 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73cdec | 20 |
| expr_41 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x1000006e, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x73cdec | 21 |
| expr_43 | ExprNode | (unique, 0x10000296, 8) (unique, 0x1000002e, 8) | — | — |
| stmt_44 | StmtNode | load | 0x73cdf0 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73cdf0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73cdf0 | 24 |
| expr_49 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x73cdf0 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d6, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | store | 0x73cdf4 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029e, 8), (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x73cdf4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73cdf4 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000086, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73cdf4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000029e, 8) (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | load | 0x73cdf8 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002a6, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73cdf8 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x73cdf8 | 32 |
| expr_65 | ExprNode | (unique, 0x1000009e, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73cdf8 | 33 |
| expr_67 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x1000009e, 8) | — | — |
| stmt_68 | StmtNode | store | 0x73cdfc | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73cdfc | 35 |
| expr_71 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x73cdfc | 36 |
| expr_73 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73cdfc | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ae, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | load | 0x73ce00 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x73ce00 | 39 |
| expr_79 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x73ce00 | 40 |
| expr_81 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x73ce00 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ee, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | store | 0x73ce04 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x73ce04 | 43 |
| expr_87 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x73ce04 | 44 |
| expr_89 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73ce04 | 45 |
| expr_91 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x73ce04 | 46 |
| expr_93 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x100002ae, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73ce04 | 47 |
| expr_95 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x100001fe, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x73ce04 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b6, 8) | — | — |
| stmt_98 | StmtNode | load | 0x73ce08 | 49 |
| expr_99 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100002be, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x73ce08 | 50 |
| expr_101 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73ce08 | 51 |
| expr_103 | ExprNode | (unique, 0x100000ee, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x73ce08 | 52 |
| expr_105 | ExprNode | (unique, 0x100002be, 8) (unique, 0x100000ee, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x73ce10 | 53 |
| expr_107 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xf4, 1) | — | — |
| stmt_108 | StmtNode | store | 0x73ce14 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c6, 8), (const, 0x0, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x73ce14 | 55 |
| expr_111 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x73ce14 | 56 |
| expr_113 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000f6, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x73ce14 | 57 |
| expr_115 | ExprNode | (unique, 0x100002c6, 8) (unique, 0xbe00, 8) | — | — |
| stmt_116 | StmtNode | store | 0x73ce18 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x73ce18 | 59 |
| expr_119 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x73ce18 | 60 |
| expr_121 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x73ce18 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010e, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | store | 0x73ce1c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4050, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x73ce1c | 63 |
| expr_127 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x73ce1c | 64 |
| expr_129 | ExprNode | (unique, 0x10000126, 8) (unique, 0x1000011e, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x73ce1c | 65 |
| expr_131 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x100002ce, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x73ce1c | 66 |
| expr_133 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x10000126, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x73ce1c | 67 |
| expr_135 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002d6, 8) | — | — |
| stmt_136 | StmtNode | store | 0x73ce20 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x73ce20 | 69 |
| expr_139 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x73ce20 | 70 |
| expr_141 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x10000136, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x73ce20 | 71 |
| expr_143 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x100002de, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x73ce20 | 72 |
| expr_145 | ExprNode | (unique, 0x100002de, 8) (unique, 0x1000013e, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x73ce20 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002e6, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x73ce24 | 74 |
| expr_149 | ExprNode | None (ram, 0x73ce70, 1) | — | — |
| stmt_150 | StmtNode | load | 0x73ce28 | 75 |
| expr_151 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x73ce28 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | call | 0x73ce30 | 77 |
| expr_155 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | store | 0x73ce44 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000216, 8), (unique, 0x1000023e, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x73ce44 | 79 |
| expr_159 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0x939720, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x73ce44 | 80 |
| expr_161 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x73ce44 | 81 |
| expr_163 | ExprNode | (unique, 0x10000216, 8) (unique, 0x10000156, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x73ce44 | 82 |
| expr_165 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x10000036, 8) | — | — |
| stmt_166 | StmtNode | store | 0x73ce48 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021e, 8), (unique, 0x10000246, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x73ce48 | 84 |
| expr_169 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x73ce48 | 85 |
| expr_171 | ExprNode | (unique, 0x10000166, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x73ce48 | 86 |
| expr_173 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x73ce48 | 87 |
| expr_175 | ExprNode | (unique, 0x10000246, 8) (register, 0x40a0, 8) | — | — |
| stmt_176 | StmtNode | load | 0x73ce4c | 88 |
| expr_177 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x73ce4c | 89 |
| expr_179 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x73ce4c | 90 |
| expr_181 | ExprNode | (unique, 0x10000176, 8) (unique, 0x1000016e, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x73ce4c | 91 |
| expr_183 | ExprNode | (unique, 0x10000256, 8) (unique, 0x1000024e, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x73ce4c | 92 |
| expr_185 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x10000176, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x73ce4c | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000256, 8) | — | — |
| stmt_188 | StmtNode | store | 0x73ce50 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025e, 8), (const, 0x0, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x73ce50 | 95 |
| expr_191 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x73ce50 | 96 |
| expr_193 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000186, 8), (const, 0x10, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x73ce50 | 97 |
| expr_195 | ExprNode | (unique, 0x1000025e, 8) (unique, 0xbe00, 8) | — | — |
| stmt_196 | StmtNode | store | 0x73ce54 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x73ce54 | 99 |
| expr_199 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x73ce54 | 100 |
| expr_201 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x10000196, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x73ce54 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019e, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x73ce58 | 102 |
| expr_205 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x73ce5c | 103 |
| expr_207 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_208 | StmtNode | store | 0x73ce60 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x73ce60 | 105 |
| expr_211 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x73ce60 | 106 |
| expr_213 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x100001ae, 8), (const, 0x10, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x73ce60 | 107 |
| expr_215 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x10000266, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x73ce60 | 108 |
| expr_217 | ExprNode | (unique, 0x10000266, 8) (unique, 0x100001b6, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x73ce60 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000026e, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x73ce64 | 110 |
| expr_221 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x73ce64 | 111 |
| expr_223 | ExprNode | None (ram, 0x73ce70, 1), (unique, 0x31600, 1) | — | — |
| stmt_224 | StmtNode | call | 0x73ce6c | 112 |
| expr_225 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000276, 8), (unique, 0x1000027e, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x73ce6c | 113 |
| expr_227 | ExprNode | (unique, 0x10000276, 8) (register, 0x40a0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x73ce6c | 114 |
| expr_229 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4008, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x73ce70 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | return | 0x73ce80 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8), (unique, 0x100002ee, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x73ce80 | 117 |
| expr_235 | ExprNode | (unique, 0x100002ee, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73cdbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x73cdbc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 2 | 0x73cdc4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 3 | 0x73cdcc | (unique, 0x30c00, 1) = int_equal((unique, 0x1000002c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002c, 1), (const, 0x0, 1) | inferred |
| 4 | 0x73cdcc | if ((unique, 0x30c00, 1)) goto (ram, 0x73ce28, 1) |  | (ram, 0x73ce28, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x73cdcc | (unique, 0x1000002c, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000002c, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 6 | 0x73cdd4 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x73cde0 | *((unique, 0x100001c6, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c6, 8), (const, 0x0, 8) | exact |
| 8 | 0x73cde0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 9 | 0x73cde0 | (unique, 0x1000004e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 10 | 0x73cde0 | (unique, 0x100001c6, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 11 | 0x73cde4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x73cde4 | (unique, 0x10000056, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 13 | 0x73cde4 | (unique, 0x1000005e, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x10, 8)) | (unique, 0x1000005e, 8) | (unique, 0x10000056, 8), (const, 0x10, 8) | inferred |
| 14 | 0x73cde4 | (unique, 0x1000028e, 8) = (unique, 0x10000286, 8) + (const, 0x4, 8) | (unique, 0x1000028e, 8) | (unique, 0x10000286, 8), (const, 0x4, 8) | exact |
| 15 | 0x73cde4 | (unique, 0x10000286, 8) = cast((unique, 0x1000005e, 8)) | (unique, 0x10000286, 8) | (unique, 0x1000005e, 8) | inferred |
| 16 | 0x73cde4 | (unique, 0xbc00, 8) = cast((unique, 0x1000028e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000028e, 8) | inferred |
| 17 | 0x73cdec | *((unique, 0x100001ce, 8)) = (unique, 0x10000296, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ce, 8), (unique, 0x10000296, 8) | exact |
| 18 | 0x73cdec | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x939720, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x939720, 8) | inferred |
| 19 | 0x73cdec | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x73cdec | (unique, 0x100001ce, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x1000006e, 8), (const, 0x0, 8) | inferred |
| 21 | 0x73cdec | (unique, 0x10000296, 8) = cast((unique, 0x1000002e, 8)) | (unique, 0x10000296, 8) | (unique, 0x1000002e, 8) | inferred |
| 22 | 0x73cdf0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x73cdf0 | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 24 | 0x73cdf0 | (unique, 0x100001d6, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 25 | 0x73cdf0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d6, 8), (const, 0x8, 8) | inferred |
| 26 | 0x73cdf4 | *((unique, 0x1000029e, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000029e, 8), (unique, 0x48f00, 4) | exact |
| 27 | 0x73cdf4 | (unique, 0x10000086, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 28 | 0x73cdf4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000086, 8), (const, 0x10, 8) | inferred |
| 29 | 0x73cdf4 | (unique, 0x1000029e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000029e, 8) | (unique, 0xc000, 8) | inferred |
| 30 | 0x73cdf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002a6, 8) | exact |
| 31 | 0x73cdf8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 32 | 0x73cdf8 | (unique, 0x1000009e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 33 | 0x73cdf8 | (unique, 0x100002a6, 8) = cast((unique, 0x1000009e, 8)) | (unique, 0x100002a6, 8) | (unique, 0x1000009e, 8) | inferred |
| 34 | 0x73cdfc | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 35 | 0x73cdfc | (unique, 0x100000a6, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 36 | 0x73cdfc | (unique, 0x100000ae, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 37 | 0x73cdfc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ae, 8), (const, 0x8, 8) | inferred |
| 38 | 0x73ce00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x73ce00 | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 40 | 0x73ce00 | (unique, 0x100001ee, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 41 | 0x73ce00 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ee, 8), (const, 0x8, 8) | inferred |
| 42 | 0x73ce04 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 43 | 0x73ce04 | (unique, 0x100000ce, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 44 | 0x73ce04 | (unique, 0x100000d6, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 45 | 0x73ce04 | (unique, 0x100001fe, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 46 | 0x73ce04 | (unique, 0x100002b6, 8) = (unique, 0x100002ae, 8) + (const, 0x4, 8) | (unique, 0x100002b6, 8) | (unique, 0x100002ae, 8), (const, 0x4, 8) | exact |
| 47 | 0x73ce04 | (unique, 0x100002ae, 8) = cast((unique, 0x100001fe, 8)) | (unique, 0x100002ae, 8) | (unique, 0x100001fe, 8) | inferred |
| 48 | 0x73ce04 | (unique, 0xc000, 8) = cast((unique, 0x100002b6, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b6, 8) | inferred |
| 49 | 0x73ce08 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100002be, 8) | exact |
| 50 | 0x73ce08 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 51 | 0x73ce08 | (unique, 0x100000ee, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 52 | 0x73ce08 | (unique, 0x100002be, 8) = cast((unique, 0x100000ee, 8)) | (unique, 0x100002be, 8) | (unique, 0x100000ee, 8) | inferred |
| 53 | 0x73ce10 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xf4, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xf4, 1) | inferred |
| 54 | 0x73ce14 | *((unique, 0x100002c6, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100002c6, 8), (const, 0x0, 2) | exact |
| 55 | 0x73ce14 | (unique, 0x100000f6, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 56 | 0x73ce14 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000f6, 8), (const, 0x10, 8) | inferred |
| 57 | 0x73ce14 | (unique, 0x100002c6, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002c6, 8) | (unique, 0xbe00, 8) | inferred |
| 58 | 0x73ce18 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 59 | 0x73ce18 | (unique, 0x10000106, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 60 | 0x73ce18 | (unique, 0x1000010e, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 61 | 0x73ce18 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010e, 8), (const, 0x8, 8) | inferred |
| 62 | 0x73ce1c | *((unique, 0xcb00, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4050, 8) | exact |
| 63 | 0x73ce1c | (unique, 0x1000011e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 64 | 0x73ce1c | (unique, 0x10000126, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x10, 8)) | (unique, 0x10000126, 8) | (unique, 0x1000011e, 8), (const, 0x10, 8) | inferred |
| 65 | 0x73ce1c | (unique, 0x100002d6, 8) = (unique, 0x100002ce, 8) + (const, 0x4, 8) | (unique, 0x100002d6, 8) | (unique, 0x100002ce, 8), (const, 0x4, 8) | exact |
| 66 | 0x73ce1c | (unique, 0x100002ce, 8) = cast((unique, 0x10000126, 8)) | (unique, 0x100002ce, 8) | (unique, 0x10000126, 8) | inferred |
| 67 | 0x73ce1c | (unique, 0xcb00, 8) = cast((unique, 0x100002d6, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002d6, 8) | inferred |
| 68 | 0x73ce20 | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 69 | 0x73ce20 | (unique, 0x10000136, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 70 | 0x73ce20 | (unique, 0x1000013e, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x10, 8)) | (unique, 0x1000013e, 8) | (unique, 0x10000136, 8), (const, 0x10, 8) | inferred |
| 71 | 0x73ce20 | (unique, 0x100002e6, 8) = (unique, 0x100002de, 8) + (const, 0x4, 8) | (unique, 0x100002e6, 8) | (unique, 0x100002de, 8), (const, 0x4, 8) | exact |
| 72 | 0x73ce20 | (unique, 0x100002de, 8) = cast((unique, 0x1000013e, 8)) | (unique, 0x100002de, 8) | (unique, 0x1000013e, 8) | inferred |
| 73 | 0x73ce20 | (unique, 0xbc00, 8) = cast((unique, 0x100002e6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002e6, 8) | inferred |
| 74 | 0x73ce24 | branch((ram, 0x73ce70, 1)) |  | (ram, 0x73ce70, 1) | inferred |
| 75 | 0x73ce28 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x73ce28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 77 | 0x73ce30 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x73ce44 | *((unique, 0x10000216, 8)) = (unique, 0x1000023e, 8) |  | (const, 0x1b1, 4), (unique, 0x10000216, 8), (unique, 0x1000023e, 8) | exact |
| 79 | 0x73ce44 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0x939720, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0x939720, 8) | inferred |
| 80 | 0x73ce44 | (unique, 0x10000156, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x73ce44 | (unique, 0x10000216, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 82 | 0x73ce44 | (unique, 0x1000023e, 8) = cast((unique, 0x10000036, 8)) | (unique, 0x1000023e, 8) | (unique, 0x10000036, 8) | inferred |
| 83 | 0x73ce48 | *((unique, 0x1000021e, 8)) = (unique, 0x10000246, 8) |  | (const, 0x1b1, 4), (unique, 0x1000021e, 8), (unique, 0x10000246, 8) | exact |
| 84 | 0x73ce48 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 85 | 0x73ce48 | (unique, 0x10000166, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 86 | 0x73ce48 | (unique, 0x1000021e, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 87 | 0x73ce48 | (unique, 0x10000246, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000246, 8) | (register, 0x40a0, 8) | inferred |
| 88 | 0x73ce4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 89 | 0x73ce4c | (unique, 0x1000016e, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 90 | 0x73ce4c | (unique, 0x10000176, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x10, 8)) | (unique, 0x10000176, 8) | (unique, 0x1000016e, 8), (const, 0x10, 8) | inferred |
| 91 | 0x73ce4c | (unique, 0x10000256, 8) = (unique, 0x1000024e, 8) + (const, 0x4, 8) | (unique, 0x10000256, 8) | (unique, 0x1000024e, 8), (const, 0x4, 8) | exact |
| 92 | 0x73ce4c | (unique, 0x1000024e, 8) = cast((unique, 0x10000176, 8)) | (unique, 0x1000024e, 8) | (unique, 0x10000176, 8) | inferred |
| 93 | 0x73ce4c | (unique, 0xbc00, 8) = cast((unique, 0x10000256, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000256, 8) | inferred |
| 94 | 0x73ce50 | *((unique, 0x1000025e, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000025e, 8), (const, 0x0, 2) | exact |
| 95 | 0x73ce50 | (unique, 0x10000186, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 96 | 0x73ce50 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000186, 8), (const, 0x10, 8) | inferred |
| 97 | 0x73ce50 | (unique, 0x1000025e, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000025e, 8) | (unique, 0xbe00, 8) | inferred |
| 98 | 0x73ce54 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 99 | 0x73ce54 | (unique, 0x10000196, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 100 | 0x73ce54 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x10000196, 8), (const, 0x0, 8) | inferred |
| 101 | 0x73ce54 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019e, 8), (const, 0x8, 8) | inferred |
| 102 | 0x73ce58 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 103 | 0x73ce5c | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 104 | 0x73ce60 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 105 | 0x73ce60 | (unique, 0x100001ae, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 106 | 0x73ce60 | (unique, 0x100001b6, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x10, 8)) | (unique, 0x100001b6, 8) | (unique, 0x100001ae, 8), (const, 0x10, 8) | inferred |
| 107 | 0x73ce60 | (unique, 0x1000026e, 8) = (unique, 0x10000266, 8) + (const, 0x4, 8) | (unique, 0x1000026e, 8) | (unique, 0x10000266, 8), (const, 0x4, 8) | exact |
| 108 | 0x73ce60 | (unique, 0x10000266, 8) = cast((unique, 0x100001b6, 8)) | (unique, 0x10000266, 8) | (unique, 0x100001b6, 8) | inferred |
| 109 | 0x73ce60 | (unique, 0xbc00, 8) = cast((unique, 0x1000026e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000026e, 8) | inferred |
| 110 | 0x73ce64 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 111 | 0x73ce64 | if ((unique, 0x31600, 1)) goto (ram, 0x73ce70, 1) |  | (ram, 0x73ce70, 1), (unique, 0x31600, 1) | inferred |
| 112 | 0x73ce6c | (ram, 0x325aa0, 8)((unique, 0x10000276, 8), (unique, 0x1000027e, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000276, 8), (unique, 0x1000027e, 8) | inferred |
| 113 | 0x73ce6c | (unique, 0x10000276, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000276, 8) | (register, 0x40a0, 8) | inferred |
| 114 | 0x73ce6c | (unique, 0x1000027e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000027e, 8) | (register, 0x4008, 8) | inferred |
| 115 | 0x73ce70 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 116 | 0x73ce80 | return (unique, 0x100002ee, 8) |  | (const, 0x0, 8), (unique, 0x100002ee, 8) | inferred |
| 117 | 0x73ce80 | (unique, 0x100002ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002ee, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x73cda8\n0x73cdcc"]
    BB1["Block 1\n0x73ce28\n0x73ce64"]
    BB2["Block 2\n0x73ce68\n0x73ce6c"]
    BB3["Block 3\n0x73cdd0\n0x73ce24"]
    BB4["Block 4\n0x73ce70\n0x73ce80"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73cda8 | 0x73cdcc | 0 | 2 |
| 1 | 0x73ce28 | 0x73ce64 | 1 | 2 |
| 2 | 0x73ce68 | 0x73ce6c | 1 | 1 |
| 3 | 0x73cdd0 | 0x73ce24 | 1 | 1 |
| 4 | 0x73ce70 | 0x73ce80 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x73cda8\n0x73cdcf"]
    BB1["Block 1\n0x73cdd0\n0x73ce27"]
    BB2["Block 2\n0x73ce28\n0x73ce67"]
    BB3["Block 3\n0x73ce68\n0x73ce6f"]
    BB4["Block 4\n0x73ce70\n0x73ce83"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73cda8 | 0x73cdcf | 10 |
| 1 | 0x73cdd0 | 0x73ce27 | 22 |
| 2 | 0x73ce28 | 0x73ce67 | 16 |
| 3 | 0x73ce68 | 0x73ce6f | 2 |
| 4 | 0x73ce70 | 0x73ce83 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGotoDoorAndOpen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100001c6, 8) |
| global_write | addr: (unique, 0x100001ce, 8) |
| global_write | addr: (unique, 0x1000029e, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002c6, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000216, 8) |
| global_write | addr: (unique, 0x1000021e, 8) |
| global_write | addr: (unique, 0x1000025e, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100002ee |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x73cdc4` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x73cdd4` | No | Yes | CTaskComplex |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x73ce30` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x73ce6c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882dc8` | — | — | INDIRECTION | No | Yes |
| `0x8fb5a8` | — | — | DATA | No | Yes |
| `0x939730` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexGotoDoorAndOpen::Clone | CTaskComplexGotoDoorAndOpen | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGotoDoorAndOpen`

```mermaid
classDiagram
    class CTaskComplexGotoDoorAndOpen {
        CTaskComplex super_CTaskComplex
        CObject * m_pDoor
        CVector m_target1
        CVector m_target2
        CTaskTimer m_timer
        CTaskComplexGotoDoorAndOpen()
        CTaskComplexGotoDoorAndOpen()
        CTaskComplexGotoDoorAndOpen()
        CTaskComplexGotoDoorAndOpen()
        virtual ~CTaskComplexGotoDoorAndOpen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939710`
