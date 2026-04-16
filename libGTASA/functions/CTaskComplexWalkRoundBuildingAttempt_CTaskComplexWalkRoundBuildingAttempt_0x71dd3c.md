# Function: `CTaskComplexWalkRoundBuildingAttempt`

> **Qualified Name:** `CTaskComplexWalkRoundBuildingAttempt::CTaskComplexWalkRoundBuildingAttempt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71dd3c` |
| **Signature** | `void CTaskComplexWalkRoundBuildingAttempt(CTaskComplexWalkRoundBuildingAttempt * this, int iMoveState, CVector * vTarget, CVector * vPos, CVector * vNormal, bool bIsHeadOnCollision)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWalkRoundBuildingAttempt` |
| **Class** | `CTaskComplexWalkRoundBuildingAttempt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x71dd3c` .. `0x71ddff` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:1626
DWARF DIE: f57ce2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexWalkRoundBuildingAttempt(CTaskComplexWalkRoundBuildingAttempt * this, int iMoveState, CVector * vTarget, CVector * vPos, CVector * vNormal, bool bIsHeadOnCollision)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71dd3c
 * Qualified namespace: CTaskComplexWalkRoundBuildingAttempt
 * Class / struct (namespace): CTaskComplexWalkRoundBuildingAttempt
 * Signature: void CTaskComplexWalkRoundBuildingAttempt(CTaskComplexWalkRoundBuildingAttempt * this, int iMoveState, CVector * vTarget, CVector * vPos, CVector * vNormal, bool bIsHeadOnCollision)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: operator_new @ 0x325760 | CPointRoute
 * TYPE: CPointRoute * | CPointRoute
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: byte | byte
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CTaskComplexWalkRoundBuildingAttempt * | CTaskComplexWalkRoundBuildingAttempt
 */

/* TaskCollisionResponse.cpp:1626
   DWARF DIE: f57ce2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   CTaskComplexWalkRoundBuildingAttempt(CTaskComplexWalkRoundBuildingAttempt * this, int iMoveState,
   CVector * vTarget, CVector * vPos, CVector * vNormal, bool bIsHeadOnCollision) */

void __thiscall
CTaskComplexWalkRoundBuildingAttempt::CTaskComplexWalkRoundBuildingAttempt
          (CTaskComplexWalkRoundBuildingAttempt *this,int iMoveState,CVector *vTarget,CVector *vPos,
          CVector *vNormal,bool bIsHeadOnCollision)

