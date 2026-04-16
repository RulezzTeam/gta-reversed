# Function: `Clone`

> **Qualified Name:** `CTaskComplexGoToPointAndStandStill::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73ef90` |
| **Signature** | `CTask * Clone(CTaskComplexGoToPointAndStandStill * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToPointAndStandStill` |
| **Class** | `CTaskComplexGoToPointAndStandStill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x73ef90` .. `0x73f0b3` |

## Function Metadata

**Comment:**

TaskGoTo.h:393
DWARF DIE: fd0183
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexGoToPointAndStandStill * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73ef90
 * Qualified namespace: CTaskComplexGoToPointAndStandStill
 * Class / struct (namespace): CTaskComplexGoToPointAndStandStill
 * Signature: CTask * Clone(CTaskComplexGoToPointAndStandStill * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float * | float
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: CVector * | CVector
 * TYPE: CTaskComplexGoToPointAndStandStill * | CTaskComplexGoToPointAndStandStill
 */

/* TaskGoTo.h:393
   DWARF DIE: fd0183
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexGoToPointAndStandStill * this) */

CTask * __thiscall
CTaskComplexGoToPointAndStandStill::Clone(CTaskComplexGoToPointAndStandStill *this)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  RwReal RVar4;
  CTaskComplex *this_00;
  uint uVar5;
  float *pfVar6;
  CVector *pCVar7;
  float fVar8;
  float fVar9;
  
  this_00 = CTask::operator_new(0x38);
  iVar1 = this->m_iMoveState;
  fVar8 = this->m_fTargetRadius;
  fVar9 = this->m_fSlowDownDistance;
  bVar2 = this->field_0x30;
                    /* Begin: inline void
                       CTaskComplexGoToPointAndStandStill(CTaskComplexGoToPointAndStandStill * this,
                       int iMoveState, CVector * vTarget, float fTargetRadius, float
                       fSlowDownDistance, bool bMustOvershootTarget, bool bStopExactly) */
  CTaskComplex::CTaskComplex(this_00);
  bVar3 = *(byte *)&this_00[2].super_CTask._vptr_CTask;
  *(int *)&this_00[1].super_CTask._vptr_CTask = iVar1;
  (this_00->super_CTask)._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexGoToPointAndStandStill_00939050;
  uVar5 = bVar3 & 0xffffffe4 | bVar2 & 3;
                    /* Begin: inline void SetTarget(CTaskComplexGoToPointAndStandStill * this,
                       CVector * vTarget, float fTargetRadius, float fSlowDownDistance, bool bForce)
                       Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
  *(char *)&this_00[2].super_CTask._vptr_CTask = (char)uVar5;
  pCVar7 = &this->m_vTarget;
  pfVar6 = (float *)((long)&this_00[1].super_CTask._vptr_CTask + 4);
  if ((((*pfVar6 != (pCVar7->super_RwV3d).x) ||
       (*(float *)&this_00[1].super_CTask.m_pParent != (this->m_vTarget).super_RwV3d.y)) ||
      (*(float *)((long)&this_00[1].super_CTask.m_pParent + 4) != (this->m_vTarget).super_RwV3d.z))
     || (*(float *)((long)&this_00[1].m_pSubTask + 4) != fVar9)) {
    uVar5 = uVar5 | 4;
    *(RwReal *)((long)&this_00[1].super_CTask.m_pParent + 4) = (this->m_vTarget).super_RwV3d.z;
    RVar4 = (pCVar7->super_RwV3d).y;
    pfVar6[0] = (pCVar7->super_RwV3d).x;
    pfVar6[1] = RVar4;
    *(float *)&this_00[1].m_pSubTask = fVar8;
    *(float *)((long)&this_00[1].m_pSubTask + 4) = fVar9;
    *(char *)&this_00[2].super_CTask._vptr_CTask = (char)uVar5;
  }
  if ((uVar5 >> 1 & 1) == 0) {
    return &this_00->super_CTask;
  }
  fVar8 = *(float *)&this_00[1].m_pSubTask;
  *(byte *)&this_00[2].super_CTask._vptr_CTask = (byte)uVar5 & 0xfe;
  if (iVar1 < 5) {
    fVar9 = 0.5;
    if (fVar8 < 0.5) goto LAB_0073f090;
  }
  else {
    fVar9 = 1.0;
    if (fVar8 < 1.0) goto LAB_0073f090;
  }
  fVar9 = fVar8;
LAB_0073f090:
  *(float *)&this_00[1].m_pSubTask = fVar9;
  *(undefined4 *)((long)&this_00[1].m_pSubTask + 4) = 0;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73efb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1 | `0x73efb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x73efb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73efb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x73efb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x73efbc` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x73efbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x73efc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x73efc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x73efc8` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x73efd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002dc, 8)` | Load value from memory address |
| 11 | `0x73efd4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x73efd4` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x73efd4` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73efd4` | **CAST** | `(unique, 0x100002dc, 8)` | `(unique, 0x100001e6, 8)` | Type cast without changing bit representation |
| 15 | `0x73efdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e4, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 16 | `0x73efdc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x73efdc` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x73efdc` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x73efdc` | **CAST** | `(unique, 0x100002e4, 8)` | `(unique, 0x100001ee, 8)` | Type cast without changing bit representation |
| 20 | `0x73efe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f6, 8), (unique, 0x100002ec, 8)` | Store value to memory address |
| 21 | `0x73efe4` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(const, 0x0, 8), (const, 0x939050, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x73efe4` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73efe4` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x73efe4` | **CAST** | `(unique, 0x100002ec, 8)` | `(unique, 0x10000046, 8)` | Type cast without changing bit representation |
| 25 | `0x73efe8` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4058, 4), (const, 0xffffffe4, 4)` | Bitwise AND |
| 26 | `0x73efe8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x73efec` | **INT_AND** | `(unique, 0x2a400, 4)` | `(register, 0x40b8, 4), (const, 0x3, 4)` | Bitwise AND |
| 28 | `0x73efec` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x24900, 4), (unique, 0x2a400, 4)` | Bitwise OR |
| 29 | `0x73efec` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x73eff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f4, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 31 | `0x73eff8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x2a700, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 32 | `0x73eff8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x73eff8` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x73eff8` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x73eff8` | **CAST** | `(unique, 0x100002f4, 8)` | `(unique, 0x100001fe, 8)` | Type cast without changing bit representation |
| 36 | `0x73effc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000206, 8)` | Load value from memory address |
| 37 | `0x73effc` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x73effc` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x73effc` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x73f000` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 41 | `0x73f000` | **PTRADD** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x73f000` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x73f000` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x73f000` | **INT_ADD** | `(unique, 0x10000304, 8)` | `(unique, 0x100002fc, 8), (const, 0x4, 8)` | Integer addition |
| 45 | `0x73f000` | **CAST** | `(unique, 0x100002fc, 8)` | `(unique, 0x1000020e, 8)` | Type cast without changing bit representation |
| 46 | `0x73f000` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000304, 8)` | Type cast without changing bit representation |
| 47 | `0x73f004` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 48 | `0x73f008` | **CBRANCH** | `` | `(ram, 0x73f038, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 49 | `0x73f00c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000030c, 8)` | Load value from memory address |
| 50 | `0x73f00c` | **PTRADD** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x73f00c` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x73f00c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x73f00c` | **CAST** | `(unique, 0x1000030c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 54 | `0x73f010` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x73f010` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x73f010` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x73f010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000226, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x73f014` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 59 | `0x73f018` | **CBRANCH** | `` | `(ram, 0x73f038, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 60 | `0x73f01c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x73f01c` | **PTRADD** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x73f01c` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x73f01c` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x100000fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x73f01c` | **INT_ADD** | `(unique, 0x1000031c, 8)` | `(unique, 0x10000314, 8), (const, 0x4, 8)` | Integer addition |
| 65 | `0x73f01c` | **CAST** | `(unique, 0x10000314, 8)` | `(unique, 0x10000236, 8)` | Type cast without changing bit representation |
| 66 | `0x73f01c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000031c, 8)` | Type cast without changing bit representation |
| 67 | `0x73f020` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x73f020` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x73f020` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0x1000010e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x73f020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000246, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x73f024` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 72 | `0x73f028` | **CBRANCH** | `` | `(ram, 0x73f038, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 73 | `0x73f02c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x73f02c` | **PTRADD** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x73f02c` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x1000011e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x73f02c` | **INT_ADD** | `(unique, 0x1000032c, 8)` | `(unique, 0x10000324, 8), (const, 0x4, 8)` | Integer addition |
| 77 | `0x73f02c` | **CAST** | `(unique, 0x10000324, 8)` | `(unique, 0x10000126, 8)` | Type cast without changing bit representation |
| 78 | `0x73f02c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000032c, 8)` | Type cast without changing bit representation |
| 79 | `0x73f030` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point inequality comparison |
| 80 | `0x73f034` | **CBRANCH** | `` | `(ram, 0x73f058, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 81 | `0x73f038` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x73f038` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x73f038` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x73f038` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000256, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x73f03c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x2a700, 4), (const, 0x4, 4)` | Bitwise OR |
| 86 | `0x73f040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 87 | `0x73f040` | **PTRADD** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x73f040` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x73f040` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x1000014e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x73f040` | **INT_ADD** | `(unique, 0x1000033c, 8)` | `(unique, 0x10000334, 8), (const, 0x4, 8)` | Integer addition |
| 91 | `0x73f040` | **CAST** | `(unique, 0x10000334, 8)` | `(unique, 0x10000266, 8)` | Type cast without changing bit representation |
| 92 | `0x73f040` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000033c, 8)` | Type cast without changing bit representation |
| 93 | `0x73f044` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x73f044` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x73f044` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x73f044` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x100002b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x73f044` | **LOAD** | `(unique, 0x100002c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a8, 8)` | Load value from memory address |
| 98 | `0x73f044` | **LOAD** | `(unique, 0x100002c4, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b8, 8)` | Load value from memory address |
| 99 | `0x73f048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c8, 8), (unique, 0x100002c0, 4)` | Store value to memory address |
| 100 | `0x73f048` | **PTRADD** | `(unique, 0x100002c8, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x73f048` | **PTRADD** | `(unique, 0x100002d0, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x73f048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d0, 8), (unique, 0x100002c4, 4)` | Store value to memory address |
| 103 | `0x73f04c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000344, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 104 | `0x73f04c` | **PTRADD** | `(unique, 0x10000166, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x73f04c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000166, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x73f04c` | **CAST** | `(unique, 0x10000344, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 107 | `0x73f050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 108 | `0x73f050` | **PTRADD** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x73f050` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x10000176, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x73f050` | **INT_ADD** | `(unique, 0x10000354, 8)` | `(unique, 0x1000034c, 8), (const, 0x4, 8)` | Integer addition |
| 111 | `0x73f050` | **CAST** | `(unique, 0x1000034c, 8)` | `(unique, 0x1000017e, 8)` | Type cast without changing bit representation |
| 112 | `0x73f050` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000354, 8)` | Type cast without changing bit representation |
| 113 | `0x73f054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035c, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 114 | `0x73f054` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x59b00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x73f054` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x73f054` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x73f054` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x10000196, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x73f054` | **CAST** | `(unique, 0x1000035c, 8)` | `(unique, 0x10000276, 8)` | Type cast without changing bit representation |
| 119 | `0x73f058` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 120 | `0x73f058` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 121 | `0x73f058` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 122 | `0x73f058` | **CBRANCH** | `` | `(ram, 0x73f098, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 123 | `0x73f058` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x2a700, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x73f05c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000036c, 8)` | Load value from memory address |
| 125 | `0x73f05c` | **PTRADD** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x73f05c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x73f05c` | **CAST** | `(unique, 0x1000036c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 128 | `0x73f060` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x10000034, 1), (const, 0xfe, 1)` | Bitwise AND |
| 129 | `0x73f068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000374, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 130 | `0x73f068` | **SUBPIECE** | `(unique, 0x10000034, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 131 | `0x73f068` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x73f068` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x73f068` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x73f068` | **CAST** | `(unique, 0x10000374, 8)` | `(unique, 0x1000027e, 8)` | Type cast without changing bit representation |
| 135 | `0x73f06c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 136 | `0x73f06c` | **CBRANCH** | `` | `(ram, 0x73f080, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 137 | `0x73f070` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 138 | `0x73f074` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 139 | `0x73f078` | **CBRANCH** | `` | `(ram, 0x73f08c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 140 | `0x73f080` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 141 | `0x73f084` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| 142 | `0x73f088` | **CBRANCH** | `` | `(ram, 0x73f090, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 143 | `0x73f08c` | **COPY** | `(unique, 0x100002d8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 144 | `0x73f090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037c, 8), (register, 0x5020, 4)` | Store value to memory address |
| 145 | `0x73f090` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100002d8, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x73f090` | **PTRADD** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x73f090` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001be, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x73f090` | **CAST** | `(unique, 0x1000037c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 149 | `0x73f094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 150 | `0x73f094` | **PTRADD** | `(unique, 0x100001ce, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x73f094` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x100001ce, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x73f094` | **INT_ADD** | `(unique, 0x1000038c, 8)` | `(unique, 0x10000384, 8), (const, 0x4, 8)` | Integer addition |
| 153 | `0x73f094` | **CAST** | `(unique, 0x10000384, 8)` | `(unique, 0x100001d6, 8)` | Type cast without changing bit representation |
| 154 | `0x73f094` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000038c, 8)` | Type cast without changing bit representation |
| 155 | `0x73f098` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 156 | `0x73f098` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 157 | `0x73f0b0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000394, 8)` | Return from current function |
| 158 | `0x73f0b0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000364, 8)` | Return from current function |
| 159 | `0x73f0b0` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 160 | `0x73f0b0` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 34 | 714 | 680 |
| RVar4 | (unique, 0x100002c4, 4) | ? | — | 723 | 726 | 3 |
| pfVar6 | (register, 0x4048, 8) | ? | — | 93 | 733 | 640 |
| uVar5 | (unique, 0x2a700, 4) | ? | — | 79 | 565 | 486 |
| uVar5 | (unique, 0x59b00, 4) | ? | — | 186 | 565 | 379 |
| uVar5 | (register, 0x4040, 4) | ? | — | 201 | 605 | 404 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 36 | 227 | 191 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 57 | 434 | 377 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 48 | 447 | 399 |
| fVar8 | (unique, 0x48f00, 4) | ? | — | 39 | 195 | 156 |
| fVar8 | (register, 0x5000, 4) | ? | — | 207 | 727 | 520 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 651 | 720 | 69 |
| this | (register, 0x4000, 8) | ? | — | 640 | 669 | 29 |
| fVar9 | (unique, 0x100002d8, 4) | ? | — | 593 | 727 | 134 |
| fVar9 | (register, 0x5020, 4) | ? | — | 250 | 593 | 343 |
| fVar9 | (register, 0x5020, 4) | ? | — | 593 | 594 | 1 |
| fVar9 | (register, 0x5020, 4) | ? | — | 511 | 593 | 82 |
| fVar9 | (register, 0x5100, 4) | ? | — | 42 | 586 | 544 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoToPointAndStandStill * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (register, 0x4040, 4) | 0x73f058 | INT_RIGHT@0x73f058, SUBPIECE@0x73f068 |
| fVar9 | (register, 0x5020, 4) | 0x73f090 | STORE@0x73f090 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 72

## Decompiler AST

Nodes: 335 | Edges: 334

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73ef90 | — |
| block_1 | BlockNode | B1 | 0x73f00c | — |
| block_2 | BlockNode | B2 | 0x73f01c | — |
| block_3 | BlockNode | B3 | 0x73f02c | — |
| block_4 | BlockNode | B4 | 0x73f038 | — |
| block_5 | BlockNode | B5 | 0x73f058 | — |
| block_6 | BlockNode | B6 | 0x73f098 | — |
| block_7 | BlockNode | B7 | 0x73f05c | — |
| block_8 | BlockNode | B8 | 0x73f080 | — |
| block_9 | BlockNode | B9 | 0x73f070 | — |
| block_10 | BlockNode | B10 | 0x73f08c | — |
| block_11 | BlockNode | B11 | 0x73f090 | — |
| stmt_0 | StmtNode | call | 0x73efb0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | load | 0x73efb4 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73efb4 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x73efb8 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x73efb8 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | load | 0x73efbc | 5 |
| expr_11 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73efbc | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_14 | StmtNode | load | 0x73efc0 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73efc0 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_18 | StmtNode | call | 0x73efc8 | 9 |
| expr_19 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | load | 0x73efd4 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100002dc, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73efd4 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73efd4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000076, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73efd4 | 13 |
| expr_27 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73efd4 | 14 |
| expr_29 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x100001e6, 8) | — | — |
| stmt_30 | StmtNode | store | 0x73efdc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e4, 8), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x73efdc | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73efdc | 17 |
| expr_35 | ExprNode | (unique, 0x10000086, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73efdc | 18 |
| expr_37 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73efdc | 19 |
| expr_39 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x100001ee, 8) | — | — |
| stmt_40 | StmtNode | store | 0x73efe4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f6, 8), (unique, 0x100002ec, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x73efe4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000046, 8) (const, 0x0, 8), (const, 0x939050, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73efe4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73efe4 | 23 |
| expr_47 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73efe4 | 24 |
| expr_49 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x10000046, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x73efe8 | 25 |
| expr_51 | ExprNode | (unique, 0x24900, 4) (register, 0x4058, 4), (const, 0xffffffe4, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x73efe8 | 26 |
| expr_53 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x73efec | 27 |
| expr_55 | ExprNode | (unique, 0x2a400, 4) (register, 0x40b8, 4), (const, 0x3, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x73efec | 28 |
| expr_57 | ExprNode | (unique, 0x2a700, 4) (unique, 0x24900, 4), (unique, 0x2a400, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x73efec | 29 |
| expr_59 | ExprNode | (register, 0x40b8, 4) (unique, 0x4a100, 1) | — | — |
| stmt_60 | StmtNode | store | 0x73eff8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f4, 8), (unique, 0x74700, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x73eff8 | 31 |
| expr_63 | ExprNode | (unique, 0x74700, 1) (unique, 0x2a700, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x73eff8 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73eff8 | 33 |
| expr_67 | ExprNode | (unique, 0x1000009e, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73eff8 | 34 |
| expr_69 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73eff8 | 35 |
| expr_71 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x100001fe, 8) | — | — |
| stmt_72 | StmtNode | load | 0x73effc | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000206, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73effc | 37 |
| expr_75 | ExprNode | (register, 0x4050, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x73effc | 38 |
| expr_77 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x73effc | 39 |
| expr_79 | ExprNode | (unique, 0x10000206, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x73f000 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x73f000 | 41 |
| expr_83 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x73f000 | 42 |
| expr_85 | ExprNode | (unique, 0x100000be, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x73f000 | 43 |
| expr_87 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x73f000 | 44 |
| expr_89 | ExprNode | (unique, 0x10000304, 8) (unique, 0x100002fc, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73f000 | 45 |
| expr_91 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x1000020e, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x73f000 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (unique, 0x10000304, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73f004 | 47 |
| expr_95 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x73f008 | 48 |
| expr_97 | ExprNode | None (ram, 0x73f038, 1), (register, 0x101, 1) | — | — |
| stmt_98 | StmtNode | load | 0x73f00c | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000030c, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x73f00c | 50 |
| expr_101 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73f00c | 51 |
| expr_103 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x73f00c | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d6, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x73f00c | 53 |
| expr_107 | ExprNode | (unique, 0x1000030c, 8) (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | load | 0x73f010 | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x73f010 | 55 |
| expr_111 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x73f010 | 56 |
| expr_113 | ExprNode | (unique, 0x10000226, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x73f010 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000226, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x73f014 | 58 |
| expr_117 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x73f018 | 59 |
| expr_119 | ExprNode | None (ram, 0x73f038, 1), (register, 0x101, 1) | — | — |
| stmt_120 | StmtNode | load | 0x73f01c | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x73f01c | 61 |
| expr_123 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x73f01c | 62 |
| expr_125 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x73f01c | 63 |
| expr_127 | ExprNode | (unique, 0x10000236, 8) (unique, 0x100000fe, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x73f01c | 64 |
| expr_129 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x10000314, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x73f01c | 65 |
| expr_131 | ExprNode | (unique, 0x10000314, 8) (unique, 0x10000236, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x73f01c | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000031c, 8) | — | — |
| stmt_134 | StmtNode | load | 0x73f020 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x73f020 | 68 |
| expr_137 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x73f020 | 69 |
| expr_139 | ExprNode | (unique, 0x10000246, 8) (unique, 0x1000010e, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x73f020 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000246, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x73f024 | 71 |
| expr_143 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x73f028 | 72 |
| expr_145 | ExprNode | None (ram, 0x73f038, 1), (register, 0x101, 1) | — | — |
| stmt_146 | StmtNode | load | 0x73f02c | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x73f02c | 74 |
| expr_149 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x73f02c | 75 |
| expr_151 | ExprNode | (unique, 0x10000126, 8) (unique, 0x1000011e, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x73f02c | 76 |
| expr_153 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x10000324, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x73f02c | 77 |
| expr_155 | ExprNode | (unique, 0x10000324, 8) (unique, 0x10000126, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x73f02c | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000032c, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x73f030 | 79 |
| expr_159 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x73f034 | 80 |
| expr_161 | ExprNode | None (ram, 0x73f058, 1), (register, 0x101, 1) | — | — |
| stmt_162 | StmtNode | load | 0x73f038 | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x73f038 | 82 |
| expr_165 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x73f038 | 83 |
| expr_167 | ExprNode | (unique, 0x10000256, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x73f038 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000256, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x73f03c | 85 |
| expr_171 | ExprNode | (unique, 0x59b00, 4) (unique, 0x2a700, 4), (const, 0x4, 4) | — | — |
| stmt_172 | StmtNode | store | 0x73f040 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x73f040 | 87 |
| expr_175 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x73f040 | 88 |
| expr_177 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x73f040 | 89 |
| expr_179 | ExprNode | (unique, 0x10000266, 8) (unique, 0x1000014e, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x73f040 | 90 |
| expr_181 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x10000334, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x73f040 | 91 |
| expr_183 | ExprNode | (unique, 0x10000334, 8) (unique, 0x10000266, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x73f040 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000033c, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x73f044 | 93 |
| expr_187 | ExprNode | (unique, 0x100002a0, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x73f044 | 94 |
| expr_189 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x100002a0, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x73f044 | 95 |
| expr_191 | ExprNode | (unique, 0x100002b0, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x73f044 | 96 |
| expr_193 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x100002b0, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | load | 0x73f044 | 97 |
| expr_195 | ExprNode | (unique, 0x100002c0, 4) (const, 0x1b1, 4), (unique, 0x100002a8, 8) | — | — |
| stmt_196 | StmtNode | load | 0x73f044 | 98 |
| expr_197 | ExprNode | (unique, 0x100002c4, 4) (const, 0x1b1, 4), (unique, 0x100002b8, 8) | — | — |
| stmt_198 | StmtNode | store | 0x73f048 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c8, 8), (unique, 0x100002c0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x73f048 | 100 |
| expr_201 | ExprNode | (unique, 0x100002c8, 8) (register, 0x4048, 8), (const, 0x0, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x73f048 | 101 |
| expr_203 | ExprNode | (unique, 0x100002d0, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | store | 0x73f048 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d0, 8), (unique, 0x100002c4, 4) | — | — |
| stmt_206 | StmtNode | store | 0x73f04c | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000344, 8), (unique, 0x48f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x73f04c | 104 |
| expr_209 | ExprNode | (unique, 0x10000166, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x73f04c | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000166, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x73f04c | 106 |
| expr_213 | ExprNode | (unique, 0x10000344, 8) (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | store | 0x73f050 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x73f050 | 108 |
| expr_217 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x73f050 | 109 |
| expr_219 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x10000176, 8), (const, 0x10, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x73f050 | 110 |
| expr_221 | ExprNode | (unique, 0x10000354, 8) (unique, 0x1000034c, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x73f050 | 111 |
| expr_223 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x1000017e, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x73f050 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000354, 8) | — | — |
| stmt_226 | StmtNode | store | 0x73f054 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035c, 8), (unique, 0x74700, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x73f054 | 114 |
| expr_229 | ExprNode | (unique, 0x74700, 1) (unique, 0x59b00, 4), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x73f054 | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x73f054 | 116 |
| expr_233 | ExprNode | (unique, 0x10000196, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x73f054 | 117 |
| expr_235 | ExprNode | (unique, 0x10000276, 8) (unique, 0x10000196, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x73f054 | 118 |
| expr_237 | ExprNode | (unique, 0x1000035c, 8) (unique, 0x10000276, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x73f058 | 119 |
| expr_239 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x73f058 | 120 |
| expr_241 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x73f058 | 121 |
| expr_243 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x73f058 | 122 |
| expr_245 | ExprNode | None (ram, 0x73f098, 1), (unique, 0x30c00, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x73f058 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 4) (unique, 0x2a700, 4), (unique, 0x59b00, 4) | — | — |
| stmt_248 | StmtNode | load | 0x73f05c | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000036c, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x73f05c | 125 |
| expr_251 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x73f05c | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019e, 8), (const, 0x10, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x73f05c | 127 |
| expr_255 | ExprNode | (unique, 0x1000036c, 8) (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x73f060 | 128 |
| expr_257 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000034, 1), (const, 0xfe, 1) | — | — |
| stmt_258 | StmtNode | store | 0x73f068 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000374, 8), (unique, 0x74700, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x73f068 | 130 |
| expr_261 | ExprNode | (unique, 0x10000034, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x73f068 | 131 |
| expr_263 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x73f068 | 132 |
| expr_265 | ExprNode | (unique, 0x100001b6, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x73f068 | 133 |
| expr_267 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x73f068 | 134 |
| expr_269 | ExprNode | (unique, 0x10000374, 8) (unique, 0x1000027e, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x73f06c | 135 |
| expr_271 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x73f06c | 136 |
| expr_273 | ExprNode | None (ram, 0x73f080, 1), (unique, 0x2400, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x73f070 | 137 |
| expr_275 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x73f074 | 138 |
| expr_277 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x73f078 | 139 |
| expr_279 | ExprNode | None (ram, 0x73f08c, 1), (register, 0x100, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x73f080 | 140 |
| expr_281 | ExprNode | (register, 0x5020, 4) (const, 0x3f000000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x73f084 | 141 |
| expr_283 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x73f088 | 142 |
| expr_285 | ExprNode | None (ram, 0x73f090, 1), (register, 0x100, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x73f08c | 143 |
| expr_287 | ExprNode | (unique, 0x100002d8, 4) (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | store | 0x73f090 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000037c, 8), (register, 0x5020, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x73f090 | 145 |
| expr_291 | ExprNode | (register, 0x5020, 4) (unique, 0x100002d8, 4), (register, 0x5020, 4), (regist... | — | — |
| stmt_292 | StmtNode | assignment | 0x73f090 | 146 |
| expr_293 | ExprNode | (unique, 0x100001be, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x73f090 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001be, 8), (const, 0x10, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x73f090 | 148 |
| expr_297 | ExprNode | (unique, 0x1000037c, 8) (unique, 0xc000, 8) | — | — |
| stmt_298 | StmtNode | store | 0x73f094 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x73f094 | 150 |
| expr_301 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x73f094 | 151 |
| expr_303 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x100001ce, 8), (const, 0x10, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x73f094 | 152 |
| expr_305 | ExprNode | (unique, 0x1000038c, 8) (unique, 0x10000384, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x73f094 | 153 |
| expr_307 | ExprNode | (unique, 0x10000384, 8) (unique, 0x100001d6, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x73f094 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000038c, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x73f098 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x73f098 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_314 | StmtNode | return | 0x73f0b0 | 157 |
| expr_315 | ExprNode | None (const, 0x0, 8), (unique, 0x10000394, 8) | — | — |
| stmt_316 | StmtNode | return | 0x73f0b0 | 158 |
| expr_317 | ExprNode | None (const, 0x0, 8), (unique, 0x10000364, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x73f0b0 | 159 |
| expr_319 | ExprNode | (unique, 0x10000364, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x73f0b0 | 160 |
| expr_321 | ExprNode | (unique, 0x10000394, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73efb0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 1 | 0x73efb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x73efb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x73efb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x73efb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 5 | 0x73efbc | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x73efbc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 7 | 0x73efc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x73efc0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 9 | 0x73efc8 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x73efd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002dc, 8) | exact |
| 11 | 0x73efd4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 12 | 0x73efd4 | (unique, 0x10000076, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 13 | 0x73efd4 | (unique, 0x100001e6, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 14 | 0x73efd4 | (unique, 0x100002dc, 8) = cast((unique, 0x100001e6, 8)) | (unique, 0x100002dc, 8) | (unique, 0x100001e6, 8) | inferred |
| 15 | 0x73efdc | *((unique, 0x100002e4, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e4, 8), (unique, 0x48f00, 4) | exact |
| 16 | 0x73efdc | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 17 | 0x73efdc | (unique, 0x10000086, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x73efdc | (unique, 0x100001ee, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 19 | 0x73efdc | (unique, 0x100002e4, 8) = cast((unique, 0x100001ee, 8)) | (unique, 0x100002e4, 8) | (unique, 0x100001ee, 8) | inferred |
| 20 | 0x73efe4 | *((unique, 0x100001f6, 8)) = (unique, 0x100002ec, 8) |  | (const, 0x1b1, 4), (unique, 0x100001f6, 8), (unique, 0x100002ec, 8) | exact |
| 21 | 0x73efe4 | (unique, 0x10000046, 8) = ptrsub((const, 0x0, 8), (const, 0x939050, 8)) | (unique, 0x10000046, 8) | (const, 0x0, 8), (const, 0x939050, 8) | inferred |
| 22 | 0x73efe4 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x73efe4 | (unique, 0x100001f6, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 24 | 0x73efe4 | (unique, 0x100002ec, 8) = cast((unique, 0x10000046, 8)) | (unique, 0x100002ec, 8) | (unique, 0x10000046, 8) | inferred |
| 25 | 0x73efe8 | (unique, 0x24900, 4) = int_and((register, 0x4058, 4), (const, 0xffffffe4, 4)) | (unique, 0x24900, 4) | (register, 0x4058, 4), (const, 0xffffffe4, 4) | inferred |
| 26 | 0x73efe8 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 27 | 0x73efec | (unique, 0x2a400, 4) = int_and((register, 0x40b8, 4), (const, 0x3, 4)) | (unique, 0x2a400, 4) | (register, 0x40b8, 4), (const, 0x3, 4) | inferred |
| 28 | 0x73efec | (unique, 0x2a700, 4) = int_or((unique, 0x24900, 4), (unique, 0x2a400, 4)) | (unique, 0x2a700, 4) | (unique, 0x24900, 4), (unique, 0x2a400, 4) | inferred |
| 29 | 0x73efec | (register, 0x40b8, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b8, 4) | (unique, 0x4a100, 1) | inferred |
| 30 | 0x73eff8 | *((unique, 0x100002f4, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x100002f4, 8), (unique, 0x74700, 1) | exact |
| 31 | 0x73eff8 | (unique, 0x74700, 1) = subpiece((unique, 0x2a700, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x2a700, 4), (const, 0x0, 4) | inferred |
| 32 | 0x73eff8 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 33 | 0x73eff8 | (unique, 0x1000009e, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 34 | 0x73eff8 | (unique, 0x100001fe, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 35 | 0x73eff8 | (unique, 0x100002f4, 8) = cast((unique, 0x100001fe, 8)) | (unique, 0x100002f4, 8) | (unique, 0x100001fe, 8) | inferred |
| 36 | 0x73effc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000206, 8) | exact |
| 37 | 0x73effc | (register, 0x4050, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (register, 0x4050, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 38 | 0x73effc | (unique, 0x100000ae, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 39 | 0x73effc | (unique, 0x10000206, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 40 | 0x73f000 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 41 | 0x73f000 | (unique, 0x100000b6, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 42 | 0x73f000 | (unique, 0x100000be, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 43 | 0x73f000 | (unique, 0x1000020e, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 44 | 0x73f000 | (unique, 0x10000304, 8) = (unique, 0x100002fc, 8) + (const, 0x4, 8) | (unique, 0x10000304, 8) | (unique, 0x100002fc, 8), (const, 0x4, 8) | exact |
| 45 | 0x73f000 | (unique, 0x100002fc, 8) = cast((unique, 0x1000020e, 8)) | (unique, 0x100002fc, 8) | (unique, 0x1000020e, 8) | inferred |
| 46 | 0x73f000 | (register, 0x4048, 8) = cast((unique, 0x10000304, 8)) | (register, 0x4048, 8) | (unique, 0x10000304, 8) | inferred |
| 47 | 0x73f004 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x73f008 | if ((register, 0x101, 1)) goto (ram, 0x73f038, 1) |  | (ram, 0x73f038, 1), (register, 0x101, 1) | inferred |
| 49 | 0x73f00c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000030c, 8) | exact |
| 50 | 0x73f00c | (unique, 0x100000ce, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 51 | 0x73f00c | (unique, 0x100000d6, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 52 | 0x73f00c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d6, 8), (const, 0x8, 8) | inferred |
| 53 | 0x73f00c | (unique, 0x1000030c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000030c, 8) | (unique, 0xc000, 8) | inferred |
| 54 | 0x73f010 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x73f010 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 56 | 0x73f010 | (unique, 0x10000226, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 57 | 0x73f010 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000226, 8), (const, 0x4, 8) | inferred |
| 58 | 0x73f014 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 59 | 0x73f018 | if ((register, 0x101, 1)) goto (ram, 0x73f038, 1) |  | (ram, 0x73f038, 1), (register, 0x101, 1) | inferred |
| 60 | 0x73f01c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x73f01c | (unique, 0x100000f6, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 62 | 0x73f01c | (unique, 0x100000fe, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 63 | 0x73f01c | (unique, 0x10000236, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x8, 8)) | (unique, 0x10000236, 8) | (unique, 0x100000fe, 8), (const, 0x8, 8) | inferred |
| 64 | 0x73f01c | (unique, 0x1000031c, 8) = (unique, 0x10000314, 8) + (const, 0x4, 8) | (unique, 0x1000031c, 8) | (unique, 0x10000314, 8), (const, 0x4, 8) | exact |
| 65 | 0x73f01c | (unique, 0x10000314, 8) = cast((unique, 0x10000236, 8)) | (unique, 0x10000314, 8) | (unique, 0x10000236, 8) | inferred |
| 66 | 0x73f01c | (unique, 0xc000, 8) = cast((unique, 0x1000031c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031c, 8) | inferred |
| 67 | 0x73f020 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x73f020 | (unique, 0x1000010e, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 69 | 0x73f020 | (unique, 0x10000246, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (unique, 0x1000010e, 8), (const, 0x0, 8) | inferred |
| 70 | 0x73f020 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000246, 8), (const, 0x8, 8) | inferred |
| 71 | 0x73f024 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 72 | 0x73f028 | if ((register, 0x101, 1)) goto (ram, 0x73f038, 1) |  | (ram, 0x73f038, 1), (register, 0x101, 1) | inferred |
| 73 | 0x73f02c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x73f02c | (unique, 0x1000011e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 75 | 0x73f02c | (unique, 0x10000126, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x10, 8)) | (unique, 0x10000126, 8) | (unique, 0x1000011e, 8), (const, 0x10, 8) | inferred |
| 76 | 0x73f02c | (unique, 0x1000032c, 8) = (unique, 0x10000324, 8) + (const, 0x4, 8) | (unique, 0x1000032c, 8) | (unique, 0x10000324, 8), (const, 0x4, 8) | exact |
| 77 | 0x73f02c | (unique, 0x10000324, 8) = cast((unique, 0x10000126, 8)) | (unique, 0x10000324, 8) | (unique, 0x10000126, 8) | inferred |
| 78 | 0x73f02c | (unique, 0xc000, 8) = cast((unique, 0x1000032c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000032c, 8) | inferred |
| 79 | 0x73f030 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 80 | 0x73f034 | if ((register, 0x101, 1)) goto (ram, 0x73f058, 1) |  | (ram, 0x73f058, 1), (register, 0x101, 1) | inferred |
| 81 | 0x73f038 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x73f038 | (unique, 0x10000136, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 83 | 0x73f038 | (unique, 0x10000256, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 84 | 0x73f038 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000256, 8), (const, 0x8, 8) | inferred |
| 85 | 0x73f03c | (unique, 0x59b00, 4) = int_or((unique, 0x2a700, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (unique, 0x2a700, 4), (const, 0x4, 4) | inferred |
| 86 | 0x73f040 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 87 | 0x73f040 | (unique, 0x10000146, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 88 | 0x73f040 | (unique, 0x1000014e, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 89 | 0x73f040 | (unique, 0x10000266, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x8, 8)) | (unique, 0x10000266, 8) | (unique, 0x1000014e, 8), (const, 0x8, 8) | inferred |
| 90 | 0x73f040 | (unique, 0x1000033c, 8) = (unique, 0x10000334, 8) + (const, 0x4, 8) | (unique, 0x1000033c, 8) | (unique, 0x10000334, 8), (const, 0x4, 8) | exact |
| 91 | 0x73f040 | (unique, 0x10000334, 8) = cast((unique, 0x10000266, 8)) | (unique, 0x10000334, 8) | (unique, 0x10000266, 8) | inferred |
| 92 | 0x73f040 | (unique, 0xc000, 8) = cast((unique, 0x1000033c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000033c, 8) | inferred |
| 93 | 0x73f044 | (unique, 0x100002a0, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 94 | 0x73f044 | (unique, 0x100002a8, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 95 | 0x73f044 | (unique, 0x100002b0, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 96 | 0x73f044 | (unique, 0x100002b8, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x4, 8)) | (unique, 0x100002b8, 8) | (unique, 0x100002b0, 8), (const, 0x4, 8) | inferred |
| 97 | 0x73f044 | (unique, 0x100002c0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002c0, 4) | (const, 0x1b1, 4), (unique, 0x100002a8, 8) | exact |
| 98 | 0x73f044 | (unique, 0x100002c4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002c4, 4) | (const, 0x1b1, 4), (unique, 0x100002b8, 8) | exact |
| 99 | 0x73f048 | *((unique, 0x100002c8, 8)) = (unique, 0x100002c0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c8, 8), (unique, 0x100002c0, 4) | exact |
| 100 | 0x73f048 | (unique, 0x100002c8, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100002c8, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 101 | 0x73f048 | (unique, 0x100002d0, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100002d0, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 102 | 0x73f048 | *((unique, 0x100002d0, 8)) = (unique, 0x100002c4, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d0, 8), (unique, 0x100002c4, 4) | exact |
| 103 | 0x73f04c | *((unique, 0x10000344, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000344, 8), (unique, 0x48f00, 4) | exact |
| 104 | 0x73f04c | (unique, 0x10000166, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000166, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 105 | 0x73f04c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000166, 8), (const, 0x10, 8) | inferred |
| 106 | 0x73f04c | (unique, 0x10000344, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000344, 8) | (unique, 0xc000, 8) | inferred |
| 107 | 0x73f050 | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 108 | 0x73f050 | (unique, 0x10000176, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 109 | 0x73f050 | (unique, 0x1000017e, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x10, 8)) | (unique, 0x1000017e, 8) | (unique, 0x10000176, 8), (const, 0x10, 8) | inferred |
| 110 | 0x73f050 | (unique, 0x10000354, 8) = (unique, 0x1000034c, 8) + (const, 0x4, 8) | (unique, 0x10000354, 8) | (unique, 0x1000034c, 8), (const, 0x4, 8) | exact |
| 111 | 0x73f050 | (unique, 0x1000034c, 8) = cast((unique, 0x1000017e, 8)) | (unique, 0x1000034c, 8) | (unique, 0x1000017e, 8) | inferred |
| 112 | 0x73f050 | (unique, 0xc000, 8) = cast((unique, 0x10000354, 8)) | (unique, 0xc000, 8) | (unique, 0x10000354, 8) | inferred |
| 113 | 0x73f054 | *((unique, 0x1000035c, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x1000035c, 8), (unique, 0x74700, 1) | exact |
| 114 | 0x73f054 | (unique, 0x74700, 1) = subpiece((unique, 0x59b00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x59b00, 4), (const, 0x0, 4) | inferred |
| 115 | 0x73f054 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 116 | 0x73f054 | (unique, 0x10000196, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 117 | 0x73f054 | (unique, 0x10000276, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0x10000196, 8), (const, 0x0, 8) | inferred |
| 118 | 0x73f054 | (unique, 0x1000035c, 8) = cast((unique, 0x10000276, 8)) | (unique, 0x1000035c, 8) | (unique, 0x10000276, 8) | inferred |
| 119 | 0x73f058 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 120 | 0x73f058 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 121 | 0x73f058 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 122 | 0x73f058 | if ((unique, 0x30c00, 1)) goto (ram, 0x73f098, 1) |  | (ram, 0x73f098, 1), (unique, 0x30c00, 1) | inferred |
| 123 | 0x73f058 | (register, 0x4040, 4) = phi((unique, 0x2a700, 4), (unique, 0x59b00, 4)) | (register, 0x4040, 4) | (unique, 0x2a700, 4), (unique, 0x59b00, 4) | inferred |
| 124 | 0x73f05c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000036c, 8) | exact |
| 125 | 0x73f05c | (unique, 0x1000019e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 126 | 0x73f05c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019e, 8), (const, 0x10, 8) | inferred |
| 127 | 0x73f05c | (unique, 0x1000036c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000036c, 8) | (unique, 0xc000, 8) | inferred |
| 128 | 0x73f060 | (unique, 0x74700, 1) = int_and((unique, 0x10000034, 1), (const, 0xfe, 1)) | (unique, 0x74700, 1) | (unique, 0x10000034, 1), (const, 0xfe, 1) | inferred |
| 129 | 0x73f068 | *((unique, 0x10000374, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x10000374, 8), (unique, 0x74700, 1) | exact |
| 130 | 0x73f068 | (unique, 0x10000034, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x10000034, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 131 | 0x73f068 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 132 | 0x73f068 | (unique, 0x100001b6, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 133 | 0x73f068 | (unique, 0x1000027e, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 134 | 0x73f068 | (unique, 0x10000374, 8) = cast((unique, 0x1000027e, 8)) | (unique, 0x10000374, 8) | (unique, 0x1000027e, 8) | inferred |
| 135 | 0x73f06c | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x5, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 136 | 0x73f06c | if ((unique, 0x2400, 1)) goto (ram, 0x73f080, 1) |  | (ram, 0x73f080, 1), (unique, 0x2400, 1) | inferred |
| 137 | 0x73f070 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 138 | 0x73f074 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 139 | 0x73f078 | if ((register, 0x100, 1)) goto (ram, 0x73f08c, 1) |  | (ram, 0x73f08c, 1), (register, 0x100, 1) | inferred |
| 140 | 0x73f080 | (register, 0x5020, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5020, 4) | (const, 0x3f000000, 4) | inferred |
| 141 | 0x73f084 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 142 | 0x73f088 | if ((register, 0x100, 1)) goto (ram, 0x73f090, 1) |  | (ram, 0x73f090, 1), (register, 0x100, 1) | inferred |
| 143 | 0x73f08c | (unique, 0x100002d8, 4) = copy((register, 0x5000, 4)) | (unique, 0x100002d8, 4) | (register, 0x5000, 4) | inferred |
| 144 | 0x73f090 | *((unique, 0x1000037c, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000037c, 8), (register, 0x5020, 4) | exact |
| 145 | 0x73f090 | (register, 0x5020, 4) = phi((unique, 0x100002d8, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x100002d8, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 146 | 0x73f090 | (unique, 0x100001be, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 147 | 0x73f090 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100001be, 8), (const, 0x10, 8) | inferred |
| 148 | 0x73f090 | (unique, 0x1000037c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000037c, 8) | (unique, 0xc000, 8) | inferred |
| 149 | 0x73f094 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 150 | 0x73f094 | (unique, 0x100001ce, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100001ce, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 151 | 0x73f094 | (unique, 0x100001d6, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x10, 8)) | (unique, 0x100001d6, 8) | (unique, 0x100001ce, 8), (const, 0x10, 8) | inferred |
| 152 | 0x73f094 | (unique, 0x1000038c, 8) = (unique, 0x10000384, 8) + (const, 0x4, 8) | (unique, 0x1000038c, 8) | (unique, 0x10000384, 8), (const, 0x4, 8) | exact |
| 153 | 0x73f094 | (unique, 0x10000384, 8) = cast((unique, 0x100001d6, 8)) | (unique, 0x10000384, 8) | (unique, 0x100001d6, 8) | inferred |
| 154 | 0x73f094 | (unique, 0xc000, 8) = cast((unique, 0x1000038c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000038c, 8) | inferred |
| 155 | 0x73f098 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 156 | 0x73f098 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 157 | 0x73f0b0 | return (unique, 0x10000394, 8) |  | (const, 0x0, 8), (unique, 0x10000394, 8) | inferred |
| 158 | 0x73f0b0 | return (unique, 0x10000364, 8) |  | (const, 0x0, 8), (unique, 0x10000364, 8) | inferred |
| 159 | 0x73f0b0 | (unique, 0x10000364, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000364, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 160 | 0x73f0b0 | (unique, 0x10000394, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000394, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x73ef90\n0x73f008"]
    BB1["Block 1\n0x73f00c\n0x73f018"]
    BB2["Block 2\n0x73f01c\n0x73f028"]
    BB3["Block 3\n0x73f02c\n0x73f034"]
    BB4["Block 4\n0x73f038\n0x73f054"]
    BB5["Block 5\n0x73f058\n0x73f058"]
    BB6["Block 6\n0x73f098\n0x73f0b0"]
    BB7["Block 7\n0x73f05c\n0x73f06c"]
    BB8["Block 8\n0x73f080\n0x73f088"]
    BB9["Block 9\n0x73f070\n0x73f078"]
    BB10["Block 10\n0x73f08c\n0x73f08c"]
    BB11["Block 11\n0x73f090\n0x73f0b0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73ef90 | 0x73f008 | 0 | 2 |
| 1 | 0x73f00c | 0x73f018 | 1 | 2 |
| 2 | 0x73f01c | 0x73f028 | 1 | 2 |
| 3 | 0x73f02c | 0x73f034 | 1 | 2 |
| 4 | 0x73f038 | 0x73f054 | 4 | 1 |
| 5 | 0x73f058 | 0x73f058 | 2 | 2 |
| 6 | 0x73f098 | 0x73f0b0 | 1 | 0 |
| 7 | 0x73f05c | 0x73f06c | 1 | 2 |
| 8 | 0x73f080 | 0x73f088 | 1 | 2 |
| 9 | 0x73f070 | 0x73f078 | 1 | 2 |
| 10 | 0x73f08c | 0x73f08c | 2 | 1 |
| 11 | 0x73f090 | 0x73f0b0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x73ef90\n0x73f00b"]
    BB1["Block 1\n0x73f00c\n0x73f01b"]
    BB2["Block 2\n0x73f01c\n0x73f02b"]
    BB3["Block 3\n0x73f02c\n0x73f037"]
    BB4["Block 4\n0x73f038\n0x73f057"]
    BB5["Block 5\n0x73f058\n0x73f05b"]
    BB6["Block 6\n0x73f05c\n0x73f06f"]
    BB7["Block 7\n0x73f070\n0x73f07b"]
    BB8["Block 8\n0x73f07c\n0x73f07f"]
    BB9["Block 9\n0x73f080\n0x73f08b"]
    BB10["Block 10\n0x73f08c\n0x73f08f"]
    BB11["Block 11\n0x73f090\n0x73f097"]
    BB12["Block 12\n0x73f098\n0x73f0b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73ef90 | 0x73f00b | 31 |
| 1 | 0x73f00c | 0x73f01b | 4 |
| 2 | 0x73f01c | 0x73f02b | 4 |
| 3 | 0x73f02c | 0x73f037 | 3 |
| 4 | 0x73f038 | 0x73f057 | 8 |
| 5 | 0x73f058 | 0x73f05b | 1 |
| 6 | 0x73f05c | 0x73f06f | 5 |
| 7 | 0x73f070 | 0x73f07b | 3 |
| 8 | 0x73f07c | 0x73f07f | 1 |
| 9 | 0x73f080 | 0x73f08b | 3 |
| 10 | 0x73f08c | 0x73f08f | 1 |
| 11 | 0x73f090 | 0x73f097 | 2 |
| 12 | 0x73f098 | 0x73f0b3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 7 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoToPointAndStandStill * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100002e4, 8) |
| global_write | addr: (unique, 0x100001f6, 8) |
| global_write | addr: (unique, 0x100002f4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002c8, 8) |
| global_write | addr: (unique, 0x100002d0, 8) |
| global_write | addr: (unique, 0x10000344, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000035c, 8) |
| global_write | addr: (unique, 0x10000374, 8) |
| global_write | addr: (unique, 0x1000037c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000394 |
| return | ['(const, 0x0, 8)', '(unique, 0x10000364 |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x73efb0` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x73efc8` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882f98` | — | — | INDIRECTION | No | Yes |
| `0x8fbc68` | — | — | DATA | No | Yes |
| `0x939060` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexGoToPointAndStandStill::Clone | CTaskComplexGoToPointAndStandStill | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToPointAndStandStill`

```mermaid
classDiagram
    class CTaskComplexGoToPointAndStandStill {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexGoToPointAndStandStill()
        CreateTask()
        CreateTask()
        CTaskComplexGoToPointAndStandStill()
        virtual ~CTaskComplexGoToPointAndStandStill()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939040`
