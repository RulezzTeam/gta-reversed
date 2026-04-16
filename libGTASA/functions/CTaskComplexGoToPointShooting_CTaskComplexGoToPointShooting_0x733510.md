# Function: `CTaskComplexGoToPointShooting`

> **Qualified Name:** `CTaskComplexGoToPointShooting::CTaskComplexGoToPointShooting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x733510` |
| **Signature** | `void CTaskComplexGoToPointShooting(CTaskComplexGoToPointShooting * this, int iMoveState, CVector * vecMovePos, CEntity * pAimEntity, CVector vecAimPos, float fTargetRadius, float fSlowDownDistance)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGoToPointShooting` |
| **Class** | `CTaskComplexGoToPointShooting` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x733510` .. `0x733617` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:1137
DWARF DIE: fbbc32
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexGoToPointShooting(CTaskComplexGoToPointShooting * this, int iMoveState, CVector * vecMovePos, CEntity * pAimEntity, CVector vecAimPos, float fTargetRadius, float fSlowDownDistance)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x733510
 * Qualified namespace: CTaskComplexGoToPointShooting
 * Class / struct (namespace): CTaskComplexGoToPointShooting
 * Signature: void CTaskComplexGoToPointShooting(CTaskComplexGoToPointShooting * this, int iMoveState, CVector * vecMovePos, CEntity * pAimEntity, CVector vecAimPos, float fTargetRadius, float fSlowDownDistance)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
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
 * TYPE: CTaskComplexGoToPointShooting * | CTaskComplexGoToPointShooting
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CEntity * * | CEntity
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: CVector * | CVector
 */

/* TaskGoTo.cpp:1137
   DWARF DIE: fbbc32
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexGoToPointShooting(CTaskComplexGoToPointShooting *
   this, int iMoveState, CVector * vecMovePos, CEntity * pAimEntity, CVector vecAimPos, float
   fTargetRadius, float fSlowDownDistance) */

void __thiscall
CTaskComplexGoToPointShooting::CTaskComplexGoToPointShooting
          (CTaskComplexGoToPointShooting *this,int iMoveState,CVector *vecMovePos,
          CEntity *pAimEntity,CVector vecAimPos,float fTargetRadius,float fSlowDownDistance)

{
  byte bVar1;
  RwReal RVar2;
  RwReal RVar3;
  CEntity **ppAddress;
  
                    /* Begin: inline void CTaskComplexGoToPointAiming(CTaskComplexGoToPointAiming *
                       this, int iMoveState, CVector * vecMovePos, CEntity * pAimEntity, CVector
                       vecAimPos, float fTargetRadius, float fSlowDownDistance) */
  CTaskComplex::CTaskComplex((CTaskComplex *)this);
  (this->super_CTaskComplexGoToPointAiming).m_iMoveState = iMoveState;
  (this->super_CTaskComplexGoToPointAiming).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexGoToPointAiming_00939140;
  ppAddress = &(this->super_CTaskComplexGoToPointAiming).m_pAimEntity;
  *ppAddress = pAimEntity;
  (this->super_CTaskComplexGoToPointAiming).m_vecAimPos.super_RwV3d.x = vecAimPos.super_RwV3d.x;
  (this->super_CTaskComplexGoToPointAiming).m_vecAimPos.super_RwV3d.y = vecAimPos.super_RwV3d.y;
  (this->super_CTaskComplexGoToPointAiming).m_vecAimPos.super_RwV3d.z = vecAimPos.super_RwV3d.z;
  if (pAimEntity != (CEntity *)0x0) {
    CEntity::RegisterReference(pAimEntity,ppAddress);
  }
                    /* Begin: inline void SetTarget(CTaskComplexGoToPointAiming * this, CVector *
                       vTarget, float fTargetRadius, float fSlowDownDistance, bool bForce)
                       Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
  if (((((this->super_CTaskComplexGoToPointAiming).m_vecMovePos.super_RwV3d.x !=
         (vecMovePos->super_RwV3d).x) ||
       ((this->super_CTaskComplexGoToPointAiming).m_vecMovePos.super_RwV3d.y !=
        (vecMovePos->super_RwV3d).y)) ||
      ((this->super_CTaskComplexGoToPointAiming).m_vecMovePos.super_RwV3d.z !=
       (vecMovePos->super_RwV3d).z)) ||
     (((this->super_CTaskComplexGoToPointAiming).m_fMoveTargetRadius != fTargetRadius ||
      ((this->super_CTaskComplexGoToPointAiming).m_fSlowDownDistance != fSlowDownDistance)))) {
    bVar1 = (this->super_CTaskComplexGoToPointAiming).field_0x48;
    (this->super_CTaskComplexGoToPointAiming).m_vecMovePos.super_RwV3d.z =
         (vecMovePos->super_RwV3d).z;
    RVar2 = (vecMovePos->super_RwV3d).x;
    RVar3 = (vecMovePos->super_RwV3d).y;
    (this->super_CTaskComplexGoToPointAiming).m_fMoveTargetRadius = fTargetRadius;
    (this->super_CTaskComplexGoToPointAiming).m_fSlowDownDistance = fSlowDownDistance;
    (this->super_CTaskComplexGoToPointAiming).field_0x48 = bVar1 | 1;
    (this->super_CTaskComplexGoToPointAiming).m_vecMovePos.super_RwV3d.x = RVar2;
    (this->super_CTaskComplexGoToPointAiming).m_vecMovePos.super_RwV3d.y = RVar3;
  }
  (this->super_CTaskComplexGoToPointAiming).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexGoToPointAiming_00939ba8;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x733510` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x733510` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x733510` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x733550` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100003ca, 8)` | Direct function call |
