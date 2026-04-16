# Function: `CTaskComplexGoToPointAiming`

> **Qualified Name:** `CTaskComplexGoToPointAiming::CTaskComplexGoToPointAiming`

| Property | Value |
| -------- | ----- |
| **Address** | `0x732e5c` |
| **Signature** | `void CTaskComplexGoToPointAiming(CTaskComplexGoToPointAiming * this, int iMoveState, CVector * vecMovePos, CEntity * pAimEntity, CVector vecAimPos, float fTargetRadius, float fSlowDownDistance)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGoToPointAiming` |
| **Class** | `CTaskComplexGoToPointAiming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x732e5c` .. `0x732f53` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:951
DWARF DIE: fba9b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexGoToPointAiming(CTaskComplexGoToPointAiming * this, int iMoveState, CVector * vecMovePos, CEntity * pAimEntity, CVector vecAimPos, float fTargetRadius, float fSlowDownDistance)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x732e5c
 * Qualified namespace: CTaskComplexGoToPointAiming
 * Class / struct (namespace): CTaskComplexGoToPointAiming
 * Signature: void CTaskComplexGoToPointAiming(CTaskComplexGoToPointAiming * this, int iMoveState, CVector * vecMovePos, CEntity * pAimEntity, CVector vecAimPos, float fTargetRadius, float fSlowDownDistance)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexGoToPointAiming * | CTaskComplexGoToPointAiming
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: CEntity * | CEntity
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

/* TaskGoTo.cpp:951
   DWARF DIE: fba9b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexGoToPointAiming(CTaskComplexGoToPointAiming * this,
   int iMoveState, CVector * vecMovePos, CEntity * pAimEntity, CVector vecAimPos, float
   fTargetRadius, float fSlowDownDistance) */

void __thiscall
CTaskComplexGoToPointAiming::CTaskComplexGoToPointAiming
          (CTaskComplexGoToPointAiming *this,int iMoveState,CVector *vecMovePos,CEntity *pAimEntity,
          CVector vecAimPos,float fTargetRadius,float fSlowDownDistance)

