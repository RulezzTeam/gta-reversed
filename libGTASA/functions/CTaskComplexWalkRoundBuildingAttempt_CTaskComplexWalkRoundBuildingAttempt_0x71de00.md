# Function: `CTaskComplexWalkRoundBuildingAttempt`

> **Qualified Name:** `CTaskComplexWalkRoundBuildingAttempt::CTaskComplexWalkRoundBuildingAttempt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71de00` |
| **Signature** | `void CTaskComplexWalkRoundBuildingAttempt(CTaskComplexWalkRoundBuildingAttempt * this, int iMoveState, CEntity * target_entity, CVector * offset_vector, CVector * vPos, CVector * vNormal, bool bIsHeadOnCollision)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWalkRoundBuildingAttempt` |
| **Class** | `CTaskComplexWalkRoundBuildingAttempt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x71de00` .. `0x71dee7` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:1652
DWARF DIE: f57d6c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexWalkRoundBuildingAttempt(CTaskComplexWalkRoundBuildingAttempt * this, int iMoveState, CEntity * target_entity, CVector * offset_vector, CVector * vPos, CVector * vNormal, bool bIsHeadOnCollision)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71de00
 * Qualified namespace: CTaskComplexWalkRoundBuildingAttempt
 * Class / struct (namespace): CTaskComplexWalkRoundBuildingAttempt
 * Signature: void CTaskComplexWalkRoundBuildingAttempt(CTaskComplexWalkRoundBuildingAttempt * this, int iMoveState, CEntity * target_entity, CVector * offset_vector, CVector * vPos, CVector * vNormal, bool bIsHeadOnCollision)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: operator_new @ 0x325760 | CPointRoute
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: CEntity * * | CEntity
 * TYPE: CTaskComplexWalkRoundBuildingAttempt * | CTaskComplexWalkRoundBuildingAttempt
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CPointRoute * | CPointRoute
 * TYPE: int | int
 * TYPE: byte | byte
 */

/* TaskCollisionResponse.cpp:1652
   DWARF DIE: f57d6c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   CTaskComplexWalkRoundBuildingAttempt(CTaskComplexWalkRoundBuildingAttempt * this, int iMoveState,
   CEntity * target_entity, CVector * offset_vector, CVector * vPos, CVector * vNormal, bool
   bIsHeadOnCollision) */

void __thiscall
CTaskComplexWalkRoundBuildingAttempt::CTaskComplexWalkRoundBuildingAttempt
          (CTaskComplexWalkRoundBuildingAttempt *this,int iMoveState,CEntity *target_entity,
          CVector *offset_vector,CVector *vPos,CVector *vNormal,bool bIsHeadOnCollision)

