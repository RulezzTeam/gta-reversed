# Function: `CTaskSimpleGangDriveBy`

> **Qualified Name:** `CTaskSimpleGangDriveBy::CTaskSimpleGangDriveBy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e7d04` |
| **Signature** | `void CTaskSimpleGangDriveBy(CTaskSimpleGangDriveBy * this, CEntity * pTargetEntity, CVector * pVecTarget, float fAbortRange, int8 FrequencyPercentage, int8 nDrivebyStyle, bool bSeatRHS)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleGangDriveBy` |
| **Class** | `CTaskSimpleGangDriveBy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x6e7d04` .. `0x6e7ddf` |

## Function Metadata

**Comment:**

TaskAttack.cpp:7764
DWARF DIE: eb5562
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleGangDriveBy(CTaskSimpleGangDriveBy * this, CEntity * pTargetEntity, CVector * pVecTarget, float fAbortRange, int8 FrequencyPercentage, int8 nDrivebyStyle, bool bSeatRHS)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e7d04
 * Qualified namespace: CTaskSimpleGangDriveBy
 * Class / struct (namespace): CTaskSimpleGangDriveBy
 * Signature: void CTaskSimpleGangDriveBy(CTaskSimpleGangDriveBy * this, CEntity * pTargetEntity, CVector * pVecTarget, float fAbortRange, int8 FrequencyPercentage, int8 nDrivebyStyle, bool bSeatRHS)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskSimpleGangDriveBy * | CTaskSimpleGangDriveBy
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: bool | bool
 */

/* TaskAttack.cpp:7764
   DWARF DIE: eb5562
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleGangDriveBy(CTaskSimpleGangDriveBy * this, CEntity *
   pTargetEntity, CVector * pVecTarget, float fAbortRange, int8 FrequencyPercentage, int8
   nDrivebyStyle, bool bSeatRHS) */

void __thiscall
CTaskSimpleGangDriveBy::CTaskSimpleGangDriveBy
          (CTaskSimpleGangDriveBy *this,CEntity *pTargetEntity,CVector *pVecTarget,float fAbortRange
          ,int8 FrequencyPercentage,int8 nDrivebyStyle,bool bSeatRHS)