{
  byte bVar1;
  RwReal RVar2;
  RwReal RVar3;
  CPointRoute *pCVar4;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  bVar1 = this->field_0x65;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexWalkRoundBuildingAttempt_00937cf0;
  (this->m_vTarget).super_RwV3d.z = (vTarget->super_RwV3d).z;
  RVar2 = (vTarget->super_RwV3d).y;
  (this->m_vTarget).super_RwV3d.x = (vTarget->super_RwV3d).x;
  (this->m_vTarget).super_RwV3d.y = RVar2;
  RVar2 = (vPos->super_RwV3d).y;
  (this->m_vPos).super_RwV3d.x = (vPos->super_RwV3d).x;
  (this->m_vPos).super_RwV3d.y = RVar2;
  (this->m_vPos).super_RwV3d.z = (vPos->super_RwV3d).z;
  RVar2 = (vNormal->super_RwV3d).x;
  RVar3 = (vNormal->super_RwV3d).y;
  this->m_TargetEntity = (CEntity *)0x0;
  this->m_iMoveState = (int8)iMoveState;
  this->field_0x65 = bVar1 & 0xc0 | bIsHeadOnCollision;
  this->m_iAttempts = '\0';
  (this->m_vNormal).super_RwV3d.x = RVar2;
  (this->m_vNormal).super_RwV3d.y = RVar3;
  (this->m_vNormal).super_RwV3d.z = 0.0;
  CVector::Normalise(&this->m_vNormal);
  pCVar4 = CPointRoute::operator_new(100);
  pCVar4->m_iRouteSize = 0;
  this->m_pRoute = pCVar4;
  pCVar4 = CPointRoute::operator_new(100);
  pCVar4->m_iRouteSize = 0;
  this->m_pCrapRoute = pCVar4;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71dd68` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000299, 8)` | Direct function call |
| 1 | `0x71dd68` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x71dd74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x71dd74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x65, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x71dd78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x71dd80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000171, 8), (unique, 0x100002a1, 8)` | Store value to memory address |
| 6 | `0x71dd80` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0x937cf0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x71dd80` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x71dd80` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x71dd80` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x71dd80` | **CAST** | `(unique, 0x100002a1, 8)` | `(unique, 0x10000031, 8)` | Type cast without changing bit representation |
| 11 | `0x71dd84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x71dd84` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x71dd84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000051, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x71dd8c` | **INT_AND** | `(unique, 0x10000028, 1)` | `(unique, 0x4a100, 1), (const, 0xc0, 1)` | Bitwise AND |
| 15 | `0x71dd8c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000028, 1), (register, 0x4028, 1)` | Bitwise OR |
| 16 | `0x71dd90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 17 | `0x71dd90` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x71dd90` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x10000061, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x71dd90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000139, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x71dd94` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x71dd94` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x71dd94` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x71dd94` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x100001a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x71dd94` | **LOAD** | `(unique, 0x100001b1, 4)` | `(const, 0x1b1, 4), (unique, 0x10000199, 8)` | Load value from memory address |
| 25 | `0x71dd94` | **LOAD** | `(unique, 0x100001b5, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a9, 8)` | Load value from memory address |
| 26 | `0x71dd98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c9, 8), (unique, 0x100001b1, 4)` | Store value to memory address |
| 27 | `0x71dd98` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x71dd98` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x71dd98` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x100001c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x71dd98` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x71dd98` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x100001d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x71dd98` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x100001d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x71dd98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e1, 8), (unique, 0x100001b5, 4)` | Store value to memory address |
| 34 | `0x71dd9c` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x71dd9c` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x100001e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x71dd9c` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x71dd9c` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x100001f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x71dd9c` | **LOAD** | `(unique, 0x10000209, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f1, 8)` | Load value from memory address |
| 39 | `0x71dd9c` | **LOAD** | `(unique, 0x1000020d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000201, 8)` | Load value from memory address |
| 40 | `0x71dda0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000221, 8), (unique, 0x10000209, 4)` | Store value to memory address |
| 41 | `0x71dda0` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x71dda0` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0x10000211, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x71dda0` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x10000219, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x71dda0` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x71dda0` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x10000229, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x71dda0` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0x10000231, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x71dda0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000239, 8), (unique, 0x1000020d, 4)` | Store value to memory address |
| 48 | `0x71dda4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x71dda4` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x71dda4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x71dda8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 52 | `0x71dda8` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x71dda8` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x71dda8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000151, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x71ddac` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x71ddac` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x10000241, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x71ddac` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x71ddac` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0x10000251, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x71ddac` | **LOAD** | `(unique, 0x10000261, 4)` | `(const, 0x1b1, 4), (unique, 0x10000249, 8)` | Load value from memory address |
| 60 | `0x71ddac` | **LOAD** | `(unique, 0x10000265, 4)` | `(const, 0x1b1, 4), (unique, 0x10000259, 8)` | Load value from memory address |
| 61 | `0x71ddb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 62 | `0x71ddb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x71ddb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 64 | `0x71ddb4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x71ddb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x71ddb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 67 | `0x71ddb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x65, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x71ddbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 69 | `0x71ddbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x66, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x71ddc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000279, 8), (unique, 0x10000261, 4)` | Store value to memory address |
| 71 | `0x71ddc0` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x71ddc0` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0x10000269, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x71ddc0` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x10000271, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x71ddc0` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x71ddc0` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0x10000281, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x71ddc0` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(unique, 0x10000289, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x71ddc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000291, 8), (unique, 0x10000265, 4)` | Store value to memory address |
| 78 | `0x71ddc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 79 | `0x71ddc4` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x71ddc4` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x71ddc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000161, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x71ddc8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 83 | `0x71ddd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325760, 8), (const, 0x64, 8)` | Direct function call |
| 84 | `0x71ddd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000109, 8), (const, 0x0, 4)` | Store value to memory address |
| 85 | `0x71ddd4` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x71ddd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 87 | `0x71ddd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x71dde0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325760, 8), (const, 0x64, 8)` | Direct function call |
| 89 | `0x71dde4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000119, 8), (const, 0x0, 4)` | Store value to memory address |
| 90 | `0x71dde4` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x71dde8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 92 | `0x71dde8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x71ddfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4000, 8) | ? | — | 114 | 303 | 189 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 122 | 305 | 183 |
| RVar3 | (unique, 0x10000265, 4) | ? | — | 351 | 358 | 7 |
| RVar2 | (unique, 0x100001b5, 4) | ? | — | 325 | 332 | 7 |
| RVar2 | (unique, 0x1000020d, 4) | ? | — | 338 | 345 | 7 |
| RVar2 | (unique, 0x10000261, 4) | ? | — | 106 | 350 | 244 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 43 | 71 | 28 |
| vTarget | (register, 0x4010, 8) | ? | — | 280 | 322 | 42 |
| iMoveState | (register, 0x4008, 4) | ? | — | 165 | 165 | 0 |
| vNormal | (register, 0x4020, 8) | ? | — | 346 | 348 | 2 |
| vPos | (register, 0x4018, 8) | ? | — | 290 | 335 | 45 |
| bIsHeadOnCollision | (register, 0x4028, 1) | ? | — | 72 | 72 | 0 |
| this | (register, 0x4000, 8) | ? | — | 277 | 359 | 82 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vTarget | CVector * | 1 |
| iMoveState | int | 1 |
| vNormal | CVector * | 1 |
| vPos | CVector * | 1 |
| bIsHeadOnCollision | bool | 1 |
| this | CTaskComplexWalkRoundBuildingAttempt * | 1 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 45