{
  RwReal RVar1;
  byte bVar2;
  RwReal RVar3;
  RwReal RVar4;
  CVector *this_00;
  CPointRoute *pCVar5;
  CEntity **ppAddress;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexWalkRoundBuildingAttempt_00937cf0;
  (this->m_vPos).super_RwV3d.z = (vPos->super_RwV3d).z;
  RVar1 = (vPos->super_RwV3d).y;
  (this->m_vPos).super_RwV3d.x = (vPos->super_RwV3d).x;
  (this->m_vPos).super_RwV3d.y = RVar1;
  RVar1 = (vNormal->super_RwV3d).z;
  RVar3 = (vNormal->super_RwV3d).x;
  RVar4 = (vNormal->super_RwV3d).y;
  ppAddress = &this->m_TargetEntity;
  *ppAddress = target_entity;
  (this->m_vNormal).super_RwV3d.z = RVar1;
  this_00 = &this->m_vNormal;
  (this_00->super_RwV3d).x = RVar3;
  (this_00->super_RwV3d).y = RVar4;
  bVar2 = this->field_0x65;
  (this->m_OffsetVector).super_RwV3d.z = (offset_vector->super_RwV3d).z;
  RVar1 = (offset_vector->super_RwV3d).x;
  RVar3 = (offset_vector->super_RwV3d).y;
  this->m_iMoveState = (int8)iMoveState;
  this->m_iAttempts = '\0';
  this->field_0x65 = bVar2 & 0xc0 | bIsHeadOnCollision | 4;
  (this->m_OffsetVector).super_RwV3d.x = RVar1;
  (this->m_OffsetVector).super_RwV3d.y = RVar3;
  (this->m_vNormal).super_RwV3d.z = 0.0;
  CVector::Normalise(this_00);
  pCVar5 = CPointRoute::operator_new(100);
  pCVar5->m_iRouteSize = 0;
  this->m_pRoute = pCVar5;
  pCVar5 = CPointRoute::operator_new(100);
  pCVar5->m_iRouteSize = 0;
  this->m_pCrapRoute = pCVar5;
  CEntity::RegisterReference(*ppAddress,ppAddress);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71de34` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100002cc, 8)` | Direct function call |
| 1 | `0x71de34` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x71de44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ac, 8), (unique, 0x100002d4, 8)` | Store value to memory address |
| 3 | `0x71de44` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0x937cf0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x71de44` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x71de44` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x71de44` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x71de44` | **CAST** | `(unique, 0x100002d4, 8)` | `(unique, 0x1000003c, 8)` | Type cast without changing bit representation |
| 8 | `0x71de48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x71de48` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x71de48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x71de4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 12 | `0x71de4c` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x71de4c` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x71de4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x71de50` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x71de50` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x100001d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x71de50` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x71de50` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x100001e4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x71de50` | **LOAD** | `(unique, 0x100001f4, 4)` | `(const, 0x1b1, 4), (unique, 0x100001dc, 8)` | Load value from memory address |
| 20 | `0x71de50` | **LOAD** | `(unique, 0x100001f8, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ec, 8)` | Load value from memory address |
| 21 | `0x71de54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020c, 8), (unique, 0x100001f4, 4)` | Store value to memory address |
| 22 | `0x71de54` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x71de54` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x100001fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x71de54` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(unique, 0x10000204, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x71de54` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x71de54` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x10000214, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x71de54` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0x1000021c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x71de54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000224, 8), (unique, 0x100001f8, 4)` | Store value to memory address |
| 29 | `0x71de58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x71de58` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x71de58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000084, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x71de5c` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x71de5c` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x1000022c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x71de5c` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x71de5c` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x1000023c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x71de5c` | **LOAD** | `(unique, 0x1000024c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000234, 8)` | Load value from memory address |
| 37 | `0x71de5c` | **LOAD** | `(unique, 0x10000250, 4)` | `(const, 0x1b1, 4), (unique, 0x10000244, 8)` | Load value from memory address |
| 38 | `0x71de60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (register, 0x4010, 8)` | Store value to memory address |
| 39 | `0x71de60` | **PTRSUB** | `(register, 0x40c8, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x71de68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 41 | `0x71de68` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x71de68` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x71de68` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000174, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x71de6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025c, 8), (unique, 0x1000024c, 4)` | Store value to memory address |
| 45 | `0x71de6c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x71de6c` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x71de6c` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0x10000254, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x71de6c` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x71de6c` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x10000264, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x71de6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026c, 8), (unique, 0x10000250, 4)` | Store value to memory address |
| 51 | `0x71de70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x71de70` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x71de70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x71de74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x71de74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x65, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x71de78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 57 | `0x71de78` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x71de78` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x71de78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x71de80` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x71de80` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(unique, 0x10000274, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x71de80` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x71de80` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(unique, 0x10000284, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x71de80` | **LOAD** | `(unique, 0x10000294, 4)` | `(const, 0x1b1, 4), (unique, 0x1000027c, 8)` | Load value from memory address |
| 65 | `0x71de80` | **LOAD** | `(unique, 0x10000298, 4)` | `(const, 0x1b1, 4), (unique, 0x1000028c, 8)` | Load value from memory address |
| 66 | `0x71de84` | **INT_AND** | `(unique, 0x10000033, 1)` | `(unique, 0x4a100, 1), (const, 0xc0, 1)` | Bitwise AND |
| 67 | `0x71de84` | **INT_OR** | `(unique, 0x10000031, 1)` | `(unique, 0x10000033, 1), (register, 0x4030, 1)` | Bitwise OR |
| 68 | `0x71de88` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000031, 1), (const, 0x4, 1)` | Bitwise OR |
| 69 | `0x71de8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 70 | `0x71de8c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x71de8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x71de90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 73 | `0x71de90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x66, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x71de94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 75 | `0x71de94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x65, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x71de98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ac, 8), (unique, 0x10000294, 4)` | Store value to memory address |
| 77 | `0x71de98` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x71de98` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(unique, 0x1000029c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x71de98` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0x100002a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x71de98` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x71de98` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x100002b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x71de98` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0x100002bc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x71de98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c4, 8), (unique, 0x10000298, 4)` | Store value to memory address |
| 84 | `0x71de9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4)` | Store value to memory address |
| 85 | `0x71de9c` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x71de9c` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x1000011c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x71de9c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000019c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x71dea0` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x4000, 8)` | Direct function call |
| 89 | `0x71dea8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325760, 8), (const, 0x64, 8)` | Direct function call |
| 90 | `0x71deac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012c, 8), (const, 0x0, 4)` | Store value to memory address |
| 91 | `0x71deac` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x71deb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 93 | `0x71deb0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x71deb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325760, 8), (const, 0x64, 8)` | Direct function call |
| 95 | `0x71debc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013c, 8), (const, 0x0, 4)` | Store value to memory address |
| 96 | `0x71debc` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x71dec0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 98 | `0x71dec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 99 | `0x71dec4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x71dee4` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4040, 8), (register, 0x40c8, 8)` | Direct function call |
| 101 | `0x71dee4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vNormal | (register, 0x4028, 8) | ? | — | 335 | 392 | 57 |
| vPos | (register, 0x4020, 8) | ? | — | 328 | 379 | 51 |
| bIsHeadOnCollision | (register, 0x4030, 1) | ? | — | 98 | 98 | 0 |
| ppAddress | (register, 0x40c8, 8) | ? | — | 72 | 338 | 266 |
| this | (register, 0x4000, 8) | ? | — | 327 | 414 | 87 |
| RVar4 | (unique, 0x10000250, 4) | ? | — | 395 | 400 | 5 |
| RVar3 | (unique, 0x1000024c, 4) | ? | — | 79 | 394 | 315 |
| RVar3 | (unique, 0x10000298, 4) | ? | — | 406 | 413 | 7 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 122 | 356 | 234 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 131 | 358 | 227 |
| this_00 | (register, 0x4000, 8) | ? | — | 119 | 398 | 279 |
| iMoveState | (register, 0x4008, 4) | ? | — | 183 | 183 | 0 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 84 | 97 | 13 |
| offset_vector | (register, 0x4018, 8) | ? | — | 343 | 403 | 60 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 66 | 76 | 10 |
| RVar1 | (unique, 0x100001f8, 4) | ? | — | 382 | 389 | 7 |
| RVar1 | (unique, 0x10000294, 4) | ? | — | 113 | 405 | 292 |
| target_entity | (register, 0x4010, 8) | ? | — | 72 | 72 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vNormal | CVector * | 1 |
| vPos | CVector * | 1 |
| bIsHeadOnCollision | bool | 1 |
| this | CTaskComplexWalkRoundBuildingAttempt * | 1 |
| iMoveState | int | 1 |
| offset_vector | CVector * | 1 |
| target_entity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 58

