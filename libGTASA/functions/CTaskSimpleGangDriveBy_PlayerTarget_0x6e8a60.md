# Function: `PlayerTarget`

> **Qualified Name:** `CTaskSimpleGangDriveBy::PlayerTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e8a60` |
| **Signature** | `void PlayerTarget(CTaskSimpleGangDriveBy * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleGangDriveBy` |
| **Class** | `CTaskSimpleGangDriveBy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 132 |
| **Body Range** | `0x6e8a60` .. `0x6e8c6f` |

## Function Metadata

**Comment:**

TaskAttack.cpp:8365
DWARF DIE: eb5fb0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayerTarget(CTaskSimpleGangDriveBy * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e8a60
 * Qualified namespace: CTaskSimpleGangDriveBy
 * Class / struct (namespace): CTaskSimpleGangDriveBy
 * Signature: void PlayerTarget(CTaskSimpleGangDriveBy * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Get_TwoPlayer_AimVector @ 0x3214d0 | CCam
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: IsCoopGameGoingOn @ 0x322b10 | CGameLogic
 * CALLEE: SetNewPlayerWeaponMode @ 0x32a090 | CCamera
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetPlayerInfoForThisPlayerPed @ 0x31e830 | CPlayerPed
 * TYPE: float | float
 * TYPE: CTaskSimpleGangDriveBy * | CTaskSimpleGangDriveBy
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: short | short
 * TYPE: CMatrix * | CMatrix
 * TYPE: AnimationId | AnimationId
 * TYPE: CPlayerInfo * | CPlayerInfo
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: ulong | ulong
 * TYPE: CPlayerPedData * | CPlayerPedData
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:8365
   DWARF DIE: eb5fb0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayerTarget(CTaskSimpleGangDriveBy * this, CPed * pPed) */

void __thiscall CTaskSimpleGangDriveBy::PlayerTarget(CTaskSimpleGangDriveBy *this,CPed *pPed)

{
  short sVar1;
  bool bVar2;
  CPlayerInfo *pCVar3;
  AnimationId AVar4;
  CMatrix *pCVar5;
  CPlayerPedData *pCVar6;
  AnimationId AVar7;
  ulong uVar8;
  float fVar9;
  float fVar10;
  RwV3d local_40;
  
  sVar1 = TheCamera.Cams[TheCamera.ActiveCam].Mode;
  if ((sVar1 == 0x37) || (sVar1 == 0x31)) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int8 nChosenFireDirection@[???]
                       Unresolved local var: CVector vecFront@[???]
                       Unresolved local var: float fCameraAngle@[???]
                       Unresolved local var: float fAngle@[???] */
    this->m_bInRangeToShoot = true;
    this->m_bInWeaponRange = true;
    uVar8 = (ulong)TheCamera.ActiveCam;
    local_40.z = TheCamera.Cams[uVar8].Front.super_RwV3d.z;
    local_40.x = TheCamera.Cams[uVar8].Front.super_RwV3d.x;
    local_40.y = TheCamera.Cams[uVar8].Front.super_RwV3d.y;
    if (TheCamera.Cams[uVar8].Mode == 0x31) {
      CCam::Get_TwoPlayer_AimVector(TheCamera.Cams + uVar8,(CVector *)&local_40);
    }
                    /* Begin: inline float ATan2(float y, float x) */
    fVar9 = atan2f(-local_40.x,local_40.y);
                    /* Begin: inline float GetHeading(CPlaceable * this) */
    pCVar5 = (pPed->m_pMyVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar5 == (CMatrix *)0x0) {
      fVar10 = (pPed->m_pMyVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.
               m_heading;
    }
    else {
                    /* Begin: inline float ATan2(float y, float x) */
      fVar10 = atan2f(-pCVar5->xy,pCVar5->yy);
    }
    fVar9 = fVar9 - fVar10;
    if (fVar9 <= 3.1415927) {
      if (fVar9 < -3.1415927) {
        fVar10 = 6.2831855;
        goto LAB_006e8b68;
      }
    }
    else {
      fVar10 = -6.2831855;
LAB_006e8b68:
      fVar9 = fVar9 + fVar10;
    }
    fVar9 = fVar9 + 0.7853982;
    fVar10 = fVar9 + 6.2831855;
    if (0.0 <= fVar9) {
      fVar10 = fVar9;
    }
    switch((char)(int)(fVar10 / 1.5707964)) {
    case '\0':
      AVar7 = ANIM_GANGDB_FWD_LHS;
      bVar2 = this->m_bSeatRHS == false;
      AVar4 = ANIM_GANGDB_FWD_RHS;
      break;
    case '\x01':
      AVar7 = ANIM_GANGDB_WINDOW_LHS;
      bVar2 = this->m_bSeatRHS == false;
      AVar4 = ANIM_GANGDB_ROOF_RHS;
      break;
    case '\x02':
      AVar7 = ANIM_GANGDB_BAK_LHS;
      bVar2 = this->m_bSeatRHS == false;
      AVar4 = ANIM_GANGDB_BAK_RHS;
      break;
    case '\x03':
      AVar7 = ANIM_GANGDB_ROOF_LHS;
      bVar2 = this->m_bSeatRHS == false;
      AVar4 = ANIM_GANGDB_WINDOW_RHS;
      break;
    default:
      goto switchD_006e8bb8_default;
    }
    if (bVar2) {
      AVar4 = AVar7;
    }
    this->m_nRequiredAnim = AVar4;
switchD_006e8bb8_default:
    bVar2 = CGameLogic::IsCoopGameGoingOn();
    if (bVar2) goto LAB_006e8c30;
  }
  else {
    this->m_bInRangeToShoot = false;
    this->m_bInWeaponRange = true;
    bVar2 = CGameLogic::IsCoopGameGoingOn();
    if (bVar2) goto LAB_006e8c30;
  }
  CCamera::SetNewPlayerWeaponMode(&TheCamera,0x37,0,0);
LAB_006e8c30:
  pCVar6 = pPed->m_pPlayerData;
  if (pCVar6 != (CPlayerPedData *)0x0) {
    *(ushort *)&pCVar6->field_0x48 = *(ushort *)&pCVar6->field_0x48 | 8;
  }
  bVar2 = CPed::IsPlayer(pPed);
  if (bVar2) {
    pCVar3 = CPlayerPed::GetPlayerInfoForThisPlayerPed((CPlayerPed *)pPed);
    pCVar3->bCanDoDriveBy = false;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e8a60` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6e8a88` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x6e8a94` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x6e8a94` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6e8a94` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x100000ac, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6e8a94` | **PTRADD** | `(unique, 0x10000224, 8)` | `(unique, 0x100001b4, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6e8a94` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000224, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6e8a98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x37, 2)` | Integer equality comparison (==) |
| 8 | `0x6e8a9c` | **CBRANCH** | `` | `(ram, 0x6e8aa8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6e8aa0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x31, 2)` | Integer equality comparison (==) |
| 10 | `0x6e8aa4` | **CBRANCH** | `` | `(ram, 0x6e8b18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6e8aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f4, 8), (const, 0x1, 1)` | Store value to memory address |
| 12 | `0x6e8aac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6e8aac` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6e8aac` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6e8aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fc, 8), (const, 0x1, 1)` | Store value to memory address |
| 16 | `0x6e8ab0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x6e8abc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 18 | `0x6e8abc` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6e8abc` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x100000bc, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6e8abc` | **PTRADD** | `(unique, 0x10000234, 8)` | `(unique, 0x100001cc, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6e8abc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000234, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6e8ac0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x6e8ac0` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6e8ac0` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x100000dc, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6e8ac0` | **PTRADD** | `(unique, 0x10000244, 8)` | `(unique, 0x100001e4, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6e8ac0` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(unique, 0x10000244, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6e8ac0` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0x1000024c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6e8ac0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000294, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6e8ac4` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6e8ac4` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x100000cc, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6e8ac4` | **PTRADD** | `(unique, 0x1000025c, 8)` | `(unique, 0x100001fc, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6e8ac4` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x1000025c, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6e8ac4` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x10000304, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6e8ac4` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(unique, 0x1000030c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6e8ac4` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(unique, 0x1000025c, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6e8ac4` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0x1000031c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6e8ac4` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0x10000324, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6e8ac4` | **PIECE** | `(register, 0x4050, 8)` | `(register, 0x4054, 4), (register, 0x4050, 4)` | Concatenate two values into a larger one |
| 39 | `0x6e8ac4` | **LOAD** | `(register, 0x4050, 4)` | `(const, 0x1b1, 4), (unique, 0x10000314, 8)` | Load value from memory address |
| 40 | `0x6e8ac4` | **LOAD** | `(register, 0x4054, 4)` | `(const, 0x1b1, 4), (unique, 0x1000032c, 8)` | Load value from memory address |
| 41 | `0x6e8ac8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x31, 2)` | Integer equality comparison (==) |
| 42 | `0x6e8ad4` | **CBRANCH** | `` | `(ram, 0x6e8aec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6e8ae0` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6e8ae0` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0x1000009c, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6e8ae0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000214, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x6e8ae8` | **CALL** | `` | `(ram, 0x3214d0, 8), (unique, 0x23700, 8), (unique, 0x10000354, 8)` | Direct function call |
| 47 | `0x6e8ae8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4050, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6e8ae8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6e8ae8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6e8ae8` | **CAST** | `(unique, 0x10000354, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 51 | `0x6e8aec` | **SUBPIECE** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x6e8aec` | **SUBPIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x6e8aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4050, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6e8aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6e8aec` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6e8af0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Floating-point negation (unary minus) |
| 57 | `0x6e8af4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (stack, 0xffffffffffffffc4...` | Direct function call |
| 58 | `0x6e8af4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6e8af4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6e8af4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6e8af8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x6e8af8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6e8b00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x6e8b00` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6e8b00` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6e8b00` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0x10000274, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6e8b00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ac, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6e8b04` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 69 | `0x6e8b04` | **CBRANCH** | `` | `(ram, 0x6e8b2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6e8b08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 71 | `0x6e8b08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 72 | `0x6e8b08` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6e8b08` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6e8b0c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 75 | `0x6e8b10` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 76 | `0x6e8b10` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6e8b10` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6e8b10` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6e8b14` | **BRANCH** | `` | `(ram, 0x6e8b30, 1)` | Unconditional jump to target address |
| 80 | `0x6e8b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000334, 8), (const, 0x0, 1)` | Store value to memory address |
| 81 | `0x6e8b1c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6e8b1c` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6e8b1c` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6e8b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033c, 8), (const, 0x1, 1)` | Store value to memory address |
| 85 | `0x6e8b20` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322b10, 8)` | Direct function call |
| 86 | `0x6e8b20` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6e8b20` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6e8b20` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6e8b24` | **CBRANCH** | `` | `(ram, 0x6e8c18, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 90 | `0x6e8b2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x6e8b2c` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6e8b2c` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0x10000154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6e8b2c` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x10000284, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6e8b2c` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(unique, 0x100002bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6e8b2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002dc, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6e8b30` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x6e8b30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x6e8b30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x6e8b30` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x6e8b38` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 101 | `0x6e8b40` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point less-than-or-equal |
| 102 | `0x6e8b40` | **CBRANCH** | `` | `(ram, 0x6e8b50, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 103 | `0x6e8b48` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 104 | `0x6e8b4c` | **BRANCH** | `` | `(ram, 0x6e8b68, 1)` | Unconditional jump to target address |
| 105 | `0x6e8b58` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 106 | `0x6e8b5c` | **CBRANCH** | `` | `(ram, 0x6e8b6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 107 | `0x6e8b64` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 108 | `0x6e8b68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 109 | `0x6e8b68` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x6e8b6c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x6e8b84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f490fdb, 4)` | Floating-point addition |
| 112 | `0x6e8b88` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 113 | `0x6e8b8c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 114 | `0x6e8b90` | **CBRANCH** | `` | `(ram, 0x6e8b94, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 115 | `0x6e8b90` | **COPY** | `(unique, 0x1000034c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 116 | `0x6e8b90` | **COPY** | `(unique, 0x10000350, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 117 | `0x6e8b94` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Floating-point division |
| 118 | `0x6e8b94` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000034c, 4), (unique, 0x10000350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x6e8b98` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 120 | `0x6e8b9c` | **SUBPIECE** | `(unique, 0x7bf00, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 121 | `0x6e8bb8` | **BRANCHIND** | `` | `(unique, 0x7bf00, 1)` | Indirect (computed) branch; target from register/memory |
| 122 | `0x6e8bbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 123 | `0x6e8bbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6e8bc0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xe9, 4)` | Direct copy/assignment of a value |
| 125 | `0x6e8bc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 126 | `0x6e8bc8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xed, 4)` | Direct copy/assignment of a value |
| 127 | `0x6e8bcc` | **BRANCH** | `` | `(ram, 0x6e8c08, 1)` | Unconditional jump to target address |
| 128 | `0x6e8bd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 129 | `0x6e8bd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6e8bd4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xe7, 4)` | Direct copy/assignment of a value |
| 131 | `0x6e8bd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 132 | `0x6e8bdc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xec, 4)` | Direct copy/assignment of a value |
| 133 | `0x6e8be0` | **BRANCH** | `` | `(ram, 0x6e8c08, 1)` | Unconditional jump to target address |
| 134 | `0x6e8be4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 135 | `0x6e8be4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6e8be8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xea, 4)` | Direct copy/assignment of a value |
| 137 | `0x6e8bec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 138 | `0x6e8bf0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xee, 4)` | Direct copy/assignment of a value |
| 139 | `0x6e8bf4` | **BRANCH** | `` | `(ram, 0x6e8c08, 1)` | Unconditional jump to target address |
| 140 | `0x6e8bf8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 141 | `0x6e8bf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6e8bfc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xe8, 4)` | Direct copy/assignment of a value |
| 143 | `0x6e8c00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 144 | `0x6e8c04` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xeb, 4)` | Direct copy/assignment of a value |
| 145 | `0x6e8c08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 146 | `0x6e8c08` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000344, 4), (unique, 0x10000348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x6e8c08` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x108, 1), (register, 0x108, 1), (register, 0x108, 1), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x6e8c08` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x6e8c08` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x6e8c08` | **COPY** | `(unique, 0x10000344, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 151 | `0x6e8c08` | **COPY** | `(unique, 0x10000348, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 152 | `0x6e8c0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 153 | `0x6e8c0c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6e8c0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6e8c10` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322b10, 8)` | Direct function call |
| 156 | `0x6e8c10` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6e8c10` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6e8c10` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6e8c10` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x6e8c14` | **CBRANCH** | `` | `(ram, 0x6e8c30, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 161 | `0x6e8c18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x6e8c18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x6e8c18` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x6e8c2c` | **CALL** | `` | `(ram, 0x32a090, 8), (unique, 0x10000094, 8), (const, 0x37, 2), (const...` | Direct function call |
| 165 | `0x6e8c2c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6e8c2c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6e8c2c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6e8c2c` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6e8c30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 170 | `0x6e8c30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x6e8c30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x6e8c30` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x6e8c30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6e8c34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 175 | `0x6e8c34` | **CBRANCH** | `` | `(ram, 0x6e8c44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 176 | `0x6e8c38` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000035c, 8)` | Load value from memory address |
| 177 | `0x6e8c38` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6e8c38` | **CAST** | `(unique, 0x1000035c, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 179 | `0x6e8c3c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 2)` | Bitwise OR |
| 180 | `0x6e8c40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000364, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 181 | `0x6e8c40` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6e8c40` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6e8c40` | **CAST** | `(unique, 0x10000364, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 184 | `0x6e8c44` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x6e8c48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 186 | `0x6e8c48` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6e8c48` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6e8c48` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6e8c4c` | **CBRANCH** | `` | `(ram, 0x6e8c5c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 190 | `0x6e8c54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e830, 8), (unique, 0x1000036c, 8)` | Direct function call |
| 191 | `0x6e8c54` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6e8c54` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6e8c54` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6e8c54` | **CAST** | `(unique, 0x1000036c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 195 | `0x6e8c58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 196 | `0x6e8c58` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6e8c58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18f, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x6e8c5c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x6e8c6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 200 | `0x6e8c6c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_NEG | Floating-point negation (unary minus) |
| BRANCH | Unconditional jump to target address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar10 | (unique, 0x1000034c, 4) | ? | — | 996 | 1589 | 593 |
| fVar10 | (unique, 0x10000350, 4) | ? | — | 996 | 1590 | 594 |
| fVar10 | (register, 0x5000, 4) | ? | — | 161 | 999 | 838 |
| fVar10 | (register, 0x5000, 4) | ? | — | 152 | 999 | 847 |
| fVar10 | (register, 0x5000, 4) | ? | — | 396 | 999 | 603 |
| fVar10 | (register, 0x5000, 4) | ? | — | 251 | 996 | 745 |
| fVar10 | (register, 0x5020, 4) | ? | — | 189 | 1071 | 882 |
| fVar10 | (register, 0x5020, 4) | ? | — | 183 | 1071 | 888 |
| fVar10 | (register, 0x5020, 4) | ? | — | 390 | 1071 | 681 |
| this | (register, 0x4000, 8) | ? | — | 1522 | 1585 | 63 |
| local_40 | (register, 0x4050, 8) | ? | — | 1367 | 1581 | 214 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1366 | 1366 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1367 | 1378 | 11 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1364 | 1378 | 14 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1368 | 1377 | 9 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1369 | 1377 | 8 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1366 | 1375 | 9 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1370 | 1377 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1370 | 1375 | 5 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1371 | 1374 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1371 | 1375 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1372 | 1375 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1372 | 1373 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1373 | 1373 | 0 |
| sVar1 | (unique, 0x4a500, 2) | ? | — | 34 | 52 | 18 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 131 | 1518 | 1387 |
| AVar4 | (unique, 0x3b200, 4) | ? | — | 434 | 606 | 172 |
| AVar4 | (unique, 0x10000344, 4) | ? | — | 606 | 1587 | 981 |
| AVar4 | (unique, 0x10000348, 4) | ? | — | 606 | 1588 | 982 |
| AVar4 | (register, 0x4040, 4) | ? | — | 1349 | 1587 | 238 |
| AVar4 | (register, 0x4040, 4) | ? | — | 1345 | 1349 | 4 |
| AVar4 | (register, 0x4040, 4) | ? | — | 1346 | 1349 | 3 |
| AVar4 | (register, 0x4040, 4) | ? | — | 1347 | 1349 | 2 |
| AVar4 | (register, 0x4040, 4) | ? | — | 1348 | 1349 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 336 | 1530 | 1194 |
| pPed | (register, 0x4008, 8) | ? | — | 328 | 1594 | 1266 |
| bVar2 | (register, 0x101, 1) | ? | — | 430 | 689 | 259 |
| bVar2 | (register, 0x108, 1) | ? | — | 422 | 689 | 267 |
| bVar2 | (register, 0x108, 1) | ? | — | 444 | 689 | 245 |
| bVar2 | (register, 0x108, 1) | ? | — | 460 | 689 | 229 |
| bVar2 | (register, 0x108, 1) | ? | — | 476 | 689 | 213 |
| bVar2 | (register, 0x4000, 1) | ? | — | 298 | 303 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 406 | 411 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 328 | 333 | 5 |
| fVar9 | (register, 0x5000, 4) | ? | — | 215 | 1590 | 1375 |
| fVar9 | (register, 0x5000, 4) | ? | — | 215 | 997 | 782 |
| fVar9 | (register, 0x5000, 4) | ? | — | 189 | 997 | 808 |
| fVar9 | (register, 0x5000, 4) | ? | — | 161 | 1330 | 1169 |
| fVar9 | (register, 0x5000, 4) | ? | — | 124 | 161 | 37 |
| uVar8 | (register, 0x4048, 8) | ? | — | 65 | 1555 | 1490 |
| AVar7 | (register, 0x4048, 4) | ? | — | 1354 | 1588 | 234 |
| AVar7 | (register, 0x4048, 4) | ? | — | 1350 | 1354 | 4 |
| AVar7 | (register, 0x4048, 4) | ? | — | 1351 | 1354 | 3 |
| AVar7 | (register, 0x4048, 4) | ? | — | 1352 | 1354 | 2 |
| AVar7 | (register, 0x4048, 4) | ? | — | 1353 | 1354 | 1 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 315 | 1529 | 1214 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleGangDriveBy * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar10 | (register, 0x5000, 4) | 0x6e8b30 | FLOAT_SUB@0x6e8b38 |
| fVar10 | (register, 0x5000, 4) | 0x6e8b94 | FLOAT_DIV@0x6e8b94 |
| fVar10 | (register, 0x5020, 4) | 0x6e8b68 | FLOAT_ADD@0x6e8b68 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x6e8aec | SUBPIECE@0x6e8aec, SUBPIECE@0x6e8aec, INDIRECT@0x6e8af4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x6e8b30 | INDIRECT@0x6e8c10 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x6e8c18 | INDIRECT@0x6e8c2c |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x6e8c30 | INDIRECT@0x6e8c48 |
| AVar4 | (unique, 0x3b200, 4) | 0x6e8c08 | STORE@0x6e8c0c |
| AVar4 | (register, 0x4040, 4) | 0x6e8c08 | COPY@0x6e8c08 |
| bVar2 | (register, 0x101, 1) | 0x6e8c08 | CBRANCH@0x6e8c08 |
| fVar9 | (register, 0x5000, 4) | 0x6e8b6c | FLOAT_ADD@0x6e8b84 |
| AVar7 | (register, 0x4048, 4) | 0x6e8c08 | COPY@0x6e8c08 |

### SSA Def-Use Graph

Nodes: 56 | Edges: 138

## Decompiler AST

Nodes: 433 | Edges: 432

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e8a60 | — |
| block_1 | BlockNode | B1 | 0x6e8aa0 | — |
| block_2 | BlockNode | B2 | 0x6e8aa8 | — |
| block_3 | BlockNode | B3 | 0x6e8ad8 | — |
| block_4 | BlockNode | B4 | 0x6e8aec | — |
| block_5 | BlockNode | B5 | 0x6e8b2c | — |
| block_6 | BlockNode | B6 | 0x6e8b08 | — |
| block_7 | BlockNode | B7 | 0x6e8b30 | — |
| block_8 | BlockNode | B8 | 0x6e8b50 | — |
| block_9 | BlockNode | B9 | 0x6e8b60 | — |
| block_10 | BlockNode | B10 | 0x6e8b44 | — |
| block_11 | BlockNode | B11 | 0x6e8b68 | — |
| block_12 | BlockNode | B12 | 0x6e8b6c | — |
| block_13 | BlockNode | B13 | 0x6e8b90 | — |
| block_14 | BlockNode | B14 | 0x6e8b94 | — |
| block_15 | BlockNode | B15 | 0x6e8bf8 | — |
| block_16 | BlockNode | B16 | 0x6e8be4 | — |
| block_17 | BlockNode | B17 | 0x6e8bd0 | — |
| block_18 | BlockNode | B18 | 0x6e8bbc | — |
| block_19 | BlockNode | B19 | 0x6e8c08 | — |
| block_20 | BlockNode | B20 | 0x6e8c08 | — |
| block_21 | BlockNode | B21 | 0x6e8c08 | — |
| block_22 | BlockNode | B22 | 0x6e8c10 | — |
| block_23 | BlockNode | B23 | 0x6e8b18 | — |
| block_24 | BlockNode | B24 | 0x6e8c18 | — |
| block_25 | BlockNode | B25 | 0x6e8c30 | — |
| block_26 | BlockNode | B26 | 0x6e8c38 | — |
| block_27 | BlockNode | B27 | 0x6e8c44 | — |
| block_28 | BlockNode | B28 | 0x6e8c50 | — |
| block_29 | BlockNode | B29 | 0x6e8c5c | — |
| stmt_0 | StmtNode | assignment | 0x6e8a60 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e8a88 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_4 | StmtNode | load | 0x6e8a94 | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e8a94 | 3 |
| expr_7 | ExprNode | (unique, 0x100000ac, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e8a94 | 4 |
| expr_9 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100000ac, 8), (const, 0x178, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e8a94 | 5 |
| expr_11 | ExprNode | (unique, 0x10000224, 8) (unique, 0x100001b4, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_12 | StmtNode | assignment | 0x6e8a94 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000224, 8), (const, 0xe, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e8a98 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x37, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x6e8a9c | 8 |
| expr_17 | ExprNode | None (ram, 0x6e8aa8, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e8aa0 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x31, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x6e8aa4 | 10 |
| expr_21 | ExprNode | None (ram, 0x6e8b18, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | store | 0x6e8aac | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f4, 8), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e8aac | 12 |
| expr_25 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x3e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e8aac | 13 |
| expr_27 | ExprNode | (unique, 0x100002f4, 8) (register, 0x4000, 8), (const, 0x13, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6e8aac | 14 |
| expr_29 | ExprNode | (unique, 0x100002fc, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_30 | StmtNode | store | 0x6e8aac | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fc, 8), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6e8ab0 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6e8abc | 17 |
| expr_35 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6e8abc | 18 |
| expr_37 | ExprNode | (unique, 0x100000bc, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e8abc | 19 |
| expr_39 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100000bc, 8), (const, 0x178, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e8abc | 20 |
| expr_41 | ExprNode | (unique, 0x10000234, 8) (unique, 0x100001cc, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_42 | StmtNode | assignment | 0x6e8abc | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000234, 8), (const, 0xe, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6e8ac0 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e8ac0 | 23 |
| expr_47 | ExprNode | (unique, 0x100000dc, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6e8ac0 | 24 |
| expr_49 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x100000dc, 8), (const, 0x178, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6e8ac0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000244, 8) (unique, 0x100001e4, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_52 | StmtNode | assignment | 0x6e8ac0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x10000244, 8), (const, 0x168, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6e8ac0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000294, 8) (unique, 0x1000024c, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6e8ac0 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000294, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6e8ac4 | 29 |
| expr_59 | ExprNode | (unique, 0x100000cc, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6e8ac4 | 30 |
| expr_61 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x100000cc, 8), (const, 0x178, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e8ac4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x100001fc, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_64 | StmtNode | assignment | 0x6e8ac4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000304, 8) (unique, 0x1000025c, 8), (const, 0x168, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e8ac4 | 33 |
| expr_67 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x10000304, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6e8ac4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000314, 8) (unique, 0x1000030c, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6e8ac4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x1000025c, 8), (const, 0x168, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6e8ac4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000324, 8) (unique, 0x1000031c, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6e8ac4 | 37 |
| expr_75 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x10000324, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6e8ac4 | 38 |
| expr_77 | ExprNode | (register, 0x4050, 8) (register, 0x4054, 4), (register, 0x4050, 4) | — | — |
| stmt_78 | StmtNode | load | 0x6e8ac4 | 39 |
| expr_79 | ExprNode | (register, 0x4050, 4) (const, 0x1b1, 4), (unique, 0x10000314, 8) | — | — |
| stmt_80 | StmtNode | load | 0x6e8ac4 | 40 |
| expr_81 | ExprNode | (register, 0x4054, 4) (const, 0x1b1, 4), (unique, 0x1000032c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6e8ac8 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x31, 2) | — | — |
| stmt_84 | StmtNode | branch | 0x6e8ad4 | 42 |
| expr_85 | ExprNode | None (ram, 0x6e8aec, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6e8ae0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000009c, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6e8ae0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000214, 8) (unique, 0x1000009c, 8), (const, 0x178, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6e8ae0 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000214, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_92 | StmtNode | call | 0x6e8ae8 | 46 |
| expr_93 | ExprNode | None (ram, 0x3214d0, 8), (unique, 0x23700, 8), (unique, 0x10000354, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6e8ae8 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4050, 8), (const, 0x69, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6e8ae8 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0x69, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6e8ae8 | 49 |
| expr_99 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x69, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6e8ae8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000354, 8) (register, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6e8aec | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6e8aec | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc0, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6e8aec | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4050, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x6e8aec | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x6e8aec | 55 |
| expr_111 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6e8af0 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_114 | StmtNode | call | 0x6e8af4 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (stack, 0xff... | — | — |
| stmt_116 | StmtNode | assignment | 0x6e8af4 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x7c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6e8af4 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x7c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6e8af4 | 60 |
| expr_121 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x7c, 4) | — | — |
| stmt_122 | StmtNode | load | 0x6e8af8 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6e8af8 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_126 | StmtNode | load | 0x6e8b00 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6e8b00 | 64 |
| expr_129 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6e8b00 | 65 |
| expr_131 | ExprNode | (unique, 0x10000274, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6e8b00 | 66 |
| expr_133 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x10000274, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6e8b00 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ac, 8), (const, 0x18, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6e8b04 | 68 |
| expr_137 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x6e8b04 | 69 |
| expr_139 | ExprNode | None (ram, 0x6e8b2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_140 | StmtNode | load | 0x6e8b08 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_142 | StmtNode | load | 0x6e8b08 | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6e8b08 | 72 |
| expr_145 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6e8b08 | 73 |
| expr_147 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6e8b0c | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | call | 0x6e8b10 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_152 | StmtNode | assignment | 0x6e8b10 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x98, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6e8b10 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x98, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6e8b10 | 78 |
| expr_157 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x98, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x6e8b14 | 79 |
| expr_159 | ExprNode | None (ram, 0x6e8b30, 1) | — | — |
| stmt_160 | StmtNode | store | 0x6e8b1c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000334, 8), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x6e8b1c | 81 |
| expr_163 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x194, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6e8b1c | 82 |
| expr_165 | ExprNode | (unique, 0x10000334, 8) (register, 0x4000, 8), (const, 0x13, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6e8b1c | 83 |
| expr_167 | ExprNode | (unique, 0x1000033c, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_168 | StmtNode | store | 0x6e8b1c | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000033c, 8), (const, 0x1, 1) | — | — |
| stmt_170 | StmtNode | call | 0x6e8b20 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 1) (ram, 0x322b10, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6e8b20 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x196, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6e8b20 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x196, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6e8b20 | 88 |
| expr_177 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x196, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x6e8b24 | 89 |
| expr_179 | ExprNode | None (ram, 0x6e8c18, 1), (register, 0x4000, 1) | — | — |
| stmt_180 | StmtNode | load | 0x6e8b2c | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6e8b2c | 91 |
| expr_183 | ExprNode | (unique, 0x10000154, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6e8b2c | 92 |
| expr_185 | ExprNode | (unique, 0x10000284, 8) (unique, 0x10000154, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6e8b2c | 93 |
| expr_187 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x10000284, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6e8b2c | 94 |
| expr_189 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x100002bc, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6e8b2c | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002dc, 8), (const, 0xc, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6e8b30 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6e8b30 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x6e8b30 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x6e8b30 | 99 |
| expr_199 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x6e8b38 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6e8b40 | 101 |
| expr_203 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x6e8b40 | 102 |
| expr_205 | ExprNode | None (ram, 0x6e8b50, 1), (unique, 0x2b00, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x6e8b48 | 103 |
| expr_207 | ExprNode | (register, 0x5020, 4) (const, 0xc0c90fdb, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x6e8b4c | 104 |
| expr_209 | ExprNode | None (ram, 0x6e8b68, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x6e8b58 | 105 |
| expr_211 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x6e8b5c | 106 |
| expr_213 | ExprNode | None (ram, 0x6e8b6c, 1), (register, 0x100, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x6e8b64 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (const, 0x40c90fdb, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6e8b68 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6e8b68 | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6e8b6c | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6e8b84 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f490fdb, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6e8b88 | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6e8b8c | 113 |
| expr_227 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x6e8b90 | 114 |
| expr_229 | ExprNode | None (ram, 0x6e8b94, 1), (register, 0x100, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x6e8b90 | 115 |
| expr_231 | ExprNode | (unique, 0x1000034c, 4) (register, 0x5020, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6e8b90 | 116 |
| expr_233 | ExprNode | (unique, 0x10000350, 4) (register, 0x5000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6e8b94 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6e8b94 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (unique, 0x1000034c, 4), (unique, 0x10000350, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6e8b98 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6e8b9c | 120 |
| expr_241 | ExprNode | (unique, 0x7bf00, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x6e8bb8 | 121 |
| expr_243 | ExprNode | None (unique, 0x7bf00, 1) | — | — |
| stmt_244 | StmtNode | load | 0x6e8bbc | 122 |
| expr_245 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6e8bbc | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6e8bc0 | 124 |
| expr_249 | ExprNode | (register, 0x4048, 4) (const, 0xe9, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6e8bc4 | 125 |
| expr_251 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x6e8bc8 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 4) (const, 0xed, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x6e8bcc | 127 |
| expr_255 | ExprNode | None (ram, 0x6e8c08, 1) | — | — |
| stmt_256 | StmtNode | load | 0x6e8bd0 | 128 |
| expr_257 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6e8bd0 | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6e8bd4 | 130 |
| expr_261 | ExprNode | (register, 0x4048, 4) (const, 0xe7, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6e8bd8 | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x6e8bdc | 132 |
| expr_265 | ExprNode | (register, 0x4040, 4) (const, 0xec, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x6e8be0 | 133 |
| expr_267 | ExprNode | None (ram, 0x6e8c08, 1) | — | — |
| stmt_268 | StmtNode | load | 0x6e8be4 | 134 |
| expr_269 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6e8be4 | 135 |
| expr_271 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6e8be8 | 136 |
| expr_273 | ExprNode | (register, 0x4048, 4) (const, 0xea, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6e8bec | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x6e8bf0 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 4) (const, 0xee, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x6e8bf4 | 139 |
| expr_279 | ExprNode | None (ram, 0x6e8c08, 1) | — | — |
| stmt_280 | StmtNode | load | 0x6e8bf8 | 140 |
| expr_281 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6e8bf8 | 141 |
| expr_283 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6e8bfc | 142 |
| expr_285 | ExprNode | (register, 0x4048, 4) (const, 0xe8, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6e8c00 | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x6e8c04 | 144 |
| expr_289 | ExprNode | (register, 0x4040, 4) (const, 0xeb, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x6e8c08 | 145 |
| expr_291 | ExprNode | None (const, 0x2, 1), (register, 0x101, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x6e8c08 | 146 |
| expr_293 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000344, 4), (unique, 0x10000348, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6e8c08 | 147 |
| expr_295 | ExprNode | (register, 0x101, 1) (register, 0x108, 1), (register, 0x108, 1), (register, 0... | — | — |
| stmt_296 | StmtNode | assignment | 0x6e8c08 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_298 | StmtNode | assignment | 0x6e8c08 | 149 |
| expr_299 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_300 | StmtNode | assignment | 0x6e8c08 | 150 |
| expr_301 | ExprNode | (unique, 0x10000344, 4) (register, 0x4040, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6e8c08 | 151 |
| expr_303 | ExprNode | (unique, 0x10000348, 4) (register, 0x4048, 4) | — | — |
| stmt_304 | StmtNode | store | 0x6e8c0c | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6e8c0c | 153 |
| expr_307 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x1b2, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6e8c0c | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_310 | StmtNode | call | 0x6e8c10 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 1) (ram, 0x322b10, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6e8c10 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x12a, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6e8c10 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x12a, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6e8c10 | 158 |
| expr_317 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x12a, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6e8c10 | 159 |
| expr_319 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_320 | StmtNode | branch | 0x6e8c14 | 160 |
| expr_321 | ExprNode | None (ram, 0x6e8c30, 1), (register, 0x4000, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x6e8c18 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x6e8c18 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x6e8c18 | 163 |
| expr_327 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_328 | StmtNode | call | 0x6e8c2c | 164 |
| expr_329 | ExprNode | None (ram, 0x32a090, 8), (unique, 0x10000094, 8), (const, 0x37, 2), (const, 0... | — | — |
| stmt_330 | StmtNode | assignment | 0x6e8c2c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x139, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6e8c2c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x139, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6e8c2c | 167 |
| expr_335 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x139, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6e8c2c | 168 |
| expr_337 | ExprNode | (unique, 0x10000094, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_338 | StmtNode | load | 0x6e8c30 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6e8c30 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x6e8c30 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x6e8c30 | 172 |
| expr_345 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x6e8c30 | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6e8c34 | 174 |
| expr_349 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x6e8c34 | 175 |
| expr_351 | ExprNode | None (ram, 0x6e8c44, 1), (unique, 0x31600, 1) | — | — |
| stmt_352 | StmtNode | load | 0x6e8c38 | 176 |
| expr_353 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000035c, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6e8c38 | 177 |
| expr_355 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6e8c38 | 178 |
| expr_357 | ExprNode | (unique, 0x1000035c, 8) (unique, 0xbe00, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6e8c3c | 179 |
| expr_359 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x8, 2) | — | — |
| stmt_360 | StmtNode | store | 0x6e8c40 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000364, 8), (unique, 0x59b00, 2) | — | — |
| stmt_362 | StmtNode | assignment | 0x6e8c40 | 181 |
| expr_363 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x145, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6e8c40 | 182 |
| expr_365 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6e8c40 | 183 |
| expr_367 | ExprNode | (unique, 0x10000364, 8) (unique, 0xbe00, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6e8c44 | 184 |
| expr_369 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_370 | StmtNode | call | 0x6e8c48 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6e8c48 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x148, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6e8c48 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x148, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6e8c48 | 188 |
| expr_377 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x148, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x6e8c4c | 189 |
| expr_379 | ExprNode | None (ram, 0x6e8c5c, 1), (register, 0x4000, 1) | — | — |
| stmt_380 | StmtNode | call | 0x6e8c54 | 190 |
| expr_381 | ExprNode | (register, 0x4000, 8) (ram, 0x31e830, 8), (unique, 0x1000036c, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6e8c54 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x150, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6e8c54 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x150, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6e8c54 | 193 |
| expr_387 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x150, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6e8c54 | 194 |
| expr_389 | ExprNode | (unique, 0x1000036c, 8) (register, 0x4008, 8) | — | — |
| stmt_390 | StmtNode | store | 0x6e8c58 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x6e8c58 | 196 |
| expr_393 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x154, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6e8c58 | 197 |
| expr_395 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18f, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6e8c5c | 198 |
| expr_397 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_398 | StmtNode | return | 0x6e8c6c | 199 |
| expr_399 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6e8c6c | 200 |
| expr_401 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e8a60 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x6e8a88 | (register, 0x4048, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4048, 8) | (ram, 0xcba92f, 1) | inferred |
| 2 | 0x6e8a94 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x6e8a94 | (unique, 0x100000ac, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000ac, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 4 | 0x6e8a94 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x178, 8)) | (unique, 0x100001b4, 8) | (unique, 0x100000ac, 8), (const, 0x178, 8) | inferred |
| 5 | 0x6e8a94 | (unique, 0x10000224, 8) = ptradd((unique, 0x100001b4, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000224, 8) | (unique, 0x100001b4, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 6 | 0x6e8a94 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000224, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000224, 8), (const, 0xe, 8) | inferred |
| 7 | 0x6e8a98 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x37, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x37, 2) | inferred |
| 8 | 0x6e8a9c | if ((register, 0x108, 1)) goto (ram, 0x6e8aa8, 1) |  | (ram, 0x6e8aa8, 1), (register, 0x108, 1) | inferred |
| 9 | 0x6e8aa0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x31, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x31, 2) | inferred |
| 10 | 0x6e8aa4 | if ((register, 0x108, 1)) goto (ram, 0x6e8b18, 1) |  | (ram, 0x6e8b18, 1), (register, 0x108, 1) | inferred |
| 11 | 0x6e8aac | *((unique, 0x100002f4, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100002f4, 8), (const, 0x1, 1) | exact |
| 12 | 0x6e8aac | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x3e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x3e, 4) | inferred |
| 13 | 0x6e8aac | (unique, 0x100002f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x13, 8)) | (unique, 0x100002f4, 8) | (register, 0x4000, 8), (const, 0x13, 8) | inferred |
| 14 | 0x6e8aac | (unique, 0x100002fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100002fc, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 15 | 0x6e8aac | *((unique, 0x100002fc, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100002fc, 8), (const, 0x1, 1) | exact |
| 16 | 0x6e8ab0 | (register, 0x4048, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4048, 8) | (ram, 0xcba92f, 1) | inferred |
| 17 | 0x6e8abc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 18 | 0x6e8abc | (unique, 0x100000bc, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000bc, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 19 | 0x6e8abc | (unique, 0x100001cc, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x178, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100000bc, 8), (const, 0x178, 8) | inferred |
| 20 | 0x6e8abc | (unique, 0x10000234, 8) = ptradd((unique, 0x100001cc, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000234, 8) | (unique, 0x100001cc, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 21 | 0x6e8abc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000234, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000234, 8), (const, 0xe, 8) | inferred |
| 22 | 0x6e8ac0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x6e8ac0 | (unique, 0x100000dc, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000dc, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 24 | 0x6e8ac0 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x178, 8)) | (unique, 0x100001e4, 8) | (unique, 0x100000dc, 8), (const, 0x178, 8) | inferred |
| 25 | 0x6e8ac0 | (unique, 0x10000244, 8) = ptradd((unique, 0x100001e4, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000244, 8) | (unique, 0x100001e4, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 26 | 0x6e8ac0 | (unique, 0x1000024c, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x168, 8)) | (unique, 0x1000024c, 8) | (unique, 0x10000244, 8), (const, 0x168, 8) | inferred |
| 27 | 0x6e8ac0 | (unique, 0x10000294, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (unique, 0x1000024c, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6e8ac0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000294, 8), (const, 0x8, 8) | inferred |
| 29 | 0x6e8ac4 | (unique, 0x100000cc, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000cc, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 30 | 0x6e8ac4 | (unique, 0x100001fc, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x178, 8)) | (unique, 0x100001fc, 8) | (unique, 0x100000cc, 8), (const, 0x178, 8) | inferred |
| 31 | 0x6e8ac4 | (unique, 0x1000025c, 8) = ptradd((unique, 0x100001fc, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x1000025c, 8) | (unique, 0x100001fc, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 32 | 0x6e8ac4 | (unique, 0x10000304, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x168, 8)) | (unique, 0x10000304, 8) | (unique, 0x1000025c, 8), (const, 0x168, 8) | inferred |
| 33 | 0x6e8ac4 | (unique, 0x1000030c, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (unique, 0x10000304, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6e8ac4 | (unique, 0x10000314, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (unique, 0x1000030c, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6e8ac4 | (unique, 0x1000031c, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x168, 8)) | (unique, 0x1000031c, 8) | (unique, 0x1000025c, 8), (const, 0x168, 8) | inferred |
| 36 | 0x6e8ac4 | (unique, 0x10000324, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (unique, 0x1000031c, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6e8ac4 | (unique, 0x1000032c, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x4, 8)) | (unique, 0x1000032c, 8) | (unique, 0x10000324, 8), (const, 0x4, 8) | inferred |
| 38 | 0x6e8ac4 | (register, 0x4050, 8) = piece((register, 0x4054, 4), (register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4054, 4), (register, 0x4050, 4) | inferred |
| 39 | 0x6e8ac4 | (register, 0x4050, 4) = *((const, 0x1b1, 4)) | (register, 0x4050, 4) | (const, 0x1b1, 4), (unique, 0x10000314, 8) | exact |
| 40 | 0x6e8ac4 | (register, 0x4054, 4) = *((const, 0x1b1, 4)) | (register, 0x4054, 4) | (const, 0x1b1, 4), (unique, 0x1000032c, 8) | exact |
| 41 | 0x6e8ac8 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x31, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x31, 2) | inferred |
| 42 | 0x6e8ad4 | if ((register, 0x108, 1)) goto (ram, 0x6e8aec, 1) |  | (ram, 0x6e8aec, 1), (register, 0x108, 1) | inferred |
| 43 | 0x6e8ae0 | (unique, 0x1000009c, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000009c, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 44 | 0x6e8ae0 | (unique, 0x10000214, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x178, 8)) | (unique, 0x10000214, 8) | (unique, 0x1000009c, 8), (const, 0x178, 8) | inferred |
| 45 | 0x6e8ae0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000214, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x23700, 8) | (unique, 0x10000214, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 46 | 0x6e8ae8 | (ram, 0x3214d0, 8)((unique, 0x23700, 8), (unique, 0x10000354, 8)) |  | (ram, 0x3214d0, 8), (unique, 0x23700, 8), (unique, 0x10000354, 8) | inferred |
| 47 | 0x6e8ae8 | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4050, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4050, 8), (const, 0x69, 4) | inferred |
| 48 | 0x6e8ae8 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x69, 4) | inferred |
| 49 | 0x6e8ae8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x69, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x69, 4) | inferred |
| 50 | 0x6e8ae8 | (unique, 0x10000354, 8) = cast((register, 0x8, 8)) | (unique, 0x10000354, 8) | (register, 0x8, 8) | inferred |
| 51 | 0x6e8aec | (stack, 0xffffffffffffffc0, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6e8aec | (stack, 0xffffffffffffffc4, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x4, 8) | inferred |
| 53 | 0x6e8aec | (stack, 0xffffffffffffffc0, 8) = phi((register, 0x4050, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4050, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 54 | 0x6e8aec | (stack, 0xffffffffffffffc8, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 55 | 0x6e8aec | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 56 | 0x6e8af0 | (register, 0x5000, 4) = float_neg((stack, 0xffffffffffffffc0, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 57 | 0x6e8af4 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (stack, 0xffffffffffffffc4, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (stack, 0xffffffffffffff... | inferred |
| 58 | 0x6e8af4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x7c, 4) | inferred |
| 59 | 0x6e8af4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x7c, 4) | inferred |
| 60 | 0x6e8af4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x7c, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x7c, 4) | inferred |
| 61 | 0x6e8af8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x6e8af8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 63 | 0x6e8b00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x6e8b00 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6e8b00 | (unique, 0x10000274, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6e8b00 | (unique, 0x100002ac, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (unique, 0x10000274, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6e8b00 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ac, 8), (const, 0x18, 8) | inferred |
| 68 | 0x6e8b04 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6e8b04 | if ((unique, 0x31600, 1)) goto (ram, 0x6e8b2c, 1) |  | (ram, 0x6e8b2c, 1), (unique, 0x31600, 1) | inferred |
| 70 | 0x6e8b08 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 71 | 0x6e8b08 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 72 | 0x6e8b08 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 73 | 0x6e8b08 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 74 | 0x6e8b0c | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 75 | 0x6e8b10 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 76 | 0x6e8b10 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x98, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x98, 4) | inferred |
| 77 | 0x6e8b10 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x98, 4) | inferred |
| 78 | 0x6e8b10 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x98, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x98, 4) | inferred |
| 79 | 0x6e8b14 | branch((ram, 0x6e8b30, 1)) |  | (ram, 0x6e8b30, 1) | inferred |
| 80 | 0x6e8b1c | *((unique, 0x10000334, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000334, 8), (const, 0x0, 1) | exact |
| 81 | 0x6e8b1c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x194, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x194, 4) | inferred |
| 82 | 0x6e8b1c | (unique, 0x10000334, 8) = ptrsub((register, 0x4000, 8), (const, 0x13, 8)) | (unique, 0x10000334, 8) | (register, 0x4000, 8), (const, 0x13, 8) | inferred |
| 83 | 0x6e8b1c | (unique, 0x1000033c, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000033c, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 84 | 0x6e8b1c | *((unique, 0x1000033c, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000033c, 8), (const, 0x1, 1) | exact |
| 85 | 0x6e8b20 | (register, 0x4000, 1) = (ram, 0x322b10, 8)() | (register, 0x4000, 1) | (ram, 0x322b10, 8) | inferred |
| 86 | 0x6e8b20 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x196, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x196, 4) | inferred |
| 87 | 0x6e8b20 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x196, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x196, 4) | inferred |
| 88 | 0x6e8b20 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x196, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x196, 4) | inferred |
| 89 | 0x6e8b24 | if ((register, 0x4000, 1)) goto (ram, 0x6e8c18, 1) |  | (ram, 0x6e8c18, 1), (register, 0x4000, 1) | inferred |
| 90 | 0x6e8b2c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x6e8b2c | (unique, 0x10000154, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6e8b2c | (unique, 0x10000284, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (unique, 0x10000154, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6e8b2c | (unique, 0x100002bc, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (unique, 0x10000284, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6e8b2c | (unique, 0x100002dc, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x8, 8)) | (unique, 0x100002dc, 8) | (unique, 0x100002bc, 8), (const, 0x8, 8) | inferred |
| 95 | 0x6e8b2c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002dc, 8), (const, 0xc, 8) | inferred |
| 96 | 0x6e8b30 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 97 | 0x6e8b30 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 98 | 0x6e8b30 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 99 | 0x6e8b30 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 100 | 0x6e8b38 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 101 | 0x6e8b40 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 102 | 0x6e8b40 | if ((unique, 0x2b00, 1)) goto (ram, 0x6e8b50, 1) |  | (ram, 0x6e8b50, 1), (unique, 0x2b00, 1) | inferred |
| 103 | 0x6e8b48 | (register, 0x5020, 4) = copy((const, 0xc0c90fdb, 4)) | (register, 0x5020, 4) | (const, 0xc0c90fdb, 4) | inferred |
| 104 | 0x6e8b4c | branch((ram, 0x6e8b68, 1)) |  | (ram, 0x6e8b68, 1) | inferred |
| 105 | 0x6e8b58 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xc0490fdb, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xc0490fdb, 4) | inferred |
| 106 | 0x6e8b5c | if ((register, 0x100, 1)) goto (ram, 0x6e8b6c, 1) |  | (ram, 0x6e8b6c, 1), (register, 0x100, 1) | inferred |
| 107 | 0x6e8b64 | (register, 0x5020, 4) = copy((const, 0x40c90fdb, 4)) | (register, 0x5020, 4) | (const, 0x40c90fdb, 4) | inferred |
| 108 | 0x6e8b68 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 109 | 0x6e8b68 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 110 | 0x6e8b6c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 111 | 0x6e8b84 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f490fdb, 4) | inferred |
| 112 | 0x6e8b88 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0x40c90fdb, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x40c90fdb, 4) | inferred |
| 113 | 0x6e8b8c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 114 | 0x6e8b90 | if ((register, 0x100, 1)) goto (ram, 0x6e8b94, 1) |  | (ram, 0x6e8b94, 1), (register, 0x100, 1) | inferred |
| 115 | 0x6e8b90 | (unique, 0x1000034c, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000034c, 4) | (register, 0x5020, 4) | inferred |
| 116 | 0x6e8b90 | (unique, 0x10000350, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000350, 4) | (register, 0x5000, 4) | inferred |
| 117 | 0x6e8b94 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3fc90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | inferred |
| 118 | 0x6e8b94 | (register, 0x5000, 4) = phi((unique, 0x1000034c, 4), (unique, 0x10000350, 4)) | (register, 0x5000, 4) | (unique, 0x1000034c, 4), (unique, 0x10000350, 4) | inferred |
| 119 | 0x6e8b98 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 120 | 0x6e8b9c | (unique, 0x7bf00, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x7bf00, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 121 | 0x6e8bb8 | goto *((unique, 0x7bf00, 1)) |  | (unique, 0x7bf00, 1) | inferred |
| 122 | 0x6e8bbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 123 | 0x6e8bbc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 124 | 0x6e8bc0 | (register, 0x4048, 4) = copy((const, 0xe9, 4)) | (register, 0x4048, 4) | (const, 0xe9, 4) | inferred |
| 125 | 0x6e8bc4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 126 | 0x6e8bc8 | (register, 0x4040, 4) = copy((const, 0xed, 4)) | (register, 0x4040, 4) | (const, 0xed, 4) | inferred |
| 127 | 0x6e8bcc | branch((ram, 0x6e8c08, 1)) |  | (ram, 0x6e8c08, 1) | inferred |
| 128 | 0x6e8bd0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 129 | 0x6e8bd0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 130 | 0x6e8bd4 | (register, 0x4048, 4) = copy((const, 0xe7, 4)) | (register, 0x4048, 4) | (const, 0xe7, 4) | inferred |
| 131 | 0x6e8bd8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 132 | 0x6e8bdc | (register, 0x4040, 4) = copy((const, 0xec, 4)) | (register, 0x4040, 4) | (const, 0xec, 4) | inferred |
| 133 | 0x6e8be0 | branch((ram, 0x6e8c08, 1)) |  | (ram, 0x6e8c08, 1) | inferred |
| 134 | 0x6e8be4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 135 | 0x6e8be4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 136 | 0x6e8be8 | (register, 0x4048, 4) = copy((const, 0xea, 4)) | (register, 0x4048, 4) | (const, 0xea, 4) | inferred |
| 137 | 0x6e8bec | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 138 | 0x6e8bf0 | (register, 0x4040, 4) = copy((const, 0xee, 4)) | (register, 0x4040, 4) | (const, 0xee, 4) | inferred |
| 139 | 0x6e8bf4 | branch((ram, 0x6e8c08, 1)) |  | (ram, 0x6e8c08, 1) | inferred |
| 140 | 0x6e8bf8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 141 | 0x6e8bf8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 142 | 0x6e8bfc | (register, 0x4048, 4) = copy((const, 0xe8, 4)) | (register, 0x4048, 4) | (const, 0xe8, 4) | inferred |
| 143 | 0x6e8c00 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 144 | 0x6e8c04 | (register, 0x4040, 4) = copy((const, 0xeb, 4)) | (register, 0x4040, 4) | (const, 0xeb, 4) | inferred |
| 145 | 0x6e8c08 | if ((register, 0x101, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x101, 1) | inferred |
| 146 | 0x6e8c08 | (unique, 0x3b200, 4) = phi((unique, 0x10000344, 4), (unique, 0x10000348, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000344, 4), (unique, 0x10000348, 4) | inferred |
| 147 | 0x6e8c08 | (register, 0x101, 1) = phi((register, 0x108, 1), (register, 0x108, 1), (register, 0x108, 1), (register, 0x108, 1)) | (register, 0x101, 1) | (register, 0x108, 1), (register, 0x108, 1), (register, 0x108, 1), (... | inferred |
| 148 | 0x6e8c08 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 149 | 0x6e8c08 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)... | inferred |
| 150 | 0x6e8c08 | (unique, 0x10000344, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000344, 4) | (register, 0x4040, 4) | inferred |
| 151 | 0x6e8c08 | (unique, 0x10000348, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000348, 4) | (register, 0x4048, 4) | inferred |
| 152 | 0x6e8c0c | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 153 | 0x6e8c0c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1b2, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1b2, 4) | inferred |
| 154 | 0x6e8c0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 155 | 0x6e8c10 | (register, 0x4000, 1) = (ram, 0x322b10, 8)() | (register, 0x4000, 1) | (ram, 0x322b10, 8) | inferred |
| 156 | 0x6e8c10 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x12a, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x12a, 4) | inferred |
| 157 | 0x6e8c10 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x12a, 4) | inferred |
| 158 | 0x6e8c10 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x12a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x12a, 4) | inferred |
| 159 | 0x6e8c10 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 160 | 0x6e8c14 | if ((register, 0x4000, 1)) goto (ram, 0x6e8c30, 1) |  | (ram, 0x6e8c30, 1), (register, 0x4000, 1) | inferred |
| 161 | 0x6e8c18 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 162 | 0x6e8c18 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 163 | 0x6e8c18 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 164 | 0x6e8c2c | (ram, 0x32a090, 8)((unique, 0x10000094, 8), (const, 0x37, 2), (const, 0x0, 2), (const, 0x0, 2)) |  | (ram, 0x32a090, 8), (unique, 0x10000094, 8), (const, 0x37, 2), (con... | inferred |
| 165 | 0x6e8c2c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x139, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x139, 4) | inferred |
| 166 | 0x6e8c2c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x139, 4) | inferred |
| 167 | 0x6e8c2c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x139, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x139, 4) | inferred |
| 168 | 0x6e8c2c | (unique, 0x10000094, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000094, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 169 | 0x6e8c30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 170 | 0x6e8c30 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (st... | inferred |
| 171 | 0x6e8c30 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 172 | 0x6e8c30 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 173 | 0x6e8c30 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 174 | 0x6e8c34 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 175 | 0x6e8c34 | if ((unique, 0x31600, 1)) goto (ram, 0x6e8c44, 1) |  | (ram, 0x6e8c44, 1), (unique, 0x31600, 1) | inferred |
| 176 | 0x6e8c38 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000035c, 8) | exact |
| 177 | 0x6e8c38 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 178 | 0x6e8c38 | (unique, 0x1000035c, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000035c, 8) | (unique, 0xbe00, 8) | inferred |
| 179 | 0x6e8c3c | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x8, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x8, 2) | inferred |
| 180 | 0x6e8c40 | *((unique, 0x10000364, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000364, 8), (unique, 0x59b00, 2) | exact |
| 181 | 0x6e8c40 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x145, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x145, 4) | inferred |
| 182 | 0x6e8c40 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 183 | 0x6e8c40 | (unique, 0x10000364, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000364, 8) | (unique, 0xbe00, 8) | inferred |
| 184 | 0x6e8c44 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 185 | 0x6e8c48 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 186 | 0x6e8c48 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x148, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x148, 4) | inferred |
| 187 | 0x6e8c48 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x148, 4) | inferred |
| 188 | 0x6e8c48 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x148, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x148, 4) | inferred |
| 189 | 0x6e8c4c | if ((register, 0x4000, 1)) goto (ram, 0x6e8c5c, 1) |  | (ram, 0x6e8c5c, 1), (register, 0x4000, 1) | inferred |
| 190 | 0x6e8c54 | (register, 0x4000, 8) = (ram, 0x31e830, 8)((unique, 0x1000036c, 8)) | (register, 0x4000, 8) | (ram, 0x31e830, 8), (unique, 0x1000036c, 8) | inferred |
| 191 | 0x6e8c54 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x150, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x150, 4) | inferred |
| 192 | 0x6e8c54 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x150, 4) | inferred |
| 193 | 0x6e8c54 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x150, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x150, 4) | inferred |
| 194 | 0x6e8c54 | (unique, 0x1000036c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000036c, 8) | (register, 0x4008, 8) | inferred |
| 195 | 0x6e8c58 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 196 | 0x6e8c58 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x154, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x154, 4) | inferred |
| 197 | 0x6e8c58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18f, 8) | inferred |
| 198 | 0x6e8c5c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 199 | 0x6e8c6c | return  |  | (const, 0x0, 8) | inferred |
| 200 | 0x6e8c6c | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x6e8a60\n0x6e8a9c"]
    BB1["Block 1\n0x6e8aa0\n0x6e8aa4"]
    BB2["Block 2\n0x6e8aa8\n0x6e8ad4"]
    BB3["Block 3\n0x6e8ad8\n0x6e8ae8"]
    BB4["Block 4\n0x6e8aec\n0x6e8b04"]
    BB5["Block 5\n0x6e8b2c\n0x6e8b2c"]
    BB6["Block 6\n0x6e8b08\n0x6e8b14"]
    BB7["Block 7\n0x6e8b30\n0x6e8b40"]
    BB8["Block 8\n0x6e8b50\n0x6e8b5c"]
    BB9["Block 9\n0x6e8b60\n0x6e8b64"]
    BB10["Block 10\n0x6e8b44\n0x6e8b4c"]
    BB11["Block 11\n0x6e8b68\n0x6e8b68"]
    BB12["Block 12\n0x6e8b6c\n0x6e8b90"]
    BB13["Block 13\n0x6e8b90\n0x6e8b90"]
    BB14["Block 14\n0x6e8b94\n0x6e8bb8"]
    BB15["Block 15\n0x6e8bf8\n0x6e8c04"]
    BB16["Block 16\n0x6e8be4\n0x6e8bf4"]
    BB17["Block 17\n0x6e8bd0\n0x6e8be0"]
    BB18["Block 18\n0x6e8bbc\n0x6e8bcc"]
    BB19["Block 19\n0x6e8c08\n0x6e8c08"]
    BB20["Block 20\n0x6e8c08\n0x6e8c08"]
    BB21["Block 21\n0x6e8c08\n0x6e8c0c"]
    BB22["Block 22\n0x6e8c10\n0x6e8c14"]
    BB23["Block 23\n0x6e8b18\n0x6e8b24"]
    BB24["Block 24\n0x6e8c18\n0x6e8c2c"]
    BB25["Block 25\n0x6e8c30\n0x6e8c34"]
    BB26["Block 26\n0x6e8c38\n0x6e8c40"]
    BB27["Block 27\n0x6e8c44\n0x6e8c4c"]
    BB28["Block 28\n0x6e8c50\n0x6e8c58"]
    BB29["Block 29\n0x6e8c5c\n0x6e8c6c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB23
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"switch case"| BB18
    BB14 -->|"switch case"| BB17
    BB14 -->|"switch case"| BB16
    BB14 -->|"switch case"| BB15
    BB14 -->|"switch case"| BB22
    BB15 -->|"fallthrough"| BB21
    BB16 -->|"fallthrough"| BB21
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e8a60 | 0x6e8a9c | 0 | 2 |
| 1 | 0x6e8aa0 | 0x6e8aa4 | 1 | 2 |
| 2 | 0x6e8aa8 | 0x6e8ad4 | 2 | 2 |
| 3 | 0x6e8ad8 | 0x6e8ae8 | 1 | 1 |
| 4 | 0x6e8aec | 0x6e8b04 | 2 | 2 |
| 5 | 0x6e8b2c | 0x6e8b2c | 1 | 1 |
| 6 | 0x6e8b08 | 0x6e8b14 | 1 | 1 |
| 7 | 0x6e8b30 | 0x6e8b40 | 2 | 2 |
| 8 | 0x6e8b50 | 0x6e8b5c | 1 | 2 |
| 9 | 0x6e8b60 | 0x6e8b64 | 1 | 1 |
| 10 | 0x6e8b44 | 0x6e8b4c | 1 | 1 |
| 11 | 0x6e8b68 | 0x6e8b68 | 2 | 1 |
| 12 | 0x6e8b6c | 0x6e8b90 | 2 | 2 |
| 13 | 0x6e8b90 | 0x6e8b90 | 1 | 1 |
| 14 | 0x6e8b94 | 0x6e8bb8 | 2 | 5 |
| 15 | 0x6e8bf8 | 0x6e8c04 | 1 | 1 |
| 16 | 0x6e8be4 | 0x6e8bf4 | 1 | 1 |
| 17 | 0x6e8bd0 | 0x6e8be0 | 1 | 1 |
| 18 | 0x6e8bbc | 0x6e8bcc | 1 | 1 |
| 19 | 0x6e8c08 | 0x6e8c08 | 4 | 2 |
| 20 | 0x6e8c08 | 0x6e8c08 | 1 | 1 |
| 21 | 0x6e8c08 | 0x6e8c0c | 2 | 1 |
| 22 | 0x6e8c10 | 0x6e8c14 | 2 | 2 |
| 23 | 0x6e8b18 | 0x6e8b24 | 1 | 2 |
| 24 | 0x6e8c18 | 0x6e8c2c | 2 | 1 |
| 25 | 0x6e8c30 | 0x6e8c34 | 3 | 2 |
| 26 | 0x6e8c38 | 0x6e8c40 | 1 | 1 |
| 27 | 0x6e8c44 | 0x6e8c4c | 2 | 2 |
| 28 | 0x6e8c50 | 0x6e8c58 | 1 | 1 |
| 29 | 0x6e8c5c | 0x6e8c6c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x6e8a60\n0x6e8a9f"]
    BB1["Block 1\n0x6e8aa0\n0x6e8aa7"]
    BB2["Block 2\n0x6e8aa8\n0x6e8ad7"]
    BB3["Block 3\n0x6e8ad8\n0x6e8aeb"]
    BB4["Block 4\n0x6e8aec\n0x6e8b07"]
    BB5["Block 5\n0x6e8b08\n0x6e8b17"]
    BB6["Block 6\n0x6e8b18\n0x6e8b27"]
    BB7["Block 7\n0x6e8b28\n0x6e8b2b"]
    BB8["Block 8\n0x6e8b2c\n0x6e8b2f"]
    BB9["Block 9\n0x6e8b30\n0x6e8b43"]
    BB10["Block 10\n0x6e8b44\n0x6e8b4f"]
    BB11["Block 11\n0x6e8b50\n0x6e8b5f"]
    BB12["Block 12\n0x6e8b60\n0x6e8b67"]
    BB13["Block 13\n0x6e8b68\n0x6e8b6b"]
    BB14["Block 14\n0x6e8b6c\n0x6e8ba7"]
    BB15["Block 15\n0x6e8ba8\n0x6e8bb7"]
    BB16["Block 16\n0x6e8bb8\n0x6e8bbb"]
    BB17["Block 17\n0x6e8bbc\n0x6e8bcf"]
    BB18["Block 18\n0x6e8bd0\n0x6e8be3"]
    BB19["Block 19\n0x6e8be4\n0x6e8bf7"]
    BB20["Block 20\n0x6e8bf8\n0x6e8c07"]
    BB21["Block 21\n0x6e8c08\n0x6e8c0f"]
    BB22["Block 22\n0x6e8c10\n0x6e8c17"]
    BB23["Block 23\n0x6e8c18\n0x6e8c2f"]
    BB24["Block 24\n0x6e8c30\n0x6e8c37"]
    BB25["Block 25\n0x6e8c38\n0x6e8c43"]
    BB26["Block 26\n0x6e8c44\n0x6e8c4f"]
    BB27["Block 27\n0x6e8c50\n0x6e8c5b"]
    BB28["Block 28\n0x6e8c5c\n0x6e8c6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB23
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB24
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB22
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"COMPUTED JUMP"| BB17
    BB16 -->|"COMPUTED JUMP"| BB18
    BB16 -->|"COMPUTED JUMP"| BB19
    BB16 -->|"COMPUTED JUMP"| BB20
    BB17 -->|"UNCONDITIONAL JUMP"| BB21
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e8a60 | 0x6e8a9f | 16 |
| 1 | 0x6e8aa0 | 0x6e8aa7 | 2 |
| 2 | 0x6e8aa8 | 0x6e8ad7 | 12 |
| 3 | 0x6e8ad8 | 0x6e8aeb | 5 |
| 4 | 0x6e8aec | 0x6e8b07 | 7 |
| 5 | 0x6e8b08 | 0x6e8b17 | 4 |
| 6 | 0x6e8b18 | 0x6e8b27 | 4 |
| 7 | 0x6e8b28 | 0x6e8b2b | 1 |
| 8 | 0x6e8b2c | 0x6e8b2f | 1 |
| 9 | 0x6e8b30 | 0x6e8b43 | 5 |
| 10 | 0x6e8b44 | 0x6e8b4f | 3 |
| 11 | 0x6e8b50 | 0x6e8b5f | 4 |
| 12 | 0x6e8b60 | 0x6e8b67 | 2 |
| 13 | 0x6e8b68 | 0x6e8b6b | 1 |
| 14 | 0x6e8b6c | 0x6e8ba7 | 15 |
| 15 | 0x6e8ba8 | 0x6e8bb7 | 4 |
| 16 | 0x6e8bb8 | 0x6e8bbb | 1 |
| 17 | 0x6e8bbc | 0x6e8bcf | 5 |
| 18 | 0x6e8bd0 | 0x6e8be3 | 5 |
| 19 | 0x6e8be4 | 0x6e8bf7 | 5 |
| 20 | 0x6e8bf8 | 0x6e8c07 | 4 |
| 21 | 0x6e8c08 | 0x6e8c0f | 2 |
| 22 | 0x6e8c10 | 0x6e8c17 | 2 |
| 23 | 0x6e8c18 | 0x6e8c2f | 6 |
| 24 | 0x6e8c30 | 0x6e8c37 | 2 |
| 25 | 0x6e8c38 | 0x6e8c43 | 3 |
| 26 | 0x6e8c44 | 0x6e8c4f | 3 |
| 27 | 0x6e8c50 | 0x6e8c5b | 3 |
| 28 | 0x6e8c5c | 0x6e8c6f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 7 | 11 |
| 7 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 14 | 17 |
| 14 | 18 |
| 1 | 23 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 14 | — | 5 | 0..4 | 18, 17, 16, 15, 22 | out_edges=5 |
| indirect_branch | 14 | 0x6e8bb8 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleGangDriveBy * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100002f4, 8) |
| global_write | addr: (unique, 0x100002fc, 8) |
| call_arg | callee: (ram, 0x3214d0, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0x10000334, 8) |
| global_write | addr: (unique, 0x1000033c, 8) |
| call_arg | callee: (ram, 0x322b10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x322b10, 8) |
| call_arg | callee: (ram, 0x32a090, 8) |
| global_write | addr: (unique, 0x10000364, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31e830, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayerTarget["PlayerTarget"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> PlayerTarget
    Get_TwoPlayer_AimVector_callee["Get_TwoPlayer_AimVector"]
    PlayerTarget -->|"call"| Get_TwoPlayer_AimVector_callee
    atan2f_callee["atan2f"]
    PlayerTarget -->|"call"| atan2f_callee
    atan2f_callee["atan2f"]
    PlayerTarget -->|"call"| atan2f_callee
    IsCoopGameGoingOn_callee["IsCoopGameGoingOn"]
    PlayerTarget -->|"call"| IsCoopGameGoingOn_callee
    IsCoopGameGoingOn_callee["IsCoopGameGoingOn"]
    PlayerTarget -->|"call"| IsCoopGameGoingOn_callee
    SetNewPlayerWeaponMode_callee["SetNewPlayerWeaponMode"]
    PlayerTarget -->|"call"| SetNewPlayerWeaponMode_callee
    IsPlayer_callee["IsPlayer"]
    PlayerTarget -->|"call"| IsPlayer_callee
    GetPlayerInfoForThisPlayerPed_callee["GetPlayerInfoForThisPlayerPed"]
    PlayerTarget -->|"call"| GetPlayerInfoForThisPlayerPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleGangDriveBy` | `0x6e8270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Get_TwoPlayer_AimVector` | `CCam` | `0x3214d0` | `0x6e8ae8` | No | Yes | Get_TwoPlayer_AimVector |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x6e8af4` | No | Yes | atan2f |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x6e8b10` | No | Yes | atan2f |
| `IsCoopGameGoingOn` | `CGameLogic` | `0x322b10` | `0x6e8b20` | No | Yes | IsCoopGameGoingOn |
| `IsCoopGameGoingOn` | `CGameLogic` | `0x322b10` | `0x6e8c10` | No | Yes | IsCoopGameGoingOn |
| `SetNewPlayerWeaponMode` | `CCamera` | `0x32a090` | `0x6e8c2c` | No | Yes | SetNewPlayerWeaponMode |
| `IsPlayer` | `CPed` | `0x328750` | `0x6e8c48` | No | Yes | IsPlayer |
| `GetPlayerInfoForThisPlayerPed` | `CPlayerPed` | `0x31e830` | `0x6e8c54` | No | Yes | GetPlayerInfoForThisPlayerPed |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f098` | — | — | INDIRECTION | No | Yes |
| `0x8ebd90` | — | — | DATA | No | Yes |
| `0x6e84cc` | CTaskSimpleGangDriveBy::ProcessPed | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |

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