## Decompiler AST

Nodes: 190 | Edges: 189

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71dd3c | — |
| stmt_0 | StmtNode | call | 0x71dd68 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000299, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71dd68 | 1 |
| expr_3 | ExprNode | (unique, 0x10000299, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x71dd74 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71dd74 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x65, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71dd78 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_10 | StmtNode | store | 0x71dd80 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000171, 8), (unique, 0x100002a1, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x71dd80 | 6 |
| expr_13 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0x937cf0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71dd80 | 7 |
| expr_15 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71dd80 | 8 |
| expr_17 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x71dd80 | 9 |
| expr_19 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x71dd80 | 10 |
| expr_21 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x10000031, 8) | — | — |
| stmt_22 | StmtNode | load | 0x71dd84 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x71dd84 | 12 |
| expr_25 | ExprNode | (unique, 0x10000051, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71dd84 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000051, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71dd8c | 14 |
| expr_29 | ExprNode | (unique, 0x10000028, 1) (unique, 0x4a100, 1), (const, 0xc0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x71dd8c | 15 |
| expr_31 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000028, 1), (register, 0x4028, 1) | — | — |
| stmt_32 | StmtNode | store | 0x71dd90 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x71dd90 | 17 |
| expr_35 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x71dd90 | 18 |
| expr_37 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000061, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x71dd90 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000139, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x71dd94 | 20 |
| expr_41 | ExprNode | (unique, 0x10000191, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x71dd94 | 21 |
| expr_43 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x71dd94 | 22 |
| expr_45 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x71dd94 | 23 |
| expr_47 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x100001a1, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | load | 0x71dd94 | 24 |
| expr_49 | ExprNode | (unique, 0x100001b1, 4) (const, 0x1b1, 4), (unique, 0x10000199, 8) | — | — |
| stmt_50 | StmtNode | load | 0x71dd94 | 25 |
| expr_51 | ExprNode | (unique, 0x100001b5, 4) (const, 0x1b1, 4), (unique, 0x100001a9, 8) | — | — |
| stmt_52 | StmtNode | store | 0x71dd98 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c9, 8), (unique, 0x100001b1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x71dd98 | 27 |
| expr_55 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x71dd98 | 28 |
| expr_57 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x71dd98 | 29 |
| expr_59 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x100001c1, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x71dd98 | 30 |
| expr_61 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x71dd98 | 31 |
| expr_63 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x100001d1, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x71dd98 | 32 |
| expr_65 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x100001d9, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | store | 0x71dd98 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e1, 8), (unique, 0x100001b5, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x71dd9c | 34 |
| expr_69 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x71dd9c | 35 |
| expr_71 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x100001e9, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x71dd9c | 36 |
| expr_73 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x71dd9c | 37 |
| expr_75 | ExprNode | (unique, 0x10000201, 8) (unique, 0x100001f9, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | load | 0x71dd9c | 38 |
| expr_77 | ExprNode | (unique, 0x10000209, 4) (const, 0x1b1, 4), (unique, 0x100001f1, 8) | — | — |
| stmt_78 | StmtNode | load | 0x71dd9c | 39 |
| expr_79 | ExprNode | (unique, 0x1000020d, 4) (const, 0x1b1, 4), (unique, 0x10000201, 8) | — | — |
| stmt_80 | StmtNode | store | 0x71dda0 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000221, 8), (unique, 0x10000209, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x71dda0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000211, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x71dda0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000219, 8) (unique, 0x10000211, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x71dda0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000219, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x71dda0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000229, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x71dda0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000229, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x71dda0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000239, 8) (unique, 0x10000231, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | store | 0x71dda0 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000239, 8), (unique, 0x1000020d, 4) | — | — |
| stmt_96 | StmtNode | load | 0x71dda4 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x71dda4 | 49 |
| expr_99 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x71dda4 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a1, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | store | 0x71dda8 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x71dda8 | 52 |
| expr_105 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x71dda8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000151, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x71dda8 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000151, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x71ddac | 55 |
| expr_111 | ExprNode | (unique, 0x10000241, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x71ddac | 56 |
| expr_113 | ExprNode | (unique, 0x10000249, 8) (unique, 0x10000241, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x71ddac | 57 |
| expr_115 | ExprNode | (unique, 0x10000251, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x71ddac | 58 |
| expr_117 | ExprNode | (unique, 0x10000259, 8) (unique, 0x10000251, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | load | 0x71ddac | 59 |
| expr_119 | ExprNode | (unique, 0x10000261, 4) (const, 0x1b1, 4), (unique, 0x10000249, 8) | — | — |
| stmt_120 | StmtNode | load | 0x71ddac | 60 |
| expr_121 | ExprNode | (unique, 0x10000265, 4) (const, 0x1b1, 4), (unique, 0x10000259, 8) | — | — |
| stmt_122 | StmtNode | store | 0x71ddb0 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x71ddb0 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_126 | StmtNode | store | 0x71ddb4 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x71ddb4 | 64 |
| expr_129 | ExprNode | (unique, 0x74700, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x71ddb4 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_132 | StmtNode | store | 0x71ddb8 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x71ddb8 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x65, 8) | — | — |
| stmt_136 | StmtNode | store | 0x71ddbc | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x71ddbc | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x66, 8) | — | — |
| stmt_140 | StmtNode | store | 0x71ddc0 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000279, 8), (unique, 0x10000261, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x71ddc0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000269, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x71ddc0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000271, 8) (unique, 0x10000269, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x71ddc0 | 73 |
| expr_147 | ExprNode | (unique, 0x10000279, 8) (unique, 0x10000271, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x71ddc0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000281, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x71ddc0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000289, 8) (unique, 0x10000281, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x71ddc0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000291, 8) (unique, 0x10000289, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | store | 0x71ddc0 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000291, 8), (unique, 0x10000265, 4) | — | — |
| stmt_156 | StmtNode | store | 0x71ddc4 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x71ddc4 | 79 |
| expr_159 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x71ddc4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000161, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x71ddc4 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000161, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | call | 0x71ddc8 | 82 |
| expr_165 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | call | 0x71ddd0 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (ram, 0x325760, 8), (const, 0x64, 8) | — | — |
| stmt_168 | StmtNode | store | 0x71ddd4 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000109, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x71ddd4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | store | 0x71ddd8 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x71ddd8 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_176 | StmtNode | call | 0x71dde0 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (ram, 0x325760, 8), (const, 0x64, 8) | — | — |
| stmt_178 | StmtNode | store | 0x71dde4 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000119, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x71dde4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | store | 0x71dde8 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x71dde8 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_186 | StmtNode | return | 0x71ddfc | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71dd68 | (ram, 0x329ba0, 8)((unique, 0x10000299, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000299, 8) | inferred |
| 1 | 0x71dd68 | (unique, 0x10000299, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000299, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x71dd74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x71dd74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x65, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x65, 8) | inferred |
| 4 | 0x71dd78 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 5 | 0x71dd80 | *((unique, 0x10000171, 8)) = (unique, 0x100002a1, 8) |  | (const, 0x1b1, 4), (unique, 0x10000171, 8), (unique, 0x100002a1, 8) | exact |
| 6 | 0x71dd80 | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0x937cf0, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0x937cf0, 8) | inferred |
| 7 | 0x71dd80 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x71dd80 | (unique, 0x10000129, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 9 | 0x71dd80 | (unique, 0x10000171, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 10 | 0x71dd80 | (unique, 0x100002a1, 8) = cast((unique, 0x10000031, 8)) | (unique, 0x100002a1, 8) | (unique, 0x10000031, 8) | inferred |
| 11 | 0x71dd84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x71dd84 | (unique, 0x10000051, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 13 | 0x71dd84 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000051, 8), (const, 0x8, 8) | inferred |
| 14 | 0x71dd8c | (unique, 0x10000028, 1) = int_and((unique, 0x4a100, 1), (const, 0xc0, 1)) | (unique, 0x10000028, 1) | (unique, 0x4a100, 1), (const, 0xc0, 1) | inferred |
| 15 | 0x71dd8c | (unique, 0x74700, 1) = int_or((unique, 0x10000028, 1), (register, 0x4028, 1)) | (unique, 0x74700, 1) | (unique, 0x10000028, 1), (register, 0x4028, 1) | inferred |
| 16 | 0x71dd90 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 17 | 0x71dd90 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 18 | 0x71dd90 | (unique, 0x10000139, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000061, 8), (const, 0x0, 8) | inferred |
| 19 | 0x71dd90 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000139, 8), (const, 0x8, 8) | inferred |
| 20 | 0x71dd94 | (unique, 0x10000191, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 21 | 0x71dd94 | (unique, 0x10000199, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 22 | 0x71dd94 | (unique, 0x100001a1, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 23 | 0x71dd94 | (unique, 0x100001a9, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x4, 8)) | (unique, 0x100001a9, 8) | (unique, 0x100001a1, 8), (const, 0x4, 8) | inferred |
| 24 | 0x71dd94 | (unique, 0x100001b1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001b1, 4) | (const, 0x1b1, 4), (unique, 0x10000199, 8) | exact |
| 25 | 0x71dd94 | (unique, 0x100001b5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001b5, 4) | (const, 0x1b1, 4), (unique, 0x100001a9, 8) | exact |
| 26 | 0x71dd98 | *((unique, 0x100001c9, 8)) = (unique, 0x100001b1, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c9, 8), (unique, 0x100001b1, 4) | exact |
| 27 | 0x71dd98 | (unique, 0x100001b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001b9, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 28 | 0x71dd98 | (unique, 0x100001c1, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 29 | 0x71dd98 | (unique, 0x100001c9, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (unique, 0x100001c1, 8), (const, 0x0, 8) | inferred |
| 30 | 0x71dd98 | (unique, 0x100001d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001d1, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 31 | 0x71dd98 | (unique, 0x100001d9, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (unique, 0x100001d1, 8), (const, 0x0, 8) | inferred |
| 32 | 0x71dd98 | (unique, 0x100001e1, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x4, 8)) | (unique, 0x100001e1, 8) | (unique, 0x100001d9, 8), (const, 0x4, 8) | inferred |
| 33 | 0x71dd98 | *((unique, 0x100001e1, 8)) = (unique, 0x100001b5, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e1, 8), (unique, 0x100001b5, 4) | exact |
| 34 | 0x71dd9c | (unique, 0x100001e9, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 35 | 0x71dd9c | (unique, 0x100001f1, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x100001e9, 8), (const, 0x0, 8) | inferred |
| 36 | 0x71dd9c | (unique, 0x100001f9, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 37 | 0x71dd9c | (unique, 0x10000201, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x4, 8)) | (unique, 0x10000201, 8) | (unique, 0x100001f9, 8), (const, 0x4, 8) | inferred |
| 38 | 0x71dd9c | (unique, 0x10000209, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000209, 4) | (const, 0x1b1, 4), (unique, 0x100001f1, 8) | exact |
| 39 | 0x71dd9c | (unique, 0x1000020d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000020d, 4) | (const, 0x1b1, 4), (unique, 0x10000201, 8) | exact |
| 40 | 0x71dda0 | *((unique, 0x10000221, 8)) = (unique, 0x10000209, 4) |  | (const, 0x1b1, 4), (unique, 0x10000221, 8), (unique, 0x10000209, 4) | exact |
| 41 | 0x71dda0 | (unique, 0x10000211, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000211, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 42 | 0x71dda0 | (unique, 0x10000219, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (unique, 0x10000211, 8), (const, 0x0, 8) | inferred |
| 43 | 0x71dda0 | (unique, 0x10000221, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000219, 8), (const, 0x0, 8) | inferred |
| 44 | 0x71dda0 | (unique, 0x10000229, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000229, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 45 | 0x71dda0 | (unique, 0x10000231, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0x10000229, 8), (const, 0x0, 8) | inferred |
| 46 | 0x71dda0 | (unique, 0x10000239, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x4, 8)) | (unique, 0x10000239, 8) | (unique, 0x10000231, 8), (const, 0x4, 8) | inferred |
| 47 | 0x71dda0 | *((unique, 0x10000239, 8)) = (unique, 0x1000020d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000239, 8), (unique, 0x1000020d, 4) | exact |
| 48 | 0x71dda4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x71dda4 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 50 | 0x71dda4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a1, 8), (const, 0x8, 8) | inferred |
| 51 | 0x71dda8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 52 | 0x71dda8 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 53 | 0x71dda8 | (unique, 0x10000151, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 54 | 0x71dda8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000151, 8), (const, 0x8, 8) | inferred |
| 55 | 0x71ddac | (unique, 0x10000241, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 56 | 0x71ddac | (unique, 0x10000249, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (unique, 0x10000241, 8), (const, 0x0, 8) | inferred |
| 57 | 0x71ddac | (unique, 0x10000251, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 58 | 0x71ddac | (unique, 0x10000259, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x4, 8)) | (unique, 0x10000259, 8) | (unique, 0x10000251, 8), (const, 0x4, 8) | inferred |
| 59 | 0x71ddac | (unique, 0x10000261, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000261, 4) | (const, 0x1b1, 4), (unique, 0x10000249, 8) | exact |
| 60 | 0x71ddac | (unique, 0x10000265, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000265, 4) | (const, 0x1b1, 4), (unique, 0x10000259, 8) | exact |
| 61 | 0x71ddb0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 62 | 0x71ddb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 63 | 0x71ddb4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 64 | 0x71ddb4 | (unique, 0x74700, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 65 | 0x71ddb4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 66 | 0x71ddb8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 67 | 0x71ddb8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x65, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x65, 8) | inferred |
| 68 | 0x71ddbc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 69 | 0x71ddbc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x66, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x66, 8) | inferred |
| 70 | 0x71ddc0 | *((unique, 0x10000279, 8)) = (unique, 0x10000261, 4) |  | (const, 0x1b1, 4), (unique, 0x10000279, 8), (unique, 0x10000261, 4) | exact |
| 71 | 0x71ddc0 | (unique, 0x10000269, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000269, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 72 | 0x71ddc0 | (unique, 0x10000271, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (unique, 0x10000269, 8), (const, 0x0, 8) | inferred |
| 73 | 0x71ddc0 | (unique, 0x10000279, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (unique, 0x10000271, 8), (const, 0x0, 8) | inferred |
| 74 | 0x71ddc0 | (unique, 0x10000281, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000281, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 75 | 0x71ddc0 | (unique, 0x10000289, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (unique, 0x10000281, 8), (const, 0x0, 8) | inferred |
| 76 | 0x71ddc0 | (unique, 0x10000291, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x4, 8)) | (unique, 0x10000291, 8) | (unique, 0x10000289, 8), (const, 0x4, 8) | inferred |
| 77 | 0x71ddc0 | *((unique, 0x10000291, 8)) = (unique, 0x10000265, 4) |  | (const, 0x1b1, 4), (unique, 0x10000291, 8), (unique, 0x10000265, 4) | exact |
| 78 | 0x71ddc4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 79 | 0x71ddc4 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 80 | 0x71ddc4 | (unique, 0x10000161, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 81 | 0x71ddc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000161, 8), (const, 0x8, 8) | inferred |
| 82 | 0x71ddc8 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 83 | 0x71ddd0 | (register, 0x4000, 8) = (ram, 0x325760, 8)((const, 0x64, 8)) | (register, 0x4000, 8) | (ram, 0x325760, 8), (const, 0x64, 8) | inferred |
| 84 | 0x71ddd4 | *((unique, 0x10000109, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000109, 8), (const, 0x0, 4) | exact |
| 85 | 0x71ddd4 | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x71ddd8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 87 | 0x71ddd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 88 | 0x71dde0 | (register, 0x4000, 8) = (ram, 0x325760, 8)((const, 0x64, 8)) | (register, 0x4000, 8) | (ram, 0x325760, 8), (const, 0x64, 8) | inferred |
| 89 | 0x71dde4 | *((unique, 0x10000119, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000119, 8), (const, 0x0, 4) | exact |
| 90 | 0x71dde4 | (unique, 0x10000119, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x71dde8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 92 | 0x71dde8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 93 | 0x71ddfc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x71dd3c\n0x71ddfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71dd3c | 0x71ddfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x71dd3c\n0x71ddff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71dd3c | 0x71ddff | 49 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vTarget | CVector * |
| parameter | iMoveState | int |
| parameter | vNormal | CVector * |
| parameter | vPos | CVector * |
| parameter | bIsHeadOnCollision | bool |
| parameter | this | CTaskComplexWalkRoundBuildingAttempt * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000171, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001c9, 8) |
| global_write | addr: (unique, 0x100001e1, 8) |
| global_write | addr: (unique, 0x10000221, 8) |
| global_write | addr: (unique, 0x10000239, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000279, 8) |
| global_write | addr: (unique, 0x10000291, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x325760, 8) |
| global_write | addr: (unique, 0x10000109, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325760, 8) |
| global_write | addr: (unique, 0x10000119, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexWalkRoundBuildingAttempt["CTaskComplexWalkRoundBuildingAttempt"]
    CTaskComplexWalkRoundBuildingAttempt_caller["CTaskComplexWalkRoundBuildingAttempt"]
    CTaskComplexWalkRoundBuildingAttempt_caller --> CTaskComplexWalkRoundBuildingAttempt
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexWalkRoundBuildingAttempt -->|"call"| CTaskComplex_callee
    Normalise_callee["Normalise"]
    CTaskComplexWalkRoundBuildingAttempt -->|"call"| Normalise_callee
    operator_new_callee["operator_new"]
    CTaskComplexWalkRoundBuildingAttempt -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    CTaskComplexWalkRoundBuildingAttempt -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexWalkRoundBuildingAttempt` | `CTaskComplexWalkRoundBuildingAttempt` | `0x3258b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x71dd68` | No | Yes | CTaskComplex |
| `Normalise` | `CVector` | `0x32b8a0` | `0x71ddc8` | No | Yes | Normalise |
| `operator_new` | `CPointRoute` | `0x325760` | `0x71ddd0` | No | Yes | operator_new |
| `operator_new` | `CPointRoute` | `0x325760` | `0x71dde0` | No | Yes | operator_new |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943d08` | — | — | DATA | No | Yes |
| `0x3258bc` | CTaskComplexWalkRoundBuildingAttempt::CTaskComplexWalkRoundBuildingAttempt | CTaskComplexWalkRoundBuildingAttempt | COMPUTED_CALL | Yes | Yes |
| `0x881ae8` | — | — | INDIRECTION | No | Yes |
| `0x8f66f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexWalkRoundBuildingAttempt::CTaskComplexWalkRoundBuildingAttempt | CTaskComplexWalkRoundBuildingAttempt | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWalkRoundBuildingAttempt`

```mermaid
classDiagram
    class CTaskComplexWalkRoundBuildingAttempt {
        CTaskComplex super_CTaskComplex
        CPointRoute * m_pRoute
        CPointRoute * m_pCrapRoute
        CVector m_vTarget
        CVector m_vPos
        CTaskComplexWalkRoundBuildingAttempt()
        CreateTask()
        CTaskComplexWalkRoundBuildingAttempt()
        CreateTask()
        CTaskComplexWalkRoundBuildingAttempt()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937ce0`