{
  RwReal RVar1;
  CVector *pCVar2;
  
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  this->m_nDrivebyStyle = nDrivebyStyle;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleGangDriveBy_00933e70;
  this->m_bIsFinished = false;
  this->m_bAnimsReferenced = false;
  this->m_bSeatRHS = bSeatRHS;
  this->m_bInRangeToShoot = false;
  this->m_bInWeaponRange = false;
  this->m_bReachedAbortRange = false;
  this->m_bFromScriptCommand = false;
  this->m_nFrequencyPercentage = FrequencyPercentage;
  this->m_fAbortRange = fAbortRange;
  this->m_pTargetEntity = pTargetEntity;
  pCVar2 = &this->m_vecCoords;
  (pCVar2->super_RwV3d).x = 0.0;
  this->m_nBurstShots = -1;
  this->m_nFakeShootDirn = -1;
  this->m_nAttackTimer = -1;
  (this->m_vecCoords).super_RwV3d.y = 0.0;
  (this->m_vecCoords).super_RwV3d.z = 0.0;
  this->m_nNextCommand = '\x01';
  this->m_nLastCommand = '\0';
  this->m_nLOSCheckTime = 0;
  this->m_nLOSBlocked = true;
  this->m_pAnim = (CAnimBlendAssociation *)0x0;
  this->m_pWeaponInfo = (CWeaponInfo *)0x0;
  this->m_nRequiredAnim = ANIM_STD_NUM;
  this->m_nRequiredAnimGroup = ANIM_STD_PED;
  if (pTargetEntity != (CEntity *)0x0) {
    CEntity::RegisterReference(pTargetEntity,&this->m_pTargetEntity);
  }
  if (pVecTarget != (CVector *)0x0) {
    (this->m_vecCoords).super_RwV3d.z = (pVecTarget->super_RwV3d).z;
    RVar1 = (pVecTarget->super_RwV3d).y;
    (pCVar2->super_RwV3d).x = (pVecTarget->super_RwV3d).x;
    (pCVar2->super_RwV3d).y = RVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e7d38` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000020c, 8)` | Direct function call |
| 1 | `0x6e7d38` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e7d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 3 | `0x6e7d44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6e7d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013c, 8), (unique, 0x10000214, 8)` | Store value to memory address |
| 5 | `0x6e7d54` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x933e70, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6e7d54` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6e7d54` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6e7d54` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6e7d54` | **CAST** | `(unique, 0x10000214, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 10 | `0x6e7d5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000154, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x6e7d5c` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6e7d5c` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6e7d5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x6e7d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1)` | Store value to memory address |
| 15 | `0x6e7d60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6e7d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x6e7d64` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6e7d64` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6e7d64` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6e7d64` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6e7d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x6e7d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x6e7d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017c, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x6e7d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 25 | `0x6e7d68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6e7d6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 27 | `0x6e7d6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6e7d70` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 29 | `0x6e7d70` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6e7d74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x6e7d74` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6e7d74` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6e7d74` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6e7d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 35 | `0x6e7d78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6e7d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 37 | `0x6e7d7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6e7d88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 39 | `0x6e7d88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6e7d90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x0, 4)` | Store value to memory address |
| 41 | `0x6e7d90` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6e7d90` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6e7d90` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x1000018c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6e7d90` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6e7d90` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000019c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6e7d90` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x100001a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6e7d90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ac, 8), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x6e7d94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8), (const, 0x1, 1)` | Store value to memory address |
| 49 | `0x6e7d94` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6e7d94` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6e7d94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0x0, 1)` | Store value to memory address |
| 52 | `0x6e7d98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x6e7d98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6e7d9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 55 | `0x6e7d9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6e7da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 57 | `0x6e7da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 58 | `0x6e7da0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6e7da0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6e7da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xbf, 4)` | Store value to memory address |
| 61 | `0x6e7da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x6e7da4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6e7da4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6e7da8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x6e7da8` | **CBRANCH** | `` | `(ram, 0x6e7db4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x6e7db0` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 67 | `0x6e7db4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x6e7db4` | **CBRANCH** | `` | `(ram, 0x6e7dc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x6e7db8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x6e7db8` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6e7db8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6e7dbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 73 | `0x6e7dbc` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6e7dbc` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6e7dbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6e7dc0` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6e7dc0` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x100001c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6e7dc0` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6e7dc0` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x100001d4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6e7dc0` | **LOAD** | `(unique, 0x100001e4, 4)` | `(const, 0x1b1, 4), (unique, 0x100001cc, 8)` | Load value from memory address |
| 81 | `0x6e7dc0` | **LOAD** | `(unique, 0x100001e8, 4)` | `(const, 0x1b1, 4), (unique, 0x100001dc, 8)` | Load value from memory address |
| 82 | `0x6e7dc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f4, 8), (unique, 0x100001e4, 4)` | Store value to memory address |
| 83 | `0x6e7dc4` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6e7dc4` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x100001ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6e7dc4` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6e7dc4` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x100001fc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6e7dc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000204, 8), (unique, 0x100001e8, 4)` | Store value to memory address |
| 88 | `0x6e7ddc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 331 | 400 | 69 |
| pVecTarget | (register, 0x4010, 8) | ? | — | 135 | 391 | 256 |
| pTargetEntity | (register, 0x4008, 8) | ? | — | 83 | 134 | 51 |
| FrequencyPercentage | (register, 0x4018, 1) | ? | — | 78 | 78 | 0 |
| fAbortRange | (register, 0x5000, 4) | ? | — | 80 | 80 | 0 |
| RVar1 | (unique, 0x100001e8, 4) | ? | — | 394 | 399 | 5 |
| bSeatRHS | (register, 0x4028, 1) | ? | — | 71 | 71 | 0 |
| nDrivebyStyle | (register, 0x4020, 1) | ? | — | 50 | 50 | 0 |
| pCVar2 | (register, 0x40a8, 8) | ? | — | 339 | 397 | 58 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleGangDriveBy * | 1 |
| pVecTarget | CVector * | 1 |
| pTargetEntity | CEntity * | 1 |
| FrequencyPercentage | typedef int8 char | 1 |
| fAbortRange | float | 1 |
| bSeatRHS | bool | 1 |
| nDrivebyStyle | typedef int8 char | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 45

