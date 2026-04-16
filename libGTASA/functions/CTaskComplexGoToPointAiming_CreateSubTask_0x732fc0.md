# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexGoToPointAiming::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x732fc0` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexGoToPointAiming * this, int iSubTaskType)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToPointAiming` |
| **Class** | `CTaskComplexGoToPointAiming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 86 |
| **Body Range** | `0x732fc0` .. `0x733117` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:1040
DWARF DIE: fbab27
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexGoToPointAiming * this, int iSubTaskType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x732fc0
 * Qualified namespace: CTaskComplexGoToPointAiming
 * Class / struct (namespace): CTaskComplexGoToPointAiming
 * Signature: CTask * CreateSubTask(CTaskComplexGoToPointAiming * this, int iSubTaskType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CTaskSimpleGunControl @ 0x325c20 | CTaskSimpleGunControl
 * TYPE: float | float
 * TYPE: CTaskComplexGoToPointAiming * | CTaskComplexGoToPointAiming
 * TYPE: int | int
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: byte | byte
 * TYPE: CVector * | CVector
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: CTaskSimpleGunControl * | CTaskSimpleGunControl
 */

/* TaskGoTo.cpp:1040
   DWARF DIE: fbab27
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexGoToPointAiming * this, int
   iSubTaskType) */

CTask * __thiscall
CTaskComplexGoToPointAiming::CreateSubTask(CTaskComplexGoToPointAiming *this,int iSubTaskType)

{
  float fVar1;
  byte bVar2;
  RwReal RVar3;
  int iVar4;
  CTaskSimpleGunControl *this_00;
  int8 nFiringTask;
  float *pfVar5;
  CVector *pCVar6;
  float fVar7;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  if (iSubTaskType == 0x3fc) {
    iVar4 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])(this);
    this_00 = CTask::operator_new(0x50);
    if (iVar4 == 0x385) {
      nFiringTask = '\x03';
    }
    else {
      nFiringTask = '\0';
    }
    CTaskSimpleGunControl::CTaskSimpleGunControl
              (this_00,this->m_pAimEntity,&this->m_vecAimPos,(CVector *)0x0,nFiringTask,1,600000);
  }
  else if (iSubTaskType == 0x387) {
    this_00 = CTask::operator_new(0x38);
    iVar4 = this->m_iMoveState;
    fVar1 = this->m_fMoveTargetRadius;
    fVar7 = this->m_fSlowDownDistance;
                    /* Begin: inline void
                       CTaskComplexGoToPointAndStandStill(CTaskComplexGoToPointAndStandStill * this,
                       int iMoveState, CVector * vTarget, float fTargetRadius, float
                       fSlowDownDistance, bool bMustOvershootTarget, bool bStopExactly) */
    CTaskComplex::CTaskComplex((CTaskComplex *)this_00);
    bVar2 = *(byte *)&(this_00->m_vecMoveTarget).super_RwV3d.y;
    *(int *)&this_00->m_pTargetEntity = iVar4;
    (this_00->super_CTaskSimple).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexGoToPointAndStandStill_00939050;
    bVar2 = bVar2 & 0xe4;
                    /* Begin: inline void SetTarget(CTaskComplexGoToPointAndStandStill * this,
                       CVector * vTarget, float fTargetRadius, float fSlowDownDistance, bool bForce)
                       Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
    *(byte *)&(this_00->m_vecMoveTarget).super_RwV3d.y = bVar2;
    pCVar6 = &this->m_vecMovePos;
    pfVar5 = (float *)((long)&this_00->m_pTargetEntity + 4);
    if ((((*pfVar5 != (pCVar6->super_RwV3d).x) ||
         ((this_00->m_vecTargetPos).super_RwV3d.x != (this->m_vecMovePos).super_RwV3d.y)) ||
        ((this_00->m_vecTargetPos).super_RwV3d.y != (this->m_vecMovePos).super_RwV3d.z)) ||
       ((this_00->m_vecMoveTarget).super_RwV3d.x != fVar7)) {
      (this_00->m_vecTargetPos).super_RwV3d.y = (this->m_vecMovePos).super_RwV3d.z;
      RVar3 = (pCVar6->super_RwV3d).y;
      pfVar5[0] = (pCVar6->super_RwV3d).x;
      pfVar5[1] = RVar3;
      (this_00->m_vecTargetPos).super_RwV3d.z = fVar1;
      (this_00->m_vecMoveTarget).super_RwV3d.x = fVar7;
      *(byte *)&(this_00->m_vecMoveTarget).super_RwV3d.y = bVar2 | 4;
    }
  }
  else {
    this_00 = (CTaskSimpleGunControl *)0x0;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x732fd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x3fc, 4)` | Integer equality comparison (==) |