## Decompiler AST

Nodes: 206 | Edges: 205

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71de00 | — |
| stmt_0 | StmtNode | call | 0x71de34 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100002cc, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71de34 | 1 |
| expr_3 | ExprNode | (unique, 0x100002cc, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x71de44 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ac, 8), (unique, 0x100002d4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71de44 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0x937cf0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71de44 | 4 |
| expr_9 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71de44 | 5 |
| expr_11 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x71de44 | 6 |
| expr_13 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71de44 | 7 |
| expr_15 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x1000003c, 8) | — | — |
| stmt_16 | StmtNode | load | 0x71de48 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x71de48 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x71de48 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004c, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | store | 0x71de4c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x71de4c | 12 |
| expr_25 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71de4c | 13 |
| expr_27 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71de4c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015c, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x71de50 | 15 |
| expr_31 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x71de50 | 16 |
| expr_33 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x100001d4, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x71de50 | 17 |
| expr_35 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x71de50 | 18 |
| expr_37 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x100001e4, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | load | 0x71de50 | 19 |
| expr_39 | ExprNode | (unique, 0x100001f4, 4) (const, 0x1b1, 4), (unique, 0x100001dc, 8) | — | — |
| stmt_40 | StmtNode | load | 0x71de50 | 20 |
| expr_41 | ExprNode | (unique, 0x100001f8, 4) (const, 0x1b1, 4), (unique, 0x100001ec, 8) | — | — |
| stmt_42 | StmtNode | store | 0x71de54 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020c, 8), (unique, 0x100001f4, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x71de54 | 22 |
| expr_45 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x71de54 | 23 |
| expr_47 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100001fc, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x71de54 | 24 |
| expr_49 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x10000204, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x71de54 | 25 |
| expr_51 | ExprNode | (unique, 0x10000214, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x71de54 | 26 |
| expr_53 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x10000214, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x71de54 | 27 |
| expr_55 | ExprNode | (unique, 0x10000224, 8) (unique, 0x1000021c, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | store | 0x71de54 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000224, 8), (unique, 0x100001f8, 4) | — | — |
| stmt_58 | StmtNode | load | 0x71de58 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x71de58 | 30 |
| expr_61 | ExprNode | (unique, 0x10000084, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x71de58 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000084, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x71de5c | 32 |
| expr_65 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x71de5c | 33 |
| expr_67 | ExprNode | (unique, 0x10000234, 8) (unique, 0x1000022c, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x71de5c | 34 |
| expr_69 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x71de5c | 35 |
| expr_71 | ExprNode | (unique, 0x10000244, 8) (unique, 0x1000023c, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | load | 0x71de5c | 36 |
| expr_73 | ExprNode | (unique, 0x1000024c, 4) (const, 0x1b1, 4), (unique, 0x10000234, 8) | — | — |
| stmt_74 | StmtNode | load | 0x71de5c | 37 |
| expr_75 | ExprNode | (unique, 0x10000250, 4) (const, 0x1b1, 4), (unique, 0x10000244, 8) | — | — |
| stmt_76 | StmtNode | store | 0x71de60 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c8, 8), (register, 0x4010, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x71de60 | 39 |
| expr_79 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_80 | StmtNode | store | 0x71de68 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x71de68 | 41 |
| expr_83 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x71de68 | 42 |
| expr_85 | ExprNode | (unique, 0x10000174, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x71de68 | 43 |
| expr_87 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000174, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | store | 0x71de6c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025c, 8), (unique, 0x1000024c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x71de6c | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x71de6c | 46 |
| expr_93 | ExprNode | (unique, 0x10000254, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x71de6c | 47 |
| expr_95 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x10000254, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x71de6c | 48 |
| expr_97 | ExprNode | (unique, 0x10000264, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x71de6c | 49 |
| expr_99 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x10000264, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | store | 0x71de6c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026c, 8), (unique, 0x10000250, 4) | — | — |
| stmt_102 | StmtNode | load | 0x71de70 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x71de70 | 52 |
| expr_105 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x71de70 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c4, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | load | 0x71de74 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x71de74 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x65, 8) | — | — |
| stmt_112 | StmtNode | store | 0x71de78 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x71de78 | 57 |
| expr_115 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x71de78 | 58 |
| expr_117 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x71de78 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018c, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x71de80 | 60 |
| expr_121 | ExprNode | (unique, 0x10000274, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x71de80 | 61 |
| expr_123 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x10000274, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x71de80 | 62 |
| expr_125 | ExprNode | (unique, 0x10000284, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x71de80 | 63 |
| expr_127 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x10000284, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | load | 0x71de80 | 64 |
| expr_129 | ExprNode | (unique, 0x10000294, 4) (const, 0x1b1, 4), (unique, 0x1000027c, 8) | — | — |
| stmt_130 | StmtNode | load | 0x71de80 | 65 |
| expr_131 | ExprNode | (unique, 0x10000298, 4) (const, 0x1b1, 4), (unique, 0x1000028c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x71de84 | 66 |
| expr_133 | ExprNode | (unique, 0x10000033, 1) (unique, 0x4a100, 1), (const, 0xc0, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x71de84 | 67 |
| expr_135 | ExprNode | (unique, 0x10000031, 1) (unique, 0x10000033, 1), (register, 0x4030, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x71de88 | 68 |
| expr_137 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000031, 1), (const, 0x4, 1) | — | — |
| stmt_138 | StmtNode | store | 0x71de8c | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x71de8c | 70 |
| expr_141 | ExprNode | (unique, 0x74700, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x71de8c | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_144 | StmtNode | store | 0x71de90 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x71de90 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x66, 8) | — | — |
| stmt_148 | StmtNode | store | 0x71de94 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x71de94 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x65, 8) | — | — |
| stmt_152 | StmtNode | store | 0x71de98 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ac, 8), (unique, 0x10000294, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x71de98 | 77 |
| expr_155 | ExprNode | (unique, 0x1000029c, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x71de98 | 78 |
| expr_157 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x1000029c, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x71de98 | 79 |
| expr_159 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x100002a4, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x71de98 | 80 |
| expr_161 | ExprNode | (unique, 0x100002b4, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x71de98 | 81 |
| expr_163 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x100002b4, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x71de98 | 82 |
| expr_165 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x100002bc, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | store | 0x71de98 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c4, 8), (unique, 0x10000298, 4) | — | — |
| stmt_168 | StmtNode | store | 0x71de9c | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x71de9c | 85 |
| expr_171 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x71de9c | 86 |
| expr_173 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x1000011c, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x71de9c | 87 |
| expr_175 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000019c, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | call | 0x71dea0 | 88 |
| expr_177 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | call | 0x71dea8 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (ram, 0x325760, 8), (const, 0x64, 8) | — | — |
| stmt_180 | StmtNode | store | 0x71deac | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012c, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x71deac | 91 |
| expr_183 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | store | 0x71deb0 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x71deb0 | 93 |
| expr_187 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_188 | StmtNode | call | 0x71deb8 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (ram, 0x325760, 8), (const, 0x64, 8) | — | — |
| stmt_190 | StmtNode | store | 0x71debc | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013c, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x71debc | 96 |
| expr_193 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | load | 0x71dec0 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_196 | StmtNode | store | 0x71dec4 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x71dec4 | 99 |
| expr_199 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_200 | StmtNode | call | 0x71dee4 | 100 |
| expr_201 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4040, 8), (register, 0x40c8, 8) | — | — |
| stmt_202 | StmtNode | return | 0x71dee4 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71de34 | (ram, 0x329ba0, 8)((unique, 0x100002cc, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100002cc, 8) | inferred |
| 1 | 0x71de34 | (unique, 0x100002cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002cc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x71de44 | *((unique, 0x100001ac, 8)) = (unique, 0x100002d4, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ac, 8), (unique, 0x100002d4, 8) | exact |
| 3 | 0x71de44 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0x937cf0, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0x937cf0, 8) | inferred |
| 4 | 0x71de44 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x71de44 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 6 | 0x71de44 | (unique, 0x100001ac, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 7 | 0x71de44 | (unique, 0x100002d4, 8) = cast((unique, 0x1000003c, 8)) | (unique, 0x100002d4, 8) | (unique, 0x1000003c, 8) | inferred |
| 8 | 0x71de48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x71de48 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 10 | 0x71de48 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004c, 8), (const, 0x8, 8) | inferred |
| 11 | 0x71de4c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 12 | 0x71de4c | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 13 | 0x71de4c | (unique, 0x1000015c, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 14 | 0x71de4c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015c, 8), (const, 0x8, 8) | inferred |
| 15 | 0x71de50 | (unique, 0x100001d4, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 16 | 0x71de50 | (unique, 0x100001dc, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0x100001d4, 8), (const, 0x0, 8) | inferred |
| 17 | 0x71de50 | (unique, 0x100001e4, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 18 | 0x71de50 | (unique, 0x100001ec, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x4, 8)) | (unique, 0x100001ec, 8) | (unique, 0x100001e4, 8), (const, 0x4, 8) | inferred |
| 19 | 0x71de50 | (unique, 0x100001f4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001f4, 4) | (const, 0x1b1, 4), (unique, 0x100001dc, 8) | exact |
| 20 | 0x71de50 | (unique, 0x100001f8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001f8, 4) | (const, 0x1b1, 4), (unique, 0x100001ec, 8) | exact |
| 21 | 0x71de54 | *((unique, 0x1000020c, 8)) = (unique, 0x100001f4, 4) |  | (const, 0x1b1, 4), (unique, 0x1000020c, 8), (unique, 0x100001f4, 4) | exact |
| 22 | 0x71de54 | (unique, 0x100001fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100001fc, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 23 | 0x71de54 | (unique, 0x10000204, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (unique, 0x100001fc, 8), (const, 0x0, 8) | inferred |
| 24 | 0x71de54 | (unique, 0x1000020c, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (unique, 0x10000204, 8), (const, 0x0, 8) | inferred |
| 25 | 0x71de54 | (unique, 0x10000214, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000214, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 26 | 0x71de54 | (unique, 0x1000021c, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0x10000214, 8), (const, 0x0, 8) | inferred |
| 27 | 0x71de54 | (unique, 0x10000224, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x4, 8)) | (unique, 0x10000224, 8) | (unique, 0x1000021c, 8), (const, 0x4, 8) | inferred |
| 28 | 0x71de54 | *((unique, 0x10000224, 8)) = (unique, 0x100001f8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000224, 8), (unique, 0x100001f8, 4) | exact |
| 29 | 0x71de58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x71de58 | (unique, 0x10000084, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 31 | 0x71de58 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000084, 8), (const, 0x8, 8) | inferred |
| 32 | 0x71de5c | (unique, 0x1000022c, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 33 | 0x71de5c | (unique, 0x10000234, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (unique, 0x1000022c, 8), (const, 0x0, 8) | inferred |
| 34 | 0x71de5c | (unique, 0x1000023c, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 35 | 0x71de5c | (unique, 0x10000244, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x4, 8)) | (unique, 0x10000244, 8) | (unique, 0x1000023c, 8), (const, 0x4, 8) | inferred |
| 36 | 0x71de5c | (unique, 0x1000024c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000024c, 4) | (const, 0x1b1, 4), (unique, 0x10000234, 8) | exact |
| 37 | 0x71de5c | (unique, 0x10000250, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000250, 4) | (const, 0x1b1, 4), (unique, 0x10000244, 8) | exact |
| 38 | 0x71de60 | *((register, 0x40c8, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x40c8, 8), (register, 0x4010, 8) | exact |
| 39 | 0x71de60 | (register, 0x40c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (register, 0x40c8, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 40 | 0x71de68 | *((unique, 0xcb00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | exact |
| 41 | 0x71de68 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 42 | 0x71de68 | (unique, 0x10000174, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 43 | 0x71de68 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000174, 8), (const, 0x8, 8) | inferred |
| 44 | 0x71de6c | *((unique, 0x1000025c, 8)) = (unique, 0x1000024c, 4) |  | (const, 0x1b1, 4), (unique, 0x1000025c, 8), (unique, 0x1000024c, 4) | exact |
| 45 | 0x71de6c | (register, 0x4000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 46 | 0x71de6c | (unique, 0x10000254, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x71de6c | (unique, 0x1000025c, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (unique, 0x10000254, 8), (const, 0x0, 8) | inferred |
| 48 | 0x71de6c | (unique, 0x10000264, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x71de6c | (unique, 0x1000026c, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x4, 8)) | (unique, 0x1000026c, 8) | (unique, 0x10000264, 8), (const, 0x4, 8) | inferred |
| 50 | 0x71de6c | *((unique, 0x1000026c, 8)) = (unique, 0x10000250, 4) |  | (const, 0x1b1, 4), (unique, 0x1000026c, 8), (unique, 0x10000250, 4) | exact |
| 51 | 0x71de70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x71de70 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 53 | 0x71de70 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c4, 8), (const, 0x8, 8) | inferred |
| 54 | 0x71de74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x71de74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x65, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x65, 8) | inferred |
| 56 | 0x71de78 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 57 | 0x71de78 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 58 | 0x71de78 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 59 | 0x71de78 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018c, 8), (const, 0x8, 8) | inferred |
| 60 | 0x71de80 | (unique, 0x10000274, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 61 | 0x71de80 | (unique, 0x1000027c, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (unique, 0x10000274, 8), (const, 0x0, 8) | inferred |
| 62 | 0x71de80 | (unique, 0x10000284, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 63 | 0x71de80 | (unique, 0x1000028c, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x4, 8)) | (unique, 0x1000028c, 8) | (unique, 0x10000284, 8), (const, 0x4, 8) | inferred |
| 64 | 0x71de80 | (unique, 0x10000294, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000294, 4) | (const, 0x1b1, 4), (unique, 0x1000027c, 8) | exact |
| 65 | 0x71de80 | (unique, 0x10000298, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000298, 4) | (const, 0x1b1, 4), (unique, 0x1000028c, 8) | exact |
| 66 | 0x71de84 | (unique, 0x10000033, 1) = int_and((unique, 0x4a100, 1), (const, 0xc0, 1)) | (unique, 0x10000033, 1) | (unique, 0x4a100, 1), (const, 0xc0, 1) | inferred |
| 67 | 0x71de84 | (unique, 0x10000031, 1) = int_or((unique, 0x10000033, 1), (register, 0x4030, 1)) | (unique, 0x10000031, 1) | (unique, 0x10000033, 1), (register, 0x4030, 1) | inferred |
| 68 | 0x71de88 | (unique, 0x74700, 1) = int_or((unique, 0x10000031, 1), (const, 0x4, 1)) | (unique, 0x74700, 1) | (unique, 0x10000031, 1), (const, 0x4, 1) | inferred |
| 69 | 0x71de8c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 70 | 0x71de8c | (unique, 0x74700, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 71 | 0x71de8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 72 | 0x71de90 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 73 | 0x71de90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x66, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x66, 8) | inferred |
| 74 | 0x71de94 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 75 | 0x71de94 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x65, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x65, 8) | inferred |
| 76 | 0x71de98 | *((unique, 0x100002ac, 8)) = (unique, 0x10000294, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ac, 8), (unique, 0x10000294, 4) | exact |
| 77 | 0x71de98 | (unique, 0x1000029c, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x1000029c, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 78 | 0x71de98 | (unique, 0x100002a4, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (unique, 0x1000029c, 8), (const, 0x0, 8) | inferred |
| 79 | 0x71de98 | (unique, 0x100002ac, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (unique, 0x100002a4, 8), (const, 0x0, 8) | inferred |
| 80 | 0x71de98 | (unique, 0x100002b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x100002b4, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 81 | 0x71de98 | (unique, 0x100002bc, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (unique, 0x100002b4, 8), (const, 0x0, 8) | inferred |
| 82 | 0x71de98 | (unique, 0x100002c4, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x4, 8)) | (unique, 0x100002c4, 8) | (unique, 0x100002bc, 8), (const, 0x4, 8) | inferred |
| 83 | 0x71de98 | *((unique, 0x100002c4, 8)) = (unique, 0x10000298, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c4, 8), (unique, 0x10000298, 4) | exact |
| 84 | 0x71de9c | *((unique, 0xcb00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | exact |
| 85 | 0x71de9c | (unique, 0x1000011c, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000011c, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 86 | 0x71de9c | (unique, 0x1000019c, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x1000011c, 8), (const, 0x0, 8) | inferred |
| 87 | 0x71de9c | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000019c, 8), (const, 0x8, 8) | inferred |
| 88 | 0x71dea0 | (ram, 0x32b8a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x4000, 8) | inferred |
| 89 | 0x71dea8 | (register, 0x4000, 8) = (ram, 0x325760, 8)((const, 0x64, 8)) | (register, 0x4000, 8) | (ram, 0x325760, 8), (const, 0x64, 8) | inferred |
| 90 | 0x71deac | *((unique, 0x1000012c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000012c, 8), (const, 0x0, 4) | exact |
| 91 | 0x71deac | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x71deb0 | *((unique, 0xcb00, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 8) | exact |
| 93 | 0x71deb0 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 94 | 0x71deb8 | (register, 0x4000, 8) = (ram, 0x325760, 8)((const, 0x64, 8)) | (register, 0x4000, 8) | (ram, 0x325760, 8), (const, 0x64, 8) | inferred |
| 95 | 0x71debc | *((unique, 0x1000013c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000013c, 8), (const, 0x0, 4) | exact |
| 96 | 0x71debc | (unique, 0x1000013c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x71dec0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 98 | 0x71dec4 | *((unique, 0xcb00, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 8) | exact |
| 99 | 0x71dec4 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 100 | 0x71dee4 | (ram, 0x325aa0, 8)((register, 0x4040, 8), (register, 0x40c8, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4040, 8), (register, 0x40c8, 8) | inferred |
| 101 | 0x71dee4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x71de00\n0x71dee4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71de00 | 0x71dee4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x71de00\n0x71dee7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71de00 | 0x71dee7 | 58 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vNormal | CVector * |
| parameter | vPos | CVector * |
| parameter | bIsHeadOnCollision | bool |
| parameter | this | CTaskComplexWalkRoundBuildingAttempt * |
| parameter | iMoveState | int |
| parameter | offset_vector | CVector * |
| parameter | target_entity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100001ac, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000020c, 8) |
| global_write | addr: (unique, 0x10000224, 8) |
| global_write | addr: (register, 0x40c8, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000025c, 8) |
| global_write | addr: (unique, 0x1000026c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100002ac, 8) |
| global_write | addr: (unique, 0x100002c4, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x325760, 8) |
| global_write | addr: (unique, 0x1000012c, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x325760, 8) |
| global_write | addr: (unique, 0x1000013c, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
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
    RegisterReference_callee["RegisterReference"]
    CTaskComplexWalkRoundBuildingAttempt -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexWalkRoundBuildingAttempt` | `CTaskComplexWalkRoundBuildingAttempt` | `0x331960` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x71de34` | No | Yes | CTaskComplex |
| `Normalise` | `CVector` | `0x32b8a0` | `0x71dea0` | No | Yes | Normalise |
| `operator_new` | `CPointRoute` | `0x325760` | `0x71dea8` | No | Yes | operator_new |
| `operator_new` | `CPointRoute` | `0x325760` | `0x71deb8` | No | Yes | operator_new |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x71dee4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949d60` | — | — | DATA | No | Yes |
| `0x33196c` | CTaskComplexWalkRoundBuildingAttempt::CTaskComplexWalkRoundBuildingAttempt | CTaskComplexWalkRoundBuildingAttempt | COMPUTED_CALL | Yes | Yes |
| `0x881af0` | — | — | INDIRECTION | No | Yes |
| `0x8f6720` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskComplexWalkRoundBuildingAttempt::CTaskComplexWalkRoundBuildingAttempt | CTaskComplexWalkRoundBuildingAttempt | WRITE | Yes | Yes |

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