{
  byte bVar1;
  RwReal RVar2;
  RwReal RVar3;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  this->m_iMoveState = iMoveState;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexGoToPointAiming_00939140;
  this->m_pAimEntity = pAimEntity;
  (this->m_vecAimPos).super_RwV3d.x = vecAimPos.super_RwV3d.x;
  (this->m_vecAimPos).super_RwV3d.y = vecAimPos.super_RwV3d.y;
  (this->m_vecAimPos).super_RwV3d.z = vecAimPos.super_RwV3d.z;
  if (pAimEntity != (CEntity *)0x0) {
    CEntity::RegisterReference(pAimEntity,&this->m_pAimEntity);
  }
                    /* Begin: inline void SetTarget(CTaskComplexGoToPointAiming * this, CVector *
                       vTarget, float fTargetRadius, float fSlowDownDistance, bool bForce)
                       Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
  if (((((this->m_vecMovePos).super_RwV3d.x != (vecMovePos->super_RwV3d).x) ||
       ((this->m_vecMovePos).super_RwV3d.y != (vecMovePos->super_RwV3d).y)) ||
      ((this->m_vecMovePos).super_RwV3d.z != (vecMovePos->super_RwV3d).z)) ||
     ((this->m_fMoveTargetRadius != fTargetRadius ||
      (this->m_fSlowDownDistance != fSlowDownDistance)))) {
    bVar1 = this->field_0x48;
    (this->m_vecMovePos).super_RwV3d.z = (vecMovePos->super_RwV3d).z;
    RVar2 = (vecMovePos->super_RwV3d).x;
    RVar3 = (vecMovePos->super_RwV3d).y;
    this->m_fMoveTargetRadius = fTargetRadius;
    this->m_fSlowDownDistance = fSlowDownDistance;
    this->field_0x48 = bVar1 | 1;
    (this->m_vecMovePos).super_RwV3d.x = RVar2;
    (this->m_vecMovePos).super_RwV3d.y = RVar3;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x732e5c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x732e5c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x732e5c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x732e9c` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000028a, 8)` | Direct function call |
| 4 | `0x732e9c` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x732eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 6 | `0x732eac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x732eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000202, 8), (unique, 0x10000292, 8)` | Store value to memory address |
| 8 | `0x732eb4` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(const, 0x0, 8), (const, 0x939140, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x732eb4` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x732eb4` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x732eb4` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x732eb4` | **CAST** | `(unique, 0x10000292, 8)` | `(unique, 0x10000065, 8)` | Type cast without changing bit representation |
| 13 | `0x732eb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4018, 8)` | Store value to memory address |
| 14 | `0x732eb8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x732ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017d, 8), (register, 0x5000, 4)` | Store value to memory address |
| 16 | `0x732ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 17 | `0x732ebc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x732ebc` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x732ebc` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x732ebc` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x732ebc` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x732ebc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000185, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x732ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 24 | `0x732ec0` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x732ec0` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x732ec0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000195, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x732ec4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x732ec4` | **CBRANCH** | `` | `(ram, 0x732ed0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x732ecc` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4018, 8), (register, 0x4008, 8)` | Direct function call |
| 30 | `0x732ed0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a5, 8)` | Load value from memory address |
| 31 | `0x732ed0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x732ed0` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x732ed0` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x732ed4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ad, 8)` | Load value from memory address |
| 35 | `0x732ed4` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x732ed4` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x732ed8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 38 | `0x732edc` | **CBRANCH** | `` | `(ram, 0x732f18, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 39 | `0x732ee0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x732ee0` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x732ee0` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x732ee0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x732ee4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x732ee4` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x732ee4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x732ee8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 47 | `0x732eec` | **CBRANCH** | `` | `(ram, 0x732f18, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 48 | `0x732ef0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x732ef0` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x732ef0` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x732ef0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x732ef4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x732ef4` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x732ef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x732ef8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 56 | `0x732efc` | **CBRANCH** | `` | `(ram, 0x732f18, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 57 | `0x732f00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x732f00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x732f04` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point inequality comparison |
| 60 | `0x732f08` | **CBRANCH** | `` | `(ram, 0x732f18, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 61 | `0x732f0c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x732f0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x732f10` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point inequality comparison |
| 64 | `0x732f14` | **CBRANCH** | `` | `(ram, 0x732f38, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 65 | `0x732f18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x732f18` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x732f18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x732f1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 69 | `0x732f1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x732f20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 71 | `0x732f20` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x732f20` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x732f20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x732f24` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x732f24` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x10000232, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x732f24` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x732f24` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x10000242, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x732f24` | **LOAD** | `(unique, 0x10000252, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023a, 8)` | Load value from memory address |
| 79 | `0x732f24` | **LOAD** | `(unique, 0x10000256, 4)` | `(const, 0x1b1, 4), (unique, 0x1000024a, 8)` | Load value from memory address |
| 80 | `0x732f28` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 81 | `0x732f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4)` | Store value to memory address |
| 82 | `0x732f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 83 | `0x732f2c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x732f2c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x732f30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 86 | `0x732f30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x732f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026a, 8), (unique, 0x10000252, 4)` | Store value to memory address |
| 88 | `0x732f34` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x732f34` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0x1000025a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x732f34` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0x10000262, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x732f34` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x732f34` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x732f34` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x1000027a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x732f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000282, 8), (unique, 0x10000256, 4)` | Store value to memory address |
| 95 | `0x732f50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 615 | 689 | 74 |
| iMoveState | (register, 0x4008, 4) | ? | — | 61 | 61 | 0 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 206 | 556 | 350 |
| pAimEntity | (register, 0x4018, 8) | ? | — | 73 | 84 | 11 |
| RVar2 | (unique, 0x10000252, 4) | ? | — | 223 | 680 | 457 |
| vecMovePos | (register, 0x4010, 8) | ? | — | 626 | 678 | 52 |
| RVar3 | (unique, 0x10000256, 4) | ? | — | 681 | 688 | 7 |
| fTargetRadius | (register, 0x5060, 4) | ? | — | 215 | 546 | 331 |
| vecAimPos | (VARIABLE, 0x0, 12) | ? | — | 275 | 278 | 3 |
| fSlowDownDistance | (register, 0x5080, 4) | ? | — | 217 | 550 | 333 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoToPointAiming * | 1 |
| iMoveState | int | 1 |
| pAimEntity | CEntity * | 1 |
| vecMovePos | CVector * | 1 |
| fTargetRadius | float | 1 |
| vecAimPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| fSlowDownDistance | float | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 42

## Decompiler AST

Nodes: 202 | Edges: 201

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x732e5c | — |
| block_1 | BlockNode | B1 | 0x732ec8 | — |
| block_2 | BlockNode | B2 | 0x732ed0 | — |
| block_3 | BlockNode | B3 | 0x732ee0 | — |
| block_4 | BlockNode | B4 | 0x732ef0 | — |
| block_5 | BlockNode | B5 | 0x732f00 | — |
| block_6 | BlockNode | B6 | 0x732f0c | — |
| block_7 | BlockNode | B7 | 0x732f18 | — |
| block_8 | BlockNode | B8 | 0x732f38 | — |
| stmt_0 | StmtNode | assignment | 0x732e5c | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x732e5c | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x732e5c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | call | 0x732e9c | 3 |
| expr_7 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000028a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x732e9c | 4 |
| expr_9 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | store | 0x732eac | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x732eac | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | store | 0x732eb4 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000202, 8), (unique, 0x10000292, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x732eb4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000065, 8) (const, 0x0, 8), (const, 0x939140, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x732eb4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x732eb4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000175, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x732eb4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000202, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x732eb4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000292, 8) (unique, 0x10000065, 8) | — | — |
| stmt_26 | StmtNode | store | 0x732eb8 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4018, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x732eb8 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | store | 0x732ebc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017d, 8), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | store | 0x732ebc | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x732ebc | 17 |
| expr_35 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x732ebc | 18 |
| expr_37 | ExprNode | (unique, 0x1000008d, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x732ebc | 19 |
| expr_39 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x732ebc | 20 |
| expr_41 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x732ebc | 21 |
| expr_43 | ExprNode | (unique, 0x10000185, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x732ebc | 22 |
| expr_45 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000185, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | store | 0x732ec0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x732ec0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x732ec0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000195, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x732ec0 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000195, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x732ec4 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x732ec4 | 28 |
| expr_57 | ExprNode | None (ram, 0x732ed0, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | call | 0x732ecc | 29 |
| expr_59 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4018, 8), (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | load | 0x732ed0 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001a5, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x732ed0 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x732ed0 | 32 |
| expr_65 | ExprNode | (unique, 0x100000bd, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x732ed0 | 33 |
| expr_67 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x732ed4 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001ad, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x732ed4 | 35 |
| expr_71 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x732ed4 | 36 |
| expr_73 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x732ed8 | 37 |
| expr_75 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x732edc | 38 |
| expr_77 | ExprNode | None (ram, 0x732f18, 1), (register, 0x101, 1) | — | — |
| stmt_78 | StmtNode | load | 0x732ee0 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x732ee0 | 40 |
| expr_81 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x732ee0 | 41 |
| expr_83 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x732ee0 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b5, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | load | 0x732ee4 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x732ee4 | 44 |
| expr_89 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x732ee4 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000dd, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x732ee8 | 46 |
| expr_93 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x732eec | 47 |
| expr_95 | ExprNode | None (ram, 0x732f18, 1), (register, 0x101, 1) | — | — |
| stmt_96 | StmtNode | load | 0x732ef0 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x732ef0 | 49 |
| expr_99 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x732ef0 | 50 |
| expr_101 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x732ef0 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cd, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | load | 0x732ef4 | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x732ef4 | 53 |
| expr_107 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x732ef4 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fd, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x732ef8 | 55 |
| expr_111 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x732efc | 56 |
| expr_113 | ExprNode | None (ram, 0x732f18, 1), (register, 0x101, 1) | — | — |
| stmt_114 | StmtNode | load | 0x732f00 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x732f00 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x732f04 | 59 |
| expr_119 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x732f08 | 60 |
| expr_121 | ExprNode | None (ram, 0x732f18, 1), (register, 0x101, 1) | — | — |
| stmt_122 | StmtNode | load | 0x732f0c | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x732f0c | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x732f10 | 63 |
| expr_127 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x732f14 | 64 |
| expr_129 | ExprNode | None (ram, 0x732f38, 1), (register, 0x101, 1) | — | — |
| stmt_130 | StmtNode | load | 0x732f18 | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x732f18 | 66 |
| expr_133 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x732f18 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011d, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | load | 0x732f1c | 68 |
| expr_137 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x732f1c | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_140 | StmtNode | store | 0x732f20 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x732f20 | 71 |
| expr_143 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x732f20 | 72 |
| expr_145 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x732f20 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ed, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x732f24 | 74 |
| expr_149 | ExprNode | (unique, 0x10000232, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x732f24 | 75 |
| expr_151 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x10000232, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x732f24 | 76 |
| expr_153 | ExprNode | (unique, 0x10000242, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x732f24 | 77 |
| expr_155 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x10000242, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | load | 0x732f24 | 78 |
| expr_157 | ExprNode | (unique, 0x10000252, 4) (const, 0x1b1, 4), (unique, 0x1000023a, 8) | — | — |
| stmt_158 | StmtNode | load | 0x732f24 | 79 |
| expr_159 | ExprNode | (unique, 0x10000256, 4) (const, 0x1b1, 4), (unique, 0x1000024a, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x732f28 | 80 |
| expr_161 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_162 | StmtNode | store | 0x732f2c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | — | — |
| stmt_164 | StmtNode | store | 0x732f2c | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x732f2c | 83 |
| expr_167 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x732f2c | 84 |
| expr_169 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_170 | StmtNode | store | 0x732f30 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x732f30 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_174 | StmtNode | store | 0x732f34 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026a, 8), (unique, 0x10000252, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x732f34 | 88 |
| expr_177 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x732f34 | 89 |
| expr_179 | ExprNode | (unique, 0x10000262, 8) (unique, 0x1000025a, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x732f34 | 90 |
| expr_181 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x10000262, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x732f34 | 91 |
| expr_183 | ExprNode | (unique, 0x10000272, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x732f34 | 92 |
| expr_185 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x10000272, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x732f34 | 93 |
| expr_187 | ExprNode | (unique, 0x10000282, 8) (unique, 0x1000027a, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | store | 0x732f34 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000282, 8), (unique, 0x10000256, 4) | — | — |
| stmt_190 | StmtNode | return | 0x732f50 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x732e5c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x732e5c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x732e5c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x732e9c | (ram, 0x329ba0, 8)((unique, 0x1000028a, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000028a, 8) | inferred |
| 4 | 0x732e9c | (unique, 0x1000028a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000028a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 5 | 0x732eac | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 6 | 0x732eac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x732eb4 | *((unique, 0x10000202, 8)) = (unique, 0x10000292, 8) |  | (const, 0x1b1, 4), (unique, 0x10000202, 8), (unique, 0x10000292, 8) | exact |
| 8 | 0x732eb4 | (unique, 0x10000065, 8) = ptrsub((const, 0x0, 8), (const, 0x939140, 8)) | (unique, 0x10000065, 8) | (const, 0x0, 8), (const, 0x939140, 8) | inferred |
| 9 | 0x732eb4 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x732eb4 | (unique, 0x10000175, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 11 | 0x732eb4 | (unique, 0x10000202, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 12 | 0x732eb4 | (unique, 0x10000292, 8) = cast((unique, 0x10000065, 8)) | (unique, 0x10000292, 8) | (unique, 0x10000065, 8) | inferred |
| 13 | 0x732eb8 | *((register, 0x4008, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4018, 8) | exact |
| 14 | 0x732eb8 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 15 | 0x732ebc | *((unique, 0x1000017d, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000017d, 8), (register, 0x5000, 4) | exact |
| 16 | 0x732ebc | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 17 | 0x732ebc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 18 | 0x732ebc | (unique, 0x1000008d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 19 | 0x732ebc | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 20 | 0x732ebc | (unique, 0x1000017d, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (unique, 0x1000008d, 8), (const, 0x0, 8) | inferred |
| 21 | 0x732ebc | (unique, 0x10000185, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 22 | 0x732ebc | (unique, 0x282500, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000185, 8), (const, 0x4, 8) | inferred |
| 23 | 0x732ec0 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 24 | 0x732ec0 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 25 | 0x732ec0 | (unique, 0x10000195, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 26 | 0x732ec0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000195, 8), (const, 0x8, 8) | inferred |
| 27 | 0x732ec4 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 28 | 0x732ec4 | if ((unique, 0x31600, 1)) goto (ram, 0x732ed0, 1) |  | (ram, 0x732ed0, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x732ecc | (ram, 0x325aa0, 8)((register, 0x4018, 8), (register, 0x4008, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4018, 8), (register, 0x4008, 8) | inferred |
| 30 | 0x732ed0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001a5, 8) | exact |
| 31 | 0x732ed0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 32 | 0x732ed0 | (unique, 0x100000bd, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x732ed0 | (unique, 0x100001a5, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 34 | 0x732ed4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001ad, 8) | exact |
| 35 | 0x732ed4 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 36 | 0x732ed4 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 37 | 0x732ed8 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 38 | 0x732edc | if ((register, 0x101, 1)) goto (ram, 0x732f18, 1) |  | (ram, 0x732f18, 1), (register, 0x101, 1) | inferred |
| 39 | 0x732ee0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x732ee0 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 41 | 0x732ee0 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 42 | 0x732ee0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b5, 8), (const, 0x4, 8) | inferred |
| 43 | 0x732ee4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x732ee4 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 45 | 0x732ee4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000dd, 8), (const, 0x4, 8) | inferred |
| 46 | 0x732ee8 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 47 | 0x732eec | if ((register, 0x101, 1)) goto (ram, 0x732f18, 1) |  | (ram, 0x732f18, 1), (register, 0x101, 1) | inferred |
| 48 | 0x732ef0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x732ef0 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 50 | 0x732ef0 | (unique, 0x100001cd, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 51 | 0x732ef0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cd, 8), (const, 0x8, 8) | inferred |
| 52 | 0x732ef4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x732ef4 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 54 | 0x732ef4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fd, 8), (const, 0x8, 8) | inferred |
| 55 | 0x732ef8 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 56 | 0x732efc | if ((register, 0x101, 1)) goto (ram, 0x732f18, 1) |  | (ram, 0x732f18, 1), (register, 0x101, 1) | inferred |
| 57 | 0x732f00 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x732f00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 59 | 0x732f04 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 60 | 0x732f08 | if ((register, 0x101, 1)) goto (ram, 0x732f18, 1) |  | (ram, 0x732f18, 1), (register, 0x101, 1) | inferred |
| 61 | 0x732f0c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x732f0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 63 | 0x732f10 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 64 | 0x732f14 | if ((register, 0x101, 1)) goto (ram, 0x732f38, 1) |  | (ram, 0x732f38, 1), (register, 0x101, 1) | inferred |
| 65 | 0x732f18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x732f18 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 67 | 0x732f18 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011d, 8), (const, 0x8, 8) | inferred |
| 68 | 0x732f1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 69 | 0x732f1c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 70 | 0x732f20 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 71 | 0x732f20 | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 72 | 0x732f20 | (unique, 0x100001ed, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 73 | 0x732f20 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ed, 8), (const, 0x8, 8) | inferred |
| 74 | 0x732f24 | (unique, 0x10000232, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 75 | 0x732f24 | (unique, 0x1000023a, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0x10000232, 8), (const, 0x0, 8) | inferred |
| 76 | 0x732f24 | (unique, 0x10000242, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 77 | 0x732f24 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x4, 8)) | (unique, 0x1000024a, 8) | (unique, 0x10000242, 8), (const, 0x4, 8) | inferred |
| 78 | 0x732f24 | (unique, 0x10000252, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000252, 4) | (const, 0x1b1, 4), (unique, 0x1000023a, 8) | exact |
| 79 | 0x732f24 | (unique, 0x10000256, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000256, 4) | (const, 0x1b1, 4), (unique, 0x1000024a, 8) | exact |
| 80 | 0x732f28 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 81 | 0x732f2c | *((unique, 0xef00, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | exact |
| 82 | 0x732f2c | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 83 | 0x732f2c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 84 | 0x732f2c | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 85 | 0x732f30 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 86 | 0x732f30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 87 | 0x732f34 | *((unique, 0x1000026a, 8)) = (unique, 0x10000252, 4) |  | (const, 0x1b1, 4), (unique, 0x1000026a, 8), (unique, 0x10000252, 4) | exact |
| 88 | 0x732f34 | (unique, 0x1000025a, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000025a, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 89 | 0x732f34 | (unique, 0x10000262, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0x1000025a, 8), (const, 0x0, 8) | inferred |
| 90 | 0x732f34 | (unique, 0x1000026a, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (unique, 0x10000262, 8), (const, 0x0, 8) | inferred |
| 91 | 0x732f34 | (unique, 0x10000272, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000272, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 92 | 0x732f34 | (unique, 0x1000027a, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 93 | 0x732f34 | (unique, 0x10000282, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x4, 8)) | (unique, 0x10000282, 8) | (unique, 0x1000027a, 8), (const, 0x4, 8) | inferred |
| 94 | 0x732f34 | *((unique, 0x10000282, 8)) = (unique, 0x10000256, 4) |  | (const, 0x1b1, 4), (unique, 0x10000282, 8), (unique, 0x10000256, 4) | exact |
| 95 | 0x732f50 | return  |  | (const, 0x0, 8) | inferred |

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

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x732e5c\n0x732ec4"]
    BB1["Block 1\n0x732ec8\n0x732ecc"]
    BB2["Block 2\n0x732ed0\n0x732edc"]
    BB3["Block 3\n0x732ee0\n0x732eec"]
    BB4["Block 4\n0x732ef0\n0x732efc"]
    BB5["Block 5\n0x732f00\n0x732f08"]
    BB6["Block 6\n0x732f0c\n0x732f14"]
    BB7["Block 7\n0x732f18\n0x732f34"]
    BB8["Block 8\n0x732f38\n0x732f50"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x732e5c | 0x732ec4 | 0 | 2 |
| 1 | 0x732ec8 | 0x732ecc | 1 | 1 |
| 2 | 0x732ed0 | 0x732edc | 2 | 2 |
| 3 | 0x732ee0 | 0x732eec | 1 | 2 |
| 4 | 0x732ef0 | 0x732efc | 1 | 2 |
| 5 | 0x732f00 | 0x732f08 | 1 | 2 |
| 6 | 0x732f0c | 0x732f14 | 1 | 2 |
| 7 | 0x732f18 | 0x732f34 | 5 | 1 |
| 8 | 0x732f38 | 0x732f50 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x732e5c\n0x732ec7"]
    BB1["Block 1\n0x732ec8\n0x732ecf"]
    BB2["Block 2\n0x732ed0\n0x732edf"]
    BB3["Block 3\n0x732ee0\n0x732eef"]
    BB4["Block 4\n0x732ef0\n0x732eff"]
    BB5["Block 5\n0x732f00\n0x732f0b"]
    BB6["Block 6\n0x732f0c\n0x732f17"]
    BB7["Block 7\n0x732f18\n0x732f37"]
    BB8["Block 8\n0x732f38\n0x732f53"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x732e5c | 0x732ec7 | 27 |
| 1 | 0x732ec8 | 0x732ecf | 2 |
| 2 | 0x732ed0 | 0x732edf | 4 |
| 3 | 0x732ee0 | 0x732eef | 4 |
| 4 | 0x732ef0 | 0x732eff | 4 |
| 5 | 0x732f00 | 0x732f0b | 3 |
| 6 | 0x732f0c | 0x732f17 | 3 |
| 7 | 0x732f18 | 0x732f37 | 8 |
| 8 | 0x732f38 | 0x732f53 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 7 |
| 2 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoToPointAiming * |
| parameter | iMoveState | int |
| parameter | pAimEntity | CEntity * |
| parameter | vecMovePos | CVector * |
| parameter | fTargetRadius | float |
| parameter | vecAimPos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | fSlowDownDistance | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000202, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x1000017d, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000026a, 8) |
| global_write | addr: (unique, 0x10000282, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexGoToPointAiming["CTaskComplexGoToPointAiming"]
    CTaskComplexGoToPointAiming_caller["CTaskComplexGoToPointAiming"]
    CTaskComplexGoToPointAiming_caller --> CTaskComplexGoToPointAiming
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexGoToPointAiming -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexGoToPointAiming -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexGoToPointAiming` | `CTaskComplexGoToPointAiming` | `0x331860` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x732e9c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x732ecc` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949ce0` | — | — | DATA | No | Yes |
| `0x33186c` | CTaskComplexGoToPointAiming::CTaskComplexGoToPointAiming | CTaskComplexGoToPointAiming | COMPUTED_CALL | Yes | Yes |
| `0x8828f0` | — | — | INDIRECTION | No | Yes |
| `0x8fa058` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTaskComplexGoToPointAiming::CTaskComplexGoToPointAiming | CTaskComplexGoToPointAiming | WRITE | Yes | Yes |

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
