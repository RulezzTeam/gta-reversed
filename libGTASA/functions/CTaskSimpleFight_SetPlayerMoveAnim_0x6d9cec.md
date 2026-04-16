# Function: `SetPlayerMoveAnim`

> **Qualified Name:** `CTaskSimpleFight::SetPlayerMoveAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d9cec` |
| **Signature** | `void SetPlayerMoveAnim(CTaskSimpleFight * this, CPlayerPed * pPlayerPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleFight` |
| **Class** | `CTaskSimpleFight` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 116 |
| **Body Range** | `0x6d9cec` .. `0x6d9ebb` |

## Function Metadata

**Comment:**

TaskAttack.cpp:880
DWARF DIE: e9eeab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetPlayerMoveAnim(CTaskSimpleFight * this, CPlayerPed * pPlayerPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d9cec
 * Qualified namespace: CTaskSimpleFight
 * Class / struct (namespace): CTaskSimpleFight
 * Signature: void SetPlayerMoveAnim(CTaskSimpleFight * this, CPlayerPed * pPlayerPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: AddAnimation @ 0x319800 | CAnimManager
 * TYPE: float | float
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:880
   DWARF DIE: e9eeab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetPlayerMoveAnim(CTaskSimpleFight * this, CPlayerPed *
   pPlayerPed) */

void __thiscall CTaskSimpleFight::SetPlayerMoveAnim(CTaskSimpleFight *this,CPlayerPed *pPlayerPed)

{
  int8 iVar1;
  CAnimBlendAssociation *pCVar2;
  CAnimBlendAssociation *pCVar3;
  CAnimBlendAssociation *pCVar4;
  CAnimBlendAssociation *pCVar5;
  CPlayerPedData *pCVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
                    /* Unresolved local var: CAnimBlendAssociation * pAnimFwd@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnimLeft@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnimBack@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnimRight@[???]
                       Unresolved local var: float fBlendLength@[???]
                       Unresolved local var: float fBlendX@[???]
                       Unresolved local var: float fBlendY@[???] */
  pCVar2 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(pPlayerPed->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,
                      0x29);
  pCVar3 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(pPlayerPed->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,
                      0x2a);
  pCVar4 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(pPlayerPed->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,
                      0x2b);
  pCVar5 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(pPlayerPed->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,
                      0x2c);
  if ((this->m_nNextCommand == '\0') && (this->m_nComboSet == '\0')) {
LAB_006d9d8c:
    if (pCVar2 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      pCVar2->m_fBlendDelta = -8.0;
    }
    if (pCVar3 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      pCVar3->m_fBlendDelta = -8.0;
    }
    if (pCVar4 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      pCVar4->m_fBlendDelta = -8.0;
    }
    if (pCVar5 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      pCVar5->m_fBlendDelta = -8.0;
    }
    this->m_nComboSet = '\0';
    this->m_nNextCommand = '\0';
    this->m_nLastCommand = '\0';
    return;
  }
  pCVar6 = (pPlayerPed->super_CPed).m_pPlayerData;
                    /* Begin: inline float Magnitude(CVector2D * this) */
  fVar8 = (pCVar6->m_vecFightMovement).x;
  fVar7 = (pCVar6->m_vecFightMovement).y;
  if (SQRT(fVar7 * fVar7 + fVar8 * fVar8) < 0.1) goto LAB_006d9d8c;
  fVar9 = fVar8 / (ABS(fVar8) + ABS(fVar7));
  fVar7 = fVar7 / (ABS(fVar8) + ABS(fVar7));
  if (fVar9 <= 0.0) {
    if (fVar9 < 0.0) {
      if (pCVar5 != (CAnimBlendAssociation *)0x0) {
        pCVar5->m_fBlendAmount = 0.0;
      }
      pCVar5 = pCVar3;
      if (pCVar3 == (CAnimBlendAssociation *)0x0) {
        pCVar5 = CAnimManager::AddAnimation
                           ((RpClump *)
                            (pPlayerPed->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,
                            ANIM_STD_PED,ANIM_STD_MELEE_LEFT);
      }
      fVar9 = -fVar9;
      goto LAB_006d9e30;
    }
  }
  else {
    if (pCVar3 != (CAnimBlendAssociation *)0x0) {
      pCVar3->m_fBlendAmount = 0.0;
    }
    if (pCVar5 == (CAnimBlendAssociation *)0x0) {
      pCVar5 = CAnimManager::AddAnimation
                         ((RpClump *)
                          (pPlayerPed->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,
                          ANIM_STD_PED,ANIM_STD_MELEE_RIGHT);
    }
LAB_006d9e30:
    pCVar5->m_fBlendAmount = fVar9;
  }
  if (0.0 <= fVar7) {
    if (fVar7 <= 0.0) goto LAB_006d9e90;
    if (pCVar2 != (CAnimBlendAssociation *)0x0) {
      pCVar2->m_fBlendAmount = 0.0;
    }
    if (pCVar4 == (CAnimBlendAssociation *)0x0) {
      pCVar4 = CAnimManager::AddAnimation
                         ((RpClump *)
                          (pPlayerPed->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,
                          ANIM_STD_PED,ANIM_STD_MELEE_BACK);
    }
  }
  else {
    if (pCVar4 != (CAnimBlendAssociation *)0x0) {
      pCVar4->m_fBlendAmount = 0.0;
    }
    if (pCVar2 == (CAnimBlendAssociation *)0x0) {
      pCVar2 = CAnimManager::AddAnimation
                         ((RpClump *)
                          (pPlayerPed->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,
                          ANIM_STD_PED,ANIM_STD_MELEE_FWD);
    }
    fVar7 = -fVar7;
    pCVar4 = pCVar2;
  }
  pCVar4->m_fBlendAmount = fVar7;
LAB_006d9e90:
  iVar1 = this->m_nNextCommand;
  this->m_nComboSet = '\x01';
  this->m_nNextCommand = '\0';
  this->m_nLastCommand = iVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d9d08` | **LOAD** | `(unique, 0x10000329, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6d9d08` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d9d08` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d9d08` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x100001b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d9d08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000245, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d9d08` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000329, 8)` | Type cast without changing bit representation |
| 6 | `0x6d9d18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x29, 4)` | Direct function call |
| 7 | `0x6d9d1c` | **LOAD** | `(unique, 0x10000331, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6d9d1c` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6d9d1c` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6d9d1c` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(unique, 0x100001c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6d9d1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000255, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6d9d1c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000331, 8)` | Type cast without changing bit representation |
| 13 | `0x6d9d2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x2a, 4)` | Direct function call |
| 14 | `0x6d9d30` | **LOAD** | `(unique, 0x10000339, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x6d9d30` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6d9d30` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6d9d30` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x100001d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6d9d30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000265, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6d9d30` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000339, 8)` | Type cast without changing bit representation |
| 20 | `0x6d9d40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x2b, 4)` | Direct function call |
| 21 | `0x6d9d44` | **LOAD** | `(unique, 0x10000341, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x6d9d44` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6d9d44` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6d9d44` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6d9d44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000275, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6d9d44` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000341, 8)` | Type cast without changing bit representation |
| 27 | `0x6d9d54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x2c, 4)` | Direct function call |
| 28 | `0x6d9d58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x6d9d58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6d9d5c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 31 | `0x6d9d5c` | **CBRANCH** | `` | `(ram, 0x6d9d68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6d9d60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x6d9d60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6d9d64` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 35 | `0x6d9d64` | **CBRANCH** | `` | `(ram, 0x6d9d8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6d9d68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x6d9d68` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6d9d68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c5, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6d9d6c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000dd, 8)` | Load value from memory address |
| 40 | `0x6d9d6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 41 | `0x6d9d6c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6d9d6c` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6d9d6c` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6d9d6c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6d9d78` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 46 | `0x6d9d7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 47 | `0x6d9d7c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 48 | `0x6d9d80` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 49 | `0x6d9d84` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 50 | `0x6d9d88` | **CBRANCH** | `` | `(ram, 0x6d9dc8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6d9d8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x6d9d8c` | **CBRANCH** | `` | `(ram, 0x6d9d98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6d9d94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4)` | Store value to memory address |
| 54 | `0x6d9d94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6d9d98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 56 | `0x6d9d98` | **CBRANCH** | `` | `(ram, 0x6d9da4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 57 | `0x6d9da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4)` | Store value to memory address |
| 58 | `0x6d9da0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6d9da4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x6d9da4` | **CBRANCH** | `` | `(ram, 0x6d9db0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6d9dac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4)` | Store value to memory address |
| 62 | `0x6d9dac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6d9db0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x6d9db0` | **CBRANCH** | `` | `(ram, 0x6d9dbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6d9db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4)` | Store value to memory address |
| 66 | `0x6d9db8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6d9dbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 68 | `0x6d9dbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6d9dc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000309, 8), (const, 0x0, 1)` | Store value to memory address |
| 70 | `0x6d9dc0` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6d9dc0` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(register, 0x4000, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6d9dc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000311, 8), (const, 0x0, 1)` | Store value to memory address |
| 73 | `0x6d9dc8` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 74 | `0x6d9dcc` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 75 | `0x6d9dd0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 76 | `0x6d9dd4` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 77 | `0x6d9dd8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (const, 0x0, 4)` | Floating-point less-than |
| 78 | `0x6d9ddc` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 79 | `0x6d9de0` | **CBRANCH** | `` | `(ram, 0x6d9e04, 1), (unique, 0x1000005f, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6d9de0` | **FLOAT_LESSEQUAL** | `(unique, 0x1000005f, 1)` | `(register, 0x5120, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 81 | `0x6d9de4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 82 | `0x6d9de4` | **CBRANCH** | `` | `(ram, 0x6d9dec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 83 | `0x6d9de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 84 | `0x6d9de8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6d9dec` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 86 | `0x6d9dec` | **CBRANCH** | `` | `(ram, 0x6d9e30, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 87 | `0x6d9df0` | **LOAD** | `(unique, 0x10000351, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x6d9df0` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6d9df0` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6d9df0` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0x10000205, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6d9df0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000285, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6d9df0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000351, 8)` | Type cast without changing bit representation |
| 93 | `0x6d9dfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319800, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 94 | `0x6d9e00` | **BRANCH** | `` | `(ram, 0x6d9e30, 1)` | Unconditional jump to target address |
| 95 | `0x6d9e04` | **CBRANCH** | `` | `(ram, 0x6d9e34, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 96 | `0x6d9e08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 97 | `0x6d9e08` | **CBRANCH** | `` | `(ram, 0x6d9e10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 98 | `0x6d9e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 99 | `0x6d9e0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6d9e10` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 101 | `0x6d9e10` | **CBRANCH** | `` | `(ram, 0x6d9e28, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 102 | `0x6d9e10` | **COPY** | `(unique, 0x10000321, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 103 | `0x6d9e14` | **LOAD** | `(unique, 0x10000349, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x6d9e14` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6d9e14` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6d9e14` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0x10000215, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6d9e14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000295, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6d9e14` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000349, 8)` | Type cast without changing bit representation |
| 109 | `0x6d9e20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319800, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 110 | `0x6d9e28` | **FLOAT_NEG** | `(register, 0x5120, 4)` | `(register, 0x5120, 4)` | Floating-point negation (unary minus) |
| 111 | `0x6d9e28` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000321, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x6d9e30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 113 | `0x6d9e30` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x6d9e30` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x6d9e30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6d9e34` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 117 | `0x6d9e38` | **CBRANCH** | `` | `(ram, 0x6d9e68, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 118 | `0x6d9e3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 119 | `0x6d9e3c` | **CBRANCH** | `` | `(ram, 0x6d9e44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 120 | `0x6d9e40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 121 | `0x6d9e40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6d9e44` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 123 | `0x6d9e44` | **CBRANCH** | `` | `(ram, 0x6d9e5c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 124 | `0x6d9e48` | **LOAD** | `(unique, 0x10000361, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x6d9e48` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6d9e48` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6d9e48` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x10000225, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6d9e48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6d9e48` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000361, 8)` | Type cast without changing bit representation |
| 130 | `0x6d9e54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319800, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 131 | `0x6d9e5c` | **FLOAT_NEG** | `(register, 0x5100, 4)` | `(register, 0x5100, 4)` | Floating-point negation (unary minus) |
| 132 | `0x6d9e5c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x6d9e64` | **BRANCH** | `` | `(ram, 0x6d9e8c, 1)` | Unconditional jump to target address |
| 134 | `0x6d9e64` | **COPY** | `(unique, 0x10000319, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 135 | `0x6d9e68` | **CBRANCH** | `` | `(ram, 0x6d9e90, 1), (unique, 0x10000060, 1)` | Conditional branch based on boolean condition |
| 136 | `0x6d9e68` | **FLOAT_LESSEQUAL** | `(unique, 0x10000060, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 137 | `0x6d9e6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 138 | `0x6d9e6c` | **CBRANCH** | `` | `(ram, 0x6d9e74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 139 | `0x6d9e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 140 | `0x6d9e70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6d9e74` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 142 | `0x6d9e74` | **CBRANCH** | `` | `(ram, 0x6d9e8c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 143 | `0x6d9e78` | **LOAD** | `(unique, 0x10000359, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x6d9e78` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6d9e78` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0x1000017d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6d9e78` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0x10000235, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6d9e78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6d9e78` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000359, 8)` | Type cast without changing bit representation |
| 149 | `0x6d9e84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319800, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 150 | `0x6d9e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 151 | `0x6d9e8c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000319, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x6d9e8c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x6d9e8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6d9e90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 155 | `0x6d9e90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6d9e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 157 | `0x6d9e98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6d9e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 159 | `0x6d9e9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6d9ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 161 | `0x6d9ea0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6d9eb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 163 | `0x6d9eb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar8 | (register, 0x5020, 4) | ? | — | 73 | 194 | 121 |
| fVar7 | (register, 0x5000, 4) | ? | — | 79 | 212 | 133 |
| fVar7 | (register, 0x5100, 4) | ? | — | 275 | 1155 | 880 |
| fVar7 | (register, 0x5100, 4) | ? | — | 267 | 1155 | 888 |
| fVar7 | (register, 0x5100, 4) | ? | — | 212 | 1190 | 978 |
| this | (register, 0x4000, 8) | ? | — | 1354 | 1434 | 80 |
| fVar9 | (register, 0x5120, 4) | ? | — | 236 | 1147 | 911 |
| fVar9 | (register, 0x5120, 4) | ? | — | 194 | 1189 | 995 |
| fVar9 | (register, 0x5120, 4) | ? | — | 325 | 1147 | 822 |
| pCVar4 | (unique, 0x10000319, 8) | ? | — | 683 | 1436 | 753 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 52 | 1375 | 1323 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 306 | 683 | 377 |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 683 | 1381 | 698 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 45 | 1437 | 1392 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 71 | 1360 | 1289 |
| pCVar5 | (unique, 0x10000321, 8) | ? | — | 686 | 1437 | 751 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 588 | 1374 | 786 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 59 | 1371 | 1312 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 233 | 588 | 355 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 323 | 686 | 363 |
| pCVar5 | (register, 0x40b8, 8) | ? | — | 588 | 686 | 98 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 38 | 1378 | 1340 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 265 | 679 | 414 |
| pCVar2 | (register, 0x40a8, 8) | ? | — | 679 | 1436 | 757 |
| iVar1 | (unique, 0x4a100, 1) | ? | — | 277 | 289 | 12 |
| pPlayerPed | (register, 0x4008, 8) | ? | — | 1346 | 1379 | 33 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleFight * | 1 |
| pPlayerPed | CPlayerPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar7 | (register, 0x5100, 4) | 0x6d9e8c | STORE@0x6d9e8c |
| fVar9 | (register, 0x5120, 4) | 0x6d9e30 | STORE@0x6d9e30 |
| pCVar4 | (register, 0x40b0, 8) | 0x6d9e8c | PTRSUB@0x6d9e8c |
| pCVar5 | (register, 0x4000, 8) | 0x6d9e30 | PTRSUB@0x6d9e30 |
| pCVar5 | (register, 0x40b8, 8) | 0x6d9e28 | MULTIEQUAL@0x6d9e30 |
| pCVar2 | (register, 0x40a8, 8) | 0x6d9e5c | COPY@0x6d9e64 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 101

## Decompiler AST

Nodes: 366 | Edges: 365

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d9cec | — |
| block_1 | BlockNode | B1 | 0x6d9d60 | — |
| block_2 | BlockNode | B2 | 0x6d9d68 | — |
| block_3 | BlockNode | B3 | 0x6d9dc8 | — |
| block_4 | BlockNode | B4 | 0x6d9e04 | — |
| block_5 | BlockNode | B5 | 0x6d9e08 | — |
| block_6 | BlockNode | B6 | 0x6d9e0c | — |
| block_7 | BlockNode | B7 | 0x6d9e10 | — |
| block_8 | BlockNode | B8 | 0x6d9e14 | — |
| block_9 | BlockNode | B9 | 0x6d9e28 | — |
| block_10 | BlockNode | B10 | 0x6d9de4 | — |
| block_11 | BlockNode | B11 | 0x6d9de8 | — |
| block_12 | BlockNode | B12 | 0x6d9dec | — |
| block_13 | BlockNode | B13 | 0x6d9df0 | — |
| block_14 | BlockNode | B14 | 0x6d9e30 | — |
| block_15 | BlockNode | B15 | 0x6d9e34 | — |
| block_16 | BlockNode | B16 | 0x6d9e68 | — |
| block_17 | BlockNode | B17 | 0x6d9e6c | — |
| block_18 | BlockNode | B18 | 0x6d9e70 | — |
| block_19 | BlockNode | B19 | 0x6d9e74 | — |
| block_20 | BlockNode | B20 | 0x6d9e78 | — |
| block_21 | BlockNode | B21 | 0x6d9e3c | — |
| block_22 | BlockNode | B22 | 0x6d9e40 | — |
| block_23 | BlockNode | B23 | 0x6d9e44 | — |
| block_24 | BlockNode | B24 | 0x6d9e48 | — |
| block_25 | BlockNode | B25 | 0x6d9e5c | — |
| block_26 | BlockNode | B26 | 0x6d9e8c | — |
| block_27 | BlockNode | B27 | 0x6d9e90 | — |
| block_28 | BlockNode | B28 | 0x6d9d8c | — |
| block_29 | BlockNode | B29 | 0x6d9d90 | — |
| block_30 | BlockNode | B30 | 0x6d9d98 | — |
| block_31 | BlockNode | B31 | 0x6d9d9c | — |
| block_32 | BlockNode | B32 | 0x6d9da4 | — |
| block_33 | BlockNode | B33 | 0x6d9da8 | — |
| block_34 | BlockNode | B34 | 0x6d9db0 | — |
| block_35 | BlockNode | B35 | 0x6d9db4 | — |
| block_36 | BlockNode | B36 | 0x6d9dbc | — |
| stmt_0 | StmtNode | load | 0x6d9d08 | 0 |
| expr_1 | ExprNode | (unique, 0x10000329, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d9d08 | 1 |
| expr_3 | ExprNode | (unique, 0x10000075, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d9d08 | 2 |
| expr_5 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d9d08 | 3 |
| expr_7 | ExprNode | (unique, 0x10000245, 8) (unique, 0x100001b5, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d9d08 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000245, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d9d08 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x10000329, 8) | — | — |
| stmt_12 | StmtNode | call | 0x6d9d18 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x29... | — | — |
| stmt_14 | StmtNode | load | 0x6d9d1c | 7 |
| expr_15 | ExprNode | (unique, 0x10000331, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d9d1c | 8 |
| expr_17 | ExprNode | (unique, 0x10000085, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d9d1c | 9 |
| expr_19 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d9d1c | 10 |
| expr_21 | ExprNode | (unique, 0x10000255, 8) (unique, 0x100001c5, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d9d1c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000255, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d9d1c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x10000331, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6d9d2c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x2a... | — | — |
| stmt_28 | StmtNode | load | 0x6d9d30 | 14 |
| expr_29 | ExprNode | (unique, 0x10000339, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d9d30 | 15 |
| expr_31 | ExprNode | (unique, 0x10000095, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d9d30 | 16 |
| expr_33 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d9d30 | 17 |
| expr_35 | ExprNode | (unique, 0x10000265, 8) (unique, 0x100001d5, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d9d30 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000265, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d9d30 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x10000339, 8) | — | — |
| stmt_40 | StmtNode | call | 0x6d9d40 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x2b... | — | — |
| stmt_42 | StmtNode | load | 0x6d9d44 | 21 |
| expr_43 | ExprNode | (unique, 0x10000341, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d9d44 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d9d44 | 23 |
| expr_47 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d9d44 | 24 |
| expr_49 | ExprNode | (unique, 0x10000275, 8) (unique, 0x100001e5, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d9d44 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000275, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d9d44 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (unique, 0x10000341, 8) | — | — |
| stmt_54 | StmtNode | call | 0x6d9d54 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x2c... | — | — |
| stmt_56 | StmtNode | load | 0x6d9d58 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d9d58 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3a, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d9d5c | 30 |
| expr_61 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x6d9d5c | 31 |
| expr_63 | ExprNode | None (ram, 0x6d9d68, 1), (unique, 0x31300, 1) | — | — |
| stmt_64 | StmtNode | load | 0x6d9d60 | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d9d60 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d9d64 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x6d9d64 | 35 |
| expr_71 | ExprNode | None (ram, 0x6d9d8c, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | load | 0x6d9d68 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d9d68 | 37 |
| expr_75 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d9d68 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c5, 8), (const, 0x540, 8) | — | — |
| stmt_78 | StmtNode | load | 0x6d9d6c | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000dd, 8) | — | — |
| stmt_80 | StmtNode | load | 0x6d9d6c | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d9d6c | 41 |
| expr_83 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d9d6c | 42 |
| expr_85 | ExprNode | (unique, 0x100000dd, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d9d6c | 43 |
| expr_87 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d9d6c | 44 |
| expr_89 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000e5, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d9d78 | 45 |
| expr_91 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d9d7c | 46 |
| expr_93 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d9d7c | 47 |
| expr_95 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d9d80 | 48 |
| expr_97 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d9d84 | 49 |
| expr_99 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x6d9d88 | 50 |
| expr_101 | ExprNode | None (ram, 0x6d9dc8, 1), (register, 0x100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d9d8c | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x6d9d8c | 52 |
| expr_105 | ExprNode | None (ram, 0x6d9d98, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | store | 0x6d9d94 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d9d94 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d9d98 | 55 |
| expr_111 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x6d9d98 | 56 |
| expr_113 | ExprNode | None (ram, 0x6d9da4, 1), (unique, 0x31600, 1) | — | — |
| stmt_114 | StmtNode | store | 0x6d9da0 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d9da0 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d9da4 | 59 |
| expr_119 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x6d9da4 | 60 |
| expr_121 | ExprNode | None (ram, 0x6d9db0, 1), (unique, 0x31600, 1) | — | — |
| stmt_122 | StmtNode | store | 0x6d9dac | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d9dac | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d9db0 | 63 |
| expr_127 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x6d9db0 | 64 |
| expr_129 | ExprNode | None (ram, 0x6d9dbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_130 | StmtNode | store | 0x6d9db8 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d9db8 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_134 | StmtNode | store | 0x6d9dbc | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d9dbc | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_138 | StmtNode | store | 0x6d9dc0 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000309, 8), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d9dc0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000309, 8) (register, 0x4000, 8), (const, 0x3a, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d9dc0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000311, 8) (register, 0x4000, 8), (const, 0x3b, 8) | — | — |
| stmt_144 | StmtNode | store | 0x6d9dc0 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000311, 8), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d9dc8 | 73 |
| expr_147 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d9dcc | 74 |
| expr_149 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d9dd0 | 75 |
| expr_151 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d9dd4 | 76 |
| expr_153 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6d9dd8 | 77 |
| expr_155 | ExprNode | (register, 0x100, 1) (register, 0x5120, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d9ddc | 78 |
| expr_157 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x6d9de0 | 79 |
| expr_159 | ExprNode | None (ram, 0x6d9e04, 1), (unique, 0x1000005f, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d9de0 | 80 |
| expr_161 | ExprNode | (unique, 0x1000005f, 1) (register, 0x5120, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6d9de4 | 81 |
| expr_163 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x6d9de4 | 82 |
| expr_165 | ExprNode | None (ram, 0x6d9dec, 1), (unique, 0x31600, 1) | — | — |
| stmt_166 | StmtNode | store | 0x6d9de8 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d9de8 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d9dec | 85 |
| expr_171 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x6d9dec | 86 |
| expr_173 | ExprNode | None (ram, 0x6d9e30, 1), (unique, 0x31400, 1) | — | — |
| stmt_174 | StmtNode | load | 0x6d9df0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000351, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d9df0 | 88 |
| expr_177 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6d9df0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000205, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6d9df0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000285, 8) (unique, 0x10000205, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d9df0 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000285, 8), (const, 0x20, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6d9df0 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (unique, 0x10000351, 8) | — | — |
| stmt_186 | StmtNode | call | 0x6d9dfc | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (ram, 0x319800, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_188 | StmtNode | branch | 0x6d9e00 | 94 |
| expr_189 | ExprNode | None (ram, 0x6d9e30, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x6d9e04 | 95 |
| expr_191 | ExprNode | None (ram, 0x6d9e34, 1), (register, 0x100, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x6d9e08 | 96 |
| expr_193 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x6d9e08 | 97 |
| expr_195 | ExprNode | None (ram, 0x6d9e10, 1), (unique, 0x31600, 1) | — | — |
| stmt_196 | StmtNode | store | 0x6d9e0c | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6d9e0c | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6d9e10 | 100 |
| expr_201 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x6d9e10 | 101 |
| expr_203 | ExprNode | None (ram, 0x6d9e28, 1), (unique, 0x31400, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x6d9e10 | 102 |
| expr_205 | ExprNode | (unique, 0x10000321, 8) (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | load | 0x6d9e14 | 103 |
| expr_207 | ExprNode | (unique, 0x10000349, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6d9e14 | 104 |
| expr_209 | ExprNode | (unique, 0x10000145, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6d9e14 | 105 |
| expr_211 | ExprNode | (unique, 0x10000215, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6d9e14 | 106 |
| expr_213 | ExprNode | (unique, 0x10000295, 8) (unique, 0x10000215, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6d9e14 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000295, 8), (const, 0x20, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6d9e14 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (unique, 0x10000349, 8) | — | — |
| stmt_218 | StmtNode | call | 0x6d9e20 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (ram, 0x319800, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_220 | StmtNode | assignment | 0x6d9e28 | 110 |
| expr_221 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6d9e28 | 111 |
| expr_223 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000321, 8), (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | store | 0x6d9e30 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6d9e30 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_228 | StmtNode | assignment | 0x6d9e30 | 114 |
| expr_229 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4), (register... | — | — |
| stmt_230 | StmtNode | assignment | 0x6d9e30 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6d9e34 | 116 |
| expr_233 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5100, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x6d9e38 | 117 |
| expr_235 | ExprNode | None (ram, 0x6d9e68, 1), (register, 0x100, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x6d9e3c | 118 |
| expr_237 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x6d9e3c | 119 |
| expr_239 | ExprNode | None (ram, 0x6d9e44, 1), (unique, 0x31600, 1) | — | — |
| stmt_240 | StmtNode | store | 0x6d9e40 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6d9e40 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6d9e44 | 122 |
| expr_245 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x6d9e44 | 123 |
| expr_247 | ExprNode | None (ram, 0x6d9e5c, 1), (unique, 0x31400, 1) | — | — |
| stmt_248 | StmtNode | load | 0x6d9e48 | 124 |
| expr_249 | ExprNode | (unique, 0x10000361, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6d9e48 | 125 |
| expr_251 | ExprNode | (unique, 0x10000165, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6d9e48 | 126 |
| expr_253 | ExprNode | (unique, 0x10000225, 8) (unique, 0x10000165, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6d9e48 | 127 |
| expr_255 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x10000225, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6d9e48 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a5, 8), (const, 0x20, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6d9e48 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (unique, 0x10000361, 8) | — | — |
| stmt_260 | StmtNode | call | 0x6d9e54 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (ram, 0x319800, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_262 | StmtNode | assignment | 0x6d9e5c | 131 |
| expr_263 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6d9e5c | 132 |
| expr_265 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x6d9e64 | 133 |
| expr_267 | ExprNode | None (ram, 0x6d9e8c, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x6d9e64 | 134 |
| expr_269 | ExprNode | (unique, 0x10000319, 8) (register, 0x40a8, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x6d9e68 | 135 |
| expr_271 | ExprNode | None (ram, 0x6d9e90, 1), (unique, 0x10000060, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x6d9e68 | 136 |
| expr_273 | ExprNode | (unique, 0x10000060, 1) (register, 0x5100, 4), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6d9e6c | 137 |
| expr_275 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x6d9e6c | 138 |
| expr_277 | ExprNode | None (ram, 0x6d9e74, 1), (unique, 0x31600, 1) | — | — |
| stmt_278 | StmtNode | store | 0x6d9e70 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6d9e70 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6d9e74 | 141 |
| expr_283 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x6d9e74 | 142 |
| expr_285 | ExprNode | None (ram, 0x6d9e8c, 1), (unique, 0x31400, 1) | — | — |
| stmt_286 | StmtNode | load | 0x6d9e78 | 143 |
| expr_287 | ExprNode | (unique, 0x10000359, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6d9e78 | 144 |
| expr_289 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6d9e78 | 145 |
| expr_291 | ExprNode | (unique, 0x10000235, 8) (unique, 0x1000017d, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6d9e78 | 146 |
| expr_293 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x10000235, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6d9e78 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b5, 8), (const, 0x20, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6d9e78 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 8) (unique, 0x10000359, 8) | — | — |
| stmt_298 | StmtNode | call | 0x6d9e84 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (ram, 0x319800, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_300 | StmtNode | store | 0x6d9e8c | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6d9e8c | 151 |
| expr_303 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000319, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_304 | StmtNode | assignment | 0x6d9e8c | 152 |
| expr_305 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_306 | StmtNode | assignment | 0x6d9e8c | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x30, 8) | — | — |
| stmt_308 | StmtNode | load | 0x6d9e90 | 154 |
| expr_309 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6d9e90 | 155 |
| expr_311 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3a, 8) | — | — |
| stmt_312 | StmtNode | store | 0x6d9e98 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x6d9e98 | 157 |
| expr_315 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_316 | StmtNode | store | 0x6d9e9c | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x6d9e9c | 159 |
| expr_319 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3a, 8) | — | — |
| stmt_320 | StmtNode | store | 0x6d9ea0 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x6d9ea0 | 161 |
| expr_323 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3b, 8) | — | — |
| stmt_324 | StmtNode | return | 0x6d9eb8 | 162 |
| expr_325 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | return | 0x6d9eb8 | 163 |
| expr_327 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d9d08 | (unique, 0x10000329, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000329, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6d9d08 | (unique, 0x10000075, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6d9d08 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6d9d08 | (unique, 0x10000245, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (unique, 0x100001b5, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6d9d08 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000245, 8), (const, 0x20, 8) | inferred |
| 5 | 0x6d9d08 | (register, 0x4040, 8) = cast((unique, 0x10000329, 8)) | (register, 0x4040, 8) | (unique, 0x10000329, 8) | inferred |
| 6 | 0x6d9d18 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (const, 0x29, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x29, 4) | inferred |
| 7 | 0x6d9d1c | (unique, 0x10000331, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000331, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6d9d1c | (unique, 0x10000085, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6d9d1c | (unique, 0x100001c5, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6d9d1c | (unique, 0x10000255, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (unique, 0x100001c5, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6d9d1c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000255, 8), (const, 0x20, 8) | inferred |
| 12 | 0x6d9d1c | (register, 0x4040, 8) = cast((unique, 0x10000331, 8)) | (register, 0x4040, 8) | (unique, 0x10000331, 8) | inferred |
| 13 | 0x6d9d2c | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (const, 0x2a, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x2a, 4) | inferred |
| 14 | 0x6d9d30 | (unique, 0x10000339, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000339, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x6d9d30 | (unique, 0x10000095, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6d9d30 | (unique, 0x100001d5, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6d9d30 | (unique, 0x10000265, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (unique, 0x100001d5, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6d9d30 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000265, 8), (const, 0x20, 8) | inferred |
| 19 | 0x6d9d30 | (register, 0x4040, 8) = cast((unique, 0x10000339, 8)) | (register, 0x4040, 8) | (unique, 0x10000339, 8) | inferred |
| 20 | 0x6d9d40 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (const, 0x2b, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x2b, 4) | inferred |
| 21 | 0x6d9d44 | (unique, 0x10000341, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000341, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x6d9d44 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6d9d44 | (unique, 0x100001e5, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6d9d44 | (unique, 0x10000275, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (unique, 0x100001e5, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6d9d44 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000275, 8), (const, 0x20, 8) | inferred |
| 26 | 0x6d9d44 | (register, 0x4040, 8) = cast((unique, 0x10000341, 8)) | (register, 0x4040, 8) | (unique, 0x10000341, 8) | inferred |
| 27 | 0x6d9d54 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (const, 0x2c, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x2c, 4) | inferred |
| 28 | 0x6d9d58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x6d9d58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 30 | 0x6d9d5c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 31 | 0x6d9d5c | if ((unique, 0x31300, 1)) goto (ram, 0x6d9d68, 1) |  | (ram, 0x6d9d68, 1), (unique, 0x31300, 1) | inferred |
| 32 | 0x6d9d60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x6d9d60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 34 | 0x6d9d64 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 35 | 0x6d9d64 | if ((unique, 0x31500, 1)) goto (ram, 0x6d9d8c, 1) |  | (ram, 0x6d9d8c, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x6d9d68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x6d9d68 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6d9d68 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c5, 8), (const, 0x540, 8) | inferred |
| 39 | 0x6d9d6c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000dd, 8) | exact |
| 40 | 0x6d9d6c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 41 | 0x6d9d6c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 42 | 0x6d9d6c | (unique, 0x100000dd, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6d9d6c | (unique, 0x100000e5, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100000e5, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 44 | 0x6d9d6c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000e5, 8), (const, 0x4, 8) | inferred |
| 45 | 0x6d9d78 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 46 | 0x6d9d7c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 47 | 0x6d9d7c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 48 | 0x6d9d80 | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 49 | 0x6d9d84 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x3dcccccd, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x3dcccccd, 4) | inferred |
| 50 | 0x6d9d88 | if ((register, 0x100, 1)) goto (ram, 0x6d9dc8, 1) |  | (ram, 0x6d9dc8, 1), (register, 0x100, 1) | inferred |
| 51 | 0x6d9d8c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6d9d8c | if ((unique, 0x31600, 1)) goto (ram, 0x6d9d98, 1) |  | (ram, 0x6d9d98, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x6d9d94 | *((unique, 0xc000, 8)) = (const, 0xc1000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | exact |
| 54 | 0x6d9d94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 55 | 0x6d9d98 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6d9d98 | if ((unique, 0x31600, 1)) goto (ram, 0x6d9da4, 1) |  | (ram, 0x6d9da4, 1), (unique, 0x31600, 1) | inferred |
| 57 | 0x6d9da0 | *((unique, 0xc000, 8)) = (const, 0xc1000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | exact |
| 58 | 0x6d9da0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 59 | 0x6d9da4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6d9da4 | if ((unique, 0x31600, 1)) goto (ram, 0x6d9db0, 1) |  | (ram, 0x6d9db0, 1), (unique, 0x31600, 1) | inferred |
| 61 | 0x6d9dac | *((unique, 0xc000, 8)) = (const, 0xc1000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | exact |
| 62 | 0x6d9dac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 63 | 0x6d9db0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6d9db0 | if ((unique, 0x31600, 1)) goto (ram, 0x6d9dbc, 1) |  | (ram, 0x6d9dbc, 1), (unique, 0x31600, 1) | inferred |
| 65 | 0x6d9db8 | *((unique, 0xc000, 8)) = (const, 0xc1000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | exact |
| 66 | 0x6d9db8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 67 | 0x6d9dbc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 68 | 0x6d9dbc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 69 | 0x6d9dc0 | *((unique, 0x10000309, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000309, 8), (const, 0x0, 1) | exact |
| 70 | 0x6d9dc0 | (unique, 0x10000309, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0x10000309, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 71 | 0x6d9dc0 | (unique, 0x10000311, 8) = ptrsub((register, 0x4000, 8), (const, 0x3b, 8)) | (unique, 0x10000311, 8) | (register, 0x4000, 8), (const, 0x3b, 8) | inferred |
| 72 | 0x6d9dc0 | *((unique, 0x10000311, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000311, 8), (const, 0x0, 1) | exact |
| 73 | 0x6d9dc8 | (register, 0x5040, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4) | inferred |
| 74 | 0x6d9dcc | (register, 0x5060, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4) | inferred |
| 75 | 0x6d9dd0 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 76 | 0x6d9dd4 | (register, 0x5120, 4) = float_div((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 77 | 0x6d9dd8 | (register, 0x100, 1) = float_less((register, 0x5120, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5120, 4), (const, 0x0, 4) | inferred |
| 78 | 0x6d9ddc | (register, 0x5100, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 79 | 0x6d9de0 | if ((unique, 0x1000005f, 1)) goto (ram, 0x6d9e04, 1) |  | (ram, 0x6d9e04, 1), (unique, 0x1000005f, 1) | inferred |
| 80 | 0x6d9de0 | (unique, 0x1000005f, 1) = float_lessequal((register, 0x5120, 4), (const, 0x0, 4)) | (unique, 0x1000005f, 1) | (register, 0x5120, 4), (const, 0x0, 4) | inferred |
| 81 | 0x6d9de4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6d9de4 | if ((unique, 0x31600, 1)) goto (ram, 0x6d9dec, 1) |  | (ram, 0x6d9dec, 1), (unique, 0x31600, 1) | inferred |
| 83 | 0x6d9de8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 84 | 0x6d9de8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 85 | 0x6d9dec | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6d9dec | if ((unique, 0x31400, 1)) goto (ram, 0x6d9e30, 1) |  | (ram, 0x6d9e30, 1), (unique, 0x31400, 1) | inferred |
| 87 | 0x6d9df0 | (unique, 0x10000351, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000351, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x6d9df0 | (unique, 0x1000012d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6d9df0 | (unique, 0x10000205, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6d9df0 | (unique, 0x10000285, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (unique, 0x10000205, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6d9df0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000285, 8), (const, 0x20, 8) | inferred |
| 92 | 0x6d9df0 | (register, 0x4000, 8) = cast((unique, 0x10000351, 8)) | (register, 0x4000, 8) | (unique, 0x10000351, 8) | inferred |
| 93 | 0x6d9dfc | (register, 0x4000, 8) = (ram, 0x319800, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x2c, 4)) | (register, 0x4000, 8) | (ram, 0x319800, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 94 | 0x6d9e00 | branch((ram, 0x6d9e30, 1)) |  | (ram, 0x6d9e30, 1) | inferred |
| 95 | 0x6d9e04 | if ((register, 0x100, 1)) goto (ram, 0x6d9e34, 1) |  | (ram, 0x6d9e34, 1), (register, 0x100, 1) | inferred |
| 96 | 0x6d9e08 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6d9e08 | if ((unique, 0x31600, 1)) goto (ram, 0x6d9e10, 1) |  | (ram, 0x6d9e10, 1), (unique, 0x31600, 1) | inferred |
| 98 | 0x6d9e0c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 99 | 0x6d9e0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 100 | 0x6d9e10 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6d9e10 | if ((unique, 0x31400, 1)) goto (ram, 0x6d9e28, 1) |  | (ram, 0x6d9e28, 1), (unique, 0x31400, 1) | inferred |
| 102 | 0x6d9e10 | (unique, 0x10000321, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000321, 8) | (register, 0x4000, 8) | inferred |
| 103 | 0x6d9e14 | (unique, 0x10000349, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000349, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x6d9e14 | (unique, 0x10000145, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6d9e14 | (unique, 0x10000215, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 106 | 0x6d9e14 | (unique, 0x10000295, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (unique, 0x10000215, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6d9e14 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000295, 8), (const, 0x20, 8) | inferred |
| 108 | 0x6d9e14 | (register, 0x4000, 8) = cast((unique, 0x10000349, 8)) | (register, 0x4000, 8) | (unique, 0x10000349, 8) | inferred |
| 109 | 0x6d9e20 | (register, 0x4000, 8) = (ram, 0x319800, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x2a, 4)) | (register, 0x4000, 8) | (ram, 0x319800, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 110 | 0x6d9e28 | (register, 0x5120, 4) = float_neg((register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4) | inferred |
| 111 | 0x6d9e28 | (register, 0x40b8, 8) = phi((unique, 0x10000321, 8), (register, 0x4000, 8)) | (register, 0x40b8, 8) | (unique, 0x10000321, 8), (register, 0x4000, 8) | inferred |
| 112 | 0x6d9e30 | *((unique, 0xc000, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | exact |
| 113 | 0x6d9e30 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40b8, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 114 | 0x6d9e30 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 115 | 0x6d9e30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 116 | 0x6d9e34 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5100, 4) | inferred |
| 117 | 0x6d9e38 | if ((register, 0x100, 1)) goto (ram, 0x6d9e68, 1) |  | (ram, 0x6d9e68, 1), (register, 0x100, 1) | inferred |
| 118 | 0x6d9e3c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6d9e3c | if ((unique, 0x31600, 1)) goto (ram, 0x6d9e44, 1) |  | (ram, 0x6d9e44, 1), (unique, 0x31600, 1) | inferred |
| 120 | 0x6d9e40 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 121 | 0x6d9e40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 122 | 0x6d9e44 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x6d9e44 | if ((unique, 0x31400, 1)) goto (ram, 0x6d9e5c, 1) |  | (ram, 0x6d9e5c, 1), (unique, 0x31400, 1) | inferred |
| 124 | 0x6d9e48 | (unique, 0x10000361, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000361, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x6d9e48 | (unique, 0x10000165, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 126 | 0x6d9e48 | (unique, 0x10000225, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (unique, 0x10000165, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6d9e48 | (unique, 0x100002a5, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (unique, 0x10000225, 8), (const, 0x0, 8) | inferred |
| 128 | 0x6d9e48 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a5, 8), (const, 0x20, 8) | inferred |
| 129 | 0x6d9e48 | (register, 0x4000, 8) = cast((unique, 0x10000361, 8)) | (register, 0x4000, 8) | (unique, 0x10000361, 8) | inferred |
| 130 | 0x6d9e54 | (register, 0x4000, 8) = (ram, 0x319800, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x29, 4)) | (register, 0x4000, 8) | (ram, 0x319800, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 131 | 0x6d9e5c | (register, 0x5100, 4) = float_neg((register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4) | inferred |
| 132 | 0x6d9e5c | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 133 | 0x6d9e64 | branch((ram, 0x6d9e8c, 1)) |  | (ram, 0x6d9e8c, 1) | inferred |
| 134 | 0x6d9e64 | (unique, 0x10000319, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000319, 8) | (register, 0x40a8, 8) | inferred |
| 135 | 0x6d9e68 | if ((unique, 0x10000060, 1)) goto (ram, 0x6d9e90, 1) |  | (ram, 0x6d9e90, 1), (unique, 0x10000060, 1) | inferred |
| 136 | 0x6d9e68 | (unique, 0x10000060, 1) = float_lessequal((register, 0x5100, 4), (const, 0x0, 4)) | (unique, 0x10000060, 1) | (register, 0x5100, 4), (const, 0x0, 4) | inferred |
| 137 | 0x6d9e6c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6d9e6c | if ((unique, 0x31600, 1)) goto (ram, 0x6d9e74, 1) |  | (ram, 0x6d9e74, 1), (unique, 0x31600, 1) | inferred |
| 139 | 0x6d9e70 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 140 | 0x6d9e70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 141 | 0x6d9e74 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x6d9e74 | if ((unique, 0x31400, 1)) goto (ram, 0x6d9e8c, 1) |  | (ram, 0x6d9e8c, 1), (unique, 0x31400, 1) | inferred |
| 143 | 0x6d9e78 | (unique, 0x10000359, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000359, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x6d9e78 | (unique, 0x1000017d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 145 | 0x6d9e78 | (unique, 0x10000235, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (unique, 0x1000017d, 8), (const, 0x0, 8) | inferred |
| 146 | 0x6d9e78 | (unique, 0x100002b5, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (unique, 0x10000235, 8), (const, 0x0, 8) | inferred |
| 147 | 0x6d9e78 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b5, 8), (const, 0x20, 8) | inferred |
| 148 | 0x6d9e78 | (register, 0x4000, 8) = cast((unique, 0x10000359, 8)) | (register, 0x4000, 8) | (unique, 0x10000359, 8) | inferred |
| 149 | 0x6d9e84 | (register, 0x4000, 8) = (ram, 0x319800, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x2b, 4)) | (register, 0x4000, 8) | (ram, 0x319800, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 150 | 0x6d9e8c | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 151 | 0x6d9e8c | (register, 0x40b0, 8) = phi((unique, 0x10000319, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40b0, 8) | (unique, 0x10000319, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 152 | 0x6d9e8c | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 153 | 0x6d9e8c | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x30, 8) | inferred |
| 154 | 0x6d9e90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 155 | 0x6d9e90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 156 | 0x6d9e98 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 157 | 0x6d9e98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 158 | 0x6d9e9c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 159 | 0x6d9e9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 160 | 0x6d9ea0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 161 | 0x6d9ea0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3b, 8) | inferred |
| 162 | 0x6d9eb8 | return  |  | (const, 0x0, 8) | inferred |
| 163 | 0x6d9eb8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x6d9cec\n0x6d9d5c"]
    BB1["Block 1\n0x6d9d60\n0x6d9d64"]
    BB2["Block 2\n0x6d9d68\n0x6d9d88"]
    BB3["Block 3\n0x6d9dc8\n0x6d9de0"]
    BB4["Block 4\n0x6d9e04\n0x6d9e04"]
    BB5["Block 5\n0x6d9e08\n0x6d9e08"]
    BB6["Block 6\n0x6d9e0c\n0x6d9e0c"]
    BB7["Block 7\n0x6d9e10\n0x6d9e10"]
    BB8["Block 8\n0x6d9e14\n0x6d9e24"]
    BB9["Block 9\n0x6d9e28\n0x6d9e2c"]
    BB10["Block 10\n0x6d9de4\n0x6d9de4"]
    BB11["Block 11\n0x6d9de8\n0x6d9de8"]
    BB12["Block 12\n0x6d9dec\n0x6d9dec"]
    BB13["Block 13\n0x6d9df0\n0x6d9e00"]
    BB14["Block 14\n0x6d9e30\n0x6d9e30"]
    BB15["Block 15\n0x6d9e34\n0x6d9e38"]
    BB16["Block 16\n0x6d9e68\n0x6d9e68"]
    BB17["Block 17\n0x6d9e6c\n0x6d9e6c"]
    BB18["Block 18\n0x6d9e70\n0x6d9e70"]
    BB19["Block 19\n0x6d9e74\n0x6d9e74"]
    BB20["Block 20\n0x6d9e78\n0x6d9e88"]
    BB21["Block 21\n0x6d9e3c\n0x6d9e3c"]
    BB22["Block 22\n0x6d9e40\n0x6d9e40"]
    BB23["Block 23\n0x6d9e44\n0x6d9e44"]
    BB24["Block 24\n0x6d9e48\n0x6d9e58"]
    BB25["Block 25\n0x6d9e5c\n0x6d9e64"]
    BB26["Block 26\n0x6d9e8c\n0x6d9e8c"]
    BB27["Block 27\n0x6d9e90\n0x6d9eb8"]
    BB28["Block 28\n0x6d9d8c\n0x6d9d8c"]
    BB29["Block 29\n0x6d9d90\n0x6d9d94"]
    BB30["Block 30\n0x6d9d98\n0x6d9d98"]
    BB31["Block 31\n0x6d9d9c\n0x6d9da0"]
    BB32["Block 32\n0x6d9da4\n0x6d9da4"]
    BB33["Block 33\n0x6d9da8\n0x6d9dac"]
    BB34["Block 34\n0x6d9db0\n0x6d9db0"]
    BB35["Block 35\n0x6d9db4\n0x6d9db8"]
    BB36["Block 36\n0x6d9dbc\n0x6d9eb8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB28
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB28
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB27
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB26
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d9cec | 0x6d9d5c | 0 | 2 |
| 1 | 0x6d9d60 | 0x6d9d64 | 1 | 2 |
| 2 | 0x6d9d68 | 0x6d9d88 | 2 | 2 |
| 3 | 0x6d9dc8 | 0x6d9de0 | 1 | 2 |
| 4 | 0x6d9e04 | 0x6d9e04 | 1 | 2 |
| 5 | 0x6d9e08 | 0x6d9e08 | 1 | 2 |
| 6 | 0x6d9e0c | 0x6d9e0c | 1 | 1 |
| 7 | 0x6d9e10 | 0x6d9e10 | 2 | 2 |
| 8 | 0x6d9e14 | 0x6d9e24 | 1 | 1 |
| 9 | 0x6d9e28 | 0x6d9e2c | 2 | 1 |
| 10 | 0x6d9de4 | 0x6d9de4 | 1 | 2 |
| 11 | 0x6d9de8 | 0x6d9de8 | 1 | 1 |
| 12 | 0x6d9dec | 0x6d9dec | 2 | 2 |
| 13 | 0x6d9df0 | 0x6d9e00 | 1 | 1 |
| 14 | 0x6d9e30 | 0x6d9e30 | 3 | 1 |
| 15 | 0x6d9e34 | 0x6d9e38 | 2 | 2 |
| 16 | 0x6d9e68 | 0x6d9e68 | 1 | 2 |
| 17 | 0x6d9e6c | 0x6d9e6c | 1 | 2 |
| 18 | 0x6d9e70 | 0x6d9e70 | 1 | 1 |
| 19 | 0x6d9e74 | 0x6d9e74 | 2 | 2 |
| 20 | 0x6d9e78 | 0x6d9e88 | 1 | 1 |
| 21 | 0x6d9e3c | 0x6d9e3c | 1 | 2 |
| 22 | 0x6d9e40 | 0x6d9e40 | 1 | 1 |
| 23 | 0x6d9e44 | 0x6d9e44 | 2 | 2 |
| 24 | 0x6d9e48 | 0x6d9e58 | 1 | 1 |
| 25 | 0x6d9e5c | 0x6d9e64 | 2 | 1 |
| 26 | 0x6d9e8c | 0x6d9e8c | 3 | 1 |
| 27 | 0x6d9e90 | 0x6d9eb8 | 2 | 0 |
| 28 | 0x6d9d8c | 0x6d9d8c | 2 | 2 |
| 29 | 0x6d9d90 | 0x6d9d94 | 1 | 1 |
| 30 | 0x6d9d98 | 0x6d9d98 | 2 | 2 |
| 31 | 0x6d9d9c | 0x6d9da0 | 1 | 1 |
| 32 | 0x6d9da4 | 0x6d9da4 | 2 | 2 |
| 33 | 0x6d9da8 | 0x6d9dac | 1 | 1 |
| 34 | 0x6d9db0 | 0x6d9db0 | 2 | 2 |
| 35 | 0x6d9db4 | 0x6d9db8 | 1 | 1 |
| 36 | 0x6d9dbc | 0x6d9eb8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 38 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x6d9cec\n0x6d9d5f"]
    BB1["Block 1\n0x6d9d60\n0x6d9d67"]
    BB2["Block 2\n0x6d9d68\n0x6d9d8b"]
    BB3["Block 3\n0x6d9d8c\n0x6d9d8f"]
    BB4["Block 4\n0x6d9d90\n0x6d9d97"]
    BB5["Block 5\n0x6d9d98\n0x6d9d9b"]
    BB6["Block 6\n0x6d9d9c\n0x6d9da3"]
    BB7["Block 7\n0x6d9da4\n0x6d9da7"]
    BB8["Block 8\n0x6d9da8\n0x6d9daf"]
    BB9["Block 9\n0x6d9db0\n0x6d9db3"]
    BB10["Block 10\n0x6d9db4\n0x6d9dbb"]
    BB11["Block 11\n0x6d9dbc\n0x6d9dc7"]
    BB12["Block 12\n0x6d9dc8\n0x6d9de3"]
    BB13["Block 13\n0x6d9de4\n0x6d9de7"]
    BB14["Block 14\n0x6d9de8\n0x6d9deb"]
    BB15["Block 15\n0x6d9dec\n0x6d9def"]
    BB16["Block 16\n0x6d9df0\n0x6d9e03"]
    BB17["Block 17\n0x6d9e04\n0x6d9e07"]
    BB18["Block 18\n0x6d9e08\n0x6d9e0b"]
    BB19["Block 19\n0x6d9e0c\n0x6d9e0f"]
    BB20["Block 20\n0x6d9e10\n0x6d9e13"]
    BB21["Block 21\n0x6d9e14\n0x6d9e27"]
    BB22["Block 22\n0x6d9e28\n0x6d9e2f"]
    BB23["Block 23\n0x6d9e30\n0x6d9e33"]
    BB24["Block 24\n0x6d9e34\n0x6d9e3b"]
    BB25["Block 25\n0x6d9e3c\n0x6d9e3f"]
    BB26["Block 26\n0x6d9e40\n0x6d9e43"]
    BB27["Block 27\n0x6d9e44\n0x6d9e47"]
    BB28["Block 28\n0x6d9e48\n0x6d9e5b"]
    BB29["Block 29\n0x6d9e5c\n0x6d9e67"]
    BB30["Block 30\n0x6d9e68\n0x6d9e6b"]
    BB31["Block 31\n0x6d9e6c\n0x6d9e6f"]
    BB32["Block 32\n0x6d9e70\n0x6d9e73"]
    BB33["Block 33\n0x6d9e74\n0x6d9e77"]
    BB34["Block 34\n0x6d9e78\n0x6d9e8b"]
    BB35["Block 35\n0x6d9e8c\n0x6d9e8f"]
    BB36["Block 36\n0x6d9e90\n0x6d9ea3"]
    BB37["Block 37\n0x6d9ea4\n0x6d9ebb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB37
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB23
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB23
    BB17 -->|"CONDITIONAL JUMP"| BB24
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB30
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB35
    BB30 -->|"CONDITIONAL JUMP"| BB36
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d9cec | 0x6d9d5f | 29 |
| 1 | 0x6d9d60 | 0x6d9d67 | 2 |
| 2 | 0x6d9d68 | 0x6d9d8b | 9 |
| 3 | 0x6d9d8c | 0x6d9d8f | 1 |
| 4 | 0x6d9d90 | 0x6d9d97 | 2 |
| 5 | 0x6d9d98 | 0x6d9d9b | 1 |
| 6 | 0x6d9d9c | 0x6d9da3 | 2 |
| 7 | 0x6d9da4 | 0x6d9da7 | 1 |
| 8 | 0x6d9da8 | 0x6d9daf | 2 |
| 9 | 0x6d9db0 | 0x6d9db3 | 1 |
| 10 | 0x6d9db4 | 0x6d9dbb | 2 |
| 11 | 0x6d9dbc | 0x6d9dc7 | 3 |
| 12 | 0x6d9dc8 | 0x6d9de3 | 7 |
| 13 | 0x6d9de4 | 0x6d9de7 | 1 |
| 14 | 0x6d9de8 | 0x6d9deb | 1 |
| 15 | 0x6d9dec | 0x6d9def | 1 |
| 16 | 0x6d9df0 | 0x6d9e03 | 5 |
| 17 | 0x6d9e04 | 0x6d9e07 | 1 |
| 18 | 0x6d9e08 | 0x6d9e0b | 1 |
| 19 | 0x6d9e0c | 0x6d9e0f | 1 |
| 20 | 0x6d9e10 | 0x6d9e13 | 1 |
| 21 | 0x6d9e14 | 0x6d9e27 | 5 |
| 22 | 0x6d9e28 | 0x6d9e2f | 2 |
| 23 | 0x6d9e30 | 0x6d9e33 | 1 |
| 24 | 0x6d9e34 | 0x6d9e3b | 2 |
| 25 | 0x6d9e3c | 0x6d9e3f | 1 |
| 26 | 0x6d9e40 | 0x6d9e43 | 1 |
| 27 | 0x6d9e44 | 0x6d9e47 | 1 |
| 28 | 0x6d9e48 | 0x6d9e5b | 5 |
| 29 | 0x6d9e5c | 0x6d9e67 | 3 |
| 30 | 0x6d9e68 | 0x6d9e6b | 1 |
| 31 | 0x6d9e6c | 0x6d9e6f | 1 |
| 32 | 0x6d9e70 | 0x6d9e73 | 1 |
| 33 | 0x6d9e74 | 0x6d9e77 | 1 |
| 34 | 0x6d9e78 | 0x6d9e8b | 5 |
| 35 | 0x6d9e8c | 0x6d9e8f | 1 |
| 36 | 0x6d9e90 | 0x6d9ea3 | 5 |
| 37 | 0x6d9ea4 | 0x6d9ebb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 3 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 3 | 14 |
| 3 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 15 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 15 | 26 |
| 15 | 27 |
| 0 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 34 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleFight * |
| parameter | pPlayerPed | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000309, 8) |
| global_write | addr: (unique, 0x10000311, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x319800, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x319800, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x319800, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x319800, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPlayerMoveAnim["SetPlayerMoveAnim"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetPlayerMoveAnim
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> SetPlayerMoveAnim
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> SetPlayerMoveAnim
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    SetPlayerMoveAnim -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    SetPlayerMoveAnim -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    SetPlayerMoveAnim -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    SetPlayerMoveAnim -->|"call"| RpAnimBlendClumpGetAssociation_callee
    AddAnimation_callee["AddAnimation"]
    SetPlayerMoveAnim -->|"call"| AddAnimation_callee
    AddAnimation_callee["AddAnimation"]
    SetPlayerMoveAnim -->|"call"| AddAnimation_callee
    AddAnimation_callee["AddAnimation"]
    SetPlayerMoveAnim -->|"call"| AddAnimation_callee
    AddAnimation_callee["AddAnimation"]
    SetPlayerMoveAnim -->|"call"| AddAnimation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleFight` | `0x6d9ebc` |
| `MakeAbortable` | `CTaskSimpleFight` | `0x6d9ba8` |
| `StartAnim` | `CTaskSimpleFight` | `0x6da8f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6d9d18` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6d9d2c` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6d9d40` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6d9d54` | No | Yes | RpAnimBlendClumpGetAssociation |
| `AddAnimation` | `CAnimManager` | `0x319800` | `0x6d9dfc` | No | Yes | AddAnimation |
| `AddAnimation` | `CAnimManager` | `0x319800` | `0x6d9e20` | No | Yes | AddAnimation |
| `AddAnimation` | `CAnimManager` | `0x319800` | `0x6d9e54` | No | Yes | AddAnimation |
| `AddAnimation` | `CAnimManager` | `0x319800` | `0x6d9e84` | No | Yes | AddAnimation |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ec48` | — | — | INDIRECTION | No | Yes |
| `0x8ea9f8` | — | — | DATA | No | Yes |
| `0x6d9cd0` | CTaskSimpleFight::MakeAbortable | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da128` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da9c8` | CTaskSimpleFight::StartAnim | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dade4` | CTaskSimpleFight::StartAnim | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskSimpleFight::SetPlayerMoveAnim | CTaskSimpleFight | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleFight`

```mermaid
classDiagram
    class CTaskSimpleFight {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetComboType()
        ControlFight()
        ~CTaskSimpleFight()
        CTaskSimpleFight()
        FightSetUpCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9337f8`
