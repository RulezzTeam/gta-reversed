# Function: `DettachPedFromEntity`

> **Qualified Name:** `CPed::DettachPedFromEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69eb30` |
| **Signature** | `void DettachPedFromEntity(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x69eb30` .. `0x69ec4b` |

## Function Metadata

**Comment:**

Ped.cpp:8824
DWARF DIE: d5a24e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DettachPedFromEntity(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69eb30
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void DettachPedFromEntity(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: SetCurrentWeapon @ 0x69b7b0 | CPed
 * CALLEE: ClearWeaponTarget @ 0x31a4c0 | CPlayerPed
 * TYPE: ePedState | ePedState
 * TYPE: eWeaponType | eWeaponType
 * TYPE: char | char
 * TYPE: CPed * | CPed
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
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

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:8824
   DWARF DIE: d5a24e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DettachPedFromEntity(CPed * this) */

void __thiscall CPed::DettachPedFromEntity(CPed *this)

{
  ePedState eVar1;
  eWeaponType WeaponType;
  char cVar2;
  CWeaponInfo *pCVar3;
  CMatrix *pCVar4;
  CEntity *this_00;
  CVector vecForce;
  
                    /* Unresolved local var: CEntity * pTempEnt@[???] */
  eVar1 = this->m_nPedState;
  this_00 = (this->super_CPhysical).m_pAttachToEntity;
  (this->super_CPhysical).m_pAttachToEntity = (CEntity *)0x0;
  if (eVar1 != PED_DEAD) {
    if (eVar1 == PED_DIE) {
      (this->super_CPhysical).m_pNOCollisionVehicle = this_00;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar4 = (this_00->super_CPlaceable).m_pMat;
      if (pCVar4 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&this_00->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(this_00->super_CPlaceable).m_transform,(this_00->super_CPlaceable).m_pMat);
        pCVar4 = (this_00->super_CPlaceable).m_pMat;
      }
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      vecForce.super_RwV3d.x = 0.0 - pCVar4->xy * 4.0;
      vecForce.super_RwV3d.y = 0.0 - pCVar4->yy * 4.0;
      vecForce.super_RwV3d.z = 4.0 - pCVar4->zy * 4.0;
      CPhysical::ApplyMoveForce(&this->super_CPhysical,vecForce);
                    /* Begin: inline void SetIsStanding(CPed * this, bool bIsStanding) */
      *(ulong *)&this->m_nPedFlags = *(ulong *)&this->m_nPedFlags & 0xfffffffffffffffe;
    }
    else {
      CAnimManager::BlendAnimation
                ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject,
                 this->m_motionAnimGroup,ANIM_STD_IDLE,1000.0);
      WeaponType = this->m_eStoredWeapon;
      (this->super_CPhysical).super_CEntity.m_nFlags =
           (CFlags)((ulong)(this->super_CPhysical).super_CEntity.m_nFlags | 1);
      if (WeaponType != WEAPONTYPE_UNIDENTIFIED) {
        cVar2 = this->m_nCurrentWeapon;
                    /* Begin: inline void SetWeaponAmmoInClip(CWeapon * this, int32 nAmmoInClip) */
                    /* Begin: inline void SetCurrentWeapon(CPed * this, eWeaponType weaponType)
                       Unresolved local var: int weaponSlot@[???]
                       Begin: inline int32 GetWeaponSlot(CPed * this, eWeaponType weaponType) */
        this->m_WeaponSlots[cVar2].m_nAmmoInClip = 0;
        this->m_WeaponSlots[cVar2].m_nAmmoTotal = 0;
        pCVar3 = CWeaponInfo::GetWeaponInfo(WeaponType,'\x01');
        SetCurrentWeapon(this,pCVar3->m_nWeaponSlot);
                    /* Begin: inline void SetWeaponAmmoTotal(CWeapon * this, int32 nAmmoTotal) */
        this->m_WeaponSlots[this->m_nCurrentWeapon].m_nAmmoTotal = this->m_nOriginalWeaponAmmo;
        this->m_eStoredWeapon = WEAPONTYPE_UNIDENTIFIED;
      }
                    /* Begin: inline bool IsPlayer(CPed * this) */
      if ((uint)this->m_nPedType < 2) {
        CPlayerPed::ClearWeaponTarget((CPlayerPed *)this);
        return;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69eb40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x69eb40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69eb44` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x69eb44` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x69eb44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006b, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x69eb48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x69eb48` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x69eb48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007b, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x69eb4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| 9 | `0x69eb50` | **CBRANCH** | `` | `(ram, 0x69ec40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x69eb54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| 11 | `0x69eb58` | **CBRANCH** | `` | `(ram, 0x69ebb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x69eb5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 13 | `0x69eb5c` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x69eb5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008b, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x69eb60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x69eb60` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x69eb60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x69eb64` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 19 | `0x69eb64` | **CBRANCH** | `` | `(ram, 0x69eb80, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x69eb6c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000028f, 8)` | Direct function call |
| 21 | `0x69eb6c` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x69eb70` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x69eb70` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x69eb70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ab, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x69eb74` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x69eb74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x69eb78` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 28 | `0x69eb7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x69eb7c` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x69eb7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x69eb80` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 32 | `0x69eb80` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 33 | `0x69eb80` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x69eb80` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x69eb80` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x69eb84` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x69eb84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x69eb90` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 39 | `0x69eb90` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 40 | `0x69eb94` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 41 | `0x69eb94` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 42 | `0x69eb98` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 43 | `0x69eb98` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x40800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 44 | `0x69eba0` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10000297, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 45 | `0x69eba0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 46 | `0x69eba0` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 47 | `0x69eba0` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x69eba4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x69eba8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000029f, 8)` | Load value from memory address |
| 50 | `0x69eba8` | **CAST** | `(unique, 0x1000029f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 51 | `0x69ebac` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 52 | `0x69ebb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a7, 8), (register, 0x4048, 8)` | Store value to memory address |
| 53 | `0x69ebb0` | **CAST** | `(unique, 0x100002a7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 54 | `0x69ebb4` | **BRANCH** | `` | `(ram, 0x69ec40, 1)` | Unconditional jump to target address |
| 55 | `0x69ebbc` | **LOAD** | `(unique, 0x1000026b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x69ebbc` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x69ebbc` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x69ebbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x69ebbc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000026b, 8)` | Type cast without changing bit representation |
| 60 | `0x69ebc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x69ebc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x69ebcc` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 63 | `0x69ebd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x69ebd0` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x69ebd0` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x10000113, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x69ebd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000203, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x69ebd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x69ebd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8d0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x69ebd8` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000273, 8), (const, 0x1, 8)` | Bitwise OR |
| 70 | `0x69ebd8` | **CAST** | `(unique, 0x10000273, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 71 | `0x69ebdc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| 72 | `0x69ebe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000027b, 8)` | Store value to memory address |
| 73 | `0x69ebe0` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x69ebe0` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x69ebe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000213, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x69ebe0` | **CAST** | `(unique, 0x1000027b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 77 | `0x69ebe4` | **CBRANCH** | `` | `(ram, 0x69ec24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x69ebe8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x69ebe8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 80 | `0x69ebe8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x69ebf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025b, 8), (const, 0x0, 4)` | Store value to memory address |
| 82 | `0x69ebf8` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x69ebf8` | **PTRADD** | `(unique, 0x10000223, 8)` | `(unique, 0x10000163, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x69ebf8` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0x10000223, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x69ebf8` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x10000223, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x69ebf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000263, 8), (const, 0x0, 4)` | Store value to memory address |
| 87 | `0x69ebfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 88 | `0x69ec00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x69ec00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x69ec08` | **CALL** | `` | `(ram, 0x69b7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 91 | `0x69ec0c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 92 | `0x69ec0c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 93 | `0x69ec0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x69ec10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x69ec10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x964, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x69ec1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 97 | `0x69ec1c` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x69ec1c` | **PTRADD** | `(unique, 0x10000233, 8)` | `(unique, 0x1000019b, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x69ec1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000233, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x69ec20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x37, 4)` | Store value to memory address |
| 101 | `0x69ec20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8d0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x69ec24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x69ec24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x69ec2c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000283, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 105 | `0x69ec2c` | **CBRANCH** | `` | `(ram, 0x69ec40, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 106 | `0x69ec2c` | **CAST** | `(unique, 0x10000283, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 107 | `0x69ec3c` | **CALL** | `` | `(ram, 0x31a4c0, 8), (unique, 0x10000287, 8)` | Direct function call |
| 108 | `0x69ec3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 109 | `0x69ec3c` | **CAST** | `(unique, 0x10000287, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 110 | `0x69ec48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 21 | 44 | 23 |
| WeaponType | (unique, 0x48f00, 4) | ? | — | 159 | 198 | 39 |
| cVar2 | (unique, 0x4b100, 1) | ? | — | 176 | 177 | 1 |
| this | (register, 0x4000, 8) | ? | — | 204 | 862 | 658 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 198 | 824 | 626 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 457 | 807 | 350 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 54 | 457 | 403 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 72 | 457 | 385 |
| this_00 | (register, 0x40a0, 8) | ? | — | 24 | 861 | 837 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 110 | 270 | 160 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar4 | (register, 0x4040, 8) | 0x69eb80 | PTRSUB@0x69eb80, PTRSUB@0x69eb80, PTRSUB@0x69eb84 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 48

## Decompiler AST

Nodes: 233 | Edges: 232

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69eb30 | — |
| block_1 | BlockNode | B1 | 0x69eb54 | — |
| block_2 | BlockNode | B2 | 0x69ebb8 | — |
| block_3 | BlockNode | B3 | 0x69ebe8 | — |
| block_4 | BlockNode | B4 | 0x69ec24 | — |
| block_5 | BlockNode | B5 | 0x69ec30 | — |
| block_6 | BlockNode | B6 | 0x69eb5c | — |
| block_7 | BlockNode | B7 | 0x69eb68 | — |
| block_8 | BlockNode | B8 | 0x69eb80 | — |
| block_9 | BlockNode | B9 | 0x69ec40 | — |
| stmt_0 | StmtNode | load | 0x69eb40 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69eb40 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_4 | StmtNode | load | 0x69eb44 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x69eb44 | 3 |
| expr_7 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x69eb44 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006b, 8), (const, 0x150, 8) | — | — |
| stmt_10 | StmtNode | store | 0x69eb48 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x69eb48 | 6 |
| expr_13 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x69eb48 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007b, 8), (const, 0x150, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x69eb4c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x69eb50 | 9 |
| expr_19 | ExprNode | None (ram, 0x69ec40, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x69eb54 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x36, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x69eb58 | 11 |
| expr_23 | ExprNode | None (ram, 0x69ebb8, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | store | 0x69eb5c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x69eb5c | 13 |
| expr_27 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x69eb5c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008b, 8), (const, 0x180, 8) | — | — |
| stmt_30 | StmtNode | load | 0x69eb60 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x69eb60 | 16 |
| expr_33 | ExprNode | (unique, 0x1000009b, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x69eb60 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009b, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x69eb64 | 18 |
| expr_37 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x69eb64 | 19 |
| expr_39 | ExprNode | None (ram, 0x69eb80, 1), (unique, 0x31400, 1) | — | — |
| stmt_40 | StmtNode | call | 0x69eb6c | 20 |
| expr_41 | ExprNode | None (ram, 0x325610, 8), (unique, 0x1000028f, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x69eb6c | 21 |
| expr_43 | ExprNode | (unique, 0x1000028f, 8) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | load | 0x69eb70 | 22 |
| expr_45 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x69eb70 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ab, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x69eb70 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ab, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x69eb74 | 25 |
| expr_51 | ExprNode | (unique, 0x100000bb, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x69eb74 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000bb, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x69eb78 | 27 |
| expr_55 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | load | 0x69eb7c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x69eb7c | 29 |
| expr_59 | ExprNode | (unique, 0x100000cb, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x69eb7c | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cb, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | load | 0x69eb80 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_64 | StmtNode | load | 0x69eb80 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x69eb80 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x69eb80 | 34 |
| expr_69 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x69eb80 | 35 |
| expr_71 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_72 | StmtNode | load | 0x69eb84 | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x69eb84 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x69eb90 | 38 |
| expr_77 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (const, 0x40800000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x69eb90 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x69eb94 | 40 |
| expr_81 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (const, 0x40800000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x69eb94 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x69eb98 | 42 |
| expr_85 | ExprNode | (unique, 0x190f00, 4) (register, 0x5040, 4), (const, 0x40800000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x69eb98 | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (const, 0x40800000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_88 | StmtNode | call | 0x69eba0 | 44 |
| expr_89 | ExprNode | None (ram, 0x3229c0, 8), (unique, 0x10000297, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_90 | StmtNode | assignment | 0x69eba0 | 45 |
| expr_91 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x69eba0 | 46 |
| expr_93 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x69eba0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000297, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x69eba4 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_98 | StmtNode | load | 0x69eba8 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000029f, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x69eba8 | 50 |
| expr_101 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x69ebac | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_104 | StmtNode | store | 0x69ebb0 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a7, 8), (register, 0x4048, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x69ebb0 | 53 |
| expr_107 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x69ebb4 | 54 |
| expr_109 | ExprNode | None (ram, 0x69ec40, 1) | — | — |
| stmt_110 | StmtNode | load | 0x69ebbc | 55 |
| expr_111 | ExprNode | (unique, 0x1000026b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x69ebbc | 56 |
| expr_113 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x69ebbc | 57 |
| expr_115 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x69ebbc | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f3, 8), (const, 0x20, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x69ebbc | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (unique, 0x1000026b, 8) | — | — |
| stmt_120 | StmtNode | load | 0x69ebc0 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x69ebc0 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x630, 8) | — | — |
| stmt_124 | StmtNode | call | 0x69ebcc | 62 |
| expr_125 | ExprNode | None (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (const,... | — | — |
| stmt_126 | StmtNode | load | 0x69ebd0 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x69ebd0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x69ebd0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000203, 8) (unique, 0x10000113, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x69ebd0 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000203, 8), (const, 0x28, 8) | — | — |
| stmt_134 | StmtNode | load | 0x69ebd4 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x69ebd4 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8d0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x69ebd8 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (unique, 0x10000273, 8), (const, 0x1, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x69ebd8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000273, 8) (register, 0x4040, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x69ebdc | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_144 | StmtNode | store | 0x69ebe0 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000027b, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x69ebe0 | 73 |
| expr_147 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x69ebe0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000213, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x69ebe0 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000213, 8), (const, 0x28, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x69ebe0 | 76 |
| expr_153 | ExprNode | (unique, 0x1000027b, 8) (register, 0x4040, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x69ebe4 | 77 |
| expr_155 | ExprNode | None (ram, 0x69ec24, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | load | 0x69ebe8 | 78 |
| expr_157 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x69ebe8 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x69ebe8 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_162 | StmtNode | store | 0x69ebf8 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025b, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x69ebf8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x69ebf8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000223, 8) (unique, 0x10000163, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_168 | StmtNode | assignment | 0x69ebf8 | 84 |
| expr_169 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x10000223, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x69ebf8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000263, 8) (unique, 0x10000223, 8), (const, 0xc, 8) | — | — |
| stmt_172 | StmtNode | store | 0x69ebf8 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000263, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | call | 0x69ebfc | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_176 | StmtNode | load | 0x69ec00 | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x69ec00 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_180 | StmtNode | call | 0x69ec08 | 90 |
| expr_181 | ExprNode | None (ram, 0x69b7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_182 | StmtNode | load | 0x69ec0c | 91 |
| expr_183 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x69ec0c | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x69ec0c | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_188 | StmtNode | load | 0x69ec10 | 94 |
| expr_189 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x69ec10 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x964, 8) | — | — |
| stmt_192 | StmtNode | store | 0x69ec1c | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x69ec1c | 97 |
| expr_195 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x69ec1c | 98 |
| expr_197 | ExprNode | (unique, 0x10000233, 8) (unique, 0x1000019b, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_198 | StmtNode | assignment | 0x69ec1c | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000233, 8), (const, 0xc, 8) | — | — |
| stmt_200 | StmtNode | store | 0x69ec20 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x37, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x69ec20 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8d0, 8) | — | — |
| stmt_204 | StmtNode | load | 0x69ec24 | 102 |
| expr_205 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x69ec24 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x69ec2c | 104 |
| expr_209 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000283, 4), (const, 0x2, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x69ec2c | 105 |
| expr_211 | ExprNode | None (ram, 0x69ec40, 1), (unique, 0x1d00, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x69ec2c | 106 |
| expr_213 | ExprNode | (unique, 0x10000283, 4) (unique, 0x48f00, 4) | — | — |
| stmt_214 | StmtNode | call | 0x69ec3c | 107 |
| expr_215 | ExprNode | None (ram, 0x31a4c0, 8), (unique, 0x10000287, 8) | — | — |
| stmt_216 | StmtNode | return | 0x69ec3c | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x69ec3c | 109 |
| expr_219 | ExprNode | (unique, 0x10000287, 8) (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | return | 0x69ec48 | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69eb40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x69eb40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 2 | 0x69eb44 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x69eb44 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x69eb44 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006b, 8), (const, 0x150, 8) | inferred |
| 5 | 0x69eb48 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 6 | 0x69eb48 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x69eb48 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007b, 8), (const, 0x150, 8) | inferred |
| 8 | 0x69eb4c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 9 | 0x69eb50 | if ((register, 0x108, 1)) goto (ram, 0x69ec40, 1) |  | (ram, 0x69ec40, 1), (register, 0x108, 1) | inferred |
| 10 | 0x69eb54 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x36, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x36, 4) | inferred |
| 11 | 0x69eb58 | if ((register, 0x108, 1)) goto (ram, 0x69ebb8, 1) |  | (ram, 0x69ebb8, 1), (register, 0x108, 1) | inferred |
| 12 | 0x69eb5c | *((unique, 0xc200, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | exact |
| 13 | 0x69eb5c | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x69eb5c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008b, 8), (const, 0x180, 8) | inferred |
| 15 | 0x69eb60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x69eb60 | (unique, 0x1000009b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 17 | 0x69eb60 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009b, 8), (const, 0x18, 8) | inferred |
| 18 | 0x69eb64 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x69eb64 | if ((unique, 0x31400, 1)) goto (ram, 0x69eb80, 1) |  | (ram, 0x69eb80, 1), (unique, 0x31400, 1) | inferred |
| 20 | 0x69eb6c | (ram, 0x325610, 8)((unique, 0x1000028f, 8)) |  | (ram, 0x325610, 8), (unique, 0x1000028f, 8) | inferred |
| 21 | 0x69eb6c | (unique, 0x1000028f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x1000028f, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 22 | 0x69eb70 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x69eb70 | (unique, 0x100000ab, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 24 | 0x69eb70 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ab, 8), (const, 0x18, 8) | inferred |
| 25 | 0x69eb74 | (unique, 0x100000bb, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 26 | 0x69eb74 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000bb, 8), (const, 0x8, 8) | inferred |
| 27 | 0x69eb78 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 28 | 0x69eb7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x69eb7c | (unique, 0x100000cb, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 30 | 0x69eb7c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cb, 8), (const, 0x18, 8) | inferred |
| 31 | 0x69eb80 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 32 | 0x69eb80 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 33 | 0x69eb80 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 34 | 0x69eb80 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 35 | 0x69eb80 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 36 | 0x69eb84 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x69eb84 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 38 | 0x69eb90 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x40800000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 39 | 0x69eb90 | (register, 0x5000, 4) = float_sub((const, 0x0, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (unique, 0x190f00, 4) | inferred |
| 40 | 0x69eb94 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (const, 0x40800000, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (const, 0x40800000, 4) | inferred |
| 41 | 0x69eb94 | (register, 0x5020, 4) = float_sub((const, 0x0, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (const, 0x0, 4), (unique, 0x190f00, 4) | inferred |
| 42 | 0x69eb98 | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (const, 0x40800000, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (const, 0x40800000, 4) | inferred |
| 43 | 0x69eb98 | (register, 0x5040, 4) = float_sub((const, 0x40800000, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (const, 0x40800000, 4), (unique, 0x190f00, 4) | inferred |
| 44 | 0x69eba0 | (ram, 0x3229c0, 8)((unique, 0x10000297, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x3229c0, 8), (unique, 0x10000297, 8), (VARIABLE, 0x0, 12) | inferred |
| 45 | 0x69eba0 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 46 | 0x69eba0 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 47 | 0x69eba0 | (unique, 0x10000297, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000297, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 48 | 0x69eba4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 49 | 0x69eba8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000029f, 8) | exact |
| 50 | 0x69eba8 | (unique, 0x1000029f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000029f, 8) | (unique, 0x23700, 8) | inferred |
| 51 | 0x69ebac | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 52 | 0x69ebb0 | *((unique, 0x100002a7, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100002a7, 8), (register, 0x4048, 8) | exact |
| 53 | 0x69ebb0 | (unique, 0x100002a7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002a7, 8) | (unique, 0x23700, 8) | inferred |
| 54 | 0x69ebb4 | branch((ram, 0x69ec40, 1)) |  | (ram, 0x69ec40, 1) | inferred |
| 55 | 0x69ebbc | (unique, 0x1000026b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000026b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x69ebbc | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x69ebbc | (unique, 0x100001f3, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 58 | 0x69ebbc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f3, 8), (const, 0x20, 8) | inferred |
| 59 | 0x69ebbc | (register, 0x4000, 8) = cast((unique, 0x1000026b, 8)) | (register, 0x4000, 8) | (unique, 0x1000026b, 8) | inferred |
| 60 | 0x69ebc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x69ebc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x630, 8) | inferred |
| 62 | 0x69ebcc | (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x3, 4), (const, 0x447a0000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 63 | 0x69ebd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x69ebd0 | (unique, 0x10000113, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x69ebd0 | (unique, 0x10000203, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x10000113, 8), (const, 0x0, 8) | inferred |
| 66 | 0x69ebd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000203, 8), (const, 0x28, 8) | inferred |
| 67 | 0x69ebd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x69ebd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8d0, 8) | inferred |
| 69 | 0x69ebd8 | (register, 0x4040, 8) = int_or((unique, 0x10000273, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x10000273, 8), (const, 0x1, 8) | inferred |
| 70 | 0x69ebd8 | (unique, 0x10000273, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000273, 8) | (register, 0x4040, 8) | inferred |
| 71 | 0x69ebdc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 72 | 0x69ebe0 | *((unique, 0xc200, 8)) = (unique, 0x1000027b, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000027b, 8) | exact |
| 73 | 0x69ebe0 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x69ebe0 | (unique, 0x10000213, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 75 | 0x69ebe0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000213, 8), (const, 0x28, 8) | inferred |
| 76 | 0x69ebe0 | (unique, 0x1000027b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000027b, 8) | (register, 0x4040, 8) | inferred |
| 77 | 0x69ebe4 | if ((register, 0x108, 1)) goto (ram, 0x69ec24, 1) |  | (ram, 0x69ec24, 1), (register, 0x108, 1) | inferred |
| 78 | 0x69ebe8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x69ebe8 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 80 | 0x69ebe8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 81 | 0x69ebf8 | *((unique, 0x1000025b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000025b, 8), (const, 0x0, 4) | exact |
| 82 | 0x69ebf8 | (unique, 0x10000163, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 83 | 0x69ebf8 | (unique, 0x10000223, 8) = ptradd((unique, 0x10000163, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000223, 8) | (unique, 0x10000163, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 84 | 0x69ebf8 | (unique, 0x1000025b, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x8, 8)) | (unique, 0x1000025b, 8) | (unique, 0x10000223, 8), (const, 0x8, 8) | inferred |
| 85 | 0x69ebf8 | (unique, 0x10000263, 8) = ptrsub((unique, 0x10000223, 8), (const, 0xc, 8)) | (unique, 0x10000263, 8) | (unique, 0x10000223, 8), (const, 0xc, 8) | inferred |
| 86 | 0x69ebf8 | *((unique, 0x10000263, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000263, 8), (const, 0x0, 4) | exact |
| 87 | 0x69ebfc | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 88 | 0x69ec00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x69ec00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 90 | 0x69ec08 | (ram, 0x69b7b0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) |  | (ram, 0x69b7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 91 | 0x69ec0c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 92 | 0x69ec0c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 93 | 0x69ec0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 94 | 0x69ec10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x69ec10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x964, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x964, 8) | inferred |
| 96 | 0x69ec1c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 97 | 0x69ec1c | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 98 | 0x69ec1c | (unique, 0x10000233, 8) = ptradd((unique, 0x1000019b, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000233, 8) | (unique, 0x1000019b, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 99 | 0x69ec1c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000233, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000233, 8), (const, 0xc, 8) | inferred |
| 100 | 0x69ec20 | *((unique, 0xc000, 8)) = (const, 0x37, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x37, 4) | exact |
| 101 | 0x69ec20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8d0, 8) | inferred |
| 102 | 0x69ec24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x69ec24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 104 | 0x69ec2c | (unique, 0x1d00, 1) = int_less((unique, 0x10000283, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000283, 4), (const, 0x2, 4) | inferred |
| 105 | 0x69ec2c | if ((unique, 0x1d00, 1)) goto (ram, 0x69ec40, 1) |  | (ram, 0x69ec40, 1), (unique, 0x1d00, 1) | inferred |
| 106 | 0x69ec2c | (unique, 0x10000283, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000283, 4) | (unique, 0x48f00, 4) | inferred |
| 107 | 0x69ec3c | (ram, 0x31a4c0, 8)((unique, 0x10000287, 8)) |  | (ram, 0x31a4c0, 8), (unique, 0x10000287, 8) | inferred |
| 108 | 0x69ec3c | return  |  | (const, 0x0, 8) | inferred |
| 109 | 0x69ec3c | (unique, 0x10000287, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000287, 8) | (register, 0x4000, 8) | inferred |
| 110 | 0x69ec48 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x69eb30\n0x69eb50"]
    BB1["Block 1\n0x69eb54\n0x69eb58"]
    BB2["Block 2\n0x69ebb8\n0x69ebe4"]
    BB3["Block 3\n0x69ebe8\n0x69ec20"]
    BB4["Block 4\n0x69ec24\n0x69ec2c"]
    BB5["Block 5\n0x69ec30\n0x69ec3c"]
    BB6["Block 6\n0x69eb5c\n0x69eb64"]
    BB7["Block 7\n0x69eb68\n0x69eb7c"]
    BB8["Block 8\n0x69eb80\n0x69ebb4"]
    BB9["Block 9\n0x69ec40\n0x69ec48"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69eb30 | 0x69eb50 | 0 | 2 |
| 1 | 0x69eb54 | 0x69eb58 | 1 | 2 |
| 2 | 0x69ebb8 | 0x69ebe4 | 1 | 2 |
| 3 | 0x69ebe8 | 0x69ec20 | 1 | 1 |
| 4 | 0x69ec24 | 0x69ec2c | 2 | 2 |
| 5 | 0x69ec30 | 0x69ec3c | 1 | 0 |
| 6 | 0x69eb5c | 0x69eb64 | 1 | 2 |
| 7 | 0x69eb68 | 0x69eb7c | 1 | 1 |
| 8 | 0x69eb80 | 0x69ebb4 | 2 | 1 |
| 9 | 0x69ec40 | 0x69ec48 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x69eb30\n0x69eb53"]
    BB1["Block 1\n0x69eb54\n0x69eb5b"]
    BB2["Block 2\n0x69eb5c\n0x69eb67"]
    BB3["Block 3\n0x69eb68\n0x69eb7f"]
    BB4["Block 4\n0x69eb80\n0x69ebb7"]
    BB5["Block 5\n0x69ebb8\n0x69ebe7"]
    BB6["Block 6\n0x69ebe8\n0x69ec23"]
    BB7["Block 7\n0x69ec24\n0x69ec2f"]
    BB8["Block 8\n0x69ec30\n0x69ec3f"]
    BB9["Block 9\n0x69ec40\n0x69ec4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69eb30 | 0x69eb53 | 9 |
| 1 | 0x69eb54 | 0x69eb5b | 2 |
| 2 | 0x69eb5c | 0x69eb67 | 3 |
| 3 | 0x69eb68 | 0x69eb7f | 6 |
| 4 | 0x69eb80 | 0x69ebb7 | 14 |
| 5 | 0x69ebb8 | 0x69ebe7 | 12 |
| 6 | 0x69ebe8 | 0x69ec23 | 15 |
| 7 | 0x69ec24 | 0x69ec2f | 3 |
| 8 | 0x69ec30 | 0x69ec3f | 4 |
| 9 | 0x69ec40 | 0x69ec4b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 1 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |
| global_write | addr: (unique, 0x100002a7, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000025b, 8) |
| global_write | addr: (unique, 0x10000263, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x69b7b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31a4c0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DettachPedFromEntity["DettachPedFromEntity"]
    DettachPedFromEntity_caller["DettachPedFromEntity"]
    DettachPedFromEntity_caller --> DettachPedFromEntity
    AllocateMatrix_callee["AllocateMatrix"]
    DettachPedFromEntity -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DettachPedFromEntity -->|"call"| UpdateMatrix_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    DettachPedFromEntity -->|"call"| ApplyMoveForce_callee
    BlendAnimation_callee["BlendAnimation"]
    DettachPedFromEntity -->|"call"| BlendAnimation_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    DettachPedFromEntity -->|"call"| GetWeaponInfo_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    DettachPedFromEntity -->|"call"| SetCurrentWeapon_callee
    ClearWeaponTarget_callee["ClearWeaponTarget"]
    DettachPedFromEntity -->|"call"| ClearWeaponTarget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DettachPedFromEntity` | `CPed` | `0x328c00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x69eb6c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x69eb78` | No | Yes | UpdateMatrix |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x69eba0` | No | Yes | ApplyMoveForce |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x69ebcc` | No | Yes | BlendAnimation |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x69ebfc` | No | Yes | GetWeaponInfo |
| `SetCurrentWeapon` | `CPed` | `0x69b7b0` | `0x69ec08` | No | No |  |
| `ClearWeaponTarget` | `CPlayerPed` | `0x31a4c0` | `0x69ec3c` | No | Yes | ClearWeaponTarget |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9456b0` | — | — | DATA | No | Yes |
| `0x328c0c` | CPed::DettachPedFromEntity | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87ce18` | — | — | INDIRECTION | No | Yes |
| `0x8e2e00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPed::DettachPedFromEntity | CPed | WRITE | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