| 1 | `0x732fdc` | **CBRANCH** | `` | `(ram, 0x733090, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x732fe0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| 3 | `0x732fe4` | **CBRANCH** | `` | `(ram, 0x7330dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x732fec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 5 | `0x732ff0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x732ff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x732ff4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x732ff4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x732ff8` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x732ff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x733000` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100002f8, 8)` | Direct function call |
| 12 | `0x733000` | **CAST** | `(unique, 0x100002f8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x73300c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000300, 8)` | Load value from memory address |
| 14 | `0x73300c` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x73300c` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x73300c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x73300c` | **CAST** | `(unique, 0x10000300, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 18 | `0x733014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000308, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 19 | `0x733014` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x733014` | **CAST** | `(unique, 0x10000308, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 21 | `0x73301c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8), (unique, 0x10000318, 8)` | Store value to memory address |
| 22 | `0x73301c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0x939050, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73301c` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x73301c` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x73301c` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000310, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x73301c` | **CAST** | `(unique, 0x10000318, 8)` | `(unique, 0x10000054, 8)` | Type cast without changing bit representation |
| 27 | `0x733020` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xe4, 1)` | Bitwise AND |
| 28 | `0x73302c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000320, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 29 | `0x73302c` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x73302c` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x73302c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001bc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x73302c` | **CAST** | `(unique, 0x10000320, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 33 | `0x733030` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001cc, 8)` | Load value from memory address |
| 34 | `0x733030` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x733030` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x733030` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x733034` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 38 | `0x733034` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x733034` | **INT_ADD** | `(unique, 0x10000330, 8)` | `(unique, 0x10000328, 8), (const, 0x4, 8)` | Integer addition |
| 40 | `0x733034` | **CAST** | `(unique, 0x10000328, 8)` | `(unique, 0x100000cc, 8)` | Type cast without changing bit representation |
| 41 | `0x733034` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000330, 8)` | Type cast without changing bit representation |
| 42 | `0x733038` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 43 | `0x73303c` | **CBRANCH** | `` | `(ram, 0x73306c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 44 | `0x733040` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d4, 8)` | Load value from memory address |
| 45 | `0x733040` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x733040` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x733040` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x733044` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x733044` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x733044` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x733044` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x733048` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 53 | `0x73304c` | **CBRANCH** | `` | `(ram, 0x73306c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 54 | `0x733050` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x733050` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x733050` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x733050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x733054` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x733054` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x733054` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x733054` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x733058` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 63 | `0x73305c` | **CBRANCH** | `` | `(ram, 0x73306c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 64 | `0x733060` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000020c, 8)` | Load value from memory address |
| 65 | `0x733060` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x733060` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x733060` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x733064` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point inequality comparison |
| 69 | `0x733068` | **CBRANCH** | `` | `(ram, 0x733100, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 70 | `0x73306c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x73306c` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x73306c` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x73306c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000214, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x733070` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24900, 1), (const, 0x4, 1)` | Bitwise OR |
| 75 | `0x733074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 76 | `0x733074` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x733074` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x733074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000224, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x733078` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x733078` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0x100002c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x733078` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x733078` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x100002d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x733078` | **LOAD** | `(unique, 0x100002e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c8, 8)` | Load value from memory address |
| 84 | `0x733078` | **LOAD** | `(unique, 0x100002e4, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d8, 8)` | Load value from memory address |
| 85 | `0x73307c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e8, 8), (unique, 0x100002e0, 4)` | Store value to memory address |
| 86 | `0x73307c` | **PTRADD** | `(unique, 0x100002e8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x73307c` | **PTRADD** | `(unique, 0x100002f0, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x73307c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f0, 8), (unique, 0x100002e4, 4)` | Store value to memory address |
| 89 | `0x733080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 90 | `0x733080` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x733080` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x10000154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x733080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000234, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x733084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000244, 8), (register, 0x5100, 4)` | Store value to memory address |
| 94 | `0x733084` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x733084` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x733084` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x733088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000338, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 98 | `0x733088` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x733088` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x733088` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000024c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x733088` | **CAST** | `(unique, 0x10000338, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 102 | `0x73308c` | **BRANCH** | `` | `(ram, 0x733100, 1)` | Unconditional jump to target address |
| 103 | `0x733090` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b0, 8)` | Load value from memory address |
| 104 | `0x733090` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x733090` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x733090` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x1000025c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x733098` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x733098` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x73309c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 110 | `0x7330a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 111 | `0x7330ac` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x7330ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7330b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x385, 4)` | Integer equality comparison (==) |
| 114 | `0x7330b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7330bc` | **CBRANCH** | `` | `(ram, 0x7330e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 116 | `0x7330c4` | **COPY** | `(register, 0x4020, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 117 | `0x7330d8` | **BRANCH** | `` | `(ram, 0x7330fc, 1)` | Unconditional jump to target address |
| 118 | `0x7330dc` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 119 | `0x7330e0` | **BRANCH** | `` | `(ram, 0x733100, 1)` | Unconditional jump to target address |
| 120 | `0x7330f8` | **COPY** | `(register, 0x4020, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 121 | `0x7330fc` | **CALL** | `` | `(ram, 0x325c20, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 122 | `0x7330fc` | **MULTIEQUAL** | `(register, 0x4020, 1)` | `(register, 0x4020, 1), (register, 0x4020, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x733100` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 124 | `0x733100` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x733114` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000340, 8)` | Return from current function |
| 126 | `0x733114` | **CAST** | `(unique, 0x10000340, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (register, 0x5100, 4) | ? | — | 63 | 651 | 588 |
| this | (register, 0x4000, 8) | ? | — | 248 | 769 | 521 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 32 | 44 | 12 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 57 | 79 | 22 |
| iVar4 | (register, 0x4000, 4) | ? | — | 248 | 261 | 13 |
| RVar3 | (unique, 0x100002e4, 4) | ? | — | 814 | 817 | 3 |
| bVar2 | (unique, 0x24900, 1) | ? | — | 95 | 630 | 535 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 75 | 626 | 551 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 60 | 205 | 145 |
| pCVar6 | (register, 0x4050, 8) | ? | — | 741 | 811 | 70 |
| pfVar5 | (register, 0x4040, 8) | ? | — | 103 | 825 | 722 |
| nFiringTask | (register, 0x4020, 1) | ? | — | 287 | 727 | 440 |
| nFiringTask | (register, 0x4020, 1) | ? | — | 725 | 727 | 2 |
| nFiringTask | (register, 0x4020, 1) | ? | — | 726 | 727 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 55 | 818 | 763 |
| this_00 | (register, 0x4000, 8) | ? | — | 252 | 511 | 259 |
| this_00 | (register, 0x4098, 8) | ? | — | 212 | 511 | 299 |
| this_00 | (register, 0x4098, 8) | ? | — | 239 | 511 | 272 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoToPointAiming * | 1 |
| iSubTaskType | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| nFiringTask | (register, 0x4020, 1) | 0x7330fc | CALL@0x7330fc |
| this_00 | (register, 0x4098, 8) | 0x733100 | COPY@0x733100 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 66

## Decompiler AST

Nodes: 268 | Edges: 267

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x732fc0 | — |
| block_1 | BlockNode | B1 | 0x733090 | — |
| block_2 | BlockNode | B2 | 0x7330e4 | — |
| block_3 | BlockNode | B3 | 0x7330c0 | — |
| block_4 | BlockNode | B4 | 0x7330fc | — |
| block_5 | BlockNode | B5 | 0x732fe0 | — |
| block_6 | BlockNode | B6 | 0x7330dc | — |
| block_7 | BlockNode | B7 | 0x732fe8 | — |
| block_8 | BlockNode | B8 | 0x733040 | — |
| block_9 | BlockNode | B9 | 0x733050 | — |
| block_10 | BlockNode | B10 | 0x733060 | — |
| block_11 | BlockNode | B11 | 0x73306c | — |
| block_12 | BlockNode | B12 | 0x733100 | — |
| stmt_0 | StmtNode | assignment | 0x732fd4 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x3fc, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x732fdc | 1 |
| expr_3 | ExprNode | None (ram, 0x733090, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x732fe0 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x387, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x732fe4 | 3 |
| expr_7 | ExprNode | None (ram, 0x7330dc, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | call | 0x732fec | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_10 | StmtNode | load | 0x732ff0 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x732ff0 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | load | 0x732ff4 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x732ff4 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_18 | StmtNode | load | 0x732ff8 | 9 |
| expr_19 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x732ff8 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_22 | StmtNode | call | 0x733000 | 11 |
| expr_23 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100002f8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x733000 | 12 |
| expr_25 | ExprNode | (unique, 0x100002f8, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | load | 0x73300c | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73300c | 14 |
| expr_29 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73300c | 15 |
| expr_31 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73300c | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a4, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73300c | 17 |
| expr_35 | ExprNode | (unique, 0x10000300, 8) (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | store | 0x733014 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000308, 8), (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x733014 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x733014 | 20 |
| expr_41 | ExprNode | (unique, 0x10000308, 8) (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | store | 0x73301c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b4, 8), (unique, 0x10000318, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73301c | 22 |
| expr_45 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0x939050, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73301c | 23 |
| expr_47 | ExprNode | (unique, 0x10000310, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73301c | 24 |
| expr_49 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x73301c | 25 |
| expr_51 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000310, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x73301c | 26 |
| expr_53 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000054, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x733020 | 27 |
| expr_55 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xe4, 1) | — | — |
| stmt_56 | StmtNode | store | 0x73302c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000320, 8), (unique, 0x24900, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x73302c | 29 |
| expr_59 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73302c | 30 |
| expr_61 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73302c | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001bc, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x73302c | 32 |
| expr_65 | ExprNode | (unique, 0x10000320, 8) (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | load | 0x733030 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001cc, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x733030 | 34 |
| expr_69 | ExprNode | (register, 0x4050, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x733030 | 35 |
| expr_71 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x733030 | 36 |
| expr_73 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x733034 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x733034 | 38 |
| expr_77 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x733034 | 39 |
| expr_79 | ExprNode | (unique, 0x10000330, 8) (unique, 0x10000328, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x733034 | 40 |
| expr_81 | ExprNode | (unique, 0x10000328, 8) (unique, 0x100000cc, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x733034 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (unique, 0x10000330, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x733038 | 42 |
| expr_85 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x73303c | 43 |
| expr_87 | ExprNode | None (ram, 0x73306c, 1), (register, 0x101, 1) | — | — |
| stmt_88 | StmtNode | load | 0x733040 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001d4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x733040 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x733040 | 46 |
| expr_93 | ExprNode | (unique, 0x100000e4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x733040 | 47 |
| expr_95 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x733044 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x733044 | 49 |
| expr_99 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x733044 | 50 |
| expr_101 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x733044 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001dc, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x733048 | 52 |
| expr_105 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x73304c | 53 |
| expr_107 | ExprNode | None (ram, 0x73306c, 1), (register, 0x101, 1) | — | — |
| stmt_108 | StmtNode | load | 0x733050 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x733050 | 55 |
| expr_111 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x733050 | 56 |
| expr_113 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x733050 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ec, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | load | 0x733054 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x733054 | 59 |
| expr_119 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x733054 | 60 |
| expr_121 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x733054 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fc, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x733058 | 62 |
| expr_125 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x73305c | 63 |
| expr_127 | ExprNode | None (ram, 0x73306c, 1), (register, 0x101, 1) | — | — |
| stmt_128 | StmtNode | load | 0x733060 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000020c, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x733060 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x733060 | 66 |
| expr_133 | ExprNode | (unique, 0x10000124, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x733060 | 67 |
| expr_135 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x733064 | 68 |
| expr_137 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x733068 | 69 |
| expr_139 | ExprNode | None (ram, 0x733100, 1), (register, 0x101, 1) | — | — |
| stmt_140 | StmtNode | load | 0x73306c | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x73306c | 71 |
| expr_143 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x73306c | 72 |
| expr_145 | ExprNode | (unique, 0x10000214, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x73306c | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000214, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x733070 | 74 |
| expr_149 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24900, 1), (const, 0x4, 1) | — | — |
| stmt_150 | StmtNode | store | 0x733074 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x733074 | 76 |
| expr_153 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x733074 | 77 |
| expr_155 | ExprNode | (unique, 0x10000224, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x733074 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000224, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x733078 | 79 |
| expr_159 | ExprNode | (unique, 0x100002c0, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x733078 | 80 |
| expr_161 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x100002c0, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x733078 | 81 |
| expr_163 | ExprNode | (unique, 0x100002d0, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x733078 | 82 |
| expr_165 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x100002d0, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | load | 0x733078 | 83 |
| expr_167 | ExprNode | (unique, 0x100002e0, 4) (const, 0x1b1, 4), (unique, 0x100002c8, 8) | — | — |
| stmt_168 | StmtNode | load | 0x733078 | 84 |
| expr_169 | ExprNode | (unique, 0x100002e4, 4) (const, 0x1b1, 4), (unique, 0x100002d8, 8) | — | — |
| stmt_170 | StmtNode | store | 0x73307c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e8, 8), (unique, 0x100002e0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x73307c | 86 |
| expr_173 | ExprNode | (unique, 0x100002e8, 8) (register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x73307c | 87 |
| expr_175 | ExprNode | (unique, 0x100002f0, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | store | 0x73307c | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f0, 8), (unique, 0x100002e4, 4) | — | — |
| stmt_178 | StmtNode | store | 0x733080 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x733080 | 90 |
| expr_181 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x733080 | 91 |
| expr_183 | ExprNode | (unique, 0x10000234, 8) (unique, 0x10000154, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x733080 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000234, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | store | 0x733084 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000244, 8), (register, 0x5100, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x733084 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x733084 | 95 |
| expr_191 | ExprNode | (unique, 0x1000016c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x733084 | 96 |
| expr_193 | ExprNode | (unique, 0x10000244, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | store | 0x733088 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000338, 8), (unique, 0x59b00, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x733088 | 98 |
| expr_197 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x733088 | 99 |
| expr_199 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x733088 | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000024c, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x733088 | 101 |
| expr_203 | ExprNode | (unique, 0x10000338, 8) (unique, 0xbc00, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x73308c | 102 |
| expr_205 | ExprNode | None (ram, 0x733100, 1) | — | — |
| stmt_206 | StmtNode | load | 0x733090 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002b0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x733090 | 104 |
| expr_209 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x733090 | 105 |
| expr_211 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x733090 | 106 |
| expr_213 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x1000025c, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | load | 0x733098 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x733098 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | call | 0x73309c | 109 |
| expr_219 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | call | 0x7330a8 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_222 | StmtNode | load | 0x7330ac | 111 |
| expr_223 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7330ac | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7330b4 | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x385, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7330b8 | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x7330bc | 115 |
| expr_231 | ExprNode | None (ram, 0x7330e4, 1), (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x7330c4 | 116 |
| expr_233 | ExprNode | (register, 0x4020, 1) (const, 0x3, 1) | — | — |
| stmt_234 | StmtNode | branch | 0x7330d8 | 117 |
| expr_235 | ExprNode | None (ram, 0x7330fc, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x7330dc | 118 |
| expr_237 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x7330e0 | 119 |
| expr_239 | ExprNode | None (ram, 0x733100, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x7330f8 | 120 |
| expr_241 | ExprNode | (register, 0x4020, 1) (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | call | 0x7330fc | 121 |
| expr_243 | ExprNode | None (ram, 0x325c20, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_244 | StmtNode | assignment | 0x7330fc | 122 |
| expr_245 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 1), (register, 0x4020, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x733100 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x733100 | 124 |
| expr_249 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_250 | StmtNode | return | 0x733114 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8), (unique, 0x10000340, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x733114 | 126 |
| expr_253 | ExprNode | (unique, 0x10000340, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x732fd4 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x3fc, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x3fc, 4) | inferred |
| 1 | 0x732fdc | if ((register, 0x108, 1)) goto (ram, 0x733090, 1) |  | (ram, 0x733090, 1), (register, 0x108, 1) | inferred |
| 2 | 0x732fe0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x387, 4) | inferred |
| 3 | 0x732fe4 | if ((register, 0x108, 1)) goto (ram, 0x7330dc, 1) |  | (ram, 0x7330dc, 1), (register, 0x108, 1) | inferred |
| 4 | 0x732fec | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 5 | 0x732ff0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x732ff0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x732ff4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x732ff4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 9 | 0x732ff8 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x732ff8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 11 | 0x733000 | (ram, 0x329ba0, 8)((unique, 0x100002f8, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100002f8, 8) | inferred |
| 12 | 0x733000 | (unique, 0x100002f8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002f8, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x73300c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000300, 8) | exact |
| 14 | 0x73300c | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 15 | 0x73300c | (unique, 0x100001a4, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 16 | 0x73300c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a4, 8), (const, 0x4, 8) | inferred |
| 17 | 0x73300c | (unique, 0x10000300, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000300, 8) | (unique, 0xbc00, 8) | inferred |
| 18 | 0x733014 | *((unique, 0x10000308, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000308, 8), (unique, 0x48f00, 4) | exact |
| 19 | 0x733014 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 20 | 0x733014 | (unique, 0x10000308, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000308, 8) | (unique, 0xc000, 8) | inferred |
| 21 | 0x73301c | *((unique, 0x100001b4, 8)) = (unique, 0x10000318, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b4, 8), (unique, 0x10000318, 8) | exact |
| 22 | 0x73301c | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0x939050, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0x939050, 8) | inferred |
| 23 | 0x73301c | (unique, 0x10000310, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x73301c | (unique, 0x100001b4, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 25 | 0x73301c | (unique, 0x1000009c, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x0, 4)) | (unique, 0x1000009c, 8) | (unique, 0x10000310, 8), (const, 0x0, 4) | inferred |
| 26 | 0x73301c | (unique, 0x10000318, 8) = cast((unique, 0x10000054, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000054, 8) | inferred |
| 27 | 0x733020 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xe4, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xe4, 1) | inferred |
| 28 | 0x73302c | *((unique, 0x10000320, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0x10000320, 8), (unique, 0x24900, 1) | exact |
| 29 | 0x73302c | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 30 | 0x73302c | (unique, 0x100001bc, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 31 | 0x73302c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001bc, 8), (const, 0x4, 8) | inferred |
| 32 | 0x73302c | (unique, 0x10000320, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000320, 8) | (unique, 0xbc00, 8) | inferred |
| 33 | 0x733030 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001cc, 8) | exact |
| 34 | 0x733030 | (register, 0x4050, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (register, 0x4050, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 35 | 0x733030 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 36 | 0x733030 | (unique, 0x100001cc, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 37 | 0x733034 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 38 | 0x733034 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 39 | 0x733034 | (unique, 0x10000330, 8) = (unique, 0x10000328, 8) + (const, 0x4, 8) | (unique, 0x10000330, 8) | (unique, 0x10000328, 8), (const, 0x4, 8) | exact |
| 40 | 0x733034 | (unique, 0x10000328, 8) = cast((unique, 0x100000cc, 8)) | (unique, 0x10000328, 8) | (unique, 0x100000cc, 8) | inferred |
| 41 | 0x733034 | (register, 0x4040, 8) = cast((unique, 0x10000330, 8)) | (register, 0x4040, 8) | (unique, 0x10000330, 8) | inferred |
| 42 | 0x733038 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 43 | 0x73303c | if ((register, 0x101, 1)) goto (ram, 0x73306c, 1) |  | (ram, 0x73306c, 1), (register, 0x101, 1) | inferred |
| 44 | 0x733040 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001d4, 8) | exact |
| 45 | 0x733040 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 46 | 0x733040 | (unique, 0x100000e4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x733040 | (unique, 0x100001d4, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 48 | 0x733044 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x733044 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 50 | 0x733044 | (unique, 0x100001dc, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 51 | 0x733044 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001dc, 8), (const, 0x4, 8) | inferred |
| 52 | 0x733048 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 53 | 0x73304c | if ((register, 0x101, 1)) goto (ram, 0x73306c, 1) |  | (ram, 0x73306c, 1), (register, 0x101, 1) | inferred |
| 54 | 0x733050 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x733050 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 56 | 0x733050 | (unique, 0x100001ec, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 57 | 0x733050 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ec, 8), (const, 0x4, 8) | inferred |
| 58 | 0x733054 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x733054 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 60 | 0x733054 | (unique, 0x100001fc, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 61 | 0x733054 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fc, 8), (const, 0x8, 8) | inferred |
| 62 | 0x733058 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 63 | 0x73305c | if ((register, 0x101, 1)) goto (ram, 0x73306c, 1) |  | (ram, 0x73306c, 1), (register, 0x101, 1) | inferred |
| 64 | 0x733060 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000020c, 8) | exact |
| 65 | 0x733060 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 66 | 0x733060 | (unique, 0x10000124, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x733060 | (unique, 0x1000020c, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 68 | 0x733064 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 69 | 0x733068 | if ((register, 0x101, 1)) goto (ram, 0x733100, 1) |  | (ram, 0x733100, 1), (register, 0x101, 1) | inferred |
| 70 | 0x73306c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x73306c | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 72 | 0x73306c | (unique, 0x10000214, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 73 | 0x73306c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000214, 8), (const, 0x8, 8) | inferred |
| 74 | 0x733070 | (unique, 0x59b00, 1) = int_or((unique, 0x24900, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x24900, 1), (const, 0x4, 1) | inferred |
| 75 | 0x733074 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 76 | 0x733074 | (unique, 0x1000013c, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 77 | 0x733074 | (unique, 0x10000224, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 78 | 0x733074 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000224, 8), (const, 0x4, 8) | inferred |
| 79 | 0x733078 | (unique, 0x100002c0, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 80 | 0x733078 | (unique, 0x100002c8, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (unique, 0x100002c0, 8), (const, 0x0, 8) | inferred |
| 81 | 0x733078 | (unique, 0x100002d0, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 82 | 0x733078 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x4, 8)) | (unique, 0x100002d8, 8) | (unique, 0x100002d0, 8), (const, 0x4, 8) | inferred |
| 83 | 0x733078 | (unique, 0x100002e0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002e0, 4) | (const, 0x1b1, 4), (unique, 0x100002c8, 8) | exact |
| 84 | 0x733078 | (unique, 0x100002e4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002e4, 4) | (const, 0x1b1, 4), (unique, 0x100002d8, 8) | exact |
| 85 | 0x73307c | *((unique, 0x100002e8, 8)) = (unique, 0x100002e0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e8, 8), (unique, 0x100002e0, 4) | exact |
| 86 | 0x73307c | (unique, 0x100002e8, 8) = ptradd((register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100002e8, 8) | (register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 87 | 0x73307c | (unique, 0x100002f0, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100002f0, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 88 | 0x73307c | *((unique, 0x100002f0, 8)) = (unique, 0x100002e4, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f0, 8), (unique, 0x100002e4, 4) | exact |
| 89 | 0x733080 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 90 | 0x733080 | (unique, 0x10000154, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 91 | 0x733080 | (unique, 0x10000234, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (unique, 0x10000154, 8), (const, 0x0, 8) | inferred |
| 92 | 0x733080 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000234, 8), (const, 0x8, 8) | inferred |
| 93 | 0x733084 | *((unique, 0x10000244, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000244, 8), (register, 0x5100, 4) | exact |
| 94 | 0x733084 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 95 | 0x733084 | (unique, 0x1000016c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x733084 | (unique, 0x10000244, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 97 | 0x733088 | *((unique, 0x10000338, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x10000338, 8), (unique, 0x59b00, 1) | exact |
| 98 | 0x733088 | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 99 | 0x733088 | (unique, 0x1000024c, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 100 | 0x733088 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000024c, 8), (const, 0x4, 8) | inferred |
| 101 | 0x733088 | (unique, 0x10000338, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000338, 8) | (unique, 0xbc00, 8) | inferred |
| 102 | 0x73308c | branch((ram, 0x733100, 1)) |  | (ram, 0x733100, 1) | inferred |
| 103 | 0x733090 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002b0, 8) | exact |
| 104 | 0x733090 | (unique, 0x1000018c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x733090 | (unique, 0x1000025c, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 106 | 0x733090 | (unique, 0x100002b0, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x1000025c, 8), (const, 0x0, 8) | inferred |
| 107 | 0x733098 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x733098 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 109 | 0x73309c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x7330a8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 111 | 0x7330ac | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x7330ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 113 | 0x7330b4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x385, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x385, 4) | inferred |
| 114 | 0x7330b8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 115 | 0x7330bc | if ((register, 0x108, 1)) goto (ram, 0x7330e4, 1) |  | (ram, 0x7330e4, 1), (register, 0x108, 1) | inferred |
| 116 | 0x7330c4 | (register, 0x4020, 1) = copy((const, 0x3, 1)) | (register, 0x4020, 1) | (const, 0x3, 1) | inferred |
| 117 | 0x7330d8 | branch((ram, 0x7330fc, 1)) |  | (ram, 0x7330fc, 1) | inferred |
| 118 | 0x7330dc | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 119 | 0x7330e0 | branch((ram, 0x733100, 1)) |  | (ram, 0x733100, 1) | inferred |
| 120 | 0x7330f8 | (register, 0x4020, 1) = copy((const, 0x0, 1)) | (register, 0x4020, 1) | (const, 0x0, 1) | inferred |
| 121 | 0x7330fc | (ram, 0x325c20, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x0, 8), (register, 0x4020, 1), (const, 0x1, 2), (const, 0x927c0, 4)) |  | (ram, 0x325c20, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 122 | 0x7330fc | (register, 0x4020, 1) = phi((register, 0x4020, 1), (register, 0x4020, 1)) | (register, 0x4020, 1) | (register, 0x4020, 1), (register, 0x4020, 1) | inferred |
| 123 | 0x733100 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 124 | 0x733100 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)... | inferred |
| 125 | 0x733114 | return (unique, 0x10000340, 8) |  | (const, 0x0, 8), (unique, 0x10000340, 8) | inferred |
| 126 | 0x733114 | (unique, 0x10000340, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000340, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x732fc0\n0x732fdc"]
    BB1["Block 1\n0x733090\n0x7330bc"]
    BB2["Block 2\n0x7330e4\n0x7330f8"]
    BB3["Block 3\n0x7330c0\n0x7330d8"]
    BB4["Block 4\n0x7330fc\n0x7330fc"]
    BB5["Block 5\n0x732fe0\n0x732fe4"]
    BB6["Block 6\n0x7330dc\n0x7330e0"]
    BB7["Block 7\n0x732fe8\n0x73303c"]
    BB8["Block 8\n0x733040\n0x73304c"]
    BB9["Block 9\n0x733050\n0x73305c"]
    BB10["Block 10\n0x733060\n0x733068"]
    BB11["Block 11\n0x73306c\n0x73308c"]
    BB12["Block 12\n0x733100\n0x733114"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB12
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB12
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x732fc0 | 0x732fdc | 0 | 2 |
| 1 | 0x733090 | 0x7330bc | 1 | 2 |
| 2 | 0x7330e4 | 0x7330f8 | 1 | 1 |
| 3 | 0x7330c0 | 0x7330d8 | 1 | 1 |
| 4 | 0x7330fc | 0x7330fc | 2 | 1 |
| 5 | 0x732fe0 | 0x732fe4 | 1 | 2 |
| 6 | 0x7330dc | 0x7330e0 | 1 | 1 |
| 7 | 0x732fe8 | 0x73303c | 1 | 2 |
| 8 | 0x733040 | 0x73304c | 1 | 2 |
| 9 | 0x733050 | 0x73305c | 1 | 2 |
| 10 | 0x733060 | 0x733068 | 1 | 2 |
| 11 | 0x73306c | 0x73308c | 4 | 1 |
| 12 | 0x733100 | 0x733114 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x732fc0\n0x732fdf"]
    BB1["Block 1\n0x732fe0\n0x732fe7"]
    BB2["Block 2\n0x732fe8\n0x73303f"]
    BB3["Block 3\n0x733040\n0x73304f"]
    BB4["Block 4\n0x733050\n0x73305f"]
    BB5["Block 5\n0x733060\n0x73306b"]
    BB6["Block 6\n0x73306c\n0x73308f"]
    BB7["Block 7\n0x733090\n0x7330bf"]
    BB8["Block 8\n0x7330c0\n0x7330db"]
    BB9["Block 9\n0x7330dc\n0x7330e3"]
    BB10["Block 10\n0x7330e4\n0x7330fb"]
    BB11["Block 11\n0x7330fc\n0x7330ff"]
    BB12["Block 12\n0x733100\n0x733117"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x732fc0 | 0x732fdf | 8 |
| 1 | 0x732fe0 | 0x732fe7 | 2 |
| 2 | 0x732fe8 | 0x73303f | 22 |
| 3 | 0x733040 | 0x73304f | 4 |
| 4 | 0x733050 | 0x73305f | 4 |
| 5 | 0x733060 | 0x73306b | 3 |
| 6 | 0x73306c | 0x73308f | 9 |
| 7 | 0x733090 | 0x7330bf | 12 |
| 8 | 0x7330c0 | 0x7330db | 7 |
| 9 | 0x7330dc | 0x7330e3 | 2 |
| 10 | 0x7330e4 | 0x7330fb | 6 |
| 11 | 0x7330fc | 0x7330ff | 1 |
| 12 | 0x733100 | 0x733117 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |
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
| parameter | this | CTaskComplexGoToPointAiming * |
| parameter | iSubTaskType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000308, 8) |
| global_write | addr: (unique, 0x100001b4, 8) |
| global_write | addr: (unique, 0x10000320, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002e8, 8) |
| global_write | addr: (unique, 0x100002f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000244, 8) |
| global_write | addr: (unique, 0x10000338, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x325c20, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000340 |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    None_callee[""]
    CreateSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleGunControl_callee["CTaskSimpleGunControl"]
    CreateSubTask -->|"call"| CTaskSimpleGunControl_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexGoToPointAiming` | `0x733118` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x732fec` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x733000` | No | Yes | CTaskComplex |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73309c` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x7330a8` | No | Yes | operator_new |
| `CTaskSimpleGunControl` | `CTaskSimpleGunControl` | `0x325c20` | `0x7330fc` | No | Yes | CTaskSimpleGunControl |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882908` | — | — | INDIRECTION | No | Yes |
| `0x8fa0c8` | — | — | DATA | No | Yes |
| `0x73323c` | CTaskComplexGoToPointAiming::CreateFirstSubTask | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexGoToPointAiming::CreateSubTask | CTaskComplexGoToPointAiming | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToPointAiming`

```mermaid
classDiagram
    class CTaskComplexGoToPointAiming {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CEntity * m_pAimEntity
        CVector m_vecAimPos
        CVector m_vecMovePos
        CreateTask()
        CTaskComplexGoToPointAiming()
        CreateTask()
        CTaskComplexGoToPointAiming()
        virtual ~CTaskComplexGoToPointAiming()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939130`
