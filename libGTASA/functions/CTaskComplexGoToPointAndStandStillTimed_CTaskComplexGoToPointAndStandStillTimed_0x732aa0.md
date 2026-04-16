# Function: `CTaskComplexGoToPointAndStandStillTimed`

> **Qualified Name:** `CTaskComplexGoToPointAndStandStillTimed::CTaskComplexGoToPointAndStandStillTimed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x732aa0` |
| **Signature** | `void CTaskComplexGoToPointAndStandStillTimed(CTaskComplexGoToPointAndStandStillTimed * this, int iMoveState, CVector * vTarget, float fTargetRadius, float fSlowDownDistance, int iTime)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGoToPointAndStandStillTimed` |
| **Class** | `CTaskComplexGoToPointAndStandStillTimed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x732aa0` .. `0x732b7b` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:865
DWARF DIE: fba259
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexGoToPointAndStandStillTimed(CTaskComplexGoToPointAndStandStillTimed * this, int iMoveState, CVector * vTarget, float fTargetRadius, float fSlowDownDistance, int iTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x732aa0
 * Qualified namespace: CTaskComplexGoToPointAndStandStillTimed
 * Class / struct (namespace): CTaskComplexGoToPointAndStandStillTimed
 * Signature: void CTaskComplexGoToPointAndStandStillTimed(CTaskComplexGoToPointAndStandStillTimed * this, int iMoveState, CVector * vTarget, float fTargetRadius, float fSlowDownDistance, int iTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: byte | byte
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CTaskComplexGoToPointAndStandStillTimed * | CTaskComplexGoToPointAndStandStillTimed
 */

/* WARNING: Struct "CTaskComplexGoToPointAndStandStillTimed": ignoring overlapping field "m_iTime"
    */
/* TaskGoTo.cpp:865
   DWARF DIE: fba259
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   CTaskComplexGoToPointAndStandStillTimed(CTaskComplexGoToPointAndStandStillTimed * this, int
   iMoveState, CVector * vTarget, float fTargetRadius, float fSlowDownDistance, int iTime) */

void __thiscall
CTaskComplexGoToPointAndStandStillTimed::CTaskComplexGoToPointAndStandStillTimed
          (CTaskComplexGoToPointAndStandStillTimed *this,int iMoveState,CVector *vTarget,
          float fTargetRadius,float fSlowDownDistance,int iTime)

{
  byte bVar1;
  RwReal RVar2;
  RwReal RVar3;
  
                    /* Begin: inline void
                       CTaskComplexGoToPointAndStandStill(CTaskComplexGoToPointAndStandStill * this,
                       int iMoveState, CVector * vTarget, float fTargetRadius, float
                       fSlowDownDistance, bool bMustOvershootTarget, bool bStopExactly) */
  CTaskComplex::CTaskComplex((CTaskComplex *)this);
  bVar1 = (this->super_CTaskComplexGoToPointAndStandStill).field_0x30;
  (this->super_CTaskComplexGoToPointAndStandStill).m_iMoveState = iMoveState;
  (this->super_CTaskComplexGoToPointAndStandStill).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexGoToPointAndStandStill_00939050;
  bVar1 = bVar1 & 0xe4;
  (this->super_CTaskComplexGoToPointAndStandStill).field_0x30 = bVar1;
                    /* Begin: inline void SetTarget(CTaskComplexGoToPointAndStandStill * this,
                       CVector * vTarget, float fTargetRadius, float fSlowDownDistance, bool bForce)
                       Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
  if (((((this->super_CTaskComplexGoToPointAndStandStill).m_vTarget.super_RwV3d.x !=
         (vTarget->super_RwV3d).x) ||
       ((this->super_CTaskComplexGoToPointAndStandStill).m_vTarget.super_RwV3d.y !=
        (vTarget->super_RwV3d).y)) ||
      ((this->super_CTaskComplexGoToPointAndStandStill).m_vTarget.super_RwV3d.z !=
       (vTarget->super_RwV3d).z)) ||
     ((this->super_CTaskComplexGoToPointAndStandStill).m_fSlowDownDistance != fSlowDownDistance)) {
    (this->super_CTaskComplexGoToPointAndStandStill).m_vTarget.super_RwV3d.z =
         (vTarget->super_RwV3d).z;
    RVar2 = (vTarget->super_RwV3d).x;
    RVar3 = (vTarget->super_RwV3d).y;
    (this->super_CTaskComplexGoToPointAndStandStill).m_fTargetRadius = fTargetRadius;
    (this->super_CTaskComplexGoToPointAndStandStill).m_fSlowDownDistance = fSlowDownDistance;
    (this->super_CTaskComplexGoToPointAndStandStill).field_0x30 = bVar1 | 4;
    (this->super_CTaskComplexGoToPointAndStandStill).m_vTarget.super_RwV3d.x = RVar2;
    (this->super_CTaskComplexGoToPointAndStandStill).m_vTarget.super_RwV3d.y = RVar3;
  }
  *(int *)&(this->super_CTaskComplexGoToPointAndStandStill).field_0x34 = iTime;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_timer).m_bIsActive = '\0';
  (this->m_timer).m_bIsStopped = '\0';
  (this->m_timer).m_iStartTime = 0;
  (this->m_timer).m_iDuration = 0;
  (this->super_CTaskComplexGoToPointAndStandStill).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexGoToPointAndStandStill_009390c8;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x732acc` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000360, 8)` | Direct function call |
| 1 | `0x732acc` | **CAST** | `(unique, 0x10000360, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x732ad8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x732ad8` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x732ad8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000044, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x732ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 6 | `0x732ae0` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x732ae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000054, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x732ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000290, 8), (unique, 0x10000368, 8)` | Store value to memory address |
| 9 | `0x732ae8` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0x939050, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x732ae8` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x732ae8` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x732ae8` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x1000019c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x732ae8` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x732ae8` | **CAST** | `(unique, 0x10000368, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 15 | `0x732aec` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xe4, 1)` | Bitwise AND |
| 16 | `0x732af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 17 | `0x732af0` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x732af0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x732af4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ac, 8)` | Load value from memory address |
| 20 | `0x732af4` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x732af4` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x732af4` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x732af4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007c, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x732af8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8)` | Load value from memory address |
| 25 | `0x732af8` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x732af8` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x732afc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 28 | `0x732b00` | **CBRANCH** | `` | `(ram, 0x732b30, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 29 | `0x732b04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x732b04` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x732b04` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x1000009c, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x732b04` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x100001c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x732b04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000258, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x732b08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x732b08` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x732b08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ac, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x732b0c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 38 | `0x732b10` | **CBRANCH** | `` | `(ram, 0x732b30, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 39 | `0x732b14` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x732b14` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x732b14` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x100000bc, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x732b14` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x100001dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x732b14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000268, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x732b18` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x732b18` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x732b18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x732b1c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 48 | `0x732b20` | **CBRANCH** | `` | `(ram, 0x732b30, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 49 | `0x732b24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x732b24` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x732b24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000dc, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x732b28` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 53 | `0x732b2c` | **CBRANCH** | `` | `(ram, 0x732b4c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 54 | `0x732b30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x732b30` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x732b30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x732b34` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24900, 1), (const, 0x4, 1)` | Bitwise OR |
| 58 | `0x732b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 59 | `0x732b38` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x732b38` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x100000fc, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x732b38` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000204, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x732b38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000278, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x732b3c` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x732b3c` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x732b3c` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x732b3c` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0x100002c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x732b3c` | **LOAD** | `(unique, 0x100002d8, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c0, 8)` | Load value from memory address |
| 68 | `0x732b3c` | **LOAD** | `(unique, 0x100002dc, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d0, 8)` | Load value from memory address |
| 69 | `0x732b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 70 | `0x732b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 71 | `0x732b40` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x732b40` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x732b40` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000114, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x732b40` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000124, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x732b44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 76 | `0x732b44` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x732b44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000134, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x732b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f8, 8), (unique, 0x100002d8, 4)` | Store value to memory address |
| 79 | `0x732b48` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x732b48` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x100002e0, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x732b48` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x100002e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x732b48` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x732b48` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x732b48` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x10000300, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x732b48` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0x10000308, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x732b48` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x10000310, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x732b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000318, 8), (unique, 0x100002dc, 4)` | Store value to memory address |
| 88 | `0x732b54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000370, 8), (register, 0x4018, 4)` | Store value to memory address |
| 89 | `0x732b54` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x732b54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015c, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x732b54` | **CAST** | `(unique, 0x10000370, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 92 | `0x732b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000328, 8), (const, 0x0, 1)` | Store value to memory address |
| 93 | `0x732b58` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x732b58` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0x10000320, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x732b58` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x732b58` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0x10000330, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x732b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000338, 8), (const, 0x0, 1)` | Store value to memory address |
| 98 | `0x732b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000348, 8), (const, 0x0, 4)` | Store value to memory address |
| 99 | `0x732b5c` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x732b5c` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(unique, 0x10000340, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x732b5c` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x732b5c` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(unique, 0x10000350, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x732b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000358, 8), (const, 0x0, 4)` | Store value to memory address |
| 104 | `0x732b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b0, 8), (unique, 0x10000378, 8)` | Store value to memory address |
| 105 | `0x732b64` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0x9390c8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x732b64` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x732b64` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x732b64` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x10000244, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x732b64` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x732b64` | **CAST** | `(unique, 0x10000378, 8)` | `(unique, 0x1000003c, 8)` | Type cast without changing bit representation |
| 111 | `0x732b78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x24900, 1) | ? | — | 63 | 368 | 305 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 45 | 364 | 319 |
| RVar2 | (unique, 0x100002d8, 4) | ? | — | 179 | 505 | 326 |
| RVar3 | (unique, 0x100002dc, 4) | ? | — | 506 | 515 | 9 |
| vTarget | (register, 0x4010, 8) | ? | — | 429 | 503 | 74 |
| iMoveState | (register, 0x4008, 4) | ? | — | 49 | 49 | 0 |
| fSlowDownDistance | (register, 0x5020, 4) | ? | — | 173 | 389 | 216 |
| this | (register, 0x4000, 8) | ? | — | 419 | 526 | 107 |
| fTargetRadius | (register, 0x5000, 4) | ? | — | 171 | 171 | 0 |
| iTime | (register, 0x4018, 4) | ? | — | 184 | 184 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vTarget | CVector * | 1 |
| iMoveState | int | 1 |
| fSlowDownDistance | float | 1 |
| this | CTaskComplexGoToPointAndStandStillTimed * | 1 |
| fTargetRadius | float | 1 |
| iTime | int | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 41

## Decompiler AST

Nodes: 231 | Edges: 230

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x732aa0 | — |
| block_1 | BlockNode | B1 | 0x732b04 | — |
| block_2 | BlockNode | B2 | 0x732b14 | — |
| block_3 | BlockNode | B3 | 0x732b24 | — |
| block_4 | BlockNode | B4 | 0x732b30 | — |
| block_5 | BlockNode | B5 | 0x732b4c | — |
| stmt_0 | StmtNode | call | 0x732acc | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000360, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x732acc | 1 |
| expr_3 | ExprNode | (unique, 0x10000360, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x732ad8 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x732ad8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x732ad8 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000044, 8), (const, 0x30, 8) | — | — |
| stmt_10 | StmtNode | store | 0x732ae0 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x732ae0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x732ae0 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000054, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | store | 0x732ae8 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000290, 8), (unique, 0x10000368, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x732ae8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0x939050, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x732ae8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x732ae8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x732ae8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000250, 8) (unique, 0x1000019c, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x732ae8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000250, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x732ae8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000368, 8) (unique, 0x10000034, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x732aec | 15 |
| expr_31 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xe4, 1) | — | — |
| stmt_32 | StmtNode | store | 0x732af0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x732af0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x732af0 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006c, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | load | 0x732af4 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001ac, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x732af4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x732af4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000008c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x732af4 | 22 |
| expr_45 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x732af4 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007c, 8), (const, 0x1c, 8) | — | — |
| stmt_48 | StmtNode | load | 0x732af8 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001bc, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x732af8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000094, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x732af8 | 26 |
| expr_53 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x732afc | 27 |
| expr_55 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x732b00 | 28 |
| expr_57 | ExprNode | None (ram, 0x732b30, 1), (register, 0x101, 1) | — | — |
| stmt_58 | StmtNode | load | 0x732b04 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x732b04 | 30 |
| expr_61 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x732b04 | 31 |
| expr_63 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x1000009c, 8), (const, 0x1c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x732b04 | 32 |
| expr_65 | ExprNode | (unique, 0x10000258, 8) (unique, 0x100001c4, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x732b04 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000258, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | load | 0x732b08 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x732b08 | 35 |
| expr_71 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x732b08 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ac, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x732b0c | 37 |
| expr_75 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x732b10 | 38 |
| expr_77 | ExprNode | None (ram, 0x732b30, 1), (register, 0x101, 1) | — | — |
| stmt_78 | StmtNode | load | 0x732b14 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x732b14 | 40 |
| expr_81 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x732b14 | 41 |
| expr_83 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x100000bc, 8), (const, 0x1c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x732b14 | 42 |
| expr_85 | ExprNode | (unique, 0x10000268, 8) (unique, 0x100001dc, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x732b14 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000268, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | load | 0x732b18 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x732b18 | 45 |
| expr_91 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x732b18 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cc, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x732b1c | 47 |
| expr_95 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x732b20 | 48 |
| expr_97 | ExprNode | None (ram, 0x732b30, 1), (register, 0x101, 1) | — | — |
| stmt_98 | StmtNode | load | 0x732b24 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x732b24 | 50 |
| expr_101 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x732b24 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000dc, 8), (const, 0x2c, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x732b28 | 52 |
| expr_105 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x732b2c | 53 |
| expr_107 | ExprNode | None (ram, 0x732b4c, 1), (register, 0x101, 1) | — | — |
| stmt_108 | StmtNode | load | 0x732b30 | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x732b30 | 55 |
| expr_111 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x732b30 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ec, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x732b34 | 57 |
| expr_115 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24900, 1), (const, 0x4, 1) | — | — |
| stmt_116 | StmtNode | store | 0x732b38 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x732b38 | 59 |
| expr_119 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x732b38 | 60 |
| expr_121 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100000fc, 8), (const, 0x1c, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x732b38 | 61 |
| expr_123 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000204, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x732b38 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000278, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x732b3c | 63 |
| expr_127 | ExprNode | (unique, 0x100002b8, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x732b3c | 64 |
| expr_129 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x100002b8, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x732b3c | 65 |
| expr_131 | ExprNode | (unique, 0x100002c8, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x732b3c | 66 |
| expr_133 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x100002c8, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | load | 0x732b3c | 67 |
| expr_135 | ExprNode | (unique, 0x100002d8, 4) (const, 0x1b1, 4), (unique, 0x100002c0, 8) | — | — |
| stmt_136 | StmtNode | load | 0x732b3c | 68 |
| expr_137 | ExprNode | (unique, 0x100002dc, 4) (const, 0x1b1, 4), (unique, 0x100002d0, 8) | — | — |
| stmt_138 | StmtNode | store | 0x732b40 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | store | 0x732b40 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x732b40 | 71 |
| expr_143 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x732b40 | 72 |
| expr_145 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x732b40 | 73 |
| expr_147 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000114, 8), (const, 0x28, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x732b40 | 74 |
| expr_149 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000124, 8), (const, 0x2c, 8) | — | — |
| stmt_150 | StmtNode | store | 0x732b44 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x732b44 | 76 |
| expr_153 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x732b44 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000134, 8), (const, 0x30, 8) | — | — |
| stmt_156 | StmtNode | store | 0x732b48 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f8, 8), (unique, 0x100002d8, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x732b48 | 79 |
| expr_159 | ExprNode | (unique, 0x100002e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x732b48 | 80 |
| expr_161 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x100002e0, 8), (const, 0x1c, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x732b48 | 81 |
| expr_163 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x100002e8, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x732b48 | 82 |
| expr_165 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x100002f0, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x732b48 | 83 |
| expr_167 | ExprNode | (unique, 0x10000300, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x732b48 | 84 |
| expr_169 | ExprNode | (unique, 0x10000308, 8) (unique, 0x10000300, 8), (const, 0x1c, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x732b48 | 85 |
| expr_171 | ExprNode | (unique, 0x10000310, 8) (unique, 0x10000308, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x732b48 | 86 |
| expr_173 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000310, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | store | 0x732b48 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000318, 8), (unique, 0x100002dc, 4) | — | — |
| stmt_176 | StmtNode | store | 0x732b54 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000370, 8), (register, 0x4018, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x732b54 | 89 |
| expr_179 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x732b54 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015c, 8), (const, 0x34, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x732b54 | 91 |
| expr_183 | ExprNode | (unique, 0x10000370, 8) (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | store | 0x732b58 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000328, 8), (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x732b58 | 93 |
| expr_187 | ExprNode | (unique, 0x10000320, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x732b58 | 94 |
| expr_189 | ExprNode | (unique, 0x10000328, 8) (unique, 0x10000320, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x732b58 | 95 |
| expr_191 | ExprNode | (unique, 0x10000330, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x732b58 | 96 |
| expr_193 | ExprNode | (unique, 0x10000338, 8) (unique, 0x10000330, 8), (const, 0x9, 8) | — | — |
| stmt_194 | StmtNode | store | 0x732b58 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000338, 8), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | store | 0x732b5c | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000348, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x732b5c | 99 |
| expr_199 | ExprNode | (unique, 0x10000340, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x732b5c | 100 |
| expr_201 | ExprNode | (unique, 0x10000348, 8) (unique, 0x10000340, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x732b5c | 101 |
| expr_203 | ExprNode | (unique, 0x10000350, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x732b5c | 102 |
| expr_205 | ExprNode | (unique, 0x10000358, 8) (unique, 0x10000350, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | store | 0x732b5c | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000358, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | store | 0x732b64 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b0, 8), (unique, 0x10000378, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x732b64 | 105 |
| expr_211 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0x9390c8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x732b64 | 106 |
| expr_213 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x732b64 | 107 |
| expr_215 | ExprNode | (unique, 0x10000244, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x732b64 | 108 |
| expr_217 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000244, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x732b64 | 109 |
| expr_219 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x10000288, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x732b64 | 110 |
| expr_221 | ExprNode | (unique, 0x10000378, 8) (unique, 0x1000003c, 8) | — | — |
| stmt_222 | StmtNode | return | 0x732b78 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x732acc | (ram, 0x329ba0, 8)((unique, 0x10000360, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000360, 8) | inferred |
| 1 | 0x732acc | (unique, 0x10000360, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000360, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x732ad8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x732ad8 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x732ad8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000044, 8), (const, 0x30, 8) | inferred |
| 5 | 0x732ae0 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 6 | 0x732ae0 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x732ae0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000054, 8), (const, 0x18, 8) | inferred |
| 8 | 0x732ae8 | *((unique, 0x10000290, 8)) = (unique, 0x10000368, 8) |  | (const, 0x1b1, 4), (unique, 0x10000290, 8), (unique, 0x10000368, 8) | exact |
| 9 | 0x732ae8 | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0x939050, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0x939050, 8) | inferred |
| 10 | 0x732ae8 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x732ae8 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 12 | 0x732ae8 | (unique, 0x10000250, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0x1000019c, 8), (const, 0x0, 8) | inferred |
| 13 | 0x732ae8 | (unique, 0x10000290, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000250, 8), (const, 0x0, 8) | inferred |
| 14 | 0x732ae8 | (unique, 0x10000368, 8) = cast((unique, 0x10000034, 8)) | (unique, 0x10000368, 8) | (unique, 0x10000034, 8) | inferred |
| 15 | 0x732aec | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xe4, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xe4, 1) | inferred |
| 16 | 0x732af0 | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 17 | 0x732af0 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x732af0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006c, 8), (const, 0x30, 8) | inferred |
| 19 | 0x732af4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001ac, 8) | exact |
| 20 | 0x732af4 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x732af4 | (unique, 0x1000008c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x732af4 | (unique, 0x100001ac, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 23 | 0x732af4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007c, 8), (const, 0x1c, 8) | inferred |
| 24 | 0x732af8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001bc, 8) | exact |
| 25 | 0x732af8 | (unique, 0x10000094, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 26 | 0x732af8 | (unique, 0x100001bc, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 27 | 0x732afc | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 28 | 0x732b00 | if ((register, 0x101, 1)) goto (ram, 0x732b30, 1) |  | (ram, 0x732b30, 1), (register, 0x101, 1) | inferred |
| 29 | 0x732b04 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x732b04 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x732b04 | (unique, 0x100001c4, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x1c, 8)) | (unique, 0x100001c4, 8) | (unique, 0x1000009c, 8), (const, 0x1c, 8) | inferred |
| 32 | 0x732b04 | (unique, 0x10000258, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0x100001c4, 8), (const, 0x0, 8) | inferred |
| 33 | 0x732b04 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000258, 8), (const, 0x4, 8) | inferred |
| 34 | 0x732b08 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x732b08 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 36 | 0x732b08 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ac, 8), (const, 0x4, 8) | inferred |
| 37 | 0x732b0c | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 38 | 0x732b10 | if ((register, 0x101, 1)) goto (ram, 0x732b30, 1) |  | (ram, 0x732b30, 1), (register, 0x101, 1) | inferred |
| 39 | 0x732b14 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x732b14 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x732b14 | (unique, 0x100001dc, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x1c, 8)) | (unique, 0x100001dc, 8) | (unique, 0x100000bc, 8), (const, 0x1c, 8) | inferred |
| 42 | 0x732b14 | (unique, 0x10000268, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0x100001dc, 8), (const, 0x0, 8) | inferred |
| 43 | 0x732b14 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000268, 8), (const, 0x8, 8) | inferred |
| 44 | 0x732b18 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x732b18 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 46 | 0x732b18 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cc, 8), (const, 0x8, 8) | inferred |
| 47 | 0x732b1c | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 48 | 0x732b20 | if ((register, 0x101, 1)) goto (ram, 0x732b30, 1) |  | (ram, 0x732b30, 1), (register, 0x101, 1) | inferred |
| 49 | 0x732b24 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x732b24 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x732b24 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000dc, 8), (const, 0x2c, 8) | inferred |
| 52 | 0x732b28 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 53 | 0x732b2c | if ((register, 0x101, 1)) goto (ram, 0x732b4c, 1) |  | (ram, 0x732b4c, 1), (register, 0x101, 1) | inferred |
| 54 | 0x732b30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x732b30 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 56 | 0x732b30 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ec, 8), (const, 0x8, 8) | inferred |
| 57 | 0x732b34 | (unique, 0x59b00, 1) = int_or((unique, 0x24900, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x24900, 1), (const, 0x4, 1) | inferred |
| 58 | 0x732b38 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 59 | 0x732b38 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x732b38 | (unique, 0x10000204, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x1c, 8)) | (unique, 0x10000204, 8) | (unique, 0x100000fc, 8), (const, 0x1c, 8) | inferred |
| 61 | 0x732b38 | (unique, 0x10000278, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000204, 8), (const, 0x0, 8) | inferred |
| 62 | 0x732b38 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000278, 8), (const, 0x8, 8) | inferred |
| 63 | 0x732b3c | (unique, 0x100002b8, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 64 | 0x732b3c | (unique, 0x100002c0, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 65 | 0x732b3c | (unique, 0x100002c8, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 66 | 0x732b3c | (unique, 0x100002d0, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x4, 8)) | (unique, 0x100002d0, 8) | (unique, 0x100002c8, 8), (const, 0x4, 8) | inferred |
| 67 | 0x732b3c | (unique, 0x100002d8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002d8, 4) | (const, 0x1b1, 4), (unique, 0x100002c0, 8) | exact |
| 68 | 0x732b3c | (unique, 0x100002dc, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002dc, 4) | (const, 0x1b1, 4), (unique, 0x100002d0, 8) | exact |
| 69 | 0x732b40 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 70 | 0x732b40 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 71 | 0x732b40 | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x732b40 | (unique, 0x10000124, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x732b40 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (unique, 0x10000114, 8), (const, 0x28, 8) | inferred |
| 74 | 0x732b40 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x2c, 8)) | (unique, 0x282500, 8) | (unique, 0x10000124, 8), (const, 0x2c, 8) | inferred |
| 75 | 0x732b44 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 76 | 0x732b44 | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x732b44 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000134, 8), (const, 0x30, 8) | inferred |
| 78 | 0x732b48 | *((unique, 0x100002f8, 8)) = (unique, 0x100002d8, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f8, 8), (unique, 0x100002d8, 4) | exact |
| 79 | 0x732b48 | (unique, 0x100002e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x732b48 | (unique, 0x100002e8, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x1c, 8)) | (unique, 0x100002e8, 8) | (unique, 0x100002e0, 8), (const, 0x1c, 8) | inferred |
| 81 | 0x732b48 | (unique, 0x100002f0, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (unique, 0x100002e8, 8), (const, 0x0, 8) | inferred |
| 82 | 0x732b48 | (unique, 0x100002f8, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (unique, 0x100002f0, 8), (const, 0x0, 8) | inferred |
| 83 | 0x732b48 | (unique, 0x10000300, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x732b48 | (unique, 0x10000308, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x1c, 8)) | (unique, 0x10000308, 8) | (unique, 0x10000300, 8), (const, 0x1c, 8) | inferred |
| 85 | 0x732b48 | (unique, 0x10000310, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (unique, 0x10000308, 8), (const, 0x0, 8) | inferred |
| 86 | 0x732b48 | (unique, 0x10000318, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x4, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000310, 8), (const, 0x4, 8) | inferred |
| 87 | 0x732b48 | *((unique, 0x10000318, 8)) = (unique, 0x100002dc, 4) |  | (const, 0x1b1, 4), (unique, 0x10000318, 8), (unique, 0x100002dc, 4) | exact |
| 88 | 0x732b54 | *((unique, 0x10000370, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0x10000370, 8), (register, 0x4018, 4) | exact |
| 89 | 0x732b54 | (unique, 0x1000015c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x732b54 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015c, 8), (const, 0x34, 8) | inferred |
| 91 | 0x732b54 | (unique, 0x10000370, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000370, 8) | (unique, 0xc000, 8) | inferred |
| 92 | 0x732b58 | *((unique, 0x10000328, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000328, 8), (const, 0x0, 1) | exact |
| 93 | 0x732b58 | (unique, 0x10000320, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000320, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 94 | 0x732b58 | (unique, 0x10000328, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x8, 8)) | (unique, 0x10000328, 8) | (unique, 0x10000320, 8), (const, 0x8, 8) | inferred |
| 95 | 0x732b58 | (unique, 0x10000330, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000330, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 96 | 0x732b58 | (unique, 0x10000338, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x9, 8)) | (unique, 0x10000338, 8) | (unique, 0x10000330, 8), (const, 0x9, 8) | inferred |
| 97 | 0x732b58 | *((unique, 0x10000338, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000338, 8), (const, 0x0, 1) | exact |
| 98 | 0x732b5c | *((unique, 0x10000348, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000348, 8), (const, 0x0, 4) | exact |
| 99 | 0x732b5c | (unique, 0x10000340, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000340, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 100 | 0x732b5c | (unique, 0x10000348, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x0, 8)) | (unique, 0x10000348, 8) | (unique, 0x10000340, 8), (const, 0x0, 8) | inferred |
| 101 | 0x732b5c | (unique, 0x10000350, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000350, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 102 | 0x732b5c | (unique, 0x10000358, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x4, 8)) | (unique, 0x10000358, 8) | (unique, 0x10000350, 8), (const, 0x4, 8) | inferred |
| 103 | 0x732b5c | *((unique, 0x10000358, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000358, 8), (const, 0x0, 4) | exact |
| 104 | 0x732b64 | *((unique, 0x100002b0, 8)) = (unique, 0x10000378, 8) |  | (const, 0x1b1, 4), (unique, 0x100002b0, 8), (unique, 0x10000378, 8) | exact |
| 105 | 0x732b64 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0x9390c8, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0x9390c8, 8) | inferred |
| 106 | 0x732b64 | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x732b64 | (unique, 0x10000244, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 108 | 0x732b64 | (unique, 0x10000288, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000244, 8), (const, 0x0, 8) | inferred |
| 109 | 0x732b64 | (unique, 0x100002b0, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 110 | 0x732b64 | (unique, 0x10000378, 8) = cast((unique, 0x1000003c, 8)) | (unique, 0x10000378, 8) | (unique, 0x1000003c, 8) | inferred |
| 111 | 0x732b78 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x732aa0\n0x732b00"]
    BB1["Block 1\n0x732b04\n0x732b10"]
    BB2["Block 2\n0x732b14\n0x732b20"]
    BB3["Block 3\n0x732b24\n0x732b2c"]
    BB4["Block 4\n0x732b30\n0x732b48"]
    BB5["Block 5\n0x732b4c\n0x732b78"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x732aa0 | 0x732b00 | 0 | 2 |
| 1 | 0x732b04 | 0x732b10 | 1 | 2 |
| 2 | 0x732b14 | 0x732b20 | 1 | 2 |
| 3 | 0x732b24 | 0x732b2c | 1 | 2 |
| 4 | 0x732b30 | 0x732b48 | 4 | 1 |
| 5 | 0x732b4c | 0x732b78 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x732aa0\n0x732b03"]
    BB1["Block 1\n0x732b04\n0x732b13"]
    BB2["Block 2\n0x732b14\n0x732b23"]
    BB3["Block 3\n0x732b24\n0x732b2f"]
    BB4["Block 4\n0x732b30\n0x732b4b"]
    BB5["Block 5\n0x732b4c\n0x732b7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x732aa0 | 0x732b03 | 25 |
| 1 | 0x732b04 | 0x732b13 | 4 |
| 2 | 0x732b14 | 0x732b23 | 4 |
| 3 | 0x732b24 | 0x732b2f | 3 |
| 4 | 0x732b30 | 0x732b4b | 7 |
| 5 | 0x732b4c | 0x732b7b | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vTarget | CVector * |
| parameter | iMoveState | int |
| parameter | fSlowDownDistance | float |
| parameter | this | CTaskComplexGoToPointAndStandStillTim... |
| parameter | fTargetRadius | float |
| parameter | iTime | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000290, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100002f8, 8) |
| global_write | addr: (unique, 0x10000318, 8) |
| global_write | addr: (unique, 0x10000370, 8) |
| global_write | addr: (unique, 0x10000328, 8) |
| global_write | addr: (unique, 0x10000338, 8) |
| global_write | addr: (unique, 0x10000348, 8) |
| global_write | addr: (unique, 0x10000358, 8) |
| global_write | addr: (unique, 0x100002b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexGoToPointAndStandStillTimed["CTaskComplexGoToPointAndStandStillTimed"]
    CTaskComplexGoToPointAndStandStillTimed_caller["CTaskComplexGoToPointAndStandStillTimed"]
    CTaskComplexGoToPointAndStandStillTimed_caller --> CTaskComplexGoToPointAndStandStillTimed
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexGoToPointAndStandStillTimed -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexGoToPointAndStandStillTimed` | `CTaskComplexGoToPointAndStandStillTimed` | `0x325880` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x732acc` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943cf0` | — | — | DATA | No | Yes |
| `0x32588c` | CTaskComplexGoToPointAndStandStillTimed::CTaskComplexGoToPointAndStandStillTimed | CTaskComplexGoToPointAndStandStillTimed | COMPUTED_CALL | Yes | Yes |
| `0x8828b8` | — | — | INDIRECTION | No | Yes |
| `0x8f9f70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexGoToPointAndStandStillTimed::CTaskComplexGoToPointAndStandStillTimed | CTaskComplexGoToPointAndStandStillTimed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToPointAndStandStillTimed`

```mermaid
classDiagram
    class CTaskComplexGoToPointAndStandStillTimed {
        CTaskComplexGoToPointAndStandStill super_CTaskComplexGoToPointAndStandStill
        int m_iTime
        CTaskTimer m_timer
        undefined ?
        undefined ?
        CTaskComplexGoToPointAndStandStillTimed()
        CTaskComplexGoToPointAndStandStillTimed()
        virtual ~CTaskComplexGoToPointAndStandStillTimed()
        virtual MakeAbortable()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9390b8`
