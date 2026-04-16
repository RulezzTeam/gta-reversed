# Function: `AttachPedToEntity`

> **Qualified Name:** `CPed::AttachPedToEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69e630` |
| **Signature** | `CEntity * AttachPedToEntity(CPed * this, CEntity * pEnt, CVector vecPos, uint16 nHeading, float fHeadingLimit, eWeaponType nWeaponType)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 133 |
| **Body Range** | `0x69e630` .. `0x69e843` |

## Function Metadata

**Comment:**

Ped.cpp:8752
DWARF DIE: d59de9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEntity * AttachPedToEntity(CPed * this, CEntity * pEnt, CVector vecPos, uint16 nHeading, float fHeadingLimit, eWeaponType nWeaponType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69e630
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: CEntity * AttachPedToEntity(CPed * this, CEntity * pEnt, CVector vecPos, uint16 nHeading, float fHeadingLimit, eWeaponType nWeaponType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: GiveWeapon @ 0x69525c | CPed
 * CALLEE: MakeChangesForNewWeapon @ 0x32aa80 | CPlayerPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: SetNewPlayerWeaponMode @ 0x32a090 | CCamera
 * CALLEE: SetCurrentWeapon @ 0x69b7b0 | CPed
 * CALLEE: PositionAttachedPed @ 0x69e844 | CPed
 * TYPE: CPed * | CPed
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
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: eWeaponType | eWeaponType
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CWeaponInfo * | CWeaponInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:8752
   DWARF DIE: d59de9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEntity * AttachPedToEntity(CPed * this, CEntity * pEnt, CVector
   vecPos, uint16 nHeading, float fHeadingLimit, eWeaponType nWeaponType) */

CEntity * __thiscall
CPed::AttachPedToEntity
          (CPed *this,CEntity *pEnt,CVector vecPos,uint16 nHeading,float fHeadingLimit,
          eWeaponType nWeaponType)

{
  uint uVar1;
  int iVar2;
  CWeaponInfo *pCVar3;
  Int16 Mode;
  
  if (pEnt == (CEntity *)0x0) {
    return (CEntity *)0x0;
  }
  if (((this->m_nPedFlags).field_0x1 & 1) != 0) {
    return (CEntity *)0x0;
  }
  (this->super_CPhysical).m_pAttachToEntity = pEnt;
  CEntity::RegisterReference(pEnt,&(this->super_CPhysical).m_pAttachToEntity);
                    /* Begin: inline bool IsPlayer(CPed * this) */
  uVar1 = this->m_nPedType;
  (this->m_vecAttachOffset).super_RwV3d.x = vecPos.super_RwV3d.x;
  (this->m_vecAttachOffset).super_RwV3d.y = vecPos.super_RwV3d.y;
  (this->m_vecAttachOffset).super_RwV3d.z = vecPos.super_RwV3d.z;
  this->m_nAttachLookDirn = nHeading;
  this->m_fAttachHeadingLimit = fHeadingLimit;
  if (uVar1 < 2) {
    (this->super_CPhysical).super_CEntity.m_nFlags =
         (CFlags)((ulong)(this->super_CPhysical).super_CEntity.m_nFlags & 0xfffffffffffffffe);
  }
  else {
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    if (((byte)pEnt->m_info & 7) == 2) {
      (this->super_CPhysical).m_pNOCollisionVehicle = pEnt;
    }
  }
  if (this->m_eStoredWeapon == WEAPONTYPE_UNIDENTIFIED) {
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    this->m_eStoredWeapon = this->m_WeaponSlots[this->m_nCurrentWeapon].m_eWeaponType;
    this->m_nOriginalWeaponAmmo = this->m_WeaponSlots[this->m_nCurrentWeapon].m_nAmmoTotal;
    if ((CTheScripts::pActiveScripts != (CRunningScript *)0x0) &&
       (iVar2 = strcmp((char *)CTheScripts::pActiveScripts->ScriptName,"heist5"), iVar2 == 0)) {
      this->m_eStoredWeapon = WEAPONTYPE_MINIGUN;
      this->m_nOriginalWeaponAmmo = 400;
    }
  }
  if (1 < uVar1) {
    GiveWeapon(this,nWeaponType,30000,false);
                    /* Begin: inline void SetCurrentWeapon(CPed * this, eWeaponType weaponType)
                       Unresolved local var: int weaponSlot@[???]
                       Begin: inline int32 GetWeaponSlot(CPed * this, eWeaponType weaponType) */
    pCVar3 = CWeaponInfo::GetWeaponInfo(nWeaponType,'\x01');
    SetCurrentWeapon(this,pCVar3->m_nWeaponSlot);
    goto LAB_0069e81c;
  }
  if (nWeaponType != WEAPONTYPE_UNARMED) {
    GiveWeapon(this,nWeaponType,30000,false);
  }
  this->m_pPlayerData->m_nChosenWeapon = (int8)nWeaponType;
  CPlayerPed::MakeChangesForNewWeapon((CPlayerPed *)this,nWeaponType);
  if (nWeaponType == WEAPONTYPE_CAMERA) {
    Mode = 0x2e;
LAB_0069e7c0:
    CCamera::SetNewPlayerWeaponMode(&TheCamera,Mode,0,0);
  }
  else {
    if ((pEnt->m_nModelIndex != 0x152) ||
       (pCVar3 = CWeaponInfo::GetWeaponInfo(nWeaponType,'\x01'),
       ((byte)pCVar3->m_nFlags >> 2 & 1) != 0)) {
      Mode = 0x2d;
      goto LAB_0069e7c0;
    }
    CCamera::SetNewPlayerWeaponMode(&TheCamera,0x41,0,0);
    *(ushort *)&this->m_pPlayerData->field_0x48 = *(ushort *)&this->m_pPlayerData->field_0x48 | 8;
  }
                    /* Begin: inline void SetPedState(CPed * this, ePedState pedState) */
  this->m_nPedState = PED_SNIPER_MODE;
LAB_0069e81c:
  PositionAttachedPed(this);
  return pEnt;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69e630` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x69e630` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x69e630` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x69e66c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x69e66c` | **CBRANCH** | `` | `(ram, 0x69e824, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x69e670` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x69e670` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x69e670` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000cf, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x69e674` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000af, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x69e674` | **CBRANCH** | `` | `(ram, 0x69e6b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x69e674` | **INT_AND** | `(unique, 0x100000af, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x69e678` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x69e678` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000df, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x69e680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 14 | `0x69e680` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x69e680` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x69e680` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ef, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x69e684` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Direct function call |
| 18 | `0x69e684` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x69e688` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x69e688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x69e68c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000268, 8), (register, 0x5000, 4)` | Store value to memory address |
| 22 | `0x69e68c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x69e68c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x69e68c` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x69e68c` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x69e690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 27 | `0x69e690` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x69e690` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0x94c, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x69e690` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000117, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x69e690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000270, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x69e694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 32 | `0x69e694` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x69e694` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8), (const, 0x94c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x69e694` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x69e694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000280, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x69e69c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2)` | Store value to memory address |
| 37 | `0x69e69c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x69e69c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x958, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x69e6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 40 | `0x69e6a0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x69e6a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x95c, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x69e6a4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 43 | `0x69e6a4` | **CBRANCH** | `` | `(ram, 0x69e6c0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x69e6a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x69e6a8` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x69e6a8` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x69e6a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000290, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x69e6ac` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000309, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 49 | `0x69e6ac` | **CAST** | `(unique, 0x10000309, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 50 | `0x69e6b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000311, 8)` | Store value to memory address |
| 51 | `0x69e6b0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x69e6b0` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x69e6b0` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x69e6b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x69e6b0` | **CAST** | `(unique, 0x10000311, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 56 | `0x69e6b4` | **BRANCH** | `` | `(ram, 0x69e6d4, 1)` | Unconditional jump to target address |
| 57 | `0x69e6c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 58 | `0x69e6c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x69e6c4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000308, 1), (const, 0x7, 1)` | Bitwise AND |
| 60 | `0x69e6c4` | **CAST** | `(unique, 0x10000308, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 61 | `0x69e6c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 62 | `0x69e6cc` | **CBRANCH** | `` | `(ram, 0x69e6d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x69e6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 64 | `0x69e6d0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x69e6d0` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x69e6d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016f, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x69e6d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x69e6d4` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x69e6d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8d0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x69e6d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 71 | `0x69e6dc` | **CBRANCH** | `` | `(ram, 0x69e71c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x69e6e0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 73 | `0x69e6e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x69e6e0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 75 | `0x69e6e0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 76 | `0x69e6e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f9, 8)` | Load value from memory address |
| 77 | `0x69e6e8` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x69e6e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001b7, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x69e6e8` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x69e6ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 81 | `0x69e6ec` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x69e6ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8d0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x69e6f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x69e6f0` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x69e6f0` | **PTRADD** | `(unique, 0x100002c0, 8)` | `(unique, 0x100001d7, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x69e6f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x69e6f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 88 | `0x69e6f4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x69e6f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x964, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x69e704` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xaa2028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 91 | `0x69e704` | **CBRANCH** | `` | `(ram, 0x69e71c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 92 | `0x69e70c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xaa2028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x69e714` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000319, 8), (unique, 0x100000b7, 8)` | Direct function call |
| 94 | `0x69e714` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x69e714` | **COPY** | `(unique, 0x100000b7, 8)` | `(const, 0x85cd61, 8)` | Direct copy/assignment of a value |
| 96 | `0x69e714` | **CAST** | `(unique, 0x10000319, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 97 | `0x69e718` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 98 | `0x69e718` | **CBRANCH** | `` | `(ram, 0x69e7d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 99 | `0x69e720` | **INT_LESS** | `(unique, 0x100002d0, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 100 | `0x69e720` | **CBRANCH** | `` | `(ram, 0x69e7f0, 1), (unique, 0x100002d0, 1)` | Conditional branch based on boolean condition |
| 101 | `0x69e720` | **MULTIEQUAL** | `(unique, 0x100002d1, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x69e724` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 103 | `0x69e724` | **CBRANCH** | `` | `(ram, 0x69e73c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 104 | `0x69e738` | **CALL** | `` | `(ram, 0x69525c, 8), (register, 0x4000, 8), (register, 0x4018, 4), (co...` | Direct function call |
| 105 | `0x69e738` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(unique, 0x100002d1, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x69e73c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x69e73c` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(unique, 0x100002d1, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x69e73c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x69e748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 110 | `0x69e748` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 111 | `0x69e748` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x69e748` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x69e74c` | **CALL** | `` | `(ram, 0x32aa80, 8), (unique, 0x10000321, 8), (register, 0x4018, 4)` | Direct function call |
| 114 | `0x69e74c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x69e74c` | **CAST** | `(unique, 0x10000321, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 116 | `0x69e750` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x2b, 4)` | Integer equality comparison (==) |
| 117 | `0x69e754` | **CBRANCH** | `` | `(ram, 0x69e768, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x69e760` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x2e, 2)` | Direct copy/assignment of a value |
| 119 | `0x69e764` | **BRANCH** | `` | `(ram, 0x69e7c0, 1)` | Unconditional jump to target address |
| 120 | `0x69e768` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 121 | `0x69e768` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x69e76c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x152, 2)` | Integer inequality comparison (!=) |
| 123 | `0x69e770` | **CBRANCH** | `` | `(ram, 0x69e7b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x69e77c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (register, 0x4018, 4), (const, 0x1, 1)` | Direct function call |
| 125 | `0x69e77c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x69e780` | **LOAD** | `(unique, 0x10000304, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 127 | `0x69e780` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x69e780` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000304, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 129 | `0x69e784` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 130 | `0x69e784` | **CBRANCH** | `` | `(ram, 0x69e7b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 131 | `0x69e784` | **INT_RIGHT** | `(unique, 0x100000b0, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 132 | `0x69e784` | **INT_AND** | `(unique, 0x100000b1, 1)` | `(unique, 0x100000b0, 1), (const, 0x1, 1)` | Bitwise AND |
| 133 | `0x69e79c` | **CALL** | `` | `(ram, 0x32a090, 8), (unique, 0x100000bf, 8), (const, 0x41, 2), (const...` | Direct function call |
| 134 | `0x69e79c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x69e79c` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x69e7a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x69e7a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x69e7a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000329, 8)` | Load value from memory address |
| 139 | `0x69e7a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x69e7a4` | **CAST** | `(unique, 0x10000329, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 141 | `0x69e7a8` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 2)` | Bitwise OR |
| 142 | `0x69e7ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000331, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 143 | `0x69e7ac` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x69e7ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x69e7ac` | **CAST** | `(unique, 0x10000331, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 146 | `0x69e7b0` | **BRANCH** | `` | `(ram, 0x69e7cc, 1)` | Unconditional jump to target address |
| 147 | `0x69e7b4` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x69e7bc` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x2d, 2)` | Direct copy/assignment of a value |
| 149 | `0x69e7c0` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x69e7c0` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x69e7c8` | **CALL** | `` | `(ram, 0x32a090, 8), (unique, 0x100000c7, 8), (register, 0x4008, 2), (...` | Direct function call |
| 152 | `0x69e7c8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x69e7c8` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x69e7cc` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x69e7d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc, 4)` | Store value to memory address |
| 156 | `0x69e7d0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x69e7d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x69e7d4` | **BRANCH** | `` | `(ram, 0x69e81c, 1)` | Unconditional jump to target address |
| 159 | `0x69e7e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x26, 4)` | Store value to memory address |
| 160 | `0x69e7e0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x69e7e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8d0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x69e7e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x190, 4)` | Store value to memory address |
| 163 | `0x69e7e4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x69e7e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x964, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x69e800` | **CALL** | `` | `(ram, 0x69525c, 8), (register, 0x4000, 8), (register, 0x4018, 4), (co...` | Direct function call |
| 166 | `0x69e800` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(unique, 0x100002d1, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x69e80c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (register, 0x4018, 4), (const, 0x1, 1)` | Direct function call |
| 168 | `0x69e80c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x69e810` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 170 | `0x69e810` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x69e818` | **CALL** | `` | `(ram, 0x69b7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 172 | `0x69e818` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x69e81c` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x69e820` | **CALL** | `` | `(ram, 0x69e844, 8), (register, 0x4000, 8)` | Direct function call |
| 175 | `0x69e820` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x69e824` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 177 | `0x69e824` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 178 | `0x69e824` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 179 | `0x69e824` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 180 | `0x69e840` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 181 | `0x69e840` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 182 | `0x69e840` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 183 | `0x69e840` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 184 | `0x69e840` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 185 | `0x69e840` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 189 | 1868 | 1679 |
| vecPos | (VARIABLE, 0x0, 12) | ? | — | 411 | 414 | 3 |
| pEnt | (register, 0x4008, 8) | ? | — | 51 | 1827 | 1776 |
| fHeadingLimit | (register, 0x5060, 4) | ? | — | 96 | 96 | 0 |
| nHeading | (register, 0x4010, 2) | ? | — | 94 | 94 | 0 |
| nWeaponType | (register, 0x4018, 4) | ? | — | 181 | 570 | 389 |
| iVar2 | (register, 0x4000, 4) | ? | — | 165 | 166 | 1 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 74 | 179 | 105 |
| Mode | (register, 0x4008, 2) | ? | — | 221 | 1496 | 1275 |
| Mode | (register, 0x4008, 2) | ? | — | 1494 | 1496 | 2 |
| Mode | (register, 0x4008, 2) | ? | — | 1495 | 1496 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 337 | 1835 | 1498 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 293 | 1828 | 1535 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |
| vecPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pEnt | CEntity * | 1 |
| fHeadingLimit | float | 1 |
| nHeading | typedef uint16 word | 1 |
| nWeaponType | eWeaponType | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPed * | (register, 0x4000, 8) |
| pCVar3 | CWeaponInfo * | (register, 0x4000, 8) |
| pCVar3 | CWeaponInfo * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Mode | (register, 0x4008, 2) | 0x69e7c0 | CALL@0x69e7c8 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 63

## Decompiler AST

Nodes: 398 | Edges: 397

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69e630 | — |
| block_1 | BlockNode | B1 | 0x69e824 | — |
| block_2 | BlockNode | B2 | 0x69e670 | — |
| block_3 | BlockNode | B3 | 0x69e6b8 | — |
| block_4 | BlockNode | B4 | 0x69e678 | — |
| block_5 | BlockNode | B5 | 0x69e6c0 | — |
| block_6 | BlockNode | B6 | 0x69e6d0 | — |
| block_7 | BlockNode | B7 | 0x69e6a8 | — |
| block_8 | BlockNode | B8 | 0x69e6d4 | — |
| block_9 | BlockNode | B9 | 0x69e6e0 | — |
| block_10 | BlockNode | B10 | 0x69e708 | — |
| block_11 | BlockNode | B11 | 0x69e7d8 | — |
| block_12 | BlockNode | B12 | 0x69e720 | — |
| block_13 | BlockNode | B13 | 0x69e7f0 | — |
| block_14 | BlockNode | B14 | 0x69e724 | — |
| block_15 | BlockNode | B15 | 0x69e728 | — |
| block_16 | BlockNode | B16 | 0x69e73c | — |
| block_17 | BlockNode | B17 | 0x69e768 | — |
| block_18 | BlockNode | B18 | 0x69e774 | — |
| block_19 | BlockNode | B19 | 0x69e7b4 | — |
| block_20 | BlockNode | B20 | 0x69e788 | — |
| block_21 | BlockNode | B21 | 0x69e758 | — |
| block_22 | BlockNode | B22 | 0x69e7c0 | — |
| block_23 | BlockNode | B23 | 0x69e7cc | — |
| block_24 | BlockNode | B24 | 0x69e81c | — |
| stmt_0 | StmtNode | assignment | 0x69e630 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x69e630 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x69e630 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x69e66c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x69e66c | 4 |
| expr_9 | ExprNode | None (ram, 0x69e824, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x69e670 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x69e670 | 6 |
| expr_13 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x69e670 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000cf, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x69e674 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000af, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x69e674 | 9 |
| expr_19 | ExprNode | None (ram, 0x69e6b8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x69e674 | 10 |
| expr_21 | ExprNode | (unique, 0x100000af, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x69e678 | 11 |
| expr_23 | ExprNode | (unique, 0x100000df, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x69e678 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000df, 8), (const, 0x150, 8) | — | — |
| stmt_26 | StmtNode | store | 0x69e680 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x69e680 | 14 |
| expr_29 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x46, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x69e680 | 15 |
| expr_31 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x69e680 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ef, 8), (const, 0x150, 8) | — | — |
| stmt_34 | StmtNode | call | 0x69e684 | 17 |
| expr_35 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x69e684 | 18 |
| expr_37 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x48, 4) | — | — |
| stmt_38 | StmtNode | load | 0x69e688 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x69e688 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_42 | StmtNode | store | 0x69e68c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000268, 8), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x69e68c | 22 |
| expr_45 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x4d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x69e68c | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x69e68c | 24 |
| expr_49 | ExprNode | (unique, 0x1000010f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x69e68c | 25 |
| expr_51 | ExprNode | (unique, 0x10000268, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | store | 0x69e690 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x69e690 | 27 |
| expr_55 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x4f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x69e690 | 28 |
| expr_57 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0x94c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x69e690 | 29 |
| expr_59 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000117, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x69e690 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000270, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | store | 0x69e694 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x69e694 | 32 |
| expr_65 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x51, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x69e694 | 33 |
| expr_67 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8), (const, 0x94c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x69e694 | 34 |
| expr_69 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x69e694 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000280, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | store | 0x69e69c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x69e69c | 37 |
| expr_75 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x5e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x69e69c | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x958, 8) | — | — |
| stmt_78 | StmtNode | store | 0x69e6a0 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x69e6a0 | 40 |
| expr_81 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x60, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x69e6a0 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x95c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x69e6a4 | 42 |
| expr_85 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x69e6a4 | 43 |
| expr_87 | ExprNode | None (ram, 0x69e6c0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_88 | StmtNode | load | 0x69e6a8 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x69e6a8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000147, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x69e6a8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x69e6a8 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000290, 8), (const, 0x28, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x69e6ac | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (unique, 0x10000309, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x69e6ac | 49 |
| expr_99 | ExprNode | (unique, 0x10000309, 8) (register, 0x4040, 8) | — | — |
| stmt_100 | StmtNode | store | 0x69e6b0 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000311, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x69e6b0 | 51 |
| expr_103 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x68, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x69e6b0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000157, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x69e6b0 | 53 |
| expr_107 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x69e6b0 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a0, 8), (const, 0x28, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x69e6b0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000311, 8) (register, 0x4040, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x69e6b4 | 56 |
| expr_113 | ExprNode | None (ram, 0x69e6d4, 1) | — | — |
| stmt_114 | StmtNode | load | 0x69e6c0 | 57 |
| expr_115 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x69e6c0 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5a, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x69e6c4 | 59 |
| expr_119 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000308, 1), (const, 0x7, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x69e6c4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000308, 1) (unique, 0x4a100, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x69e6c8 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x69e6cc | 62 |
| expr_125 | ExprNode | None (ram, 0x69e6d4, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | store | 0x69e6d0 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x69e6d0 | 64 |
| expr_129 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x17d, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x69e6d0 | 65 |
| expr_131 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x69e6d0 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016f, 8), (const, 0x180, 8) | — | — |
| stmt_134 | StmtNode | load | 0x69e6d4 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x69e6d4 | 68 |
| expr_137 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x69e6d4 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8d0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x69e6d8 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x69e6dc | 71 |
| expr_143 | ExprNode | None (ram, 0x69e71c, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | load | 0x69e6e0 | 72 |
| expr_145 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x69e6e0 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x69e6e0 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x69e6e0 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_152 | StmtNode | load | 0x69e6e8 | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002f9, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x69e6e8 | 77 |
| expr_155 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x69e6e8 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b7, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_158 | StmtNode | assignment | 0x69e6e8 | 79 |
| expr_159 | ExprNode | (unique, 0x100002f9, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | store | 0x69e6ec | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x69e6ec | 81 |
| expr_163 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x88, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x69e6ec | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8d0, 8) | — | — |
| stmt_166 | StmtNode | load | 0x69e6f0 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x69e6f0 | 84 |
| expr_169 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x69e6f0 | 85 |
| expr_171 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x100001d7, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_172 | StmtNode | assignment | 0x69e6f0 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c0, 8), (const, 0xc, 8) | — | — |
| stmt_174 | StmtNode | store | 0x69e6f4 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x69e6f4 | 88 |
| expr_177 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x8d, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x69e6f4 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x964, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x69e704 | 90 |
| expr_181 | ExprNode | (unique, 0x31600, 1) (ram, 0xaa2028, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x69e704 | 91 |
| expr_183 | ExprNode | None (ram, 0x69e71c, 1), (unique, 0x31600, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x69e70c | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (ram, 0xaa2028, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | call | 0x69e714 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x10000319, 8), (unique, 0... | — | — |
| stmt_188 | StmtNode | assignment | 0x69e714 | 94 |
| expr_189 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xa5, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x69e714 | 95 |
| expr_191 | ExprNode | (unique, 0x100000b7, 8) (const, 0x85cd61, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x69e714 | 96 |
| expr_193 | ExprNode | (unique, 0x10000319, 8) (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x69e718 | 97 |
| expr_195 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x69e718 | 98 |
| expr_197 | ExprNode | None (ram, 0x69e7d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x69e720 | 99 |
| expr_199 | ExprNode | (unique, 0x100002d0, 1) (const, 0x1, 4), (unique, 0x48f00, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x69e720 | 100 |
| expr_201 | ExprNode | None (ram, 0x69e7f0, 1), (unique, 0x100002d0, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x69e720 | 101 |
| expr_203 | ExprNode | (unique, 0x100002d1, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa202... | — | — |
| stmt_204 | StmtNode | assignment | 0x69e724 | 102 |
| expr_205 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x69e724 | 103 |
| expr_207 | ExprNode | None (ram, 0x69e73c, 1), (unique, 0x31500, 1) | — | — |
| stmt_208 | StmtNode | call | 0x69e738 | 104 |
| expr_209 | ExprNode | None (ram, 0x69525c, 8), (register, 0x4000, 8), (register, 0x4018, 4), (const... | — | — |
| stmt_210 | StmtNode | assignment | 0x69e738 | 105 |
| expr_211 | ExprNode | (ram, 0xaa2028, 8) (unique, 0x100002d1, 8), (const, 0xbd, 4) | — | — |
| stmt_212 | StmtNode | load | 0x69e73c | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x69e73c | 107 |
| expr_215 | ExprNode | (ram, 0xaa2028, 8) (unique, 0x100002d1, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x69e73c | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x540, 8) | — | — |
| stmt_218 | StmtNode | store | 0x69e748 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x69e748 | 110 |
| expr_221 | ExprNode | (unique, 0x74700, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x69e748 | 111 |
| expr_223 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xc4, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x69e748 | 112 |
| expr_225 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_226 | StmtNode | call | 0x69e74c | 113 |
| expr_227 | ExprNode | None (ram, 0x32aa80, 8), (unique, 0x10000321, 8), (register, 0x4018, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x69e74c | 114 |
| expr_229 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xc6, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x69e74c | 115 |
| expr_231 | ExprNode | (unique, 0x10000321, 8) (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x69e750 | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x2b, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x69e754 | 117 |
| expr_235 | ExprNode | None (ram, 0x69e768, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x69e760 | 118 |
| expr_237 | ExprNode | (register, 0x4008, 2) (const, 0x2e, 2) | — | — |
| stmt_238 | StmtNode | branch | 0x69e764 | 119 |
| expr_239 | ExprNode | None (ram, 0x69e7c0, 1) | — | — |
| stmt_240 | StmtNode | load | 0x69e768 | 120 |
| expr_241 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x69e768 | 121 |
| expr_243 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x32, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x69e76c | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x152, 2) | — | — |
| stmt_246 | StmtNode | branch | 0x69e770 | 123 |
| expr_247 | ExprNode | None (ram, 0x69e7b4, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | call | 0x69e77c | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (register, 0x4018, 4), (const, 0x1, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x69e77c | 125 |
| expr_251 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x125, 4) | — | — |
| stmt_252 | StmtNode | load | 0x69e780 | 126 |
| expr_253 | ExprNode | (unique, 0x10000304, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x69e780 | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x69e780 | 128 |
| expr_257 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000304, 4), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x69e784 | 129 |
| expr_259 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b1, 1), (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | branch | 0x69e784 | 130 |
| expr_261 | ExprNode | None (ram, 0x69e7b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x69e784 | 131 |
| expr_263 | ExprNode | (unique, 0x100000b0, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x69e784 | 132 |
| expr_265 | ExprNode | (unique, 0x100000b1, 1) (unique, 0x100000b0, 1), (const, 0x1, 1) | — | — |
| stmt_266 | StmtNode | call | 0x69e79c | 133 |
| expr_267 | ExprNode | None (ram, 0x32a090, 8), (unique, 0x100000bf, 8), (const, 0x41, 2), (const, 0... | — | — |
| stmt_268 | StmtNode | assignment | 0x69e79c | 134 |
| expr_269 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x137, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x69e79c | 135 |
| expr_271 | ExprNode | (unique, 0x100000bf, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_272 | StmtNode | load | 0x69e7a0 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x69e7a0 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x540, 8) | — | — |
| stmt_276 | StmtNode | load | 0x69e7a4 | 138 |
| expr_277 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000329, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x69e7a4 | 139 |
| expr_279 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x69e7a4 | 140 |
| expr_281 | ExprNode | (unique, 0x10000329, 8) (unique, 0xbe00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x69e7a8 | 141 |
| expr_283 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x8, 2) | — | — |
| stmt_284 | StmtNode | store | 0x69e7ac | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000331, 8), (unique, 0x59b00, 2) | — | — |
| stmt_286 | StmtNode | assignment | 0x69e7ac | 143 |
| expr_287 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x141, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x69e7ac | 144 |
| expr_289 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x69e7ac | 145 |
| expr_291 | ExprNode | (unique, 0x10000331, 8) (unique, 0xbe00, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x69e7b0 | 146 |
| expr_293 | ExprNode | None (ram, 0x69e7cc, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x69e7b4 | 147 |
| expr_295 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x69e7bc | 148 |
| expr_297 | ExprNode | (register, 0x4008, 2) (const, 0x2d, 2) | — | — |
| stmt_298 | StmtNode | assignment | 0x69e7c0 | 149 |
| expr_299 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x69e7c0 | 150 |
| expr_301 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_302 | StmtNode | call | 0x69e7c8 | 151 |
| expr_303 | ExprNode | None (ram, 0x32a090, 8), (unique, 0x100000c7, 8), (register, 0x4008, 2), (con... | — | — |
| stmt_304 | StmtNode | assignment | 0x69e7c8 | 152 |
| expr_305 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xdd, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x69e7c8 | 153 |
| expr_307 | ExprNode | (unique, 0x100000c7, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x69e7cc | 154 |
| expr_309 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_310 | StmtNode | store | 0x69e7d0 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x69e7d0 | 156 |
| expr_313 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xe2, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x69e7d0 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x69e7d4 | 158 |
| expr_317 | ExprNode | None (ram, 0x69e81c, 1) | — | — |
| stmt_318 | StmtNode | store | 0x69e7e0 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x26, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x69e7e0 | 160 |
| expr_321 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x15b, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x69e7e0 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8d0, 8) | — | — |
| stmt_324 | StmtNode | store | 0x69e7e4 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x190, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x69e7e4 | 163 |
| expr_327 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x15d, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x69e7e4 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x964, 8) | — | — |
| stmt_330 | StmtNode | call | 0x69e800 | 165 |
| expr_331 | ExprNode | None (ram, 0x69525c, 8), (register, 0x4000, 8), (register, 0x4018, 4), (const... | — | — |
| stmt_332 | StmtNode | assignment | 0x69e800 | 166 |
| expr_333 | ExprNode | (ram, 0xaa2028, 8) (unique, 0x100002d1, 8), (const, 0x14d, 4) | — | — |
| stmt_334 | StmtNode | call | 0x69e80c | 167 |
| expr_335 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (register, 0x4018, 4), (const, 0x1, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x69e80c | 168 |
| expr_337 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x151, 4) | — | — |
| stmt_338 | StmtNode | load | 0x69e810 | 169 |
| expr_339 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x69e810 | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_342 | StmtNode | call | 0x69e818 | 171 |
| expr_343 | ExprNode | None (ram, 0x69b7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x69e818 | 172 |
| expr_345 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x157, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x69e81c | 173 |
| expr_347 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_348 | StmtNode | call | 0x69e820 | 174 |
| expr_349 | ExprNode | None (ram, 0x69e844, 8), (register, 0x4000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x69e820 | 175 |
| expr_351 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xe6, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x69e824 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x69e824 | 177 |
| expr_355 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x69e824 | 178 |
| expr_357 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x69e824 | 179 |
| expr_359 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | return | 0x69e840 | 180 |
| expr_361 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x69e840 | 181 |
| expr_363 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x69e840 | 182 |
| expr_365 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8) | — | — |
| stmt_366 | StmtNode | return | 0x69e840 | 183 |
| expr_367 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x69e840 | 184 |
| expr_369 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8) | — | — |
| stmt_370 | StmtNode | return | 0x69e840 | 185 |
| expr_371 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69e630 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x69e630 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x69e630 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x69e66c | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x69e66c | if ((unique, 0x31600, 1)) goto (ram, 0x69e824, 1) |  | (ram, 0x69e824, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x69e670 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x69e670 | (unique, 0x100000cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x100000cf, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 7 | 0x69e670 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000cf, 8), (const, 0x1, 8) | inferred |
| 8 | 0x69e674 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000af, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000af, 1), (const, 0x0, 1) | inferred |
| 9 | 0x69e674 | if ((unique, 0x30c00, 1)) goto (ram, 0x69e6b8, 1) |  | (ram, 0x69e6b8, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x69e674 | (unique, 0x100000af, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000af, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 11 | 0x69e678 | (unique, 0x100000df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x69e678 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x150, 8)) | (unique, 0x23700, 8) | (unique, 0x100000df, 8), (const, 0x150, 8) | inferred |
| 13 | 0x69e680 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 14 | 0x69e680 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x46, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x46, 4) | inferred |
| 15 | 0x69e680 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x69e680 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ef, 8), (const, 0x150, 8) | inferred |
| 17 | 0x69e684 | (ram, 0x325aa0, 8)((register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x69e684 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x48, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x48, 4) | inferred |
| 19 | 0x69e688 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x69e688 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 21 | 0x69e68c | *((unique, 0x10000268, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000268, 8), (register, 0x5000, 4) | exact |
| 22 | 0x69e68c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x4d, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x4d, 4) | inferred |
| 23 | 0x69e68c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94c, 8) | inferred |
| 24 | 0x69e68c | (unique, 0x1000010f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x69e68c | (unique, 0x10000268, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 26 | 0x69e690 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 27 | 0x69e690 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x4f, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x4f, 4) | inferred |
| 28 | 0x69e690 | (unique, 0x10000117, 8) = ptrsub((register, 0x4000, 8), (const, 0x94c, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0x94c, 8) | inferred |
| 29 | 0x69e690 | (unique, 0x10000270, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000117, 8), (const, 0x0, 8) | inferred |
| 30 | 0x69e690 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000270, 8), (const, 0x4, 8) | inferred |
| 31 | 0x69e694 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 32 | 0x69e694 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x51, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x51, 4) | inferred |
| 33 | 0x69e694 | (unique, 0x10000127, 8) = ptrsub((register, 0x4000, 8), (const, 0x94c, 8)) | (unique, 0x10000127, 8) | (register, 0x4000, 8), (const, 0x94c, 8) | inferred |
| 34 | 0x69e694 | (unique, 0x10000280, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 35 | 0x69e694 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000280, 8), (const, 0x8, 8) | inferred |
| 36 | 0x69e69c | *((unique, 0xbe00, 8)) = (register, 0x4010, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | exact |
| 37 | 0x69e69c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x5e, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x5e, 4) | inferred |
| 38 | 0x69e69c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x958, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x958, 8) | inferred |
| 39 | 0x69e6a0 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 40 | 0x69e6a0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x60, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x60, 4) | inferred |
| 41 | 0x69e6a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x95c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x95c, 8) | inferred |
| 42 | 0x69e6a4 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 43 | 0x69e6a4 | if ((unique, 0x1d00, 1)) goto (ram, 0x69e6c0, 1) |  | (ram, 0x69e6c0, 1), (unique, 0x1d00, 1) | inferred |
| 44 | 0x69e6a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x69e6a8 | (unique, 0x10000147, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x69e6a8 | (unique, 0x10000290, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 47 | 0x69e6a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000290, 8), (const, 0x28, 8) | inferred |
| 48 | 0x69e6ac | (register, 0x4040, 8) = int_and((unique, 0x10000309, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4040, 8) | (unique, 0x10000309, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 49 | 0x69e6ac | (unique, 0x10000309, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000309, 8) | (register, 0x4040, 8) | inferred |
| 50 | 0x69e6b0 | *((unique, 0xc200, 8)) = (unique, 0x10000311, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000311, 8) | exact |
| 51 | 0x69e6b0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x68, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x68, 4) | inferred |
| 52 | 0x69e6b0 | (unique, 0x10000157, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x69e6b0 | (unique, 0x100002a0, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 54 | 0x69e6b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a0, 8), (const, 0x28, 8) | inferred |
| 55 | 0x69e6b0 | (unique, 0x10000311, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000311, 8) | (register, 0x4040, 8) | inferred |
| 56 | 0x69e6b4 | branch((ram, 0x69e6d4, 1)) |  | (ram, 0x69e6d4, 1) | inferred |
| 57 | 0x69e6c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 58 | 0x69e6c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 59 | 0x69e6c4 | (unique, 0x24300, 1) = int_and((unique, 0x10000308, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000308, 1), (const, 0x7, 1) | inferred |
| 60 | 0x69e6c4 | (unique, 0x10000308, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000308, 1) | (unique, 0x4a100, 1) | inferred |
| 61 | 0x69e6c8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 62 | 0x69e6cc | if ((register, 0x108, 1)) goto (ram, 0x69e6d4, 1) |  | (ram, 0x69e6d4, 1), (register, 0x108, 1) | inferred |
| 63 | 0x69e6d0 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 64 | 0x69e6d0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x17d, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x17d, 4) | inferred |
| 65 | 0x69e6d0 | (unique, 0x1000016f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x69e6d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016f, 8), (const, 0x180, 8) | inferred |
| 67 | 0x69e6d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x69e6d4 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 69 | 0x69e6d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8d0, 8) | inferred |
| 70 | 0x69e6d8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 71 | 0x69e6dc | if ((register, 0x108, 1)) goto (ram, 0x69e71c, 1) |  | (ram, 0x69e71c, 1), (register, 0x108, 1) | inferred |
| 72 | 0x69e6e0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 73 | 0x69e6e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 74 | 0x69e6e0 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 75 | 0x69e6e0 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 76 | 0x69e6e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002f9, 8) | exact |
| 77 | 0x69e6e8 | (unique, 0x100001b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100001b7, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 78 | 0x69e6e8 | (unique, 0xc000, 8) = ptradd((unique, 0x100001b7, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b7, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 79 | 0x69e6e8 | (unique, 0x100002f9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x69e6ec | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 81 | 0x69e6ec | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x88, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x88, 4) | inferred |
| 82 | 0x69e6ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8d0, 8) | inferred |
| 83 | 0x69e6f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x69e6f0 | (unique, 0x100001d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100001d7, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 85 | 0x69e6f0 | (unique, 0x100002c0, 8) = ptradd((unique, 0x100001d7, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100002c0, 8) | (unique, 0x100001d7, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 86 | 0x69e6f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c0, 8), (const, 0xc, 8) | inferred |
| 87 | 0x69e6f4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 88 | 0x69e6f4 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x8d, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x8d, 4) | inferred |
| 89 | 0x69e6f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x964, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x964, 8) | inferred |
| 90 | 0x69e704 | (unique, 0x31600, 1) = int_notequal((ram, 0xaa2028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xaa2028, 8), (const, 0x0, 8) | inferred |
| 91 | 0x69e704 | if ((unique, 0x31600, 1)) goto (ram, 0x69e71c, 1) |  | (ram, 0x69e71c, 1), (unique, 0x31600, 1) | inferred |
| 92 | 0x69e70c | (unique, 0x23700, 8) = ptrsub((ram, 0xaa2028, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (ram, 0xaa2028, 8), (const, 0x10, 8) | inferred |
| 93 | 0x69e714 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000319, 8), (unique, 0x100000b7, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000319, 8), (unique, 0x100000b7, 8) | inferred |
| 94 | 0x69e714 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xa5, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xa5, 4) | inferred |
| 95 | 0x69e714 | (unique, 0x100000b7, 8) = copy((const, 0x85cd61, 8)) | (unique, 0x100000b7, 8) | (const, 0x85cd61, 8) | inferred |
| 96 | 0x69e714 | (unique, 0x10000319, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000319, 8) | (unique, 0x23700, 8) | inferred |
| 97 | 0x69e718 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 98 | 0x69e718 | if ((unique, 0x31500, 1)) goto (ram, 0x69e7d8, 1) |  | (ram, 0x69e7d8, 1), (unique, 0x31500, 1) | inferred |
| 99 | 0x69e720 | (unique, 0x100002d0, 1) = int_less((const, 0x1, 4), (unique, 0x48f00, 4)) | (unique, 0x100002d0, 1) | (const, 0x1, 4), (unique, 0x48f00, 4) | inferred |
| 100 | 0x69e720 | if ((unique, 0x100002d0, 1)) goto (ram, 0x69e7f0, 1) |  | (ram, 0x69e7f0, 1), (unique, 0x100002d0, 1) | inferred |
| 101 | 0x69e720 | (unique, 0x100002d1, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (unique, 0x100002d1, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0... | inferred |
| 102 | 0x69e724 | (unique, 0x31500, 1) = int_notequal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 103 | 0x69e724 | if ((unique, 0x31500, 1)) goto (ram, 0x69e73c, 1) |  | (ram, 0x69e73c, 1), (unique, 0x31500, 1) | inferred |
| 104 | 0x69e738 | (ram, 0x69525c, 8)((register, 0x4000, 8), (register, 0x4018, 4), (const, 0x7530, 4), (const, 0x0, 1)) |  | (ram, 0x69525c, 8), (register, 0x4000, 8), (register, 0x4018, 4), (... | inferred |
| 105 | 0x69e738 | (ram, 0xaa2028, 8) = indirect((unique, 0x100002d1, 8), (const, 0xbd, 4)) | (ram, 0xaa2028, 8) | (unique, 0x100002d1, 8), (const, 0xbd, 4) | inferred |
| 106 | 0x69e73c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x69e73c | (ram, 0xaa2028, 8) = phi((unique, 0x100002d1, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (unique, 0x100002d1, 8), (ram, 0xaa2028, 8) | inferred |
| 108 | 0x69e73c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x540, 8) | inferred |
| 109 | 0x69e748 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 110 | 0x69e748 | (unique, 0x74700, 1) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 111 | 0x69e748 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xc4, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xc4, 4) | inferred |
| 112 | 0x69e748 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 113 | 0x69e74c | (ram, 0x32aa80, 8)((unique, 0x10000321, 8), (register, 0x4018, 4)) |  | (ram, 0x32aa80, 8), (unique, 0x10000321, 8), (register, 0x4018, 4) | inferred |
| 114 | 0x69e74c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xc6, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xc6, 4) | inferred |
| 115 | 0x69e74c | (unique, 0x10000321, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000321, 8) | (register, 0x4000, 8) | inferred |
| 116 | 0x69e750 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x2b, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x2b, 4) | inferred |
| 117 | 0x69e754 | if ((register, 0x108, 1)) goto (ram, 0x69e768, 1) |  | (ram, 0x69e768, 1), (register, 0x108, 1) | inferred |
| 118 | 0x69e760 | (register, 0x4008, 2) = copy((const, 0x2e, 2)) | (register, 0x4008, 2) | (const, 0x2e, 2) | inferred |
| 119 | 0x69e764 | branch((ram, 0x69e7c0, 1)) |  | (ram, 0x69e7c0, 1) | inferred |
| 120 | 0x69e768 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 121 | 0x69e768 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x32, 8) | inferred |
| 122 | 0x69e76c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x152, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x152, 2) | inferred |
| 123 | 0x69e770 | if ((register, 0x108, 1)) goto (ram, 0x69e7b4, 1) |  | (ram, 0x69e7b4, 1), (register, 0x108, 1) | inferred |
| 124 | 0x69e77c | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((register, 0x4018, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (register, 0x4018, 4), (const, 0x1, 1) | inferred |
| 125 | 0x69e77c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x125, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x125, 4) | inferred |
| 126 | 0x69e780 | (unique, 0x10000304, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000304, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 127 | 0x69e780 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 128 | 0x69e780 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000304, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000304, 4), (const, 0x0, 4) | inferred |
| 129 | 0x69e784 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000b1, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b1, 1), (const, 0x0, 1) | inferred |
| 130 | 0x69e784 | if ((unique, 0x30c00, 1)) goto (ram, 0x69e7b4, 1) |  | (ram, 0x69e7b4, 1), (unique, 0x30c00, 1) | inferred |
| 131 | 0x69e784 | (unique, 0x100000b0, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x100000b0, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 132 | 0x69e784 | (unique, 0x100000b1, 1) = int_and((unique, 0x100000b0, 1), (const, 0x1, 1)) | (unique, 0x100000b1, 1) | (unique, 0x100000b0, 1), (const, 0x1, 1) | inferred |
| 133 | 0x69e79c | (ram, 0x32a090, 8)((unique, 0x100000bf, 8), (const, 0x41, 2), (const, 0x0, 2), (const, 0x0, 2)) |  | (ram, 0x32a090, 8), (unique, 0x100000bf, 8), (const, 0x41, 2), (con... | inferred |
| 134 | 0x69e79c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x137, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x137, 4) | inferred |
| 135 | 0x69e79c | (unique, 0x100000bf, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000bf, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 136 | 0x69e7a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x69e7a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x540, 8) | inferred |
| 138 | 0x69e7a4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000329, 8) | exact |
| 139 | 0x69e7a4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 140 | 0x69e7a4 | (unique, 0x10000329, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000329, 8) | (unique, 0xbe00, 8) | inferred |
| 141 | 0x69e7a8 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x8, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x8, 2) | inferred |
| 142 | 0x69e7ac | *((unique, 0x10000331, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000331, 8), (unique, 0x59b00, 2) | exact |
| 143 | 0x69e7ac | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x141, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x141, 4) | inferred |
| 144 | 0x69e7ac | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 145 | 0x69e7ac | (unique, 0x10000331, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000331, 8) | (unique, 0xbe00, 8) | inferred |
| 146 | 0x69e7b0 | branch((ram, 0x69e7cc, 1)) |  | (ram, 0x69e7cc, 1) | inferred |
| 147 | 0x69e7b4 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 148 | 0x69e7bc | (register, 0x4008, 2) = copy((const, 0x2d, 2)) | (register, 0x4008, 2) | (const, 0x2d, 2) | inferred |
| 149 | 0x69e7c0 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 150 | 0x69e7c0 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 151 | 0x69e7c8 | (ram, 0x32a090, 8)((unique, 0x100000c7, 8), (register, 0x4008, 2), (const, 0x0, 2), (const, 0x0, 2)) |  | (ram, 0x32a090, 8), (unique, 0x100000c7, 8), (register, 0x4008, 2),... | inferred |
| 152 | 0x69e7c8 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xdd, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xdd, 4) | inferred |
| 153 | 0x69e7c8 | (unique, 0x100000c7, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000c7, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 154 | 0x69e7cc | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 155 | 0x69e7d0 | *((unique, 0xc000, 8)) = (const, 0xc, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc, 4) | exact |
| 156 | 0x69e7d0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xe2, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xe2, 4) | inferred |
| 157 | 0x69e7d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 158 | 0x69e7d4 | branch((ram, 0x69e81c, 1)) |  | (ram, 0x69e81c, 1) | inferred |
| 159 | 0x69e7e0 | *((unique, 0xc000, 8)) = (const, 0x26, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x26, 4) | exact |
| 160 | 0x69e7e0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x15b, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x15b, 4) | inferred |
| 161 | 0x69e7e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8d0, 8) | inferred |
| 162 | 0x69e7e4 | *((unique, 0xc000, 8)) = (const, 0x190, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x190, 4) | exact |
| 163 | 0x69e7e4 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x15d, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x15d, 4) | inferred |
| 164 | 0x69e7e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x964, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x964, 8) | inferred |
| 165 | 0x69e800 | (ram, 0x69525c, 8)((register, 0x4000, 8), (register, 0x4018, 4), (const, 0x7530, 4), (const, 0x0, 1)) |  | (ram, 0x69525c, 8), (register, 0x4000, 8), (register, 0x4018, 4), (... | inferred |
| 166 | 0x69e800 | (ram, 0xaa2028, 8) = indirect((unique, 0x100002d1, 8), (const, 0x14d, 4)) | (ram, 0xaa2028, 8) | (unique, 0x100002d1, 8), (const, 0x14d, 4) | inferred |
| 167 | 0x69e80c | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((register, 0x4018, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (register, 0x4018, 4), (const, 0x1, 1) | inferred |
| 168 | 0x69e80c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x151, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x151, 4) | inferred |
| 169 | 0x69e810 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 170 | 0x69e810 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 171 | 0x69e818 | (ram, 0x69b7b0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) |  | (ram, 0x69b7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 172 | 0x69e818 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x157, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x157, 4) | inferred |
| 173 | 0x69e81c | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 174 | 0x69e820 | (ram, 0x69e844, 8)((register, 0x4000, 8)) |  | (ram, 0x69e844, 8), (register, 0x4000, 8) | inferred |
| 175 | 0x69e820 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xe6, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xe6, 4) | inferred |
| 176 | 0x69e824 | (register, 0x4000, 8) = copy((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8) | inferred |
| 177 | 0x69e824 | (ram, 0xaa2028, 8) = copy((ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8) | inferred |
| 178 | 0x69e824 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 179 | 0x69e824 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 180 | 0x69e840 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 181 | 0x69e840 | (ram, 0xaa2028, 8) = copy((ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8) | inferred |
| 182 | 0x69e840 | (ram, 0xaa2028, 8) = copy((ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8) | inferred |
| 183 | 0x69e840 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 184 | 0x69e840 | (ram, 0xaa2028, 8) = copy((ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8) | inferred |
| 185 | 0x69e840 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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

**Basic Blocks:** 25 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x69e630\n0x69e66c"]
    BB1["Block 1\n0x69e824\n0x69e840"]
    BB2["Block 2\n0x69e670\n0x69e674"]
    BB3["Block 3\n0x69e6b8\n0x69e840"]
    BB4["Block 4\n0x69e678\n0x69e6a4"]
    BB5["Block 5\n0x69e6c0\n0x69e6cc"]
    BB6["Block 6\n0x69e6d0\n0x69e6d0"]
    BB7["Block 7\n0x69e6a8\n0x69e6b4"]
    BB8["Block 8\n0x69e6d4\n0x69e6dc"]
    BB9["Block 9\n0x69e6e0\n0x69e704"]
    BB10["Block 10\n0x69e708\n0x69e718"]
    BB11["Block 11\n0x69e7d8\n0x69e7ec"]
    BB12["Block 12\n0x69e720\n0x69e720"]
    BB13["Block 13\n0x69e7f0\n0x69e818"]
    BB14["Block 14\n0x69e724\n0x69e724"]
    BB15["Block 15\n0x69e728\n0x69e738"]
    BB16["Block 16\n0x69e73c\n0x69e754"]
    BB17["Block 17\n0x69e768\n0x69e770"]
    BB18["Block 18\n0x69e774\n0x69e784"]
    BB19["Block 19\n0x69e7b4\n0x69e7bc"]
    BB20["Block 20\n0x69e788\n0x69e7b0"]
    BB21["Block 21\n0x69e758\n0x69e764"]
    BB22["Block 22\n0x69e7c0\n0x69e7c8"]
    BB23["Block 23\n0x69e7cc\n0x69e7d4"]
    BB24["Block 24\n0x69e81c\n0x69e840"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB24
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB21
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69e630 | 0x69e66c | 0 | 2 |
| 1 | 0x69e824 | 0x69e840 | 1 | 0 |
| 2 | 0x69e670 | 0x69e674 | 1 | 2 |
| 3 | 0x69e6b8 | 0x69e840 | 1 | 0 |
| 4 | 0x69e678 | 0x69e6a4 | 1 | 2 |
| 5 | 0x69e6c0 | 0x69e6cc | 1 | 2 |
| 6 | 0x69e6d0 | 0x69e6d0 | 1 | 1 |
| 7 | 0x69e6a8 | 0x69e6b4 | 1 | 1 |
| 8 | 0x69e6d4 | 0x69e6dc | 3 | 2 |
| 9 | 0x69e6e0 | 0x69e704 | 1 | 2 |
| 10 | 0x69e708 | 0x69e718 | 1 | 2 |
| 11 | 0x69e7d8 | 0x69e7ec | 1 | 1 |
| 12 | 0x69e720 | 0x69e720 | 4 | 2 |
| 13 | 0x69e7f0 | 0x69e818 | 1 | 1 |
| 14 | 0x69e724 | 0x69e724 | 1 | 2 |
| 15 | 0x69e728 | 0x69e738 | 1 | 1 |
| 16 | 0x69e73c | 0x69e754 | 2 | 2 |
| 17 | 0x69e768 | 0x69e770 | 1 | 2 |
| 18 | 0x69e774 | 0x69e784 | 1 | 2 |
| 19 | 0x69e7b4 | 0x69e7bc | 2 | 1 |
| 20 | 0x69e788 | 0x69e7b0 | 1 | 1 |
| 21 | 0x69e758 | 0x69e764 | 1 | 1 |
| 22 | 0x69e7c0 | 0x69e7c8 | 2 | 1 |
| 23 | 0x69e7cc | 0x69e7d4 | 2 | 1 |
| 24 | 0x69e81c | 0x69e840 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x69e630\n0x69e66f"]
    BB1["Block 1\n0x69e670\n0x69e677"]
    BB2["Block 2\n0x69e678\n0x69e6a7"]
    BB3["Block 3\n0x69e6a8\n0x69e6b7"]
    BB4["Block 4\n0x69e6b8\n0x69e6bf"]
    BB5["Block 5\n0x69e6c0\n0x69e6cf"]
    BB6["Block 6\n0x69e6d0\n0x69e6d3"]
    BB7["Block 7\n0x69e6d4\n0x69e6df"]
    BB8["Block 8\n0x69e6e0\n0x69e707"]
    BB9["Block 9\n0x69e708\n0x69e71b"]
    BB10["Block 10\n0x69e71c\n0x69e723"]
    BB11["Block 11\n0x69e724\n0x69e727"]
    BB12["Block 12\n0x69e728\n0x69e73b"]
    BB13["Block 13\n0x69e73c\n0x69e757"]
    BB14["Block 14\n0x69e758\n0x69e767"]
    BB15["Block 15\n0x69e768\n0x69e773"]
    BB16["Block 16\n0x69e774\n0x69e787"]
    BB17["Block 17\n0x69e788\n0x69e7b3"]
    BB18["Block 18\n0x69e7b4\n0x69e7bf"]
    BB19["Block 19\n0x69e7c0\n0x69e7cb"]
    BB20["Block 20\n0x69e7cc\n0x69e7d7"]
    BB21["Block 21\n0x69e7d8\n0x69e7ef"]
    BB22["Block 22\n0x69e7f0\n0x69e81b"]
    BB23["Block 23\n0x69e81c\n0x69e823"]
    BB24["Block 24\n0x69e824\n0x69e843"]
    BB0 -->|"CONDITIONAL JUMP"| BB24
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"UNCONDITIONAL JUMP"| BB24
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB21
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB22
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB19
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB23
    BB21 -->|"CONDITIONAL JUMP"| BB11
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69e630 | 0x69e66f | 16 |
| 1 | 0x69e670 | 0x69e677 | 2 |
| 2 | 0x69e678 | 0x69e6a7 | 12 |
| 3 | 0x69e6a8 | 0x69e6b7 | 4 |
| 4 | 0x69e6b8 | 0x69e6bf | 2 |
| 5 | 0x69e6c0 | 0x69e6cf | 4 |
| 6 | 0x69e6d0 | 0x69e6d3 | 1 |
| 7 | 0x69e6d4 | 0x69e6df | 3 |
| 8 | 0x69e6e0 | 0x69e707 | 10 |
| 9 | 0x69e708 | 0x69e71b | 5 |
| 10 | 0x69e71c | 0x69e723 | 2 |
| 11 | 0x69e724 | 0x69e727 | 1 |
| 12 | 0x69e728 | 0x69e73b | 5 |
| 13 | 0x69e73c | 0x69e757 | 7 |
| 14 | 0x69e758 | 0x69e767 | 4 |
| 15 | 0x69e768 | 0x69e773 | 3 |
| 16 | 0x69e774 | 0x69e787 | 5 |
| 17 | 0x69e788 | 0x69e7b3 | 11 |
| 18 | 0x69e7b4 | 0x69e7bf | 3 |
| 19 | 0x69e7c0 | 0x69e7cb | 3 |
| 20 | 0x69e7cc | 0x69e7d7 | 3 |
| 21 | 0x69e7d8 | 0x69e7ef | 6 |
| 22 | 0x69e7f0 | 0x69e81b | 11 |
| 23 | 0x69e81c | 0x69e823 | 2 |
| 24 | 0x69e824 | 0x69e843 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 4 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 8 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 18 | 20 |
| 16 | 21 |
| 16 | 22 |
| 16 | 23 |
| 12 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |
| parameter | vecPos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pEnt | CEntity * |
| parameter | fHeadingLimit | float |
| parameter | nHeading | typedef uint16 word |
| parameter | nWeaponType | eWeaponType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x10000268, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x69525c, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32aa80, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x32a090, 8) |
| global_write | addr: (unique, 0x10000331, 8) |
| call_arg | callee: (ram, 0x32a090, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x69525c, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x69b7b0, 8) |
| call_arg | callee: (ram, 0x69e844, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AttachPedToEntity["AttachPedToEntity"]
    AttachPedToEntity_caller["AttachPedToEntity"]
    AttachPedToEntity_caller --> AttachPedToEntity
    AttachPedToBike_caller["AttachPedToBike"]
    AttachPedToBike_caller --> AttachPedToEntity
    RegisterReference_callee["RegisterReference"]
    AttachPedToEntity -->|"call"| RegisterReference_callee
    strcmp_callee["strcmp"]
    AttachPedToEntity -->|"call"| strcmp_callee
    GiveWeapon_callee["GiveWeapon"]
    AttachPedToEntity -->|"call"| GiveWeapon_callee
    MakeChangesForNewWeapon_callee["MakeChangesForNewWeapon"]
    AttachPedToEntity -->|"call"| MakeChangesForNewWeapon_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    AttachPedToEntity -->|"call"| GetWeaponInfo_callee
    SetNewPlayerWeaponMode_callee["SetNewPlayerWeaponMode"]
    AttachPedToEntity -->|"call"| SetNewPlayerWeaponMode_callee
    SetNewPlayerWeaponMode_callee["SetNewPlayerWeaponMode"]
    AttachPedToEntity -->|"call"| SetNewPlayerWeaponMode_callee
    GiveWeapon_callee["GiveWeapon"]
    AttachPedToEntity -->|"call"| GiveWeapon_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    AttachPedToEntity -->|"call"| GetWeaponInfo_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    AttachPedToEntity -->|"call"| SetCurrentWeapon_callee
    PositionAttachedPed_callee["PositionAttachedPed"]
    AttachPedToEntity -->|"call"| PositionAttachedPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AttachPedToEntity` | `CPed` | `0x32d870` |
| `AttachPedToBike` | `CPed` | `0x69eaec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x69e684` | No | Yes | RegisterReference |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x69e714` | No | Yes | strcmp |
| `GiveWeapon` | `CPed` | `0x69525c` | `0x69e738` | No | No |  |
| `MakeChangesForNewWeapon` | `CPlayerPed` | `0x32aa80` | `0x69e74c` | No | Yes | MakeChangesForNewWeapon |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x69e77c` | No | Yes | GetWeaponInfo |
| `SetNewPlayerWeaponMode` | `CCamera` | `0x32a090` | `0x69e79c` | No | Yes | SetNewPlayerWeaponMode |
| `SetNewPlayerWeaponMode` | `CCamera` | `0x32a090` | `0x69e7c8` | No | Yes | SetNewPlayerWeaponMode |
| `GiveWeapon` | `CPed` | `0x69525c` | `0x69e800` | No | No |  |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x69e80c` | No | Yes | GetWeaponInfo |
| `SetCurrentWeapon` | `CPed` | `0x69b7b0` | `0x69e818` | No | No |  |
| `PositionAttachedPed` | `CPed` | `0x69e844` | `0x69e820` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947ce8` | — | — | DATA | No | Yes |
| `0x32d87c` | CPed::AttachPedToEntity | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87ce00` | — | — | INDIRECTION | No | Yes |
| `0x8e2d88` | — | — | DATA | No | Yes |
| `0x69eb08` | CPed::AttachPedToBike | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CPed::AttachPedToEntity | CPed | WRITE | Yes | Yes |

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