## Decompiler AST

Nodes: 184 | Edges: 183

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e7d04 | — |
| block_1 | BlockNode | B1 | 0x6e7dac | — |
| block_2 | BlockNode | B2 | 0x6e7db4 | — |
| block_3 | BlockNode | B3 | 0x6e7db8 | — |
| block_4 | BlockNode | B4 | 0x6e7dc8 | — |
| stmt_0 | StmtNode | call | 0x6e7d38 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000020c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e7d38 | 1 |
| expr_3 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6e7d44 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e7d44 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6e7d54 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013c, 8), (unique, 0x10000214, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e7d54 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x933e70, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e7d54 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e7d54 | 7 |
| expr_15 | ExprNode | (unique, 0x10000104, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e7d54 | 8 |
| expr_17 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000104, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e7d54 | 9 |
| expr_19 | ExprNode | (unique, 0x10000214, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_20 | StmtNode | store | 0x6e7d5c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000154, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6e7d5c | 11 |
| expr_23 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e7d5c | 12 |
| expr_25 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_26 | StmtNode | store | 0x6e7d5c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | store | 0x6e7d60 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e7d60 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_32 | StmtNode | store | 0x6e7d64 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6e7d64 | 17 |
| expr_35 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8), (const, 0x13, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6e7d64 | 18 |
| expr_37 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e7d64 | 19 |
| expr_39 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x15, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e7d64 | 20 |
| expr_41 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_42 | StmtNode | store | 0x6e7d64 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016c, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | store | 0x6e7d64 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | store | 0x6e7d64 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017c, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | store | 0x6e7d68 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6e7d68 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1b, 8) | — | — |
| stmt_52 | StmtNode | store | 0x6e7d6c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6e7d6c | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_56 | StmtNode | store | 0x6e7d70 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6e7d70 | 29 |
| expr_59 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_60 | StmtNode | store | 0x6e7d74 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010c, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e7d74 | 31 |
| expr_63 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e7d74 | 32 |
| expr_65 | ExprNode | (unique, 0x1000006c, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e7d74 | 33 |
| expr_67 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | store | 0x6e7d78 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6e7d78 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_72 | StmtNode | store | 0x6e7d7c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6e7d7c | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_76 | StmtNode | store | 0x6e7d88 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x6e7d88 | 39 |
| expr_79 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_80 | StmtNode | store | 0x6e7d90 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6e7d90 | 41 |
| expr_83 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6e7d90 | 42 |
| expr_85 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6e7d90 | 43 |
| expr_87 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000018c, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6e7d90 | 44 |
| expr_89 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6e7d90 | 45 |
| expr_91 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000019c, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6e7d90 | 46 |
| expr_93 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x100001a4, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | store | 0x6e7d90 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ac, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | store | 0x6e7d94 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b4, 8), (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6e7d94 | 49 |
| expr_99 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6e7d94 | 50 |
| expr_101 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | store | 0x6e7d94 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | store | 0x6e7d98 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6e7d98 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_108 | StmtNode | store | 0x6e7d9c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6e7d9c | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_112 | StmtNode | store | 0x6e7da0 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | store | 0x6e7da0 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6e7da0 | 58 |
| expr_117 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6e7da0 | 59 |
| expr_119 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_120 | StmtNode | store | 0x6e7da4 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xbf, 4) | — | — |
| stmt_122 | StmtNode | store | 0x6e7da4 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6e7da4 | 62 |
| expr_125 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6e7da4 | 63 |
| expr_127 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6e7da8 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x6e7da8 | 65 |
| expr_131 | ExprNode | None (ram, 0x6e7db4, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | call | 0x6e7db0 | 66 |
| expr_133 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6e7db4 | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x6e7db4 | 68 |
| expr_137 | ExprNode | None (ram, 0x6e7dc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | load | 0x6e7db8 | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6e7db8 | 70 |
| expr_141 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6e7db8 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d4, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | store | 0x6e7dbc | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6e7dbc | 73 |
| expr_147 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6e7dbc | 74 |
| expr_149 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6e7dbc | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012c, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6e7dc0 | 76 |
| expr_153 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6e7dc0 | 77 |
| expr_155 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100001c4, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6e7dc0 | 78 |
| expr_157 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6e7dc0 | 79 |
| expr_159 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x100001d4, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | load | 0x6e7dc0 | 80 |
| expr_161 | ExprNode | (unique, 0x100001e4, 4) (const, 0x1b1, 4), (unique, 0x100001cc, 8) | — | — |
| stmt_162 | StmtNode | load | 0x6e7dc0 | 81 |
| expr_163 | ExprNode | (unique, 0x100001e8, 4) (const, 0x1b1, 4), (unique, 0x100001dc, 8) | — | — |
| stmt_164 | StmtNode | store | 0x6e7dc4 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f4, 8), (unique, 0x100001e4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6e7dc4 | 83 |
| expr_167 | ExprNode | (unique, 0x100001ec, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6e7dc4 | 84 |
| expr_169 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100001ec, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6e7dc4 | 85 |
| expr_171 | ExprNode | (unique, 0x100001fc, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6e7dc4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100001fc, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | store | 0x6e7dc4 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000204, 8), (unique, 0x100001e8, 4) | — | — |
| stmt_176 | StmtNode | return | 0x6e7ddc | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e7d38 | (ram, 0x32b7f0, 8)((unique, 0x1000020c, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000020c, 8) | inferred |
| 1 | 0x6e7d38 | (unique, 0x1000020c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000020c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6e7d44 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 3 | 0x6e7d44 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 4 | 0x6e7d54 | *((unique, 0x1000013c, 8)) = (unique, 0x10000214, 8) |  | (const, 0x1b1, 4), (unique, 0x1000013c, 8), (unique, 0x10000214, 8) | exact |
| 5 | 0x6e7d54 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x933e70, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x933e70, 8) | inferred |
| 6 | 0x6e7d54 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6e7d54 | (unique, 0x10000104, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6e7d54 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x10000104, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6e7d54 | (unique, 0x10000214, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000214, 8) | (unique, 0x1000001c, 8) | inferred |
| 10 | 0x6e7d5c | *((unique, 0x10000154, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000154, 8), (const, 0x0, 1) | exact |
| 11 | 0x6e7d5c | (unique, 0x10000154, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x6e7d5c | (unique, 0x1000015c, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 13 | 0x6e7d5c | *((unique, 0x1000015c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x0, 1) | exact |
| 14 | 0x6e7d60 | *((unique, 0xbc00, 8)) = (register, 0x4028, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | exact |
| 15 | 0x6e7d60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 16 | 0x6e7d64 | *((unique, 0x10000164, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0x0, 1) | exact |
| 17 | 0x6e7d64 | (unique, 0x10000164, 8) = ptrsub((register, 0x4000, 8), (const, 0x13, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8), (const, 0x13, 8) | inferred |
| 18 | 0x6e7d64 | (unique, 0x1000016c, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 19 | 0x6e7d64 | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0x15, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x15, 8) | inferred |
| 20 | 0x6e7d64 | (unique, 0x1000017c, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 21 | 0x6e7d64 | *((unique, 0x1000016c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000016c, 8), (const, 0x0, 1) | exact |
| 22 | 0x6e7d64 | *((unique, 0x10000174, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x0, 1) | exact |
| 23 | 0x6e7d64 | *((unique, 0x1000017c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000017c, 8), (const, 0x0, 1) | exact |
| 24 | 0x6e7d68 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 25 | 0x6e7d68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1b, 8) | inferred |
| 26 | 0x6e7d6c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 27 | 0x6e7d6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 28 | 0x6e7d70 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 29 | 0x6e7d70 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 30 | 0x6e7d74 | *((unique, 0x1000010c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000010c, 8), (const, 0x0, 4) | exact |
| 31 | 0x6e7d74 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 32 | 0x6e7d74 | (unique, 0x1000006c, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6e7d74 | (unique, 0x1000010c, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6e7d78 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 35 | 0x6e7d78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 36 | 0x6e7d7c | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 37 | 0x6e7d7c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 38 | 0x6e7d88 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 39 | 0x6e7d88 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 40 | 0x6e7d90 | *((unique, 0x10000194, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x0, 4) | exact |
| 41 | 0x6e7d90 | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 42 | 0x6e7d90 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6e7d90 | (unique, 0x10000194, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x4, 8)) | (unique, 0x10000194, 8) | (unique, 0x1000018c, 8), (const, 0x4, 8) | inferred |
| 44 | 0x6e7d90 | (unique, 0x1000019c, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x1000019c, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 45 | 0x6e7d90 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0x1000019c, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6e7d90 | (unique, 0x100001ac, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x8, 8)) | (unique, 0x100001ac, 8) | (unique, 0x100001a4, 8), (const, 0x8, 8) | inferred |
| 47 | 0x6e7d90 | *((unique, 0x100001ac, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ac, 8), (const, 0x0, 4) | exact |
| 48 | 0x6e7d94 | *((unique, 0x100001b4, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100001b4, 8), (const, 0x1, 1) | exact |
| 49 | 0x6e7d94 | (unique, 0x100001b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0x100001b4, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 50 | 0x6e7d94 | (unique, 0x100001bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001bc, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 51 | 0x6e7d94 | *((unique, 0x100001bc, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0x0, 1) | exact |
| 52 | 0x6e7d98 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 53 | 0x6e7d98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 54 | 0x6e7d9c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 55 | 0x6e7d9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 56 | 0x6e7da0 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 57 | 0x6e7da0 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 58 | 0x6e7da0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 59 | 0x6e7da0 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 60 | 0x6e7da4 | *((unique, 0xef00, 8)) = (const, 0xbf, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xbf, 4) | exact |
| 61 | 0x6e7da4 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 62 | 0x6e7da4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 63 | 0x6e7da4 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 64 | 0x6e7da8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6e7da8 | if ((unique, 0x31600, 1)) goto (ram, 0x6e7db4, 1) |  | (ram, 0x6e7db4, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x6e7db0 | (ram, 0x325aa0, 8)((register, 0x4008, 8), (register, 0x4008, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 67 | 0x6e7db4 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6e7db4 | if ((unique, 0x31600, 1)) goto (ram, 0x6e7dc8, 1) |  | (ram, 0x6e7dc8, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x6e7db8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x6e7db8 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6e7db8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d4, 8), (const, 0x8, 8) | inferred |
| 72 | 0x6e7dbc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 73 | 0x6e7dbc | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 74 | 0x6e7dbc | (unique, 0x1000012c, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6e7dbc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012c, 8), (const, 0x8, 8) | inferred |
| 76 | 0x6e7dc0 | (unique, 0x100001c4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6e7dc0 | (unique, 0x100001cc, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100001c4, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6e7dc0 | (unique, 0x100001d4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6e7dc0 | (unique, 0x100001dc, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x4, 8)) | (unique, 0x100001dc, 8) | (unique, 0x100001d4, 8), (const, 0x4, 8) | inferred |
| 80 | 0x6e7dc0 | (unique, 0x100001e4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001e4, 4) | (const, 0x1b1, 4), (unique, 0x100001cc, 8) | exact |
| 81 | 0x6e7dc0 | (unique, 0x100001e8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001e8, 4) | (const, 0x1b1, 4), (unique, 0x100001dc, 8) | exact |
| 82 | 0x6e7dc4 | *((unique, 0x100001f4, 8)) = (unique, 0x100001e4, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f4, 8), (unique, 0x100001e4, 4) | exact |
| 83 | 0x6e7dc4 | (unique, 0x100001ec, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6e7dc4 | (unique, 0x100001f4, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (unique, 0x100001ec, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6e7dc4 | (unique, 0x100001fc, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6e7dc4 | (unique, 0x10000204, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x4, 8)) | (unique, 0x10000204, 8) | (unique, 0x100001fc, 8), (const, 0x4, 8) | inferred |
| 87 | 0x6e7dc4 | *((unique, 0x10000204, 8)) = (unique, 0x100001e8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000204, 8), (unique, 0x100001e8, 4) | exact |
| 88 | 0x6e7ddc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6e7d04\n0x6e7da8"]
    BB1["Block 1\n0x6e7dac\n0x6e7db0"]
    BB2["Block 2\n0x6e7db4\n0x6e7db4"]
    BB3["Block 3\n0x6e7db8\n0x6e7dc4"]
    BB4["Block 4\n0x6e7dc8\n0x6e7ddc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e7d04 | 0x6e7da8 | 0 | 2 |
| 1 | 0x6e7dac | 0x6e7db0 | 1 | 1 |
| 2 | 0x6e7db4 | 0x6e7db4 | 2 | 2 |
| 3 | 0x6e7db8 | 0x6e7dc4 | 1 | 1 |
| 4 | 0x6e7dc8 | 0x6e7ddc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6e7d04\n0x6e7dab"]
    BB1["Block 1\n0x6e7dac\n0x6e7db3"]
    BB2["Block 2\n0x6e7db4\n0x6e7db7"]
    BB3["Block 3\n0x6e7db8\n0x6e7dc7"]
    BB4["Block 4\n0x6e7dc8\n0x6e7ddf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e7d04 | 0x6e7dab | 42 |
| 1 | 0x6e7dac | 0x6e7db3 | 2 |
| 2 | 0x6e7db4 | 0x6e7db7 | 1 |
| 3 | 0x6e7db8 | 0x6e7dc7 | 4 |
| 4 | 0x6e7dc8 | 0x6e7ddf | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleGangDriveBy * |
| parameter | pVecTarget | CVector * |
| parameter | pTargetEntity | CEntity * |
| parameter | FrequencyPercentage | typedef int8 char |
| parameter | fAbortRange | float |
| parameter | bSeatRHS | bool |
| parameter | nDrivebyStyle | typedef int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000013c, 8) |
| global_write | addr: (unique, 0x10000154, 8) |
| global_write | addr: (unique, 0x1000015c, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000164, 8) |
| global_write | addr: (unique, 0x1000016c, 8) |
| global_write | addr: (unique, 0x10000174, 8) |
| global_write | addr: (unique, 0x1000017c, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x1000010c, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000194, 8) |
| global_write | addr: (unique, 0x100001ac, 8) |
| global_write | addr: (unique, 0x100001b4, 8) |
| global_write | addr: (unique, 0x100001bc, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001f4, 8) |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleGangDriveBy["CTaskSimpleGangDriveBy"]
    CTaskSimpleGangDriveBy_caller["CTaskSimpleGangDriveBy"]
    CTaskSimpleGangDriveBy_caller --> CTaskSimpleGangDriveBy
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleGangDriveBy -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleGangDriveBy -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleGangDriveBy` | `CTaskSimpleGangDriveBy` | `0x3259b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6e7d38` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6e7db0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943d88` | — | — | DATA | No | Yes |
| `0x3259bc` | CTaskSimpleGangDriveBy::CTaskSimpleGangDriveBy | CTaskSimpleGangDriveBy | COMPUTED_CALL | Yes | Yes |
| `0x87f068` | — | — | INDIRECTION | No | Yes |
| `0x8ebcb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskSimpleGangDriveBy::CTaskSimpleGangDriveBy | CTaskSimpleGangDriveBy | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleGangDriveBy`

```mermaid
classDiagram
    class CTaskSimpleGangDriveBy {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bAnimsReferenced
        bool m_bSeatRHS
        bool m_bInRangeToShoot
        ~CTaskSimpleGangDriveBy()
        CTaskSimpleGangDriveBy()
        FireGun()
        CreateTask()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933e60`
