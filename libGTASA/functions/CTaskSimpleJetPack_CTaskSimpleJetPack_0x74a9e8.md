# Function: `CTaskSimpleJetPack`

> **Qualified Name:** `CTaskSimpleJetPack::CTaskSimpleJetPack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74a9e8` |
| **Signature** | `void CTaskSimpleJetPack(CTaskSimpleJetPack * this, CVector * pVecTargetPos, float fCruiseHeight, int32 nHoverTime, CEntity * pTargetEnt)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleJetPack` |
| **Class** | `CTaskSimpleJetPack` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x74a9e8` .. `0x74aa9f` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:3516
DWARF DIE: 10001d0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleJetPack(CTaskSimpleJetPack * this, CVector * pVecTargetPos, float fCruiseHeight, int32 nHoverTime, CEntity * pTargetEnt)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74a9e8
 * Qualified namespace: CTaskSimpleJetPack
 * Class / struct (namespace): CTaskSimpleJetPack
 * Signature: void CTaskSimpleJetPack(CTaskSimpleJetPack * this, CVector * pVecTargetPos, float fCruiseHeight, int32 nHoverTime, CEntity * pTargetEnt)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: CEntity * | CEntity
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* TaskJumpFall.cpp:3516
   DWARF DIE: 10001d0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleJetPack(CTaskSimpleJetPack * this, CVector *
   pVecTargetPos, float fCruiseHeight, int32 nHoverTime, CEntity * pTargetEnt) */

void __thiscall
CTaskSimpleJetPack::CTaskSimpleJetPack
          (CTaskSimpleJetPack *this,CVector *pVecTargetPos,float fCruiseHeight,int32 nHoverTime,
          CEntity *pTargetEnt)

{
  RwReal RVar1;
  CVector *pCVar2;
  
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleJetPack_0093a6c0;
  pCVar2 = &this->m_vecTargetPos;
  (pCVar2->super_RwV3d).x = 0.0;
  (pCVar2->super_RwV3d).y = 0.0;
  this->m_bSwitchedWeapons = '\0';
  this->m_bIsFinished = '\0';
  this->m_bAddedIdleAnim = '\0';
  this->m_bAnimsReferenced = '\0';
  this->m_bAttackButtonPressed = '\0';
  this->m_pAnim = (CAnimBlendAssociation *)0x0;
  this->m_pJetPackClump = (RpClump *)0x0;
  (this->m_vecTargetPos).super_RwV3d.z = 0.0;
  *(undefined8 *)&(this->m_vecOldSpeed).super_RwV3d.z = 0;
  (this->m_vecOldSpeed).super_RwV3d.x = 0.0;
  (this->m_vecOldSpeed).super_RwV3d.y = 0.0;
  this->m_fCruiseHeight = fCruiseHeight;
  this->m_nHoverTime = nHoverTime;
  this->m_nStartHover = 0;
  this->m_pTargetEnt = pTargetEnt;
  this->m_nThrustStop = '\0';
  this->m_nThrustFwd = '\0';
  this->m_fLegSwingSideSpeed = 0.0;
  this->m_fLegTwistSpeed = 0.0;
  this->m_fLegTwist = 0.0;
  this->m_fLegSwingFwdSpeed = 0.0;
  this->m_fLegSwingFwd = 0.0;
  this->m_fLegSwingSide = 0.0;
  this->m_fThrustStrafe = 0.0;
  this->m_fThrustAngle = 0.0;
  if (pTargetEnt != (CEntity *)0x0) {
    CEntity::RegisterReference(pTargetEnt,&this->m_pTargetEnt);
  }
  if (pVecTargetPos != (CVector *)0x0) {
    (this->m_vecTargetPos).super_RwV3d.z = (pVecTargetPos->super_RwV3d).z;
    RVar1 = (pVecTargetPos->super_RwV3d).y;
    (pCVar2->super_RwV3d).x = (pVecTargetPos->super_RwV3d).x;
    (pCVar2->super_RwV3d).y = RVar1;
  }
  this->m_pFxSysL = (FxSystem_c *)0x0;
  this->m_pFxSysR = (FxSystem_c *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74aa14` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000294, 8)` | Direct function call |
| 1 | `0x74aa14` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x74aa30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x1000029c, 8)` | Store value to memory address |
| 3 | `0x74aa30` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0x93a6c0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x74aa30` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x74aa30` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x74aa30` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x74aa30` | **CAST** | `(unique, 0x1000029c, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 8 | `0x74aa34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x74aa34` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x74aa34` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x74aa34` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x74aa34` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x74aa34` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000019c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x74aa34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a4, 8), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x74aa38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x74aa38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x74aa3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ac, 8), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x74aa3c` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x74aa3c` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x74aa3c` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x74aa3c` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x74aa3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x74aa3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x74aa3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c4, 8), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x74aa40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000012, 8), (const, 0x0, 8)` | Store value to memory address |
| 26 | `0x74aa40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 27 | `0x74aa40` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x74aa40` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x74aa44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x74aa44` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x74aa44` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x74aa44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000134, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x74aa48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a4, 8), (const, 0x0, 8)` | Store value to memory address |
| 34 | `0x74aa48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001dc, 8), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x74aa48` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x74aa48` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x74aa48` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(unique, 0x10000144, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x74aa48` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x74aa48` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x100001cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x74aa48` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x100001d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x74aa48` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x74aa48` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x100001e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x74aa48` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x100001ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x74aa48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f4, 8), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x74aa48` | **CAST** | `(unique, 0x100002a4, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 46 | `0x74aa4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 47 | `0x74aa4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x74aa50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 49 | `0x74aa50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 50 | `0x74aa50` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x74aa50` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x74aa54` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4018, 8)` | Store value to memory address |
| 53 | `0x74aa54` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x74aa58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fc, 8), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x74aa58` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x74aa58` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x74aa58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000204, 8), (const, 0x0, 1)` | Store value to memory address |
| 58 | `0x74aa5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020c, 8), (const, 0x0, 4)` | Store value to memory address |
| 59 | `0x74aa5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021c, 8), (const, 0x0, 4)` | Store value to memory address |
| 60 | `0x74aa5c` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x74aa5c` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x74aa5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000214, 8), (const, 0x0, 4)` | Store value to memory address |
| 63 | `0x74aa5c` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x74aa5c` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x74aa5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000224, 8), (const, 0x0, 4)` | Store value to memory address |
| 66 | `0x74aa60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022c, 8), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x74aa60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023c, 8), (const, 0x0, 4)` | Store value to memory address |
| 68 | `0x74aa60` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x74aa60` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x74aa60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000234, 8), (const, 0x0, 4)` | Store value to memory address |
| 71 | `0x74aa60` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x74aa60` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x74aa60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000244, 8), (const, 0x0, 4)` | Store value to memory address |
| 74 | `0x74aa64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 75 | `0x74aa64` | **CBRANCH** | `` | `(ram, 0x74aa70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 76 | `0x74aa6c` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4018, 8), (register, 0x4008, 8)` | Direct function call |
| 77 | `0x74aa70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x74aa70` | **CBRANCH** | `` | `(ram, 0x74aa84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 79 | `0x74aa74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x74aa74` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x74aa74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x74aa78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 83 | `0x74aa78` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x74aa78` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x74aa78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x74aa7c` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x74aa7c` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0x1000024c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x74aa7c` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x74aa7c` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(unique, 0x1000025c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x74aa7c` | **LOAD** | `(unique, 0x1000026c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000254, 8)` | Load value from memory address |
| 91 | `0x74aa7c` | **LOAD** | `(unique, 0x10000270, 4)` | `(const, 0x1b1, 4), (unique, 0x10000264, 8)` | Load value from memory address |
| 92 | `0x74aa80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027c, 8), (unique, 0x1000026c, 4)` | Store value to memory address |
| 93 | `0x74aa80` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x74aa80` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(unique, 0x10000274, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x74aa80` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x74aa80` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(unique, 0x10000284, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x74aa80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028c, 8), (unique, 0x10000270, 4)` | Store value to memory address |
| 98 | `0x74aa84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 99 | `0x74aa84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 100 | `0x74aa84` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x74aa84` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x74aa9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| fCruiseHeight | (register, 0x5000, 4) | ? | — | 76 | 76 | 0 |
| pVecTargetPos | (register, 0x4008, 8) | ? | — | 100 | 337 | 237 |
| this | (register, 0x4000, 8) | ? | — | 259 | 346 | 87 |
| pTargetEnt | (register, 0x4018, 8) | ? | — | 86 | 99 | 13 |
| nHoverTime | (register, 0x4010, 4) | ? | — | 81 | 81 | 0 |
| RVar1 | (unique, 0x10000270, 4) | ? | — | 340 | 345 | 5 |
| pCVar2 | (register, 0x40b8, 8) | ? | — | 260 | 343 | 83 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fCruiseHeight | float | 1 |
| pVecTargetPos | CVector * | 1 |
| this | CTaskSimpleJetPack * | 1 |
| pTargetEnt | CEntity * | 1 |
| nHoverTime | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 47

## Decompiler AST

Nodes: 212 | Edges: 211

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74a9e8 | — |
| block_1 | BlockNode | B1 | 0x74aa68 | — |
| block_2 | BlockNode | B2 | 0x74aa70 | — |
| block_3 | BlockNode | B3 | 0x74aa74 | — |
| block_4 | BlockNode | B4 | 0x74aa84 | — |
| stmt_0 | StmtNode | call | 0x74aa14 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000294, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74aa14 | 1 |
| expr_3 | ExprNode | (unique, 0x10000294, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x74aa30 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x1000029c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x74aa30 | 3 |
| expr_7 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0x93a6c0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x74aa30 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x74aa30 | 5 |
| expr_11 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74aa30 | 6 |
| expr_13 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74aa30 | 7 |
| expr_15 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x10000034, 8) | — | — |
| stmt_16 | StmtNode | store | 0x74aa34 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x74aa34 | 9 |
| expr_19 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x74aa34 | 10 |
| expr_21 | ExprNode | (unique, 0x1000018c, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x74aa34 | 11 |
| expr_23 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x74aa34 | 12 |
| expr_25 | ExprNode | (unique, 0x1000019c, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x74aa34 | 13 |
| expr_27 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000019c, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | store | 0x74aa34 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a4, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | store | 0x74aa38 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x74aa38 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_34 | StmtNode | store | 0x74aa3c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ac, 8), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x74aa3c | 18 |
| expr_37 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x74aa3c | 19 |
| expr_39 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x74aa3c | 20 |
| expr_41 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x74aa3c | 21 |
| expr_43 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4000, 8), (const, 0x13, 8) | — | — |
| stmt_44 | StmtNode | store | 0x74aa3c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b4, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | store | 0x74aa3c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | store | 0x74aa3c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c4, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | store | 0x74aa40 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | store | 0x74aa40 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x74aa40 | 27 |
| expr_55 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x74aa40 | 28 |
| expr_57 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_58 | StmtNode | store | 0x74aa44 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x74aa44 | 30 |
| expr_61 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x74aa44 | 31 |
| expr_63 | ExprNode | (unique, 0x10000134, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x74aa44 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000134, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | store | 0x74aa48 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a4, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | store | 0x74aa48 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001dc, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x74aa48 | 35 |
| expr_71 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x74aa48 | 36 |
| expr_73 | ExprNode | (unique, 0x10000144, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x74aa48 | 37 |
| expr_75 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x10000144, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x74aa48 | 38 |
| expr_77 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x74aa48 | 39 |
| expr_79 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x100001cc, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x74aa48 | 40 |
| expr_81 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x100001d4, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x74aa48 | 41 |
| expr_83 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x74aa48 | 42 |
| expr_85 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x100001e4, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x74aa48 | 43 |
| expr_87 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100001ec, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | store | 0x74aa48 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f4, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x74aa48 | 45 |
| expr_91 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_92 | StmtNode | store | 0x74aa4c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x74aa4c | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_96 | StmtNode | store | 0x74aa50 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | — | — |
| stmt_98 | StmtNode | store | 0x74aa50 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x74aa50 | 50 |
| expr_101 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x74aa50 | 51 |
| expr_103 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_104 | StmtNode | store | 0x74aa54 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4018, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x74aa54 | 53 |
| expr_107 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_108 | StmtNode | store | 0x74aa58 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fc, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x74aa58 | 55 |
| expr_111 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4000, 8), (const, 0x15, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x74aa58 | 56 |
| expr_113 | ExprNode | (unique, 0x10000204, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_114 | StmtNode | store | 0x74aa58 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000204, 8), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | store | 0x74aa5c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020c, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | store | 0x74aa5c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021c, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x74aa5c | 60 |
| expr_121 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x74aa5c | 61 |
| expr_123 | ExprNode | (unique, 0x10000214, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_124 | StmtNode | store | 0x74aa5c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000214, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x74aa5c | 63 |
| expr_127 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x74aa5c | 64 |
| expr_129 | ExprNode | (unique, 0x10000224, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_130 | StmtNode | store | 0x74aa5c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000224, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | store | 0x74aa60 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022c, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | store | 0x74aa60 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023c, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x74aa60 | 68 |
| expr_137 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x74aa60 | 69 |
| expr_139 | ExprNode | (unique, 0x10000234, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_140 | StmtNode | store | 0x74aa60 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000234, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x74aa60 | 71 |
| expr_143 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x74aa60 | 72 |
| expr_145 | ExprNode | (unique, 0x10000244, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_146 | StmtNode | store | 0x74aa60 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000244, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x74aa64 | 74 |
| expr_149 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x74aa64 | 75 |
| expr_151 | ExprNode | None (ram, 0x74aa70, 1), (unique, 0x31600, 1) | — | — |
| stmt_152 | StmtNode | call | 0x74aa6c | 76 |
| expr_153 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4018, 8), (register, 0x4008, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x74aa70 | 77 |
| expr_155 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x74aa70 | 78 |
| expr_157 | ExprNode | None (ram, 0x74aa84, 1), (unique, 0x31600, 1) | — | — |
| stmt_158 | StmtNode | load | 0x74aa74 | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x74aa74 | 80 |
| expr_161 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x74aa74 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ec, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | store | 0x74aa78 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x74aa78 | 83 |
| expr_167 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x74aa78 | 84 |
| expr_169 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x74aa78 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015c, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x74aa7c | 86 |
| expr_173 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x74aa7c | 87 |
| expr_175 | ExprNode | (unique, 0x10000254, 8) (unique, 0x1000024c, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x74aa7c | 88 |
| expr_177 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x74aa7c | 89 |
| expr_179 | ExprNode | (unique, 0x10000264, 8) (unique, 0x1000025c, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | load | 0x74aa7c | 90 |
| expr_181 | ExprNode | (unique, 0x1000026c, 4) (const, 0x1b1, 4), (unique, 0x10000254, 8) | — | — |
| stmt_182 | StmtNode | load | 0x74aa7c | 91 |
| expr_183 | ExprNode | (unique, 0x10000270, 4) (const, 0x1b1, 4), (unique, 0x10000264, 8) | — | — |
| stmt_184 | StmtNode | store | 0x74aa80 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027c, 8), (unique, 0x1000026c, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x74aa80 | 93 |
| expr_187 | ExprNode | (unique, 0x10000274, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x74aa80 | 94 |
| expr_189 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x10000274, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x74aa80 | 95 |
| expr_191 | ExprNode | (unique, 0x10000284, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x74aa80 | 96 |
| expr_193 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x10000284, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | store | 0x74aa80 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028c, 8), (unique, 0x10000270, 4) | — | — |
| stmt_196 | StmtNode | store | 0x74aa84 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | store | 0x74aa84 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x74aa84 | 100 |
| expr_201 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x74aa84 | 101 |
| expr_203 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_204 | StmtNode | return | 0x74aa9c | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74aa14 | (ram, 0x32b7f0, 8)((unique, 0x10000294, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000294, 8) | inferred |
| 1 | 0x74aa14 | (unique, 0x10000294, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000294, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x74aa30 | *((unique, 0x1000016c, 8)) = (unique, 0x1000029c, 8) |  | (const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x1000029c, 8) | exact |
| 3 | 0x74aa30 | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0x93a6c0, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0x93a6c0, 8) | inferred |
| 4 | 0x74aa30 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x74aa30 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 6 | 0x74aa30 | (unique, 0x1000016c, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 7 | 0x74aa30 | (unique, 0x1000029c, 8) = cast((unique, 0x10000034, 8)) | (unique, 0x1000029c, 8) | (unique, 0x10000034, 8) | inferred |
| 8 | 0x74aa34 | *((unique, 0x10000194, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x0, 4) | exact |
| 9 | 0x74aa34 | (register, 0x40b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 10 | 0x74aa34 | (unique, 0x1000018c, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 11 | 0x74aa34 | (unique, 0x10000194, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 12 | 0x74aa34 | (unique, 0x1000019c, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 13 | 0x74aa34 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x4, 8)) | (unique, 0x100001a4, 8) | (unique, 0x1000019c, 8), (const, 0x4, 8) | inferred |
| 14 | 0x74aa34 | *((unique, 0x100001a4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a4, 8), (const, 0x0, 4) | exact |
| 15 | 0x74aa38 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 16 | 0x74aa38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 17 | 0x74aa3c | *((unique, 0x100001ac, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ac, 8), (const, 0x0, 1) | exact |
| 18 | 0x74aa3c | (unique, 0x100001ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001ac, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 19 | 0x74aa3c | (unique, 0x100001b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0x100001b4, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 20 | 0x74aa3c | (unique, 0x100001bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0x100001bc, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 21 | 0x74aa3c | (unique, 0x100001c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x13, 8)) | (unique, 0x100001c4, 8) | (register, 0x4000, 8), (const, 0x13, 8) | inferred |
| 22 | 0x74aa3c | *((unique, 0x100001b4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001b4, 8), (const, 0x0, 1) | exact |
| 23 | 0x74aa3c | *((unique, 0x100001bc, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0x0, 1) | exact |
| 24 | 0x74aa3c | *((unique, 0x100001c4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001c4, 8), (const, 0x0, 1) | exact |
| 25 | 0x74aa40 | *((unique, 0x10000012, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000012, 8), (const, 0x0, 8) | exact |
| 26 | 0x74aa40 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 27 | 0x74aa40 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 28 | 0x74aa40 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 29 | 0x74aa44 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 30 | 0x74aa44 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 31 | 0x74aa44 | (unique, 0x10000134, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 32 | 0x74aa44 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000134, 8), (const, 0x8, 8) | inferred |
| 33 | 0x74aa48 | *((unique, 0x100002a4, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100002a4, 8), (const, 0x0, 8) | exact |
| 34 | 0x74aa48 | *((unique, 0x100001dc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001dc, 8), (const, 0x0, 4) | exact |
| 35 | 0x74aa48 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 36 | 0x74aa48 | (unique, 0x10000144, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 37 | 0x74aa48 | (unique, 0x1000001a, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x8, 8)) | (unique, 0x1000001a, 8) | (unique, 0x10000144, 8), (const, 0x8, 8) | inferred |
| 38 | 0x74aa48 | (unique, 0x100001cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100001cc, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 39 | 0x74aa48 | (unique, 0x100001d4, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (unique, 0x100001cc, 8), (const, 0x0, 8) | inferred |
| 40 | 0x74aa48 | (unique, 0x100001dc, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0x100001d4, 8), (const, 0x0, 8) | inferred |
| 41 | 0x74aa48 | (unique, 0x100001e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100001e4, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 42 | 0x74aa48 | (unique, 0x100001ec, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0x100001e4, 8), (const, 0x0, 8) | inferred |
| 43 | 0x74aa48 | (unique, 0x100001f4, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x4, 8)) | (unique, 0x100001f4, 8) | (unique, 0x100001ec, 8), (const, 0x4, 8) | inferred |
| 44 | 0x74aa48 | *((unique, 0x100001f4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f4, 8), (const, 0x0, 4) | exact |
| 45 | 0x74aa48 | (unique, 0x100002a4, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x100002a4, 8) | (unique, 0x1000001a, 8) | inferred |
| 46 | 0x74aa4c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 47 | 0x74aa4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 48 | 0x74aa50 | *((unique, 0xef00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | exact |
| 49 | 0x74aa50 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 50 | 0x74aa50 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 51 | 0x74aa50 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 52 | 0x74aa54 | *((register, 0x4008, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4018, 8) | exact |
| 53 | 0x74aa54 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 54 | 0x74aa58 | *((unique, 0x100001fc, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001fc, 8), (const, 0x0, 1) | exact |
| 55 | 0x74aa58 | (unique, 0x100001fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x15, 8)) | (unique, 0x100001fc, 8) | (register, 0x4000, 8), (const, 0x15, 8) | inferred |
| 56 | 0x74aa58 | (unique, 0x10000204, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0x10000204, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 57 | 0x74aa58 | *((unique, 0x10000204, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000204, 8), (const, 0x0, 1) | exact |
| 58 | 0x74aa5c | *((unique, 0x1000020c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000020c, 8), (const, 0x0, 4) | exact |
| 59 | 0x74aa5c | *((unique, 0x1000021c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000021c, 8), (const, 0x0, 4) | exact |
| 60 | 0x74aa5c | (unique, 0x1000020c, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000020c, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 61 | 0x74aa5c | (unique, 0x10000214, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000214, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 62 | 0x74aa5c | *((unique, 0x10000214, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000214, 8), (const, 0x0, 4) | exact |
| 63 | 0x74aa5c | (unique, 0x1000021c, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000021c, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 64 | 0x74aa5c | (unique, 0x10000224, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000224, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 65 | 0x74aa5c | *((unique, 0x10000224, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000224, 8), (const, 0x0, 4) | exact |
| 66 | 0x74aa60 | *((unique, 0x1000022c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000022c, 8), (const, 0x0, 4) | exact |
| 67 | 0x74aa60 | *((unique, 0x1000023c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000023c, 8), (const, 0x0, 4) | exact |
| 68 | 0x74aa60 | (unique, 0x1000022c, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000022c, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 69 | 0x74aa60 | (unique, 0x10000234, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000234, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 70 | 0x74aa60 | *((unique, 0x10000234, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000234, 8), (const, 0x0, 4) | exact |
| 71 | 0x74aa60 | (unique, 0x1000023c, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000023c, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 72 | 0x74aa60 | (unique, 0x10000244, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000244, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 73 | 0x74aa60 | *((unique, 0x10000244, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000244, 8), (const, 0x0, 4) | exact |
| 74 | 0x74aa64 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 75 | 0x74aa64 | if ((unique, 0x31600, 1)) goto (ram, 0x74aa70, 1) |  | (ram, 0x74aa70, 1), (unique, 0x31600, 1) | inferred |
| 76 | 0x74aa6c | (ram, 0x325aa0, 8)((register, 0x4018, 8), (register, 0x4008, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4018, 8), (register, 0x4008, 8) | inferred |
| 77 | 0x74aa70 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 78 | 0x74aa70 | if ((unique, 0x31600, 1)) goto (ram, 0x74aa84, 1) |  | (ram, 0x74aa84, 1), (unique, 0x31600, 1) | inferred |
| 79 | 0x74aa74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x74aa74 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 81 | 0x74aa74 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ec, 8), (const, 0x8, 8) | inferred |
| 82 | 0x74aa78 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 83 | 0x74aa78 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 84 | 0x74aa78 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 85 | 0x74aa78 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015c, 8), (const, 0x8, 8) | inferred |
| 86 | 0x74aa7c | (unique, 0x1000024c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 87 | 0x74aa7c | (unique, 0x10000254, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (unique, 0x1000024c, 8), (const, 0x0, 8) | inferred |
| 88 | 0x74aa7c | (unique, 0x1000025c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 89 | 0x74aa7c | (unique, 0x10000264, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x4, 8)) | (unique, 0x10000264, 8) | (unique, 0x1000025c, 8), (const, 0x4, 8) | inferred |
| 90 | 0x74aa7c | (unique, 0x1000026c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000026c, 4) | (const, 0x1b1, 4), (unique, 0x10000254, 8) | exact |
| 91 | 0x74aa7c | (unique, 0x10000270, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000270, 4) | (const, 0x1b1, 4), (unique, 0x10000264, 8) | exact |
| 92 | 0x74aa80 | *((unique, 0x1000027c, 8)) = (unique, 0x1000026c, 4) |  | (const, 0x1b1, 4), (unique, 0x1000027c, 8), (unique, 0x1000026c, 4) | exact |
| 93 | 0x74aa80 | (unique, 0x10000274, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 94 | 0x74aa80 | (unique, 0x1000027c, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (unique, 0x10000274, 8), (const, 0x0, 8) | inferred |
| 95 | 0x74aa80 | (unique, 0x10000284, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 96 | 0x74aa80 | (unique, 0x1000028c, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x4, 8)) | (unique, 0x1000028c, 8) | (unique, 0x10000284, 8), (const, 0x4, 8) | inferred |
| 97 | 0x74aa80 | *((unique, 0x1000028c, 8)) = (unique, 0x10000270, 4) |  | (const, 0x1b1, 4), (unique, 0x1000028c, 8), (unique, 0x10000270, 4) | exact |
| 98 | 0x74aa84 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 99 | 0x74aa84 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 100 | 0x74aa84 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 101 | 0x74aa84 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 102 | 0x74aa9c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x74a9e8\n0x74aa64"]
    BB1["Block 1\n0x74aa68\n0x74aa6c"]
    BB2["Block 2\n0x74aa70\n0x74aa70"]
    BB3["Block 3\n0x74aa74\n0x74aa80"]
    BB4["Block 4\n0x74aa84\n0x74aa9c"]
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
| 0 | 0x74a9e8 | 0x74aa64 | 0 | 2 |
| 1 | 0x74aa68 | 0x74aa6c | 1 | 1 |
| 2 | 0x74aa70 | 0x74aa70 | 2 | 2 |
| 3 | 0x74aa74 | 0x74aa80 | 1 | 1 |
| 4 | 0x74aa84 | 0x74aa9c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x74a9e8\n0x74aa67"]
    BB1["Block 1\n0x74aa68\n0x74aa6f"]
    BB2["Block 2\n0x74aa70\n0x74aa73"]
    BB3["Block 3\n0x74aa74\n0x74aa83"]
    BB4["Block 4\n0x74aa84\n0x74aa9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74a9e8 | 0x74aa67 | 32 |
| 1 | 0x74aa68 | 0x74aa6f | 2 |
| 2 | 0x74aa70 | 0x74aa73 | 1 |
| 3 | 0x74aa74 | 0x74aa83 | 4 |
| 4 | 0x74aa84 | 0x74aa9f | 7 |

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
| parameter | fCruiseHeight | float |
| parameter | pVecTargetPos | CVector * |
| parameter | this | CTaskSimpleJetPack * |
| parameter | pTargetEnt | CEntity * |
| parameter | nHoverTime | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000016c, 8) |
| global_write | addr: (unique, 0x10000194, 8) |
| global_write | addr: (unique, 0x100001a4, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001ac, 8) |
| global_write | addr: (unique, 0x100001b4, 8) |
| global_write | addr: (unique, 0x100001bc, 8) |
| global_write | addr: (unique, 0x100001c4, 8) |
| global_write | addr: (unique, 0x10000012, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002a4, 8) |
| global_write | addr: (unique, 0x100001dc, 8) |
| global_write | addr: (unique, 0x100001f4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x100001fc, 8) |
| global_write | addr: (unique, 0x10000204, 8) |
| global_write | addr: (unique, 0x1000020c, 8) |
| global_write | addr: (unique, 0x1000021c, 8) |
| global_write | addr: (unique, 0x10000214, 8) |
| global_write | addr: (unique, 0x10000224, 8) |
| global_write | addr: (unique, 0x1000022c, 8) |
| global_write | addr: (unique, 0x1000023c, 8) |
| global_write | addr: (unique, 0x10000234, 8) |
| global_write | addr: (unique, 0x10000244, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleJetPack["CTaskSimpleJetPack"]
    CTaskSimpleJetPack_caller["CTaskSimpleJetPack"]
    CTaskSimpleJetPack_caller --> CTaskSimpleJetPack
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleJetPack -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleJetPack -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleJetPack` | `CTaskSimpleJetPack` | `0x31c710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x74aa14` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x74aa6c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f438` | — | — | DATA | No | Yes |
| `0x31c71c` | CTaskSimpleJetPack::CTaskSimpleJetPack | CTaskSimpleJetPack | COMPUTED_CALL | Yes | Yes |
| `0x8836c0` | — | — | INDIRECTION | No | Yes |
| `0x8fda90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskSimpleJetPack::CTaskSimpleJetPack | CTaskSimpleJetPack | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleJetPack`

```mermaid
classDiagram
    class CTaskSimpleJetPack {
        CTaskSimple super_CTaskSimple
        bool8 m_bIsFinished
        bool8 m_bAddedIdleAnim
        bool8 m_bAnimsReferenced
        bool8 m_bAttackButtonPressed
        CTaskSimpleJetPack()
        ApplyRollAndPitch()
        RenderJetPack()
        CreateTask()
        DropJetPack()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a6b0`
