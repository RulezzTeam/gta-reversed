# Function: `FireGun`

> **Qualified Name:** `CTaskSimpleUseGun::FireGun`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6dfd50` |
| **Signature** | `void FireGun(CTaskSimpleUseGun * this, CPed * pPed, bool bLHand)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleUseGun` |
| **Class** | `CTaskSimpleUseGun` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 130 |
| **Body Range** | `0x6dfd50` .. `0x6dff57` |

## Function Metadata

**Comment:**

TaskAttack.cpp:3298
DWARF DIE: e92215
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FireGun(CTaskSimpleUseGun * this, CPed * pPed, bool bLHand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6dfd50
 * Qualified namespace: CTaskSimpleUseGun
 * Class / struct (namespace): CTaskSimpleUseGun
 * Signature: void FireGun(CTaskSimpleUseGun * this, CPed * pPed, bool bLHand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBonePosition @ 0x31c100 | CPed
 * CALLEE: GetTransformedBonePosition @ 0x328ad0 | CPed
 * CALLEE: IsFacingTarget @ 0x3229e0 | IKChainManager_c
 * CALLEE: Fire @ 0x328990 | CWeapon
 * CALLEE: DoGunFlash @ 0x323a30 | CPed
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CEntity * | CEntity
 * TYPE: CVector * | CVector
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:3298
   DWARF DIE: e92215
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FireGun(CTaskSimpleUseGun * this, CPed * pPed, bool bLHand) */

void __thiscall CTaskSimpleUseGun::FireGun(CTaskSimpleUseGun *this,CPed *pPed,bool bLHand)

{
  CSimpleTransform *pCVar1;
  char cVar2;
  bool8 bVar3;
  int32 slotId;
  CEntity *pTargetEnt;
  CVector *pTargetPosn;
  uint uVar4;
  CWeaponInfo *pCVar5;
  CMatrix *pCVar6;
  RwV3d local_50;
  RwV3d local_40;
  
                    /* Unresolved local var: uint16 nDuration@[???]
                       Unresolved local var: CVector vecBarrelPos@[???]
                       Unresolved local var: CVector vecShotPos@[???] */
  local_40.x = 0.0;
  local_40.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_40.z = 0.0;
  pCVar5 = this->m_pWeaponInfo;
                    /* Begin: inline CVector GetWeaponFireOffset(CWeaponInfo * this) */
  local_50.x = (pCVar5->m_vecFireOffset).super_RwV3d.x;
  local_50.y = (pCVar5->m_vecFireOffset).super_RwV3d.y;
  local_50.z = (pCVar5->m_vecFireOffset).super_RwV3d.z;
  if (((byte)(pPed->m_nPedFlags).field_0x9 >> 2 & 1) == 0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar6->tx;
    }
    local_50.x = (pCVar1->m_translate).super_RwV3d.x;
    local_50.y = (pCVar1->m_translate).super_RwV3d.y;
    local_50.z = (pCVar1->m_translate).super_RwV3d.z + 0.7;
    uVar4 = (pPed->m_ik).m_flags;
    local_40._0_8_ = local_50._0_8_;
    local_40.z = local_50.z;
    if ((uVar4 >> 2 & 1) == 0) goto LAB_006dfeb4;
LAB_006dfeac:
    uVar4 = uVar4 | 1;
  }
  else {
    if (bLHand) {
      CPed::GetBonePosition(pPed,&local_40,0x22,false);
      local_40.z = local_40.z + local_50.z + 0.15;
      CPed::GetTransformedBonePosition(pPed,&local_50,0x22,false);
      if (((byte)(pPed->m_ik).m_flags >> 2 & 1) == 0) goto LAB_006dfeb4;
      slotId = 2;
    }
    else {
      CPed::GetBonePosition(pPed,&local_40,0x18,false);
      local_40.z = local_40.z + local_50.z + 0.15;
      CPed::GetTransformedBonePosition(pPed,&local_50,0x18,false);
      if (((byte)(pPed->m_ik).m_flags >> 2 & 1) == 0) goto LAB_006dfeb4;
      slotId = 1;
    }
    bVar3 = IKChainManager_c::IsFacingTarget(&g_ikChainMan,pPed,slotId);
    uVar4 = (pPed->m_ik).m_flags;
    if (bVar3 != '\0') goto LAB_006dfeac;
                    /* Begin: inline void ClearFlag(CPedIK * this, uint32 flag) */
    uVar4 = uVar4 & 0xfffffffe;
  }
  (pPed->m_ik).m_flags = uVar4;
LAB_006dfeb4:
  pTargetPosn = &this->m_vecCoords;
  if (((pTargetPosn->super_RwV3d).x == 0.0) || ((this->m_vecCoords).super_RwV3d.y == 0.0)) {
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
    cVar2 = pPed->m_nCurrentWeapon;
    pTargetEnt = this->m_pTargetEntity;
    pTargetPosn = (CVector *)0x0;
  }
  else {
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
    cVar2 = pPed->m_nCurrentWeapon;
    pTargetEnt = this->m_pTargetEntity;
  }
  CWeapon::Fire(pPed->m_WeaponSlots + cVar2,(CEntity *)pPed,(CVector *)&local_40,
                (CVector *)&local_50,pTargetEnt,pTargetPosn,(CVector *)0x0);
                    /* Begin: inline eWeaponState GetWeaponState(CWeapon * this) */
  if (pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eState == WEAPONSTATE_FIRING) {
    CPed::DoGunFlash(pPed,0xfa,bLHand);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6dfd50` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6dfd50` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6dfd50` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6dfd68` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 4 | `0x6dfd68` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x6dfd68` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x6dfd6c` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x6dfd70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6dfd70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6dfd7c` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6dfd7c` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x100002e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6dfd7c` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6dfd7c` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6dfd7c` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x10000300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6dfd7c` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0x10000308, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6dfd7c` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 16 | `0x6dfd7c` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f8, 8)` | Load value from memory address |
| 17 | `0x6dfd7c` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000310, 8)` | Load value from memory address |
| 18 | `0x6dfd80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x6dfd80` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6dfd80` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6dfd80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6dfd8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x6dfd8c` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6dfd8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bc, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6dfd90` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000062, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0x6dfd90` | **CBRANCH** | `` | `(ram, 0x6dfde4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6dfd90` | **INT_RIGHT** | `(unique, 0x10000061, 1)` | `(unique, 0x10000378, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 28 | `0x6dfd90` | **INT_AND** | `(unique, 0x10000062, 1)` | `(unique, 0x10000061, 1), (const, 0x1, 1)` | Bitwise AND |
| 29 | `0x6dfd90` | **CAST** | `(unique, 0x10000378, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 30 | `0x6dfd94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x6dfd94` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6dfd94` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6dfd94` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x1000020c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6dfd94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6dfd98` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6dfd98` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6dfd98` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x1000021c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6dfd98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6dfd9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6dfda0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x6dfda4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6dfda4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000350, 8), (unique, 0x10000358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x6dfda4` | **COPY** | `(unique, 0x10000350, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 44 | `0x6dfda4` | **COPY** | `(unique, 0x10000358, 8)` | `(unique, 0x10000379, 8)` | Direct copy/assignment of a value |
| 45 | `0x6dfda4` | **CAST** | `(unique, 0x10000379, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 46 | `0x6dfda8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x6dfda8` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6dfda8` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6dfda8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000022c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6dfdbc` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6dfdbc` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x10000318, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6dfdbc` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0x10000320, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6dfdbc` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6dfdbc` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0x10000330, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6dfdbc` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0x10000338, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6dfdbc` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 57 | `0x6dfdbc` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000328, 8)` | Load value from memory address |
| 58 | `0x6dfdbc` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000340, 8)` | Load value from memory address |
| 59 | `0x6dfdc0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (const, 0x3f333333, 4)` | Floating-point addition |
| 60 | `0x6dfdd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x6dfdd8` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6dfdd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6dfddc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 64 | `0x6dfddc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 65 | `0x6dfddc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 66 | `0x6dfddc` | **CBRANCH** | `` | `(ram, 0x6dfeac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6dfddc` | **COPY** | `(unique, 0x10000360, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 68 | `0x6dfddc` | **COPY** | `(unique, 0x10000370, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 69 | `0x6dfde4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6dfde8` | **CBRANCH** | `` | `(ram, 0x6dfe44, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 71 | `0x6dfdf8` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 72 | `0x6dfdf8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x4048, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6dfdf8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6dfdf8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6dfdf8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6dfe14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3e19999a, 4)` | Floating-point addition |
| 77 | `0x6dfe18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x5000, 4)` | Floating-point addition |
| 78 | `0x6dfe28` | **CALL** | `` | `(ram, 0x328ad0, 8), (register, 0x4008, 8), (register, 0x8, 8), (const...` | Direct function call |
| 79 | `0x6dfe28` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6dfe28` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6dfe28` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6dfe28` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5000, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6dfe2c` | **LOAD** | `(unique, 0x10000348, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 84 | `0x6dfe2c` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6dfe2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000124, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6dfe2c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000348, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x6dfe30` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000065, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 88 | `0x6dfe30` | **CBRANCH** | `` | `(ram, 0x6dfeb4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 89 | `0x6dfe30` | **INT_RIGHT** | `(unique, 0x10000064, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 90 | `0x6dfe30` | **INT_AND** | `(unique, 0x10000065, 1)` | `(unique, 0x10000064, 1), (const, 0x1, 1)` | Bitwise AND |
| 91 | `0x6dfe3c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 92 | `0x6dfe40` | **BRANCH** | `` | `(ram, 0x6dfe98, 1)` | Unconditional jump to target address |
| 93 | `0x6dfe50` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 94 | `0x6dfe50` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x4048, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6dfe50` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6dfe50` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6dfe50` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6dfe6c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3e19999a, 4)` | Floating-point addition |
| 99 | `0x6dfe70` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x5000, 4)` | Floating-point addition |
| 100 | `0x6dfe80` | **CALL** | `` | `(ram, 0x328ad0, 8), (register, 0x4008, 8), (register, 0x8, 8), (const...` | Direct function call |
| 101 | `0x6dfe80` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6dfe80` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6dfe80` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6dfe80` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5000, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6dfe84` | **LOAD** | `(unique, 0x1000034c, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 106 | `0x6dfe84` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6dfe84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000134, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6dfe84` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000034c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 109 | `0x6dfe88` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000067, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 110 | `0x6dfe88` | **CBRANCH** | `` | `(ram, 0x6dfeb4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 111 | `0x6dfe88` | **INT_RIGHT** | `(unique, 0x10000066, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 112 | `0x6dfe88` | **INT_AND** | `(unique, 0x10000067, 1)` | `(unique, 0x10000066, 1), (const, 0x1, 1)` | Bitwise AND |
| 113 | `0x6dfe94` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 114 | `0x6dfe98` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x6dfe98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x6dfe98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x6dfe98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x6dfe98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x6dfe9c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3229e0, 8), (unique, 0x10000074, 8), (register, 0x4008, 8), (...` | Direct function call |
| 120 | `0x6dfe9c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6dfe9c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6dfe9c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6dfe9c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6dfe9c` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6dfea0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x6dfea0` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6dfea0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000144, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6dfea8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 129 | `0x6dfea8` | **CBRANCH** | `` | `(ram, 0x6dff50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 130 | `0x6dfeac` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Bitwise OR |
| 131 | `0x6dfeac` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x6dfeac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x6dfeac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x6dfeac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(unique, 0x10000360, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x6dfeac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000370, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x6dfeb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 137 | `0x6dfeb0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x59b00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x6dfeb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x6dfeb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x6dfeb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x6dfeb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x6dfeb0` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6dfeb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000154, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6dfeb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x6dfeb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x6dfeb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x6dfeb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x6dfeb8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000026c, 8)` | Load value from memory address |
| 149 | `0x6dfeb8` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6dfeb8` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6dfeb8` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6dfebc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 153 | `0x6dfec0` | **CBRANCH** | `` | `(ram, 0x6dfef0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 154 | `0x6dfec4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 155 | `0x6dfec4` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6dfec4` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6dfec4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000274, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6dfec8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 159 | `0x6dfecc` | **CBRANCH** | `` | `(ram, 0x6dfef0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 160 | `0x6dfed0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 161 | `0x6dfed0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 162 | `0x6dfed0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6dfed4` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 164 | `0x6dfed4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6dfed8` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6dfee4` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6dfee4` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100001ac, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x6dfeec` | **BRANCH** | `` | `(ram, 0x6dff10, 1)` | Unconditional jump to target address |
| 169 | `0x6dfef0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 170 | `0x6dfef0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6dfef4` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 172 | `0x6dfef4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6dff0c` | **COPY** | `(register, 0x4028, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 174 | `0x6dff10` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x6dff10` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (register, 0x4028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x6dff10` | **MULTIEQUAL** | `(unique, 0x4b100, 1)` | `(unique, 0x4b100, 1), (unique, 0x4b100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x6dff14` | **CALL** | `` | `(ram, 0x328990, 8), (register, 0x4000, 8), (unique, 0x10000381, 8), (...` | Direct function call |
| 178 | `0x6dff14` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6dff14` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6dff14` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6dff14` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6dff14` | **CAST** | `(unique, 0x10000381, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 183 | `0x6dff14` | **CAST** | `(unique, 0x10000389, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 184 | `0x6dff14` | **CAST** | `(unique, 0x10000391, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 185 | `0x6dff18` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 186 | `0x6dff18` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 187 | `0x6dff18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6dff20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 189 | `0x6dff20` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6dff20` | **PTRADD** | `(unique, 0x1000028c, 8)` | `(unique, 0x100001e4, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x6dff20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6dff24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 193 | `0x6dff28` | **CBRANCH** | `` | `(ram, 0x6dff3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 194 | `0x6dff38` | **CALL** | `` | `(ram, 0x323a30, 8), (register, 0x4008, 8), (const, 0xfa, 4), (registe...` | Direct function call |
| 195 | `0x6dff38` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6dff38` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6dff38` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6dff38` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6dff4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 200 | `0x6dff50` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 201 | `0x6dff54` | **BRANCH** | `` | `(ram, 0x6dfeb0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (register, 0x4000, 1) | ? | — | 359 | 365 | 6 |
| slotId | (register, 0x4010, 4) | ? | — | 359 | 1046 | 687 |
| slotId | (register, 0x4010, 4) | ? | — | 1044 | 1046 | 2 |
| slotId | (register, 0x4010, 4) | ? | — | 1045 | 1046 | 1 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 519 | 1292 | 773 |
| pCVar1 | (unique, 0x10000350, 8) | ? | — | 519 | 1300 | 781 |
| pCVar1 | (unique, 0x10000358, 8) | ? | — | 519 | 1301 | 782 |
| this | (register, 0x4000, 8) | ? | — | 1199 | 1237 | 38 |
| cVar2 | (unique, 0x4b100, 1) | ? | — | 168 | 1073 | 905 |
| cVar2 | (unique, 0x4b100, 1) | ? | — | 167 | 1073 | 906 |
| cVar2 | (unique, 0x4b100, 1) | ? | — | 255 | 1073 | 818 |
| uVar4 | (unique, 0x24300, 4) | ? | — | 367 | 1048 | 681 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 117 | 1034 | 917 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 361 | 1034 | 673 |
| uVar4 | (unique, 0x59b00, 4) | ? | — | 284 | 1048 | 764 |
| uVar4 | (register, 0x4040, 4) | ? | — | 287 | 1048 | 761 |
| uVar4 | (register, 0x4040, 4) | ? | — | 284 | 1034 | 750 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 30 | 1283 | 1253 |
| pTargetEnt | (register, 0x4020, 8) | ? | — | 198 | 749 | 551 |
| pTargetEnt | (register, 0x4020, 8) | ? | — | 170 | 749 | 579 |
| pTargetEnt | (register, 0x4020, 8) | ? | — | 258 | 749 | 491 |
| pTargetPosn | (register, 0x4028, 8) | ? | — | 198 | 763 | 565 |
| pTargetPosn | (register, 0x4028, 8) | ? | — | 763 | 1226 | 463 |
| pTargetPosn | (register, 0x4028, 8) | ? | — | 283 | 763 | 480 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 51 | 1210 | 1159 |
| pPed | (register, 0x4008, 8) | ? | — | 230 | 1308 | 1078 |
| bLHand | (register, 0x4010, 1) | ? | — | 230 | 299 | 69 |
| local_50 | (register, 0x4040, 8) | ? | — | 1082 | 1302 | 220 |
| local_50 | (register, 0x4048, 8) | ? | — | 1074 | 1286 | 212 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1076 | 1077 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1077 | 1085 | 8 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1074 | 1075 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1075 | 1085 | 10 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1078 | 1085 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1078 | 1083 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1082 | 1083 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1083 | 1084 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1079 | 1084 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1079 | 1080 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1080 | 1080 | 0 |
| local_40 | (unique, 0x10000360, 8) | ? | — | 1106 | 1302 | 196 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1098 | 1277 | 179 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1100 | 1101 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1101 | 1109 | 8 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1098 | 1099 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1099 | 1109 | 10 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1102 | 1109 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1102 | 1107 | 5 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1106 | 1107 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1107 | 1108 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1103 | 1108 | 5 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1103 | 1104 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1104 | 1104 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleUseGun * | 1 |
| pPed | CPed * | 1 |
| bLHand | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| slotId | (register, 0x4010, 4) | 0x6dfe98 | CALL@0x6dfe9c |
| pCVar1 | (unique, 0x3b500, 8) | 0x6dfda4 | PTRSUB@0x6dfda8, PTRSUB@0x6dfdbc, PTRSUB@0x6dfdbc |
| cVar2 | (unique, 0x4b100, 1) | 0x6dff10 | INT_SEXT@0x6dfed0 |
| uVar4 | (register, 0x4040, 4) | 0x6dfeb0 | STORE@0x6dfeb0 |
| uVar4 | (register, 0x4040, 4) | 0x6dfeac | INT_OR@0x6dfeac |
| pTargetEnt | (register, 0x4020, 8) | 0x6dff10 | CALL@0x6dff14 |
| pTargetPosn | (register, 0x4028, 8) | 0x6dff10 | CALL@0x6dff14 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x6dfe98 | INDIRECT@0x6dfe9c |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x6dfeac | MULTIEQUAL@0x6dfeb0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x6dfeb0 | MULTIEQUAL@0x6dfeb4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x6dfeb4 | INDIRECT@0x6dff14 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x6dfe98 | INDIRECT@0x6dfe9c |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x6dfeac | MULTIEQUAL@0x6dfeb0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x6dfeb0 | MULTIEQUAL@0x6dfeb4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x6dfeb4 | INDIRECT@0x6dff14 |

### SSA Def-Use Graph

Nodes: 53 | Edges: 144

## Decompiler AST

Nodes: 425 | Edges: 424

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6dfd50 | — |
| block_1 | BlockNode | B1 | 0x6dfde4 | — |
| block_2 | BlockNode | B2 | 0x6dfe44 | — |
| block_3 | BlockNode | B3 | 0x6dfe8c | — |
| block_4 | BlockNode | B4 | 0x6dfdec | — |
| block_5 | BlockNode | B5 | 0x6dfe34 | — |
| block_6 | BlockNode | B6 | 0x6dfe98 | — |
| block_7 | BlockNode | B7 | 0x6dff50 | — |
| block_8 | BlockNode | B8 | 0x6dfd94 | — |
| block_9 | BlockNode | B9 | 0x6dfda4 | — |
| block_10 | BlockNode | B10 | 0x6dfda4 | — |
| block_11 | BlockNode | B11 | 0x6dfeac | — |
| block_12 | BlockNode | B12 | 0x6dfeb0 | — |
| block_13 | BlockNode | B13 | 0x6dfeb4 | — |
| block_14 | BlockNode | B14 | 0x6dfec4 | — |
| block_15 | BlockNode | B15 | 0x6dfed0 | — |
| block_16 | BlockNode | B16 | 0x6dfef0 | — |
| block_17 | BlockNode | B17 | 0x6dff10 | — |
| block_18 | BlockNode | B18 | 0x6dff2c | — |
| block_19 | BlockNode | B19 | 0x6dff3c | — |
| stmt_0 | StmtNode | assignment | 0x6dfd50 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6dfd50 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6dfd50 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6dfd68 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_8 | StmtNode | assignment | 0x6dfd68 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6dfd68 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6dfd6c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x6dfd70 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6dfd70 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6dfd7c | 9 |
| expr_19 | ExprNode | (unique, 0x100002e8, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6dfd7c | 10 |
| expr_21 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x100002e8, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6dfd7c | 11 |
| expr_23 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x100002f0, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6dfd7c | 12 |
| expr_25 | ExprNode | (unique, 0x10000300, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6dfd7c | 13 |
| expr_27 | ExprNode | (unique, 0x10000308, 8) (unique, 0x10000300, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6dfd7c | 14 |
| expr_29 | ExprNode | (unique, 0x10000310, 8) (unique, 0x10000308, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6dfd7c | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (register, 0x404c, 4), (register, 0x4048, 4) | — | — |
| stmt_32 | StmtNode | load | 0x6dfd7c | 16 |
| expr_33 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x100002f8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6dfd7c | 17 |
| expr_35 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x10000310, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6dfd80 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6dfd80 | 19 |
| expr_39 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6dfd80 | 20 |
| expr_41 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6dfd80 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f4, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6dfd8c | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6dfd8c | 23 |
| expr_47 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6dfd8c | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bc, 8), (const, 0x9, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6dfd90 | 25 |
| expr_51 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000062, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x6dfd90 | 26 |
| expr_53 | ExprNode | None (ram, 0x6dfde4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6dfd90 | 27 |
| expr_55 | ExprNode | (unique, 0x10000061, 1) (unique, 0x10000378, 1), (const, 0x2, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6dfd90 | 28 |
| expr_57 | ExprNode | (unique, 0x10000062, 1) (unique, 0x10000061, 1), (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6dfd90 | 29 |
| expr_59 | ExprNode | (unique, 0x10000378, 1) (unique, 0x4a100, 1) | — | — |
| stmt_60 | StmtNode | load | 0x6dfd94 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6dfd94 | 31 |
| expr_63 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6dfd94 | 32 |
| expr_65 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6dfd94 | 33 |
| expr_67 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x1000020c, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6dfd94 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a8, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6dfd98 | 35 |
| expr_71 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6dfd98 | 36 |
| expr_73 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6dfd98 | 37 |
| expr_75 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x1000021c, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6dfd98 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002b8, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6dfd9c | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6dfda0 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x6dfda4 | 41 |
| expr_83 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6dfda4 | 42 |
| expr_85 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000350, 8), (unique, 0x10000358, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6dfda4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000350, 8) (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6dfda4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000358, 8) (unique, 0x10000379, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6dfda4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000379, 8) (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | load | 0x6dfda8 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6dfda8 | 47 |
| expr_95 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6dfda8 | 48 |
| expr_97 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6dfda8 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022c, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6dfdbc | 50 |
| expr_101 | ExprNode | (unique, 0x10000318, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6dfdbc | 51 |
| expr_103 | ExprNode | (unique, 0x10000320, 8) (unique, 0x10000318, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6dfdbc | 52 |
| expr_105 | ExprNode | (unique, 0x10000328, 8) (unique, 0x10000320, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6dfdbc | 53 |
| expr_107 | ExprNode | (unique, 0x10000330, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6dfdbc | 54 |
| expr_109 | ExprNode | (unique, 0x10000338, 8) (unique, 0x10000330, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6dfdbc | 55 |
| expr_111 | ExprNode | (unique, 0x10000340, 8) (unique, 0x10000338, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6dfdbc | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_114 | StmtNode | load | 0x6dfdbc | 57 |
| expr_115 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000328, 8) | — | — |
| stmt_116 | StmtNode | load | 0x6dfdbc | 58 |
| expr_117 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000340, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6dfdc0 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (unique, 0x48f00, 4), (const, 0x3f333333, 4) | — | — |
| stmt_120 | StmtNode | load | 0x6dfdd8 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6dfdd8 | 61 |
| expr_123 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4008, 8), (const, 0x678, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6dfdd8 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010c, 8), (const, 0x20, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6dfddc | 63 |
| expr_127 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6dfddc | 64 |
| expr_129 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6dfddc | 65 |
| expr_131 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x6dfddc | 66 |
| expr_133 | ExprNode | None (ram, 0x6dfeac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6dfddc | 67 |
| expr_135 | ExprNode | (unique, 0x10000360, 8) (register, 0x4040, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6dfddc | 68 |
| expr_137 | ExprNode | (unique, 0x10000370, 4) (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6dfde4 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x6dfde8 | 70 |
| expr_141 | ExprNode | None (ram, 0x6dfe44, 1), (register, 0x4010, 1) | — | — |
| stmt_142 | StmtNode | call | 0x6dfdf8 | 71 |
| expr_143 | ExprNode | None (ram, 0x31c100, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_144 | StmtNode | assignment | 0x6dfdf8 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffb0, 8) (register, 0x4048, 8), (const, 0x131, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6dfdf8 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (const, 0x131, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6dfdf8 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x131, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6dfdf8 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x131, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6dfe14 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x3e19999a, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6dfe18 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffc8, 4), (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | call | 0x6dfe28 | 78 |
| expr_157 | ExprNode | None (ram, 0x328ad0, 8), (register, 0x4008, 8), (register, 0x8, 8), (const, 0... | — | — |
| stmt_158 | StmtNode | assignment | 0x6dfe28 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x157, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6dfe28 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x157, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6dfe28 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x157, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6dfe28 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5000, 4), (const, 0x157, 4) | — | — |
| stmt_166 | StmtNode | load | 0x6dfe2c | 83 |
| expr_167 | ExprNode | (unique, 0x10000348, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6dfe2c | 84 |
| expr_169 | ExprNode | (unique, 0x10000124, 8) (register, 0x4008, 8), (const, 0x678, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6dfe2c | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000124, 8), (const, 0x20, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6dfe2c | 86 |
| expr_173 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000348, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6dfe30 | 87 |
| expr_175 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000065, 1), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x6dfe30 | 88 |
| expr_177 | ExprNode | None (ram, 0x6dfeb4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x6dfe30 | 89 |
| expr_179 | ExprNode | (unique, 0x10000064, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6dfe30 | 90 |
| expr_181 | ExprNode | (unique, 0x10000065, 1) (unique, 0x10000064, 1), (const, 0x1, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x6dfe3c | 91 |
| expr_183 | ExprNode | (register, 0x4010, 4) (const, 0x2, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x6dfe40 | 92 |
| expr_185 | ExprNode | None (ram, 0x6dfe98, 1) | — | — |
| stmt_186 | StmtNode | call | 0x6dfe50 | 93 |
| expr_187 | ExprNode | None (ram, 0x31c100, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_188 | StmtNode | assignment | 0x6dfe50 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffb0, 8) (register, 0x4048, 8), (const, 0x179, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6dfe50 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (const, 0x179, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6dfe50 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x179, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6dfe50 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x179, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6dfe6c | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x3e19999a, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6dfe70 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffc8, 4), (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | call | 0x6dfe80 | 100 |
| expr_201 | ExprNode | None (ram, 0x328ad0, 8), (register, 0x4008, 8), (register, 0x8, 8), (const, 0... | — | — |
| stmt_202 | StmtNode | assignment | 0x6dfe80 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x1a1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6dfe80 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1a1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6dfe80 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x1a1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6dfe80 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5000, 4), (const, 0x1a1, 4) | — | — |
| stmt_210 | StmtNode | load | 0x6dfe84 | 105 |
| expr_211 | ExprNode | (unique, 0x1000034c, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6dfe84 | 106 |
| expr_213 | ExprNode | (unique, 0x10000134, 8) (register, 0x4008, 8), (const, 0x678, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6dfe84 | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000134, 8), (const, 0x20, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6dfe84 | 108 |
| expr_217 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000034c, 4), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6dfe88 | 109 |
| expr_219 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000067, 1), (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | branch | 0x6dfe88 | 110 |
| expr_221 | ExprNode | None (ram, 0x6dfeb4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x6dfe88 | 111 |
| expr_223 | ExprNode | (unique, 0x10000066, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6dfe88 | 112 |
| expr_225 | ExprNode | (unique, 0x10000067, 1) (unique, 0x10000066, 1), (const, 0x1, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6dfe94 | 113 |
| expr_227 | ExprNode | (register, 0x4010, 4) (const, 0x1, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6dfe98 | 114 |
| expr_229 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6dfe98 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x6dfe98 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x6dfe98 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x6dfe98 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | call | 0x6dfe9c | 119 |
| expr_239 | ExprNode | (register, 0x4000, 1) (ram, 0x3229e0, 8), (unique, 0x10000074, 8), (register,... | — | — |
| stmt_240 | StmtNode | assignment | 0x6dfe9c | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x167, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6dfe9c | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x167, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6dfe9c | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x167, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6dfe9c | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x167, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6dfe9c | 124 |
| expr_249 | ExprNode | (unique, 0x10000074, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_250 | StmtNode | load | 0x6dfea0 | 125 |
| expr_251 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6dfea0 | 126 |
| expr_253 | ExprNode | (unique, 0x10000144, 8) (register, 0x4008, 8), (const, 0x678, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6dfea0 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000144, 8), (const, 0x20, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6dfea8 | 128 |
| expr_257 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | branch | 0x6dfea8 | 129 |
| expr_259 | ExprNode | None (ram, 0x6dff50, 1), (unique, 0x31500, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x6dfeac | 130 |
| expr_261 | ExprNode | (unique, 0x59b00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6dfeac | 131 |
| expr_263 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6dfeac | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffb0, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x6dfeac | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x6dfeac | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffc0, 8) (unique, 0x10000360, 8), (stack, 0xfffffffffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x6dfeac | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x10000370, 4), (stack, 0xfffffffffff... | — | — |
| stmt_272 | StmtNode | store | 0x6dfeb0 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6dfeb0 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 4) (unique, 0x59b00, 4), (unique, 0x24300, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6dfeb0 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x6dfeb0 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x6dfeb0 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x6dfeb0 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x6dfeb0 | 142 |
| expr_285 | ExprNode | (unique, 0x10000154, 8) (register, 0x4008, 8), (const, 0x678, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6dfeb0 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000154, 8), (const, 0x20, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6dfeb4 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x6dfeb4 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x6dfeb4 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x6dfeb4 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | load | 0x6dfeb8 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000026c, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6dfeb8 | 149 |
| expr_299 | ExprNode | (register, 0x4028, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6dfeb8 | 150 |
| expr_301 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6dfeb8 | 151 |
| expr_303 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6dfebc | 152 |
| expr_305 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x6dfec0 | 153 |
| expr_307 | ExprNode | None (ram, 0x6dfef0, 1), (register, 0x101, 1) | — | — |
| stmt_308 | StmtNode | load | 0x6dfec4 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6dfec4 | 155 |
| expr_311 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6dfec4 | 156 |
| expr_313 | ExprNode | (unique, 0x10000274, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6dfec4 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000274, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6dfec8 | 158 |
| expr_317 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x6dfecc | 159 |
| expr_319 | ExprNode | None (ram, 0x6dfef0, 1), (register, 0x101, 1) | — | — |
| stmt_320 | StmtNode | load | 0x6dfed0 | 160 |
| expr_321 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6dfed0 | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x6dfed0 | 162 |
| expr_325 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_326 | StmtNode | load | 0x6dfed4 | 163 |
| expr_327 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6dfed4 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6dfed8 | 165 |
| expr_331 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6dfee4 | 166 |
| expr_333 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6dfee4 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 8) (unique, 0x100001ac, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_336 | StmtNode | branch | 0x6dfeec | 168 |
| expr_337 | ExprNode | None (ram, 0x6dff10, 1) | — | — |
| stmt_338 | StmtNode | load | 0x6dfef0 | 169 |
| expr_339 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6dfef0 | 170 |
| expr_341 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_342 | StmtNode | load | 0x6dfef4 | 171 |
| expr_343 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6dfef4 | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6dff0c | 173 |
| expr_347 | ExprNode | (register, 0x4028, 8) (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6dff10 | 174 |
| expr_349 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (register, 0x4020, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6dff10 | 175 |
| expr_351 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (register, 0x4028, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6dff10 | 176 |
| expr_353 | ExprNode | (unique, 0x4b100, 1) (unique, 0x4b100, 1), (unique, 0x4b100, 1) | — | — |
| stmt_354 | StmtNode | call | 0x6dff14 | 177 |
| expr_355 | ExprNode | None (ram, 0x328990, 8), (register, 0x4000, 8), (unique, 0x10000381, 8), (uni... | — | — |
| stmt_356 | StmtNode | assignment | 0x6dff14 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xc6, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6dff14 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xc6, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6dff14 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xc6, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6dff14 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xc6, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6dff14 | 182 |
| expr_365 | ExprNode | (unique, 0x10000381, 8) (register, 0x4008, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6dff14 | 183 |
| expr_367 | ExprNode | (unique, 0x10000389, 8) (register, 0x4010, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6dff14 | 184 |
| expr_369 | ExprNode | (unique, 0x10000391, 8) (register, 0x8, 8) | — | — |
| stmt_370 | StmtNode | load | 0x6dff18 | 185 |
| expr_371 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6dff18 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x6dff18 | 187 |
| expr_375 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_376 | StmtNode | load | 0x6dff20 | 188 |
| expr_377 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6dff20 | 189 |
| expr_379 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6dff20 | 190 |
| expr_381 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x100001e4, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_382 | StmtNode | assignment | 0x6dff20 | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028c, 8), (const, 0x4, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6dff24 | 192 |
| expr_385 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x6dff28 | 193 |
| expr_387 | ExprNode | None (ram, 0x6dff3c, 1), (register, 0x108, 1) | — | — |
| stmt_388 | StmtNode | call | 0x6dff38 | 194 |
| expr_389 | ExprNode | None (ram, 0x323a30, 8), (register, 0x4008, 8), (const, 0xfa, 4), (register, ... | — | — |
| stmt_390 | StmtNode | assignment | 0x6dff38 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xe6, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6dff38 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xe6, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6dff38 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xe6, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6dff38 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xe6, 4) | — | — |
| stmt_398 | StmtNode | return | 0x6dff4c | 199 |
| expr_399 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6dff50 | 200 |
| expr_401 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x6dff54 | 201 |
| expr_403 | ExprNode | None (ram, 0x6dfeb0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6dfd50 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x6dfd50 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x6dfd50 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 3 | 0x6dfd68 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 4 | 0x6dfd68 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x6dfd68 | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x6dfd6c | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x6dfd70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6dfd70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 9 | 0x6dfd7c | (unique, 0x100002e8, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x100002e8, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 10 | 0x6dfd7c | (unique, 0x100002f0, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (unique, 0x100002e8, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6dfd7c | (unique, 0x100002f8, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (unique, 0x100002f0, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6dfd7c | (unique, 0x10000300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x10000300, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 13 | 0x6dfd7c | (unique, 0x10000308, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (unique, 0x10000300, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6dfd7c | (unique, 0x10000310, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x4, 8)) | (unique, 0x10000310, 8) | (unique, 0x10000308, 8), (const, 0x4, 8) | inferred |
| 15 | 0x6dfd7c | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 16 | 0x6dfd7c | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x100002f8, 8) | exact |
| 17 | 0x6dfd7c | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x10000310, 8) | exact |
| 18 | 0x6dfd80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x6dfd80 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x100000ac, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 20 | 0x6dfd80 | (unique, 0x100001f4, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6dfd80 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f4, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6dfd8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x6dfd8c | (unique, 0x100000bc, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000bc, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 24 | 0x6dfd8c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bc, 8), (const, 0x9, 8) | inferred |
| 25 | 0x6dfd90 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000062, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000062, 1), (const, 0x0, 1) | inferred |
| 26 | 0x6dfd90 | if ((unique, 0x30c00, 1)) goto (ram, 0x6dfde4, 1) |  | (ram, 0x6dfde4, 1), (unique, 0x30c00, 1) | inferred |
| 27 | 0x6dfd90 | (unique, 0x10000061, 1) = int_right((unique, 0x10000378, 1), (const, 0x2, 4)) | (unique, 0x10000061, 1) | (unique, 0x10000378, 1), (const, 0x2, 4) | inferred |
| 28 | 0x6dfd90 | (unique, 0x10000062, 1) = int_and((unique, 0x10000061, 1), (const, 0x1, 1)) | (unique, 0x10000062, 1) | (unique, 0x10000061, 1), (const, 0x1, 1) | inferred |
| 29 | 0x6dfd90 | (unique, 0x10000378, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000378, 1) | (unique, 0x4a100, 1) | inferred |
| 30 | 0x6dfd94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x6dfd94 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6dfd94 | (unique, 0x1000020c, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6dfd94 | (unique, 0x100002a8, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x1000020c, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6dfd94 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a8, 8), (const, 0x18, 8) | inferred |
| 35 | 0x6dfd98 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6dfd98 | (unique, 0x1000021c, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6dfd98 | (unique, 0x100002b8, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0x1000021c, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6dfd98 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002b8, 8), (const, 0x8, 8) | inferred |
| 39 | 0x6dfd9c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 40 | 0x6dfda0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6dfda4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 42 | 0x6dfda4 | (unique, 0x3b500, 8) = phi((unique, 0x10000350, 8), (unique, 0x10000358, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000350, 8), (unique, 0x10000358, 8) | inferred |
| 43 | 0x6dfda4 | (unique, 0x10000350, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000350, 8) | (unique, 0x23700, 8) | inferred |
| 44 | 0x6dfda4 | (unique, 0x10000358, 8) = copy((unique, 0x10000379, 8)) | (unique, 0x10000358, 8) | (unique, 0x10000379, 8) | inferred |
| 45 | 0x6dfda4 | (unique, 0x10000379, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000379, 8) | (unique, 0x23700, 8) | inferred |
| 46 | 0x6dfda8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x6dfda8 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6dfda8 | (unique, 0x1000022c, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6dfda8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022c, 8), (const, 0x8, 8) | inferred |
| 50 | 0x6dfdbc | (unique, 0x10000318, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6dfdbc | (unique, 0x10000320, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (unique, 0x10000318, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6dfdbc | (unique, 0x10000328, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (unique, 0x10000320, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6dfdbc | (unique, 0x10000330, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6dfdbc | (unique, 0x10000338, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (unique, 0x10000330, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6dfdbc | (unique, 0x10000340, 8) = ptrsub((unique, 0x10000338, 8), (const, 0x4, 8)) | (unique, 0x10000340, 8) | (unique, 0x10000338, 8), (const, 0x4, 8) | inferred |
| 56 | 0x6dfdbc | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 57 | 0x6dfdbc | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000328, 8) | exact |
| 58 | 0x6dfdbc | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000340, 8) | exact |
| 59 | 0x6dfdc0 | (register, 0x5000, 4) = float_add((unique, 0x48f00, 4), (const, 0x3f333333, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4), (const, 0x3f333333, 4) | inferred |
| 60 | 0x6dfdd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x6dfdd8 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4008, 8), (const, 0x678, 8)) | (unique, 0x1000010c, 8) | (register, 0x4008, 8), (const, 0x678, 8) | inferred |
| 62 | 0x6dfdd8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010c, 8), (const, 0x20, 8) | inferred |
| 63 | 0x6dfddc | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 64 | 0x6dfddc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 65 | 0x6dfddc | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 66 | 0x6dfddc | if ((unique, 0x30c00, 1)) goto (ram, 0x6dfeac, 1) |  | (ram, 0x6dfeac, 1), (unique, 0x30c00, 1) | inferred |
| 67 | 0x6dfddc | (unique, 0x10000360, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000360, 8) | (register, 0x4040, 8) | inferred |
| 68 | 0x6dfddc | (unique, 0x10000370, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000370, 4) | (register, 0x5000, 4) | inferred |
| 69 | 0x6dfde4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 70 | 0x6dfde8 | if ((register, 0x4010, 1)) goto (ram, 0x6dfe44, 1) |  | (ram, 0x6dfe44, 1), (register, 0x4010, 1) | inferred |
| 71 | 0x6dfdf8 | (ram, 0x31c100, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x22, 4), (const, 0x0, 1)) |  | (ram, 0x31c100, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 72 | 0x6dfdf8 | (stack, 0xffffffffffffffb0, 8) = indirect((register, 0x4048, 8), (const, 0x131, 4)) | (stack, 0xffffffffffffffb0, 8) | (register, 0x4048, 8), (const, 0x131, 4) | inferred |
| 73 | 0x6dfdf8 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x48f00, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (const, 0x131, 4) | inferred |
| 74 | 0x6dfdf8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x131, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x131, 4) | inferred |
| 75 | 0x6dfdf8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x131, 4) | inferred |
| 76 | 0x6dfe14 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffb8, 4), (const, 0x3e19999a, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3e19999a, 4) | inferred |
| 77 | 0x6dfe18 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffc8, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffc8, 4), (register, 0x5000, 4) | inferred |
| 78 | 0x6dfe28 | (ram, 0x328ad0, 8)((register, 0x4008, 8), (register, 0x8, 8), (const, 0x22, 4), (const, 0x0, 1)) |  | (ram, 0x328ad0, 8), (register, 0x4008, 8), (register, 0x8, 8), (con... | inferred |
| 79 | 0x6dfe28 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x157, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x157, 4) | inferred |
| 80 | 0x6dfe28 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x157, 4) | inferred |
| 81 | 0x6dfe28 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x157, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x157, 4) | inferred |
| 82 | 0x6dfe28 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5000, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5000, 4), (const, 0x157, 4) | inferred |
| 83 | 0x6dfe2c | (unique, 0x10000348, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000348, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 84 | 0x6dfe2c | (unique, 0x10000124, 8) = ptrsub((register, 0x4008, 8), (const, 0x678, 8)) | (unique, 0x10000124, 8) | (register, 0x4008, 8), (const, 0x678, 8) | inferred |
| 85 | 0x6dfe2c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000124, 8), (const, 0x20, 8) | inferred |
| 86 | 0x6dfe2c | (unique, 0x4a100, 1) = subpiece((unique, 0x10000348, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000348, 4), (const, 0x0, 4) | inferred |
| 87 | 0x6dfe30 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000065, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000065, 1), (const, 0x0, 1) | inferred |
| 88 | 0x6dfe30 | if ((unique, 0x30c00, 1)) goto (ram, 0x6dfeb4, 1) |  | (ram, 0x6dfeb4, 1), (unique, 0x30c00, 1) | inferred |
| 89 | 0x6dfe30 | (unique, 0x10000064, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000064, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 90 | 0x6dfe30 | (unique, 0x10000065, 1) = int_and((unique, 0x10000064, 1), (const, 0x1, 1)) | (unique, 0x10000065, 1) | (unique, 0x10000064, 1), (const, 0x1, 1) | inferred |
| 91 | 0x6dfe3c | (register, 0x4010, 4) = copy((const, 0x2, 4)) | (register, 0x4010, 4) | (const, 0x2, 4) | inferred |
| 92 | 0x6dfe40 | branch((ram, 0x6dfe98, 1)) |  | (ram, 0x6dfe98, 1) | inferred |
| 93 | 0x6dfe50 | (ram, 0x31c100, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x18, 4), (const, 0x0, 1)) |  | (ram, 0x31c100, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 94 | 0x6dfe50 | (stack, 0xffffffffffffffb0, 8) = indirect((register, 0x4048, 8), (const, 0x179, 4)) | (stack, 0xffffffffffffffb0, 8) | (register, 0x4048, 8), (const, 0x179, 4) | inferred |
| 95 | 0x6dfe50 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x48f00, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (const, 0x179, 4) | inferred |
| 96 | 0x6dfe50 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x179, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x179, 4) | inferred |
| 97 | 0x6dfe50 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x179, 4) | inferred |
| 98 | 0x6dfe6c | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffb8, 4), (const, 0x3e19999a, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3e19999a, 4) | inferred |
| 99 | 0x6dfe70 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffc8, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffc8, 4), (register, 0x5000, 4) | inferred |
| 100 | 0x6dfe80 | (ram, 0x328ad0, 8)((register, 0x4008, 8), (register, 0x8, 8), (const, 0x18, 4), (const, 0x0, 1)) |  | (ram, 0x328ad0, 8), (register, 0x4008, 8), (register, 0x8, 8), (con... | inferred |
| 101 | 0x6dfe80 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1a1, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1a1, 4) | inferred |
| 102 | 0x6dfe80 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1a1, 4) | inferred |
| 103 | 0x6dfe80 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1a1, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1a1, 4) | inferred |
| 104 | 0x6dfe80 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5000, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5000, 4), (const, 0x1a1, 4) | inferred |
| 105 | 0x6dfe84 | (unique, 0x1000034c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000034c, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 106 | 0x6dfe84 | (unique, 0x10000134, 8) = ptrsub((register, 0x4008, 8), (const, 0x678, 8)) | (unique, 0x10000134, 8) | (register, 0x4008, 8), (const, 0x678, 8) | inferred |
| 107 | 0x6dfe84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000134, 8), (const, 0x20, 8) | inferred |
| 108 | 0x6dfe84 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000034c, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000034c, 4), (const, 0x0, 4) | inferred |
| 109 | 0x6dfe88 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000067, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000067, 1), (const, 0x0, 1) | inferred |
| 110 | 0x6dfe88 | if ((unique, 0x30c00, 1)) goto (ram, 0x6dfeb4, 1) |  | (ram, 0x6dfeb4, 1), (unique, 0x30c00, 1) | inferred |
| 111 | 0x6dfe88 | (unique, 0x10000066, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000066, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 112 | 0x6dfe88 | (unique, 0x10000067, 1) = int_and((unique, 0x10000066, 1), (const, 0x1, 1)) | (unique, 0x10000067, 1) | (unique, 0x10000066, 1), (const, 0x1, 1) | inferred |
| 113 | 0x6dfe94 | (register, 0x4010, 4) = copy((const, 0x1, 4)) | (register, 0x4010, 4) | (const, 0x1, 4) | inferred |
| 114 | 0x6dfe98 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 115 | 0x6dfe98 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 116 | 0x6dfe98 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 117 | 0x6dfe98 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 118 | 0x6dfe98 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 119 | 0x6dfe9c | (register, 0x4000, 1) = (ram, 0x3229e0, 8)((unique, 0x10000074, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 1) | (ram, 0x3229e0, 8), (unique, 0x10000074, 8), (register, 0x4008, 8),... | inferred |
| 120 | 0x6dfe9c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x167, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x167, 4) | inferred |
| 121 | 0x6dfe9c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x167, 4) | inferred |
| 122 | 0x6dfe9c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x167, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x167, 4) | inferred |
| 123 | 0x6dfe9c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x167, 4) | inferred |
| 124 | 0x6dfe9c | (unique, 0x10000074, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000074, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 125 | 0x6dfea0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 126 | 0x6dfea0 | (unique, 0x10000144, 8) = ptrsub((register, 0x4008, 8), (const, 0x678, 8)) | (unique, 0x10000144, 8) | (register, 0x4008, 8), (const, 0x678, 8) | inferred |
| 127 | 0x6dfea0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000144, 8), (const, 0x20, 8) | inferred |
| 128 | 0x6dfea8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 129 | 0x6dfea8 | if ((unique, 0x31500, 1)) goto (ram, 0x6dff50, 1) |  | (ram, 0x6dff50, 1), (unique, 0x31500, 1) | inferred |
| 130 | 0x6dfeac | (unique, 0x59b00, 4) = int_or((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 131 | 0x6dfeac | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 132 | 0x6dfeac | (stack, 0xffffffffffffffb0, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 133 | 0x6dfeac | (stack, 0xffffffffffffffb8, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 134 | 0x6dfeac | (stack, 0xffffffffffffffc0, 8) = phi((unique, 0x10000360, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (unique, 0x10000360, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 135 | 0x6dfeac | (stack, 0xffffffffffffffc8, 4) = phi((unique, 0x10000370, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x10000370, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 136 | 0x6dfeb0 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 137 | 0x6dfeb0 | (register, 0x4040, 4) = phi((unique, 0x59b00, 4), (unique, 0x24300, 4)) | (register, 0x4040, 4) | (unique, 0x59b00, 4), (unique, 0x24300, 4) | inferred |
| 138 | 0x6dfeb0 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 139 | 0x6dfeb0 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 140 | 0x6dfeb0 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 141 | 0x6dfeb0 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 142 | 0x6dfeb0 | (unique, 0x10000154, 8) = ptrsub((register, 0x4008, 8), (const, 0x678, 8)) | (unique, 0x10000154, 8) | (register, 0x4008, 8), (const, 0x678, 8) | inferred |
| 143 | 0x6dfeb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000154, 8), (const, 0x20, 8) | inferred |
| 144 | 0x6dfeb4 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (register, 0x4040, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 145 | 0x6dfeb4 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 146 | 0x6dfeb4 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (unique, 0x10000360, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (st... | inferred |
| 147 | 0x6dfeb4 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (unique, 0x10000370, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 148 | 0x6dfeb8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000026c, 8) | exact |
| 149 | 0x6dfeb8 | (register, 0x4028, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (register, 0x4028, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 150 | 0x6dfeb8 | (unique, 0x1000016c, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 151 | 0x6dfeb8 | (unique, 0x1000026c, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 152 | 0x6dfebc | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 153 | 0x6dfec0 | if ((register, 0x101, 1)) goto (ram, 0x6dfef0, 1) |  | (ram, 0x6dfef0, 1), (register, 0x101, 1) | inferred |
| 154 | 0x6dfec4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 155 | 0x6dfec4 | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 156 | 0x6dfec4 | (unique, 0x10000274, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 157 | 0x6dfec4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000274, 8), (const, 0x4, 8) | inferred |
| 158 | 0x6dfec8 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 159 | 0x6dfecc | if ((register, 0x101, 1)) goto (ram, 0x6dfef0, 1) |  | (ram, 0x6dfef0, 1), (register, 0x101, 1) | inferred |
| 160 | 0x6dfed0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 161 | 0x6dfed0 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 162 | 0x6dfed0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 163 | 0x6dfed4 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 164 | 0x6dfed4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 165 | 0x6dfed8 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 166 | 0x6dfee4 | (unique, 0x100001ac, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100001ac, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 167 | 0x6dfee4 | (register, 0x4000, 8) = ptradd((unique, 0x100001ac, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (unique, 0x100001ac, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 168 | 0x6dfeec | branch((ram, 0x6dff10, 1)) |  | (ram, 0x6dff10, 1) | inferred |
| 169 | 0x6dfef0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 170 | 0x6dfef0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 171 | 0x6dfef4 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 172 | 0x6dfef4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 173 | 0x6dff0c | (register, 0x4028, 8) = copy((const, 0x0, 8)) | (register, 0x4028, 8) | (const, 0x0, 8) | inferred |
| 174 | 0x6dff10 | (register, 0x4020, 8) = phi((register, 0x4020, 8), (register, 0x4020, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (register, 0x4020, 8) | inferred |
| 175 | 0x6dff10 | (register, 0x4028, 8) = phi((register, 0x4028, 8), (register, 0x4028, 8)) | (register, 0x4028, 8) | (register, 0x4028, 8), (register, 0x4028, 8) | inferred |
| 176 | 0x6dff10 | (unique, 0x4b100, 1) = phi((unique, 0x4b100, 1), (unique, 0x4b100, 1)) | (unique, 0x4b100, 1) | (unique, 0x4b100, 1), (unique, 0x4b100, 1) | inferred |
| 177 | 0x6dff14 | (ram, 0x328990, 8)((register, 0x4000, 8), (unique, 0x10000381, 8), (unique, 0x10000389, 8), (unique, 0x10000391, 8), (register, 0x4020, 8), (register, 0x4028, 8), (const, 0x0, 8)) |  | (ram, 0x328990, 8), (register, 0x4000, 8), (unique, 0x10000381, 8),... | inferred |
| 178 | 0x6dff14 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xc6, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xc6, 4) | inferred |
| 179 | 0x6dff14 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xc6, 4) | inferred |
| 180 | 0x6dff14 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xc6, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xc6, 4) | inferred |
| 181 | 0x6dff14 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xc6, 4) | inferred |
| 182 | 0x6dff14 | (unique, 0x10000381, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000381, 8) | (register, 0x4008, 8) | inferred |
| 183 | 0x6dff14 | (unique, 0x10000389, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000389, 8) | (register, 0x4010, 8) | inferred |
| 184 | 0x6dff14 | (unique, 0x10000391, 8) = cast((register, 0x8, 8)) | (unique, 0x10000391, 8) | (register, 0x8, 8) | inferred |
| 185 | 0x6dff18 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 186 | 0x6dff18 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 187 | 0x6dff18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 188 | 0x6dff20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 189 | 0x6dff20 | (unique, 0x100001e4, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100001e4, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 190 | 0x6dff20 | (unique, 0x1000028c, 8) = ptradd((unique, 0x100001e4, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000028c, 8) | (unique, 0x100001e4, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 191 | 0x6dff20 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028c, 8), (const, 0x4, 8) | inferred |
| 192 | 0x6dff24 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 193 | 0x6dff28 | if ((register, 0x108, 1)) goto (ram, 0x6dff3c, 1) |  | (ram, 0x6dff3c, 1), (register, 0x108, 1) | inferred |
| 194 | 0x6dff38 | (ram, 0x323a30, 8)((register, 0x4008, 8), (const, 0xfa, 4), (register, 0x4010, 1)) |  | (ram, 0x323a30, 8), (register, 0x4008, 8), (const, 0xfa, 4), (regis... | inferred |
| 195 | 0x6dff38 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xe6, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xe6, 4) | inferred |
| 196 | 0x6dff38 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xe6, 4) | inferred |
| 197 | 0x6dff38 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xe6, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xe6, 4) | inferred |
| 198 | 0x6dff38 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xe6, 4) | inferred |
| 199 | 0x6dff4c | return  |  | (const, 0x0, 8) | inferred |
| 200 | 0x6dff50 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 201 | 0x6dff54 | branch((ram, 0x6dfeb0, 1)) |  | (ram, 0x6dfeb0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x6dfd50\n0x6dfd90"]
    BB1["Block 1\n0x6dfde4\n0x6dfde8"]
    BB2["Block 2\n0x6dfe44\n0x6dfe88"]
    BB3["Block 3\n0x6dfe8c\n0x6dfe94"]
    BB4["Block 4\n0x6dfdec\n0x6dfe30"]
    BB5["Block 5\n0x6dfe34\n0x6dfe40"]
    BB6["Block 6\n0x6dfe98\n0x6dfea8"]
    BB7["Block 7\n0x6dff50\n0x6dff54"]
    BB8["Block 8\n0x6dfd94\n0x6dfda4"]
    BB9["Block 9\n0x6dfda4\n0x6dfda4"]
    BB10["Block 10\n0x6dfda4\n0x6dfddc"]
    BB11["Block 11\n0x6dfeac\n0x6dfeac"]
    BB12["Block 12\n0x6dfeb0\n0x6dfeb0"]
    BB13["Block 13\n0x6dfeb4\n0x6dfec0"]
    BB14["Block 14\n0x6dfec4\n0x6dfecc"]
    BB15["Block 15\n0x6dfed0\n0x6dfeec"]
    BB16["Block 16\n0x6dfef0\n0x6dff0c"]
    BB17["Block 17\n0x6dff10\n0x6dff28"]
    BB18["Block 18\n0x6dff2c\n0x6dff38"]
    BB19["Block 19\n0x6dff3c\n0x6dff4c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB13
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB13
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6dfd50 | 0x6dfd90 | 0 | 2 |
| 1 | 0x6dfde4 | 0x6dfde8 | 1 | 2 |
| 2 | 0x6dfe44 | 0x6dfe88 | 1 | 2 |
| 3 | 0x6dfe8c | 0x6dfe94 | 1 | 1 |
| 4 | 0x6dfdec | 0x6dfe30 | 1 | 2 |
| 5 | 0x6dfe34 | 0x6dfe40 | 1 | 1 |
| 6 | 0x6dfe98 | 0x6dfea8 | 2 | 2 |
| 7 | 0x6dff50 | 0x6dff54 | 1 | 1 |
| 8 | 0x6dfd94 | 0x6dfda4 | 1 | 2 |
| 9 | 0x6dfda4 | 0x6dfda4 | 1 | 1 |
| 10 | 0x6dfda4 | 0x6dfddc | 2 | 2 |
| 11 | 0x6dfeac | 0x6dfeac | 2 | 1 |
| 12 | 0x6dfeb0 | 0x6dfeb0 | 2 | 1 |
| 13 | 0x6dfeb4 | 0x6dfec0 | 4 | 2 |
| 14 | 0x6dfec4 | 0x6dfecc | 1 | 2 |
| 15 | 0x6dfed0 | 0x6dfeec | 1 | 1 |
| 16 | 0x6dfef0 | 0x6dff0c | 2 | 1 |
| 17 | 0x6dff10 | 0x6dff28 | 2 | 2 |
| 18 | 0x6dff2c | 0x6dff38 | 1 | 1 |
| 19 | 0x6dff3c | 0x6dff4c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x6dfd50\n0x6dfd93"]
    BB1["Block 1\n0x6dfd94\n0x6dfddf"]
    BB2["Block 2\n0x6dfde0\n0x6dfde3"]
    BB3["Block 3\n0x6dfde4\n0x6dfdeb"]
    BB4["Block 4\n0x6dfdec\n0x6dfe33"]
    BB5["Block 5\n0x6dfe34\n0x6dfe43"]
    BB6["Block 6\n0x6dfe44\n0x6dfe8b"]
    BB7["Block 7\n0x6dfe8c\n0x6dfe97"]
    BB8["Block 8\n0x6dfe98\n0x6dfeab"]
    BB9["Block 9\n0x6dfeac\n0x6dfeaf"]
    BB10["Block 10\n0x6dfeb0\n0x6dfeb3"]
    BB11["Block 11\n0x6dfeb4\n0x6dfec3"]
    BB12["Block 12\n0x6dfec4\n0x6dfecf"]
    BB13["Block 13\n0x6dfed0\n0x6dfeef"]
    BB14["Block 14\n0x6dfef0\n0x6dff0f"]
    BB15["Block 15\n0x6dff10\n0x6dff2b"]
    BB16["Block 16\n0x6dff2c\n0x6dff3b"]
    BB17["Block 17\n0x6dff3c\n0x6dff4f"]
    BB18["Block 18\n0x6dff50\n0x6dff57"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB11
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6dfd50 | 0x6dfd93 | 17 |
| 1 | 0x6dfd94 | 0x6dfddf | 19 |
| 2 | 0x6dfde0 | 0x6dfde3 | 1 |
| 3 | 0x6dfde4 | 0x6dfdeb | 2 |
| 4 | 0x6dfdec | 0x6dfe33 | 18 |
| 5 | 0x6dfe34 | 0x6dfe43 | 4 |
| 6 | 0x6dfe44 | 0x6dfe8b | 18 |
| 7 | 0x6dfe8c | 0x6dfe97 | 3 |
| 8 | 0x6dfe98 | 0x6dfeab | 5 |
| 9 | 0x6dfeac | 0x6dfeaf | 1 |
| 10 | 0x6dfeb0 | 0x6dfeb3 | 1 |
| 11 | 0x6dfeb4 | 0x6dfec3 | 4 |
| 12 | 0x6dfec4 | 0x6dfecf | 3 |
| 13 | 0x6dfed0 | 0x6dfeef | 8 |
| 14 | 0x6dfef0 | 0x6dff0f | 8 |
| 15 | 0x6dff10 | 0x6dff2b | 7 |
| 16 | 0x6dff2c | 0x6dff3b | 4 |
| 17 | 0x6dff3c | 0x6dff4f | 5 |
| 18 | 0x6dff50 | 0x6dff57 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 1 | 6 |
| 6 | 7 |
| 0 | 8 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 13 | 17 |
| 17 | 18 |
| 17 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleUseGun * |
| parameter | pPed | CPed * |
| parameter | bLHand | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c100, 8) |
| call_arg | callee: (ram, 0x328ad0, 8) |
| call_arg | callee: (ram, 0x31c100, 8) |
| call_arg | callee: (ram, 0x328ad0, 8) |
| call_arg | callee: (ram, 0x3229e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328990, 8) |
| call_arg | callee: (ram, 0x323a30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FireGun["FireGun"]
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> FireGun
    GetBonePosition_callee["GetBonePosition"]
    FireGun -->|"call"| GetBonePosition_callee
    GetTransformedBonePosition_callee["GetTransformedBonePosition"]
    FireGun -->|"call"| GetTransformedBonePosition_callee
    GetBonePosition_callee["GetBonePosition"]
    FireGun -->|"call"| GetBonePosition_callee
    GetTransformedBonePosition_callee["GetTransformedBonePosition"]
    FireGun -->|"call"| GetTransformedBonePosition_callee
    IsFacingTarget_callee["IsFacingTarget"]
    FireGun -->|"call"| IsFacingTarget_callee
    Fire_callee["Fire"]
    FireGun -->|"call"| Fire_callee
    DoGunFlash_callee["DoGunFlash"]
    FireGun -->|"call"| DoGunFlash_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetPedPosition` | `CTaskSimpleUseGun` | `0x6dfcc4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x6dfdf8` | No | Yes | GetBonePosition |
| `GetTransformedBonePosition` | `CPed` | `0x328ad0` | `0x6dfe28` | No | Yes | GetTransformedBonePosition |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x6dfe50` | No | Yes | GetBonePosition |
| `GetTransformedBonePosition` | `CPed` | `0x328ad0` | `0x6dfe80` | No | Yes | GetTransformedBonePosition |
| `IsFacingTarget` | `IKChainManager_c` | `0x3229e0` | `0x6dfe9c` | No | Yes | IsFacingTarget |
| `Fire` | `CWeapon` | `0x328990` | `0x6dff14` | No | Yes | Fire |
| `DoGunFlash` | `CPed` | `0x323a30` | `0x6dff38` | No | Yes | DoGunFlash |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ed80` | — | — | INDIRECTION | No | Yes |
| `0x8eb008` | — | — | DATA | No | Yes |
| `0x6dfd1c` | CTaskSimpleUseGun::SetPedPosition | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dfd34` | CTaskSimpleUseGun::SetPedPosition | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskSimpleUseGun`

```mermaid
classDiagram
    class CTaskSimpleUseGun {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bIsInControl
        bool m_bMoveControl
        bool m_bFiredGun
        CreateTask()
        ControlGunMove()
        CTaskSimpleUseGun()
        PlayerPassiveControlGun()
        RequirePistolWhip()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9338c8`