| 4 | `0x733550` | **CAST** | `(unique, 0x100003ca, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x733560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 6 | `0x733560` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x733560` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000075, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x733568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032a, 8), (unique, 0x100003d2, 8)` | Store value to memory address |
| 9 | `0x733568` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(const, 0x0, 8), (const, 0x939140, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x733568` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x733568` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x733568` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x733568` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x100002ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x733568` | **CAST** | `(unique, 0x100003d2, 8)` | `(unique, 0x10000065, 8)` | Type cast without changing bit representation |
| 15 | `0x73356c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4018, 8)` | Store value to memory address |
| 16 | `0x73356c` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x73356c` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000008d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x733570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f5, 8), (register, 0x5000, 4)` | Store value to memory address |
| 19 | `0x733570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 20 | `0x733570` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x733570` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x733570` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x733570` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x733570` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000009d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x733570` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x100000b5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x733570` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x10000205, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x733570` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002d2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x733574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 29 | `0x733574` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x733574` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x100000c5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x733574` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(unique, 0x10000215, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x733574` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x733578` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x733578` | **CBRANCH** | `` | `(ram, 0x733584, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x733580` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4018, 8), (register, 0x4008, 8)` | Direct function call |
| 36 | `0x733584` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000225, 8)` | Load value from memory address |
| 37 | `0x733584` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x733584` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x733584` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x733584` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d5, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x733588` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000235, 8)` | Load value from memory address |
| 42 | `0x733588` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x733588` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x73358c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 45 | `0x733590` | **CBRANCH** | `` | `(ram, 0x7335cc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 46 | `0x733594` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x733594` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x733594` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0x100000f5, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x733594` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x1000023d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x733594` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x733598` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x733598` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x733598` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000105, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x73359c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 55 | `0x7335a0` | **CBRANCH** | `` | `(ram, 0x7335cc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 56 | `0x7335a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x7335a4` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7335a4` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(unique, 0x10000115, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7335a4` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x10000255, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7335a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000302, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7335a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x7335a8` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7335a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000125, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7335ac` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 65 | `0x7335b0` | **CBRANCH** | `` | `(ram, 0x7335cc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 66 | `0x7335b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x7335b4` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7335b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000135, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7335b8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point inequality comparison |
| 70 | `0x7335bc` | **CBRANCH** | `` | `(ram, 0x7335cc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 71 | `0x7335c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x7335c0` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7335c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000145, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7335c4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point inequality comparison |
| 75 | `0x7335c8` | **CBRANCH** | `` | `(ram, 0x7335ec, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 76 | `0x7335cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x7335cc` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7335cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000155, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7335d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 80 | `0x7335d0` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7335d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000165, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7335d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 83 | `0x7335d4` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7335d4` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(unique, 0x10000175, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7335d4` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x1000028d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7335d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000312, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7335d8` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7335d8` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x10000362, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7335d8` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7335d8` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x10000372, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7335d8` | **LOAD** | `(unique, 0x10000382, 4)` | `(const, 0x1b1, 4), (unique, 0x1000036a, 8)` | Load value from memory address |
| 92 | `0x7335d8` | **LOAD** | `(unique, 0x10000386, 4)` | `(const, 0x1b1, 4), (unique, 0x1000037a, 8)` | Load value from memory address |
| 93 | `0x7335dc` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 94 | `0x7335e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4)` | Store value to memory address |
| 95 | `0x7335e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 96 | `0x7335e0` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7335e0` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7335e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000018d, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7335e0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000019d, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7335e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 101 | `0x7335e4` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7335e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ad, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7335e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a2, 8), (unique, 0x10000382, 4)` | Store value to memory address |
| 104 | `0x7335e8` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7335e8` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(unique, 0x1000038a, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7335e8` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x10000392, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7335e8` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(unique, 0x1000039a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7335e8` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7335e8` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(unique, 0x100003aa, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7335e8` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0x100003b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7335e8` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(unique, 0x100003ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7335e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c2, 8), (unique, 0x10000386, 4)` | Store value to memory address |
| 113 | `0x7335f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035a, 8), (unique, 0x100003da, 8)` | Store value to memory address |
| 114 | `0x7335f8` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(const, 0x0, 8), (const, 0x939ba8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7335f8` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7335f8` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(unique, 0x100001d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7335f8` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(unique, 0x100002bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7335f8` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x10000322, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7335f8` | **CAST** | `(unique, 0x100003da, 8)` | `(unique, 0x1000006d, 8)` | Type cast without changing bit representation |
| 120 | `0x733614` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fTargetRadius | (register, 0x5060, 4) | ? | — | 215 | 558 | 343 |
| vecAimPos | (VARIABLE, 0x0, 12) | ? | — | 287 | 290 | 3 |
| fSlowDownDistance | (register, 0x5080, 4) | ? | — | 217 | 562 | 345 |
| this | (register, 0x4000, 8) | ? | — | 628 | 741 | 113 |
| RVar3 | (unique, 0x10000386, 4) | ? | — | 731 | 740 | 9 |
| ppAddress | (register, 0x4008, 8) | ? | — | 73 | 675 | 602 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 206 | 568 | 362 |
| RVar2 | (unique, 0x10000382, 4) | ? | — | 223 | 730 | 507 |
| iMoveState | (register, 0x4008, 4) | ? | — | 61 | 61 | 0 |
| pAimEntity | (register, 0x4018, 8) | ? | — | 73 | 84 | 11 |
| vecMovePos | (register, 0x4010, 8) | ? | — | 643 | 728 | 85 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fTargetRadius | float | 1 |
| vecAimPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| fSlowDownDistance | float | 1 |
| this | CTaskComplexGoToPointShooting * | 1 |
| iMoveState | int | 1 |
| pAimEntity | CEntity * | 1 |
| vecMovePos | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 46

## Decompiler AST

Nodes: 252 | Edges: 251

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x733510 | — |
| block_1 | BlockNode | B1 | 0x73357c | — |
| block_2 | BlockNode | B2 | 0x733584 | — |
| block_3 | BlockNode | B3 | 0x733594 | — |
| block_4 | BlockNode | B4 | 0x7335a4 | — |
| block_5 | BlockNode | B5 | 0x7335b4 | — |
| block_6 | BlockNode | B6 | 0x7335c0 | — |
| block_7 | BlockNode | B7 | 0x7335cc | — |
| block_8 | BlockNode | B8 | 0x7335ec | — |
| stmt_0 | StmtNode | assignment | 0x733510 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x733510 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x733510 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | call | 0x733550 | 3 |
| expr_7 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100003ca, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x733550 | 4 |
| expr_9 | ExprNode | (unique, 0x100003ca, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x733560 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x733560 | 6 |
| expr_13 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x733560 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000075, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | store | 0x733568 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032a, 8), (unique, 0x100003d2, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x733568 | 9 |
| expr_19 | ExprNode | (unique, 0x10000065, 8) (const, 0x0, 8), (const, 0x939140, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x733568 | 10 |
| expr_21 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x733568 | 11 |
| expr_23 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x733568 | 12 |
| expr_25 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x100001e5, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x733568 | 13 |
| expr_27 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x100002ca, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x733568 | 14 |
| expr_29 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x10000065, 8) | — | — |
| stmt_30 | StmtNode | store | 0x73356c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4018, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73356c | 16 |
| expr_33 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73356c | 17 |
| expr_35 | ExprNode | (register, 0x4008, 8) (unique, 0x1000008d, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | store | 0x733570 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f5, 8), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | store | 0x733570 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x733570 | 20 |
| expr_41 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x733570 | 21 |
| expr_43 | ExprNode | (unique, 0x100000ad, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x733570 | 22 |
| expr_45 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x733570 | 23 |
| expr_47 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x733570 | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000009d, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x733570 | 25 |
| expr_51 | ExprNode | (unique, 0x10000205, 8) (unique, 0x100000b5, 8), (const, 0x28, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x733570 | 26 |
| expr_53 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x10000205, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x733570 | 27 |
| expr_55 | ExprNode | (unique, 0x282500, 8) (unique, 0x100002d2, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | store | 0x733574 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x733574 | 29 |
| expr_59 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x733574 | 30 |
| expr_61 | ExprNode | (unique, 0x10000215, 8) (unique, 0x100000c5, 8), (const, 0x28, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x733574 | 31 |
| expr_63 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x10000215, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x733574 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e2, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x733578 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x733578 | 34 |
| expr_69 | ExprNode | None (ram, 0x733584, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x733580 | 35 |
| expr_71 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4018, 8), (register, 0x4008, 8) | — | — |
| stmt_72 | StmtNode | load | 0x733584 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000225, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x733584 | 37 |
| expr_75 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x733584 | 38 |
| expr_77 | ExprNode | (unique, 0x100000e5, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x733584 | 39 |
| expr_79 | ExprNode | (unique, 0x10000225, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x733584 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d5, 8), (const, 0x34, 8) | — | — |
| stmt_82 | StmtNode | load | 0x733588 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000235, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x733588 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x733588 | 43 |
| expr_87 | ExprNode | (unique, 0x10000235, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x73358c | 44 |
| expr_89 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x733590 | 45 |
| expr_91 | ExprNode | None (ram, 0x7335cc, 1), (register, 0x101, 1) | — | — |
| stmt_92 | StmtNode | load | 0x733594 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x733594 | 47 |
| expr_95 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x733594 | 48 |
| expr_97 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x100000f5, 8), (const, 0x34, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x733594 | 49 |
| expr_99 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x1000023d, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x733594 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f2, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | load | 0x733598 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x733598 | 52 |
| expr_105 | ExprNode | (unique, 0x10000105, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x733598 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000105, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73359c | 54 |
| expr_109 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x7335a0 | 55 |
| expr_111 | ExprNode | None (ram, 0x7335cc, 1), (register, 0x101, 1) | — | — |
| stmt_112 | StmtNode | load | 0x7335a4 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7335a4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7335a4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000255, 8) (unique, 0x10000115, 8), (const, 0x34, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7335a4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000302, 8) (unique, 0x10000255, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7335a4 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000302, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | load | 0x7335a8 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7335a8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000125, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7335a8 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000125, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7335ac | 64 |
| expr_129 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x7335b0 | 65 |
| expr_131 | ExprNode | None (ram, 0x7335cc, 1), (register, 0x101, 1) | — | — |
| stmt_132 | StmtNode | load | 0x7335b4 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7335b4 | 67 |
| expr_135 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7335b4 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000135, 8), (const, 0x40, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7335b8 | 69 |
| expr_139 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x7335bc | 70 |
| expr_141 | ExprNode | None (ram, 0x7335cc, 1), (register, 0x101, 1) | — | — |
| stmt_142 | StmtNode | load | 0x7335c0 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7335c0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7335c0 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000145, 8), (const, 0x44, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7335c4 | 74 |
| expr_149 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x7335c8 | 75 |
| expr_151 | ExprNode | None (ram, 0x7335ec, 1), (register, 0x101, 1) | — | — |
| stmt_152 | StmtNode | load | 0x7335cc | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7335cc | 77 |
| expr_155 | ExprNode | (unique, 0x10000155, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7335cc | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000155, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | load | 0x7335d0 | 79 |
| expr_159 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7335d0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7335d0 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000165, 8), (const, 0x48, 8) | — | — |
| stmt_164 | StmtNode | store | 0x7335d4 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7335d4 | 83 |
| expr_167 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7335d4 | 84 |
| expr_169 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x10000175, 8), (const, 0x34, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7335d4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000312, 8) (unique, 0x1000028d, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7335d4 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000312, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7335d8 | 87 |
| expr_175 | ExprNode | (unique, 0x10000362, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7335d8 | 88 |
| expr_177 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x10000362, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7335d8 | 89 |
| expr_179 | ExprNode | (unique, 0x10000372, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7335d8 | 90 |
| expr_181 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x10000372, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | load | 0x7335d8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000382, 4) (const, 0x1b1, 4), (unique, 0x1000036a, 8) | — | — |
| stmt_184 | StmtNode | load | 0x7335d8 | 92 |
| expr_185 | ExprNode | (unique, 0x10000386, 4) (const, 0x1b1, 4), (unique, 0x1000037a, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7335dc | 93 |
| expr_187 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_188 | StmtNode | store | 0x7335e0 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | — | — |
| stmt_190 | StmtNode | store | 0x7335e0 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7335e0 | 96 |
| expr_193 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7335e0 | 97 |
| expr_195 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7335e0 | 98 |
| expr_197 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000018d, 8), (const, 0x40, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7335e0 | 99 |
| expr_199 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000019d, 8), (const, 0x44, 8) | — | — |
| stmt_200 | StmtNode | store | 0x7335e4 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x7335e4 | 101 |
| expr_203 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7335e4 | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ad, 8), (const, 0x48, 8) | — | — |
| stmt_206 | StmtNode | store | 0x7335e8 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a2, 8), (unique, 0x10000382, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7335e8 | 104 |
| expr_209 | ExprNode | (unique, 0x1000038a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7335e8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000392, 8) (unique, 0x1000038a, 8), (const, 0x34, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7335e8 | 106 |
| expr_213 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x10000392, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7335e8 | 107 |
| expr_215 | ExprNode | (unique, 0x100003a2, 8) (unique, 0x1000039a, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7335e8 | 108 |
| expr_217 | ExprNode | (unique, 0x100003aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7335e8 | 109 |
| expr_219 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x100003aa, 8), (const, 0x34, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7335e8 | 110 |
| expr_221 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x100003b2, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7335e8 | 111 |
| expr_223 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x100003ba, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | store | 0x7335e8 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c2, 8), (unique, 0x10000386, 4) | — | — |
| stmt_226 | StmtNode | store | 0x7335f8 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035a, 8), (unique, 0x100003da, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7335f8 | 114 |
| expr_229 | ExprNode | (unique, 0x1000006d, 8) (const, 0x0, 8), (const, 0x939ba8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7335f8 | 115 |
| expr_231 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7335f8 | 116 |
| expr_233 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x100001d5, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7335f8 | 117 |
| expr_235 | ExprNode | (unique, 0x10000322, 8) (unique, 0x100002bd, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7335f8 | 118 |
| expr_237 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x10000322, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7335f8 | 119 |
| expr_239 | ExprNode | (unique, 0x100003da, 8) (unique, 0x1000006d, 8) | — | — |
| stmt_240 | StmtNode | return | 0x733614 | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x733510 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x733510 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x733510 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x733550 | (ram, 0x329ba0, 8)((unique, 0x100003ca, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100003ca, 8) | inferred |
| 4 | 0x733550 | (unique, 0x100003ca, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003ca, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x733560 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 6 | 0x733560 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x733560 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000075, 8), (const, 0x18, 8) | inferred |
| 8 | 0x733568 | *((unique, 0x1000032a, 8)) = (unique, 0x100003d2, 8) |  | (const, 0x1b1, 4), (unique, 0x1000032a, 8), (unique, 0x100003d2, 8) | exact |
| 9 | 0x733568 | (unique, 0x10000065, 8) = ptrsub((const, 0x0, 8), (const, 0x939140, 8)) | (unique, 0x10000065, 8) | (const, 0x0, 8), (const, 0x939140, 8) | inferred |
| 10 | 0x733568 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x733568 | (unique, 0x100001e5, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 12 | 0x733568 | (unique, 0x100002ca, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x100001e5, 8), (const, 0x0, 8) | inferred |
| 13 | 0x733568 | (unique, 0x1000032a, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (unique, 0x100002ca, 8), (const, 0x0, 8) | inferred |
| 14 | 0x733568 | (unique, 0x100003d2, 8) = cast((unique, 0x10000065, 8)) | (unique, 0x100003d2, 8) | (unique, 0x10000065, 8) | inferred |
| 15 | 0x73356c | *((register, 0x4008, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4018, 8) | exact |
| 16 | 0x73356c | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x73356c | (register, 0x4008, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (unique, 0x1000008d, 8), (const, 0x20, 8) | inferred |
| 18 | 0x733570 | *((unique, 0x100001f5, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f5, 8), (register, 0x5000, 4) | exact |
| 19 | 0x733570 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 20 | 0x733570 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x733570 | (unique, 0x100000ad, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 22 | 0x733570 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x733570 | (unique, 0x100001f5, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 24 | 0x733570 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (unique, 0x1000009d, 8), (const, 0x28, 8) | inferred |
| 25 | 0x733570 | (unique, 0x10000205, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x28, 8)) | (unique, 0x10000205, 8) | (unique, 0x100000b5, 8), (const, 0x28, 8) | inferred |
| 26 | 0x733570 | (unique, 0x100002d2, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0x10000205, 8), (const, 0x0, 8) | inferred |
| 27 | 0x733570 | (unique, 0x282500, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100002d2, 8), (const, 0x4, 8) | inferred |
| 28 | 0x733574 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 29 | 0x733574 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x733574 | (unique, 0x10000215, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x28, 8)) | (unique, 0x10000215, 8) | (unique, 0x100000c5, 8), (const, 0x28, 8) | inferred |
| 31 | 0x733574 | (unique, 0x100002e2, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (unique, 0x10000215, 8), (const, 0x0, 8) | inferred |
| 32 | 0x733574 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e2, 8), (const, 0x8, 8) | inferred |
| 33 | 0x733578 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 34 | 0x733578 | if ((unique, 0x31600, 1)) goto (ram, 0x733584, 1) |  | (ram, 0x733584, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x733580 | (ram, 0x325aa0, 8)((register, 0x4018, 8), (register, 0x4008, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4018, 8), (register, 0x4008, 8) | inferred |
| 36 | 0x733584 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000225, 8) | exact |
| 37 | 0x733584 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x733584 | (unique, 0x100000e5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x733584 | (unique, 0x10000225, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 40 | 0x733584 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d5, 8), (const, 0x34, 8) | inferred |
| 41 | 0x733588 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000235, 8) | exact |
| 42 | 0x733588 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 43 | 0x733588 | (unique, 0x10000235, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 44 | 0x73358c | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 45 | 0x733590 | if ((register, 0x101, 1)) goto (ram, 0x7335cc, 1) |  | (ram, 0x7335cc, 1), (register, 0x101, 1) | inferred |
| 46 | 0x733594 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x733594 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x733594 | (unique, 0x1000023d, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x34, 8)) | (unique, 0x1000023d, 8) | (unique, 0x100000f5, 8), (const, 0x34, 8) | inferred |
| 49 | 0x733594 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (unique, 0x1000023d, 8), (const, 0x0, 8) | inferred |
| 50 | 0x733594 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f2, 8), (const, 0x4, 8) | inferred |
| 51 | 0x733598 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x733598 | (unique, 0x10000105, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 53 | 0x733598 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000105, 8), (const, 0x4, 8) | inferred |
| 54 | 0x73359c | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 55 | 0x7335a0 | if ((register, 0x101, 1)) goto (ram, 0x7335cc, 1) |  | (ram, 0x7335cc, 1), (register, 0x101, 1) | inferred |
| 56 | 0x7335a4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x7335a4 | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7335a4 | (unique, 0x10000255, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x34, 8)) | (unique, 0x10000255, 8) | (unique, 0x10000115, 8), (const, 0x34, 8) | inferred |
| 59 | 0x7335a4 | (unique, 0x10000302, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0x10000255, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7335a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000302, 8), (const, 0x8, 8) | inferred |
| 61 | 0x7335a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x7335a8 | (unique, 0x10000125, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7335a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000125, 8), (const, 0x8, 8) | inferred |
| 64 | 0x7335ac | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 65 | 0x7335b0 | if ((register, 0x101, 1)) goto (ram, 0x7335cc, 1) |  | (ram, 0x7335cc, 1), (register, 0x101, 1) | inferred |
| 66 | 0x7335b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x7335b4 | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7335b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (unique, 0x10000135, 8), (const, 0x40, 8) | inferred |
| 69 | 0x7335b8 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 70 | 0x7335bc | if ((register, 0x101, 1)) goto (ram, 0x7335cc, 1) |  | (ram, 0x7335cc, 1), (register, 0x101, 1) | inferred |
| 71 | 0x7335c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x7335c0 | (unique, 0x10000145, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7335c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (unique, 0x10000145, 8), (const, 0x44, 8) | inferred |
| 74 | 0x7335c4 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 75 | 0x7335c8 | if ((register, 0x101, 1)) goto (ram, 0x7335ec, 1) |  | (ram, 0x7335ec, 1), (register, 0x101, 1) | inferred |
| 76 | 0x7335cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x7335cc | (unique, 0x10000155, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7335cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000155, 8), (const, 0x8, 8) | inferred |
| 79 | 0x7335d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 80 | 0x7335d0 | (unique, 0x10000165, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7335d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000165, 8), (const, 0x48, 8) | inferred |
| 82 | 0x7335d4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 83 | 0x7335d4 | (unique, 0x10000175, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7335d4 | (unique, 0x1000028d, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x34, 8)) | (unique, 0x1000028d, 8) | (unique, 0x10000175, 8), (const, 0x34, 8) | inferred |
| 85 | 0x7335d4 | (unique, 0x10000312, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0x1000028d, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7335d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000312, 8), (const, 0x8, 8) | inferred |
| 87 | 0x7335d8 | (unique, 0x10000362, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000362, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 88 | 0x7335d8 | (unique, 0x1000036a, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (unique, 0x10000362, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7335d8 | (unique, 0x10000372, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000372, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7335d8 | (unique, 0x1000037a, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x4, 8)) | (unique, 0x1000037a, 8) | (unique, 0x10000372, 8), (const, 0x4, 8) | inferred |
| 91 | 0x7335d8 | (unique, 0x10000382, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000382, 4) | (const, 0x1b1, 4), (unique, 0x1000036a, 8) | exact |
| 92 | 0x7335d8 | (unique, 0x10000386, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000386, 4) | (const, 0x1b1, 4), (unique, 0x1000037a, 8) | exact |
| 93 | 0x7335dc | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 94 | 0x7335e0 | *((unique, 0xef00, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | exact |
| 95 | 0x7335e0 | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 96 | 0x7335e0 | (unique, 0x1000018d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7335e0 | (unique, 0x1000019d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7335e0 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x40, 8)) | (unique, 0xef00, 8) | (unique, 0x1000018d, 8), (const, 0x40, 8) | inferred |
| 99 | 0x7335e0 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x44, 8)) | (unique, 0x282500, 8) | (unique, 0x1000019d, 8), (const, 0x44, 8) | inferred |
| 100 | 0x7335e4 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 101 | 0x7335e4 | (unique, 0x100001ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x7335e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ad, 8), (const, 0x48, 8) | inferred |
| 103 | 0x7335e8 | *((unique, 0x100003a2, 8)) = (unique, 0x10000382, 4) |  | (const, 0x1b1, 4), (unique, 0x100003a2, 8), (unique, 0x10000382, 4) | exact |
| 104 | 0x7335e8 | (unique, 0x1000038a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x7335e8 | (unique, 0x10000392, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x34, 8)) | (unique, 0x10000392, 8) | (unique, 0x1000038a, 8), (const, 0x34, 8) | inferred |
| 106 | 0x7335e8 | (unique, 0x1000039a, 8) = ptrsub((unique, 0x10000392, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (unique, 0x10000392, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7335e8 | (unique, 0x100003a2, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x0, 8)) | (unique, 0x100003a2, 8) | (unique, 0x1000039a, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7335e8 | (unique, 0x100003aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7335e8 | (unique, 0x100003b2, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x34, 8)) | (unique, 0x100003b2, 8) | (unique, 0x100003aa, 8), (const, 0x34, 8) | inferred |
| 110 | 0x7335e8 | (unique, 0x100003ba, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x0, 8)) | (unique, 0x100003ba, 8) | (unique, 0x100003b2, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7335e8 | (unique, 0x100003c2, 8) = ptrsub((unique, 0x100003ba, 8), (const, 0x4, 8)) | (unique, 0x100003c2, 8) | (unique, 0x100003ba, 8), (const, 0x4, 8) | inferred |
| 112 | 0x7335e8 | *((unique, 0x100003c2, 8)) = (unique, 0x10000386, 4) |  | (const, 0x1b1, 4), (unique, 0x100003c2, 8), (unique, 0x10000386, 4) | exact |
| 113 | 0x7335f8 | *((unique, 0x1000035a, 8)) = (unique, 0x100003da, 8) |  | (const, 0x1b1, 4), (unique, 0x1000035a, 8), (unique, 0x100003da, 8) | exact |
| 114 | 0x7335f8 | (unique, 0x1000006d, 8) = ptrsub((const, 0x0, 8), (const, 0x939ba8, 8)) | (unique, 0x1000006d, 8) | (const, 0x0, 8), (const, 0x939ba8, 8) | inferred |
| 115 | 0x7335f8 | (unique, 0x100001d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x7335f8 | (unique, 0x100002bd, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (unique, 0x100001d5, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7335f8 | (unique, 0x10000322, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (unique, 0x100002bd, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7335f8 | (unique, 0x1000035a, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (unique, 0x10000322, 8), (const, 0x0, 8) | inferred |
| 119 | 0x7335f8 | (unique, 0x100003da, 8) = cast((unique, 0x1000006d, 8)) | (unique, 0x100003da, 8) | (unique, 0x1000006d, 8) | inferred |
| 120 | 0x733614 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x733510\n0x733578"]
    BB1["Block 1\n0x73357c\n0x733580"]
    BB2["Block 2\n0x733584\n0x733590"]
    BB3["Block 3\n0x733594\n0x7335a0"]
    BB4["Block 4\n0x7335a4\n0x7335b0"]
    BB5["Block 5\n0x7335b4\n0x7335bc"]
    BB6["Block 6\n0x7335c0\n0x7335c8"]
    BB7["Block 7\n0x7335cc\n0x7335e8"]
    BB8["Block 8\n0x7335ec\n0x733614"]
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
| 0 | 0x733510 | 0x733578 | 0 | 2 |
| 1 | 0x73357c | 0x733580 | 1 | 1 |
| 2 | 0x733584 | 0x733590 | 2 | 2 |
| 3 | 0x733594 | 0x7335a0 | 1 | 2 |
| 4 | 0x7335a4 | 0x7335b0 | 1 | 2 |
| 5 | 0x7335b4 | 0x7335bc | 1 | 2 |
| 6 | 0x7335c0 | 0x7335c8 | 1 | 2 |
| 7 | 0x7335cc | 0x7335e8 | 5 | 1 |
| 8 | 0x7335ec | 0x733614 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x733510\n0x73357b"]
    BB1["Block 1\n0x73357c\n0x733583"]
    BB2["Block 2\n0x733584\n0x733593"]
    BB3["Block 3\n0x733594\n0x7335a3"]
    BB4["Block 4\n0x7335a4\n0x7335b3"]
    BB5["Block 5\n0x7335b4\n0x7335bf"]
    BB6["Block 6\n0x7335c0\n0x7335cb"]
    BB7["Block 7\n0x7335cc\n0x7335eb"]
    BB8["Block 8\n0x7335ec\n0x733617"]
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
| 0 | 0x733510 | 0x73357b | 27 |
| 1 | 0x73357c | 0x733583 | 2 |
| 2 | 0x733584 | 0x733593 | 4 |
| 3 | 0x733594 | 0x7335a3 | 4 |
| 4 | 0x7335a4 | 0x7335b3 | 4 |
| 5 | 0x7335b4 | 0x7335bf | 3 |
| 6 | 0x7335c0 | 0x7335cb | 3 |
| 7 | 0x7335cc | 0x7335eb | 8 |
| 8 | 0x7335ec | 0x733617 | 11 |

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
| parameter | fTargetRadius | float |
| parameter | vecAimPos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | fSlowDownDistance | float |
| parameter | this | CTaskComplexGoToPointShooting * |
| parameter | iMoveState | int |
| parameter | pAimEntity | CEntity * |
| parameter | vecMovePos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000032a, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x100001f5, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100003a2, 8) |
| global_write | addr: (unique, 0x100003c2, 8) |
| global_write | addr: (unique, 0x1000035a, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexGoToPointShooting["CTaskComplexGoToPointShooting"]
    CTaskComplexGoToPointShooting_caller["CTaskComplexGoToPointShooting"]
    CTaskComplexGoToPointShooting_caller --> CTaskComplexGoToPointShooting
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexGoToPointShooting -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexGoToPointShooting -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexGoToPointShooting` | `CTaskComplexGoToPointShooting` | `0x32f830` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x733550` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x733580` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948cc8` | — | — | DATA | No | Yes |
| `0x32f83c` | CTaskComplexGoToPointShooting::CTaskComplexGoToPointShooting | CTaskComplexGoToPointShooting | COMPUTED_CALL | Yes | Yes |
| `0x882920` | — | — | INDIRECTION | No | Yes |
| `0x8fa138` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTaskComplexGoToPointShooting::CTaskComplexGoToPointShooting | CTaskComplexGoToPointShooting | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToPointShooting`

```mermaid
classDiagram
    class CTaskComplexGoToPointShooting {
        CTaskComplexGoToPointAiming super_CTaskComplexGoToPointAiming
        CreateTask()
        CTaskComplexGoToPointShooting()
        CreateTask()
        CTaskComplexGoToPointShooting()
        virtual ~CTaskComplexGoToPointShooting()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939b98`
