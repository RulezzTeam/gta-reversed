# Function: `ExtractAmmoFromPickup`

> **Qualified Name:** `CPickup::ExtractAmmoFromPickup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e6f30` |
| **Signature** | `void ExtractAmmoFromPickup(CPickup * this, CPlayerPed * pPlayerPed)` |
| **Return Type** | `void` |
| **Namespace** | `CPickup` |
| **Class** | `CPickup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 90 |
| **Body Range** | `0x4e6f30` .. `0x4e7097` |

## Function Metadata

**Comment:**

pickups.cpp:1827
DWARF DIE: 5c2b54
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ExtractAmmoFromPickup(CPickup * this, CPlayerPed * pPlayerPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e6f30
 * Qualified namespace: CPickup
 * Class / struct (namespace): CPickup
 * Signature: void ExtractAmmoFromPickup(CPickup * this, CPlayerPed * pPlayerPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: GrantAmmo @ 0x321fc0 | CPed
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPickup * | CPickup
 * TYPE: short | short
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: uint | uint
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: eWeaponType | eWeaponType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* pickups.cpp:1827
   DWARF DIE: 5c2b54
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ExtractAmmoFromPickup(CPickup * this, CPlayerPed * pPlayerPed) */

void __thiscall CPickup::ExtractAmmoFromPickup(CPickup *this,CPlayerPed *pPlayerPed)

{
  short sVar1;
  uint uVar2;
  CWeaponInfo *pCVar3;
  eWeaponType WeaponType;
  CBaseModelInfo *pCVar4;
  
                    /* Unresolved local var: eWeaponType weaponType@[???]
                       Unresolved local var: int32 slot@[???] */
                    /* Begin: inline eWeaponType WeaponForModel(Int32 MI)
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???] */
  sVar1 = (this->pObject->super_CPhysical).super_CEntity.m_nModelIndex;
  if ((uint)MI_PICKUP_BODYARMOUR != (int)sVar1) {
    if ((uint)MI_PICKUP_HEALTH == (int)sVar1) {
LAB_004e6f78:
      WeaponType = WEAPONTYPE_LAST_WEAPONTYPE;
      goto LAB_004e6f98;
    }
    uVar2 = (uint)sVar1;
    if (MI_PICKUP_ADRENALINE != uVar2) {
      if (uVar2 != 0xffffffff) {
        if (uVar2 == 0x172) goto LAB_004e6f78;
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        pCVar4 = CModelInfo::ms_modelInfoPtrs[(int)uVar2];
        uVar2 = (*pCVar4->_vptr_CBaseModelInfo[5])(pCVar4);
        if ((uVar2 & 0xff) == 4) {
                    /* Begin: inline int GetWeaponInfo(CWeaponModelInfo * this) */
          WeaponType = pCVar4[1].m_hashKey;
          goto LAB_004e6f98;
        }
      }
      WeaponType = WEAPONTYPE_UNARMED;
      goto LAB_004e6f98;
    }
  }
  WeaponType = WEAPONTYPE_ARMOUR;
LAB_004e6f98:
  pCVar3 = CWeaponInfo::GetWeaponInfo(WeaponType,'\x01');
  if ((this->Type != '\x01') && (pCVar3->m_nWeaponSlot - 3U < 3)) {
    if (this->MonetaryValue == 0) {
      if (((byte)this->field_0x21 >> 1 & 1) == 0) {
        CPed::GrantAmmo(&pPlayerPed->super_CPed,WeaponType,(uint)AmmoForWeapon_OnStreet[WeaponType])
        ;
        CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,6,0.0,1.0);
      }
    }
    else {
      CPed::GrantAmmo(&pPlayerPed->super_CPed,WeaponType,this->MonetaryValue);
      CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,6,0.0,1.0);
    }
    this->MonetaryValue = 0;
    this->field_0x21 = this->field_0x21 | 2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e6f48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1 | `0x4e6f48` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4e6f54` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x4e6f54` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4e6f54` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4e6f54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000df, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4e6f5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 7 | `0x4e6f5c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 8 | `0x4e6f5c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x986226, 2)` | Zero-extend integer to a larger bit-width |
| 9 | `0x4e6f60` | **CBRANCH** | `` | `(ram, 0x4e6f94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4e6f70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 11 | `0x4e6f70` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x98622a, 2)` | Zero-extend integer to a larger bit-width |
| 12 | `0x4e6f74` | **CBRANCH** | `` | `(ram, 0x4e6f80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4e6f78` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x2f, 4)` | Direct copy/assignment of a value |
| 14 | `0x4e6f7c` | **BRANCH** | `` | `(ram, 0x4e6f98, 1)` | Unconditional jump to target address |
| 15 | `0x4e6f8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 16 | `0x4e6f8c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 17 | `0x4e6f8c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x986224, 2)` | Zero-extend integer to a larger bit-width |
| 18 | `0x4e6f90` | **CBRANCH** | `` | `(ram, 0x4e6ff4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4e6f94` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x30, 4)` | Direct copy/assignment of a value |
| 20 | `0x4e6f98` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x48f00, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x4e6f98` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4e6f98` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4e6f98` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4e6fa0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (register, 0x40a8, 4), (const, 0x1, 1)` | Direct function call |
| 25 | `0x4e6fa0` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4e6fa0` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4e6fa0` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4e6fa4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x4e6fa4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4e6fa8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 31 | `0x4e6fac` | **CBRANCH** | `` | `(ram, 0x4e7080, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4e6fb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x4e6fb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4e6fb4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 35 | `0x4e6fbc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 36 | `0x4e6fbc` | **CBRANCH** | `` | `(ram, 0x4e7080, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4e6fc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x4e6fc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4e6fc4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 40 | `0x4e6fc4` | **CBRANCH** | `` | `(ram, 0x4e7034, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4e6fd0` | **CALL** | `` | `(ram, 0x321fc0, 8), (unique, 0x10000124, 8), (register, 0x40a8, 4), (...` | Direct function call |
| 42 | `0x4e6fd0` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4e6fd0` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4e6fd0` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4e6fd0` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x4e6fe8` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x1000006f, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 47 | `0x4e6fe8` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4e6fe8` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4e6fe8` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4e6fe8` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4e6ff0` | **BRANCH** | `` | `(ram, 0x4e7070, 1)` | Unconditional jump to target address |
| 52 | `0x4e6ff4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 53 | `0x4e6ff8` | **CBRANCH** | `` | `(ram, 0x4e7090, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4e6ffc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x172, 4)` | Integer equality comparison (==) |
| 55 | `0x4e7000` | **CBRANCH** | `` | `(ram, 0x4e6f78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4e700c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000117, 4)` | Sign-extend integer to a larger bit-width |
| 57 | `0x4e700c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 58 | `0x4e700c` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4e700c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000067, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x4e700c` | **CAST** | `(unique, 0x10000117, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 61 | `0x4e7010` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ef, 8)` | Load value from memory address |
| 62 | `0x4e7010` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4e7018` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x4e7018` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x4e701c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 66 | `0x4e701c` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4e701c` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4e701c` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4e7020` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 70 | `0x4e7024` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 71 | `0x4e7028` | **CBRANCH** | `` | `(ram, 0x4e7090, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x4e702c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x4e702c` | **PTRADD** | `(unique, 0x100000f7, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x4e702c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4e7030` | **BRANCH** | `` | `(ram, 0x4e6f98, 1)` | Unconditional jump to target address |
| 76 | `0x4e7038` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 77 | `0x4e7038` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4e703c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000057, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 79 | `0x4e703c` | **CBRANCH** | `` | `(ram, 0x4e7070, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 80 | `0x4e703c` | **INT_RIGHT** | `(unique, 0x10000056, 1)` | `(unique, 0x1000011b, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 81 | `0x4e703c` | **INT_AND** | `(unique, 0x10000057, 1)` | `(unique, 0x10000056, 1), (const, 0x1, 1)` | Bitwise AND |
| 82 | `0x4e703c` | **CAST** | `(unique, 0x1000011b, 1)` | `(unique, 0x49f00, 1)` | Type cast without changing bit representation |
| 83 | `0x4e7050` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40a8, 4)` | Zero-extend integer to a larger bit-width |
| 84 | `0x4e7050` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 85 | `0x4e7050` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(const, 0x0, 8), (const, 0x95f83e, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4e7050` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005f, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x4e7054` | **CALL** | `` | `(ram, 0x321fc0, 8), (unique, 0x1000011c, 8), (register, 0x40a8, 4), (...` | Direct function call |
| 88 | `0x4e7054` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 89 | `0x4e7054` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4e7054` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4e7054` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4e7054` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x4e706c` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000077, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 94 | `0x4e706c` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4e706c` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4e706c` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4e706c` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4e7070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 99 | `0x4e7070` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4e7070` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x4e7070` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4e7070` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x4e7070` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4e7070` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x4e7070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4e7070` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4e7074` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 108 | `0x4e7078` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 109 | `0x4e707c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 110 | `0x4e707c` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4e707c` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4e707c` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4e7080` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x4e7080` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x4e7080` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x4e708c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 117 | `0x4e708c` | **COPY** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2)` | Direct copy/assignment of a value |
| 118 | `0x4e708c` | **COPY** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2)` | Direct copy/assignment of a value |
| 119 | `0x4e708c` | **COPY** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2)` | Direct copy/assignment of a value |
| 120 | `0x4e7090` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 121 | `0x4e7090` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x4e7090` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x4e7090` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x4e7094` | **BRANCH** | `` | `(ram, 0x4e6f98, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPlayerPed | (register, 0x4008, 8) | ? | — | 868 | 869 | 1 |
| this | (register, 0x4000, 8) | ? | — | 847 | 858 | 11 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 33 | 553 | 520 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 70 | 851 | 781 |
| uVar2 | (register, 0x4000, 4) | ? | — | 269 | 270 | 1 |
| uVar2 | (register, 0x4040, 4) | ? | — | 222 | 866 | 644 |
| pCVar4 | (register, 0x40a8, 8) | ? | — | 261 | 862 | 601 |
| WeaponType | (unique, 0x48f00, 4) | ? | — | 285 | 711 | 426 |
| WeaponType | (register, 0x40a8, 4) | ? | — | 70 | 711 | 641 |
| WeaponType | (register, 0x40a8, 4) | ? | — | 711 | 714 | 3 |
| WeaponType | (register, 0x40a8, 4) | ? | — | 710 | 711 | 1 |
| WeaponType | (register, 0x40a8, 4) | ? | — | 711 | 712 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPlayerPed | CPlayerPed * | 1 |
| this | CPickup * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| WeaponType | (register, 0x40a8, 4) | 0x4e6f98 | CALL@0x4e6fa0, INT_ZEXT@0x4e7050, CALL@0x4e7054, CALL@0x4e6fd0 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 37

## Decompiler AST

Nodes: 269 | Edges: 268

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e6f30 | — |
| block_1 | BlockNode | B1 | 0x4e6f64 | — |
| block_2 | BlockNode | B2 | 0x4e6f80 | — |
| block_3 | BlockNode | B3 | 0x4e6ff4 | — |
| block_4 | BlockNode | B4 | 0x4e6ffc | — |
| block_5 | BlockNode | B5 | 0x4e7004 | — |
| block_6 | BlockNode | B6 | 0x4e7090 | — |
| block_7 | BlockNode | B7 | 0x4e702c | — |
| block_8 | BlockNode | B8 | 0x4e6f94 | — |
| block_9 | BlockNode | B9 | 0x4e6f78 | — |
| block_10 | BlockNode | B10 | 0x4e6f98 | — |
| block_11 | BlockNode | B11 | 0x4e6fb0 | — |
| block_12 | BlockNode | B12 | 0x4e6fc0 | — |
| block_13 | BlockNode | B13 | 0x4e7034 | — |
| block_14 | BlockNode | B14 | 0x4e7040 | — |
| block_15 | BlockNode | B15 | 0x4e6fc8 | — |
| block_16 | BlockNode | B16 | 0x4e7070 | — |
| block_17 | BlockNode | B17 | 0x4e7080 | — |
| stmt_0 | StmtNode | load | 0x4e6f48 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e6f48 | 1 |
| expr_3 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4e6f54 | 2 |
| expr_5 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e6f54 | 3 |
| expr_7 | ExprNode | (unique, 0x10000087, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e6f54 | 4 |
| expr_9 | ExprNode | (unique, 0x100000df, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e6f54 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000df, 8), (const, 0x32, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e6f5c | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e6f5c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e6f5c | 8 |
| expr_17 | ExprNode | (register, 0x4048, 4) (ram, 0x986226, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x4e6f60 | 9 |
| expr_19 | ExprNode | None (ram, 0x4e6f94, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e6f70 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e6f70 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 4) (ram, 0x98622a, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x4e6f74 | 12 |
| expr_25 | ExprNode | None (ram, 0x4e6f80, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e6f78 | 13 |
| expr_27 | ExprNode | (register, 0x40a8, 4) (const, 0x2f, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x4e6f7c | 14 |
| expr_29 | ExprNode | None (ram, 0x4e6f98, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e6f8c | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e6f8c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e6f8c | 17 |
| expr_35 | ExprNode | (register, 0x4048, 4) (ram, 0x986224, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x4e6f90 | 18 |
| expr_37 | ExprNode | None (ram, 0x4e6ff4, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e6f94 | 19 |
| expr_39 | ExprNode | (register, 0x40a8, 4) (const, 0x30, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e6f98 | 20 |
| expr_41 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4), (unique, ... | — | — |
| stmt_42 | StmtNode | assignment | 0x4e6f98 | 21 |
| expr_43 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2)... | — | — |
| stmt_44 | StmtNode | assignment | 0x4e6f98 | 22 |
| expr_45 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2)... | — | — |
| stmt_46 | StmtNode | assignment | 0x4e6f98 | 23 |
| expr_47 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2)... | — | — |
| stmt_48 | StmtNode | call | 0x4e6fa0 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (register, 0x40a8, 4), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e6fa0 | 25 |
| expr_51 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (const, 0x46, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e6fa0 | 26 |
| expr_53 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2), (const, 0x46, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e6fa0 | 27 |
| expr_55 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2), (const, 0x46, 4) | — | — |
| stmt_56 | StmtNode | load | 0x4e6fa4 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e6fa4 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e6fa8 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x4e6fac | 31 |
| expr_63 | ExprNode | None (ram, 0x4e7080, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | load | 0x4e6fb0 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e6fb0 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4e6fb4 | 34 |
| expr_69 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e6fbc | 35 |
| expr_71 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x4e6fbc | 36 |
| expr_73 | ExprNode | None (ram, 0x4e7080, 1), (unique, 0x1d00, 1) | — | — |
| stmt_74 | StmtNode | load | 0x4e6fc0 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4e6fc0 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e6fc4 | 39 |
| expr_79 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x4e6fc4 | 40 |
| expr_81 | ExprNode | None (ram, 0x4e7034, 1), (unique, 0x31500, 1) | — | — |
| stmt_82 | StmtNode | call | 0x4e6fd0 | 41 |
| expr_83 | ExprNode | None (ram, 0x321fc0, 8), (unique, 0x10000124, 8), (register, 0x40a8, 4), (uni... | — | — |
| stmt_84 | StmtNode | assignment | 0x4e6fd0 | 42 |
| expr_85 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (const, 0x6f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4e6fd0 | 43 |
| expr_87 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2), (const, 0x6f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e6fd0 | 44 |
| expr_89 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2), (const, 0x6f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4e6fd0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000124, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | call | 0x4e6fe8 | 46 |
| expr_93 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x1000006f, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_94 | StmtNode | assignment | 0x4e6fe8 | 47 |
| expr_95 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (const, 0x82, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4e6fe8 | 48 |
| expr_97 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2), (const, 0x82, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4e6fe8 | 49 |
| expr_99 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2), (const, 0x82, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4e6fe8 | 50 |
| expr_101 | ExprNode | (unique, 0x1000006f, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x4e6ff0 | 51 |
| expr_103 | ExprNode | None (ram, 0x4e7070, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4e6ff4 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0xffffffff, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x4e6ff8 | 53 |
| expr_107 | ExprNode | None (ram, 0x4e7090, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4e6ffc | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x172, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x4e7000 | 55 |
| expr_111 | ExprNode | None (ram, 0x4e6f78, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4e700c | 56 |
| expr_113 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000117, 4) | — | — |
| stmt_114 | StmtNode | load | 0x4e700c | 57 |
| expr_115 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4e700c | 58 |
| expr_117 | ExprNode | (unique, 0x10000067, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4e700c | 59 |
| expr_119 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000067, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_120 | StmtNode | assignment | 0x4e700c | 60 |
| expr_121 | ExprNode | (unique, 0x10000117, 4) (register, 0x4040, 4) | — | — |
| stmt_122 | StmtNode | load | 0x4e7010 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ef, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4e7010 | 62 |
| expr_125 | ExprNode | (unique, 0x100000ef, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | load | 0x4e7018 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4e7018 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | call | 0x4e701c | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4e701c | 66 |
| expr_133 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (const, 0x10d, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4e701c | 67 |
| expr_135 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2), (const, 0x10d, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4e701c | 68 |
| expr_137 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2), (const, 0x10d, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4e7020 | 69 |
| expr_139 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4e7024 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x4, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x4e7028 | 71 |
| expr_143 | ExprNode | None (ram, 0x4e7090, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | load | 0x4e702c | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4e702c | 73 |
| expr_147 | ExprNode | (unique, 0x100000f7, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4e702c | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f7, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x4e7030 | 75 |
| expr_151 | ExprNode | None (ram, 0x4e6f98, 1) | — | — |
| stmt_152 | StmtNode | load | 0x4e7038 | 76 |
| expr_153 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4e7038 | 77 |
| expr_155 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x21, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4e703c | 78 |
| expr_157 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000057, 1), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x4e703c | 79 |
| expr_159 | ExprNode | None (ram, 0x4e7070, 1), (unique, 0x30c00, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x4e703c | 80 |
| expr_161 | ExprNode | (unique, 0x10000056, 1) (unique, 0x1000011b, 1), (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4e703c | 81 |
| expr_163 | ExprNode | (unique, 0x10000057, 1) (unique, 0x10000056, 1), (const, 0x1, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x4e703c | 82 |
| expr_165 | ExprNode | (unique, 0x1000011b, 1) (unique, 0x49f00, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x4e7050 | 83 |
| expr_167 | ExprNode | (unique, 0xab00, 8) (register, 0x40a8, 4) | — | — |
| stmt_168 | StmtNode | load | 0x4e7050 | 84 |
| expr_169 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4e7050 | 85 |
| expr_171 | ExprNode | (unique, 0x1000005f, 8) (const, 0x0, 8), (const, 0x95f83e, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4e7050 | 86 |
| expr_173 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005f, 8), (unique, 0xab00, 8), (const, 0x2... | — | — |
| stmt_174 | StmtNode | call | 0x4e7054 | 87 |
| expr_175 | ExprNode | None (ram, 0x321fc0, 8), (unique, 0x1000011c, 8), (register, 0x40a8, 4), (reg... | — | — |
| stmt_176 | StmtNode | assignment | 0x4e7054 | 88 |
| expr_177 | ExprNode | (register, 0x4010, 4) (unique, 0x4a900, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x4e7054 | 89 |
| expr_179 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (const, 0xc0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4e7054 | 90 |
| expr_181 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2), (const, 0xc0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4e7054 | 91 |
| expr_183 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2), (const, 0xc0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4e7054 | 92 |
| expr_185 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | call | 0x4e706c | 93 |
| expr_187 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x10000077, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_188 | StmtNode | assignment | 0x4e706c | 94 |
| expr_189 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (const, 0xd3, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4e706c | 95 |
| expr_191 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2), (const, 0xd3, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4e706c | 96 |
| expr_193 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2), (const, 0xd3, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4e706c | 97 |
| expr_195 | ExprNode | (unique, 0x10000077, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_196 | StmtNode | store | 0x4e7070 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4e7070 | 99 |
| expr_199 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (const, 0x8d, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4e7070 | 100 |
| expr_201 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x4e7070 | 101 |
| expr_203 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2), (const, 0x8d, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4e7070 | 102 |
| expr_205 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x4e7070 | 103 |
| expr_207 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2), (const, 0x8d, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4e7070 | 104 |
| expr_209 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x4e7070 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4e7070 | 106 |
| expr_213 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x21, 8) | — | — |
| stmt_214 | StmtNode | load | 0x4e7074 | 107 |
| expr_215 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4e7078 | 108 |
| expr_217 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_218 | StmtNode | store | 0x4e707c | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x59b00, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x4e707c | 110 |
| expr_221 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (const, 0x95, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4e707c | 111 |
| expr_223 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2), (const, 0x95, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4e707c | 112 |
| expr_225 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2), (const, 0x95, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4e7080 | 113 |
| expr_227 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x4e7080 | 114 |
| expr_229 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x4e7080 | 115 |
| expr_231 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2) | — | — |
| stmt_232 | StmtNode | return | 0x4e708c | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4e708c | 117 |
| expr_235 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x4e708c | 118 |
| expr_237 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x4e708c | 119 |
| expr_239 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x4e7090 | 120 |
| expr_241 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4e7090 | 121 |
| expr_243 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (ram, 0x986224, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x4e7090 | 122 |
| expr_245 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2), (ram, 0x986226, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x4e7090 | 123 |
| expr_247 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2), (ram, 0x98622a, 2) | — | — |
| stmt_248 | StmtNode | branch | 0x4e7094 | 124 |
| expr_249 | ExprNode | None (ram, 0x4e6f98, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e6f48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 1 | 0x4e6f48 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 2 | 0x4e6f54 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x4e6f54 | (unique, 0x10000087, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4e6f54 | (unique, 0x100000df, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4e6f54 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000df, 8), (const, 0x32, 8) | inferred |
| 6 | 0x4e6f5c | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 7 | 0x4e6f5c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 8 | 0x4e6f5c | (register, 0x4048, 4) = int_zext((ram, 0x986226, 2)) | (register, 0x4048, 4) | (ram, 0x986226, 2) | inferred |
| 9 | 0x4e6f60 | if ((register, 0x108, 1)) goto (ram, 0x4e6f94, 1) |  | (ram, 0x4e6f94, 1), (register, 0x108, 1) | inferred |
| 10 | 0x4e6f70 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 11 | 0x4e6f70 | (register, 0x4048, 4) = int_zext((ram, 0x98622a, 2)) | (register, 0x4048, 4) | (ram, 0x98622a, 2) | inferred |
| 12 | 0x4e6f74 | if ((register, 0x108, 1)) goto (ram, 0x4e6f80, 1) |  | (ram, 0x4e6f80, 1), (register, 0x108, 1) | inferred |
| 13 | 0x4e6f78 | (register, 0x40a8, 4) = copy((const, 0x2f, 4)) | (register, 0x40a8, 4) | (const, 0x2f, 4) | inferred |
| 14 | 0x4e6f7c | branch((ram, 0x4e6f98, 1)) |  | (ram, 0x4e6f98, 1) | inferred |
| 15 | 0x4e6f8c | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 16 | 0x4e6f8c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 17 | 0x4e6f8c | (register, 0x4048, 4) = int_zext((ram, 0x986224, 2)) | (register, 0x4048, 4) | (ram, 0x986224, 2) | inferred |
| 18 | 0x4e6f90 | if ((register, 0x108, 1)) goto (ram, 0x4e6ff4, 1) |  | (ram, 0x4e6ff4, 1), (register, 0x108, 1) | inferred |
| 19 | 0x4e6f94 | (register, 0x40a8, 4) = copy((const, 0x30, 4)) | (register, 0x40a8, 4) | (const, 0x30, 4) | inferred |
| 20 | 0x4e6f98 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x48f00, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x48f00, 4),... | inferred |
| 21 | 0x4e6f98 | (ram, 0x986224, 2) = phi((ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0... | inferred |
| 22 | 0x4e6f98 | (ram, 0x986226, 2) = phi((ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0... | inferred |
| 23 | 0x4e6f98 | (ram, 0x98622a, 2) = phi((ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0... | inferred |
| 24 | 0x4e6fa0 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((register, 0x40a8, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (register, 0x40a8, 4), (const, 0x1, 1) | inferred |
| 25 | 0x4e6fa0 | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x46, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x46, 4) | inferred |
| 26 | 0x4e6fa0 | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x46, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x46, 4) | inferred |
| 27 | 0x4e6fa0 | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x46, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x46, 4) | inferred |
| 28 | 0x4e6fa4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x4e6fa4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 30 | 0x4e6fa8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 31 | 0x4e6fac | if ((register, 0x108, 1)) goto (ram, 0x4e7080, 1) |  | (ram, 0x4e7080, 1), (register, 0x108, 1) | inferred |
| 32 | 0x4e6fb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x4e6fb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 34 | 0x4e6fb4 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 35 | 0x4e6fbc | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 36 | 0x4e6fbc | if ((unique, 0x1d00, 1)) goto (ram, 0x4e7080, 1) |  | (ram, 0x4e7080, 1), (unique, 0x1d00, 1) | inferred |
| 37 | 0x4e6fc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x4e6fc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 39 | 0x4e6fc4 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 40 | 0x4e6fc4 | if ((unique, 0x31500, 1)) goto (ram, 0x4e7034, 1) |  | (ram, 0x4e7034, 1), (unique, 0x31500, 1) | inferred |
| 41 | 0x4e6fd0 | (ram, 0x321fc0, 8)((unique, 0x10000124, 8), (register, 0x40a8, 4), (unique, 0x48f00, 4)) |  | (ram, 0x321fc0, 8), (unique, 0x10000124, 8), (register, 0x40a8, 4),... | inferred |
| 42 | 0x4e6fd0 | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x6f, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x6f, 4) | inferred |
| 43 | 0x4e6fd0 | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x6f, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x6f, 4) | inferred |
| 44 | 0x4e6fd0 | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x6f, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x6f, 4) | inferred |
| 45 | 0x4e6fd0 | (unique, 0x10000124, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000124, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 46 | 0x4e6fe8 | (ram, 0x31f390, 8)((unique, 0x1000006f, 8), (const, 0x6, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x1000006f, 8), (const, 0x6, 4), (cons... | inferred |
| 47 | 0x4e6fe8 | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x82, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x82, 4) | inferred |
| 48 | 0x4e6fe8 | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x82, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x82, 4) | inferred |
| 49 | 0x4e6fe8 | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x82, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x82, 4) | inferred |
| 50 | 0x4e6fe8 | (unique, 0x1000006f, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000006f, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 51 | 0x4e6ff0 | branch((ram, 0x4e7070, 1)) |  | (ram, 0x4e7070, 1) | inferred |
| 52 | 0x4e6ff4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xffffffff, 4) | inferred |
| 53 | 0x4e6ff8 | if ((register, 0x108, 1)) goto (ram, 0x4e7090, 1) |  | (ram, 0x4e7090, 1), (register, 0x108, 1) | inferred |
| 54 | 0x4e6ffc | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x172, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x172, 4) | inferred |
| 55 | 0x4e7000 | if ((register, 0x108, 1)) goto (ram, 0x4e6f78, 1) |  | (ram, 0x4e6f78, 1), (register, 0x108, 1) | inferred |
| 56 | 0x4e700c | (unique, 0xb700, 8) = int_sext((unique, 0x10000117, 4)) | (unique, 0xb700, 8) | (unique, 0x10000117, 4) | inferred |
| 57 | 0x4e700c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 58 | 0x4e700c | (unique, 0x10000067, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000067, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 59 | 0x4e700c | (unique, 0xe300, 8) = ptradd((unique, 0x10000067, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000067, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 60 | 0x4e700c | (unique, 0x10000117, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000117, 4) | (register, 0x4040, 4) | inferred |
| 61 | 0x4e7010 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ef, 8) | exact |
| 62 | 0x4e7010 | (unique, 0x100000ef, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4e7018 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x4e7018 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 65 | 0x4e701c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 66 | 0x4e701c | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x10d, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x10d, 4) | inferred |
| 67 | 0x4e701c | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x10d, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x10d, 4) | inferred |
| 68 | 0x4e701c | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x10d, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x10d, 4) | inferred |
| 69 | 0x4e7020 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 70 | 0x4e7024 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x4, 4) | inferred |
| 71 | 0x4e7028 | if ((register, 0x108, 1)) goto (ram, 0x4e7090, 1) |  | (ram, 0x4e7090, 1), (register, 0x108, 1) | inferred |
| 72 | 0x4e702c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x4e702c | (unique, 0x100000f7, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100000f7, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 74 | 0x4e702c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f7, 8), (const, 0x8, 8) | inferred |
| 75 | 0x4e7030 | branch((ram, 0x4e6f98, 1)) |  | (ram, 0x4e6f98, 1) | inferred |
| 76 | 0x4e7038 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 77 | 0x4e7038 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x21, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x21, 8) | inferred |
| 78 | 0x4e703c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000057, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000057, 1), (const, 0x0, 1) | inferred |
| 79 | 0x4e703c | if ((unique, 0x30c00, 1)) goto (ram, 0x4e7070, 1) |  | (ram, 0x4e7070, 1), (unique, 0x30c00, 1) | inferred |
| 80 | 0x4e703c | (unique, 0x10000056, 1) = int_right((unique, 0x1000011b, 1), (const, 0x1, 4)) | (unique, 0x10000056, 1) | (unique, 0x1000011b, 1), (const, 0x1, 4) | inferred |
| 81 | 0x4e703c | (unique, 0x10000057, 1) = int_and((unique, 0x10000056, 1), (const, 0x1, 1)) | (unique, 0x10000057, 1) | (unique, 0x10000056, 1), (const, 0x1, 1) | inferred |
| 82 | 0x4e703c | (unique, 0x1000011b, 1) = cast((unique, 0x49f00, 1)) | (unique, 0x1000011b, 1) | (unique, 0x49f00, 1) | inferred |
| 83 | 0x4e7050 | (unique, 0xab00, 8) = int_zext((register, 0x40a8, 4)) | (unique, 0xab00, 8) | (register, 0x40a8, 4) | inferred |
| 84 | 0x4e7050 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 85 | 0x4e7050 | (unique, 0x1000005f, 8) = ptrsub((const, 0x0, 8), (const, 0x95f83e, 8)) | (unique, 0x1000005f, 8) | (const, 0x0, 8), (const, 0x95f83e, 8) | inferred |
| 86 | 0x4e7050 | (unique, 0xe300, 8) = ptradd((unique, 0x1000005f, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005f, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 87 | 0x4e7054 | (ram, 0x321fc0, 8)((unique, 0x1000011c, 8), (register, 0x40a8, 4), (register, 0x4010, 4)) |  | (ram, 0x321fc0, 8), (unique, 0x1000011c, 8), (register, 0x40a8, 4),... | inferred |
| 88 | 0x4e7054 | (register, 0x4010, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4010, 4) | (unique, 0x4a900, 2) | inferred |
| 89 | 0x4e7054 | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0xc0, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0xc0, 4) | inferred |
| 90 | 0x4e7054 | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0xc0, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0xc0, 4) | inferred |
| 91 | 0x4e7054 | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0xc0, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0xc0, 4) | inferred |
| 92 | 0x4e7054 | (unique, 0x1000011c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000011c, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 93 | 0x4e706c | (ram, 0x31f390, 8)((unique, 0x10000077, 8), (const, 0x6, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x10000077, 8), (const, 0x6, 4), (cons... | inferred |
| 94 | 0x4e706c | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0xd3, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0xd3, 4) | inferred |
| 95 | 0x4e706c | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0xd3, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0xd3, 4) | inferred |
| 96 | 0x4e706c | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0xd3, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0xd3, 4) | inferred |
| 97 | 0x4e706c | (unique, 0x10000077, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000077, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 98 | 0x4e7070 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 99 | 0x4e7070 | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x8d, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x8d, 4) | inferred |
| 100 | 0x4e7070 | (ram, 0x986224, 2) = phi((ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2) | inferred |
| 101 | 0x4e7070 | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x8d, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x8d, 4) | inferred |
| 102 | 0x4e7070 | (ram, 0x986226, 2) = phi((ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2) | inferred |
| 103 | 0x4e7070 | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x8d, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x8d, 4) | inferred |
| 104 | 0x4e7070 | (ram, 0x98622a, 2) = phi((ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2) | inferred |
| 105 | 0x4e7070 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 106 | 0x4e7070 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x21, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x21, 8) | inferred |
| 107 | 0x4e7074 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 108 | 0x4e7078 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 109 | 0x4e707c | *((register, 0x40b0, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x59b00, 1) | exact |
| 110 | 0x4e707c | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x95, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x95, 4) | inferred |
| 111 | 0x4e707c | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x95, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x95, 4) | inferred |
| 112 | 0x4e707c | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x95, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x95, 4) | inferred |
| 113 | 0x4e7080 | (ram, 0x986224, 2) = phi((ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2) | inferred |
| 114 | 0x4e7080 | (ram, 0x986226, 2) = phi((ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2) | inferred |
| 115 | 0x4e7080 | (ram, 0x98622a, 2) = phi((ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2) | inferred |
| 116 | 0x4e708c | return  |  | (const, 0x0, 8) | inferred |
| 117 | 0x4e708c | (ram, 0x986224, 2) = copy((ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2) | inferred |
| 118 | 0x4e708c | (ram, 0x986226, 2) = copy((ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2) | inferred |
| 119 | 0x4e708c | (ram, 0x98622a, 2) = copy((ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2) | inferred |
| 120 | 0x4e7090 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 121 | 0x4e7090 | (ram, 0x986224, 2) = phi((ram, 0x986224, 2), (ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (ram, 0x986224, 2) | inferred |
| 122 | 0x4e7090 | (ram, 0x986226, 2) = phi((ram, 0x986226, 2), (ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (ram, 0x986226, 2) | inferred |
| 123 | 0x4e7090 | (ram, 0x98622a, 2) = phi((ram, 0x98622a, 2), (ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (ram, 0x98622a, 2) | inferred |
| 124 | 0x4e7094 | branch((ram, 0x4e6f98, 1)) |  | (ram, 0x4e6f98, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4e6f30\n0x4e6f60"]
    BB1["Block 1\n0x4e6f64\n0x4e6f74"]
    BB2["Block 2\n0x4e6f80\n0x4e6f90"]
    BB3["Block 3\n0x4e6ff4\n0x4e6ff8"]
    BB4["Block 4\n0x4e6ffc\n0x4e7000"]
    BB5["Block 5\n0x4e7004\n0x4e7028"]
    BB6["Block 6\n0x4e7090\n0x4e7094"]
    BB7["Block 7\n0x4e702c\n0x4e7030"]
    BB8["Block 8\n0x4e6f94\n0x4e6f94"]
    BB9["Block 9\n0x4e6f78\n0x4e6f7c"]
    BB10["Block 10\n0x4e6f98\n0x4e6fac"]
    BB11["Block 11\n0x4e6fb0\n0x4e6fbc"]
    BB12["Block 12\n0x4e6fc0\n0x4e6fc4"]
    BB13["Block 13\n0x4e7034\n0x4e703c"]
    BB14["Block 14\n0x4e7040\n0x4e706c"]
    BB15["Block 15\n0x4e6fc8\n0x4e6ff0"]
    BB16["Block 16\n0x4e7070\n0x4e707c"]
    BB17["Block 17\n0x4e7080\n0x4e708c"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB9
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e6f30 | 0x4e6f60 | 0 | 2 |
| 1 | 0x4e6f64 | 0x4e6f74 | 1 | 2 |
| 2 | 0x4e6f80 | 0x4e6f90 | 1 | 2 |
| 3 | 0x4e6ff4 | 0x4e6ff8 | 1 | 2 |
| 4 | 0x4e6ffc | 0x4e7000 | 1 | 2 |
| 5 | 0x4e7004 | 0x4e7028 | 1 | 2 |
| 6 | 0x4e7090 | 0x4e7094 | 2 | 1 |
| 7 | 0x4e702c | 0x4e7030 | 1 | 1 |
| 8 | 0x4e6f94 | 0x4e6f94 | 2 | 1 |
| 9 | 0x4e6f78 | 0x4e6f7c | 2 | 1 |
| 10 | 0x4e6f98 | 0x4e6fac | 4 | 2 |
| 11 | 0x4e6fb0 | 0x4e6fbc | 1 | 2 |
| 12 | 0x4e6fc0 | 0x4e6fc4 | 1 | 2 |
| 13 | 0x4e7034 | 0x4e703c | 1 | 2 |
| 14 | 0x4e7040 | 0x4e706c | 1 | 1 |
| 15 | 0x4e6fc8 | 0x4e6ff0 | 1 | 1 |
| 16 | 0x4e7070 | 0x4e707c | 3 | 1 |
| 17 | 0x4e7080 | 0x4e708c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4e6f30\n0x4e6f63"]
    BB1["Block 1\n0x4e6f64\n0x4e6f77"]
    BB2["Block 2\n0x4e6f78\n0x4e6f7f"]
    BB3["Block 3\n0x4e6f80\n0x4e6f93"]
    BB4["Block 4\n0x4e6f94\n0x4e6f97"]
    BB5["Block 5\n0x4e6f98\n0x4e6faf"]
    BB6["Block 6\n0x4e6fb0\n0x4e6fbf"]
    BB7["Block 7\n0x4e6fc0\n0x4e6fc7"]
    BB8["Block 8\n0x4e6fc8\n0x4e6ff3"]
    BB9["Block 9\n0x4e6ff4\n0x4e6ffb"]
    BB10["Block 10\n0x4e6ffc\n0x4e7003"]
    BB11["Block 11\n0x4e7004\n0x4e702b"]
    BB12["Block 12\n0x4e702c\n0x4e7033"]
    BB13["Block 13\n0x4e7034\n0x4e703f"]
    BB14["Block 14\n0x4e7040\n0x4e706f"]
    BB15["Block 15\n0x4e7070\n0x4e707f"]
    BB16["Block 16\n0x4e7080\n0x4e708f"]
    BB17["Block 17\n0x4e7090\n0x4e7097"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB15
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB5
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB17 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e6f30 | 0x4e6f63 | 13 |
| 1 | 0x4e6f64 | 0x4e6f77 | 5 |
| 2 | 0x4e6f78 | 0x4e6f7f | 2 |
| 3 | 0x4e6f80 | 0x4e6f93 | 5 |
| 4 | 0x4e6f94 | 0x4e6f97 | 1 |
| 5 | 0x4e6f98 | 0x4e6faf | 6 |
| 6 | 0x4e6fb0 | 0x4e6fbf | 4 |
| 7 | 0x4e6fc0 | 0x4e6fc7 | 2 |
| 8 | 0x4e6fc8 | 0x4e6ff3 | 11 |
| 9 | 0x4e6ff4 | 0x4e6ffb | 2 |
| 10 | 0x4e6ffc | 0x4e7003 | 2 |
| 11 | 0x4e7004 | 0x4e702b | 10 |
| 12 | 0x4e702c | 0x4e7033 | 2 |
| 13 | 0x4e7034 | 0x4e703f | 3 |
| 14 | 0x4e7040 | 0x4e706f | 12 |
| 15 | 0x4e7070 | 0x4e707f | 4 |
| 16 | 0x4e7080 | 0x4e708f | 4 |
| 17 | 0x4e7090 | 0x4e7097 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 5 | 7 |
| 0 | 8 |
| 1 | 9 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 12 | 16 |
| 10 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPlayerPed | CPlayerPed * |
| parameter | this | CPickup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x321fc0, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x321fc0, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ExtractAmmoFromPickup["ExtractAmmoFromPickup"]
    Update_caller["Update"]
    Update_caller --> ExtractAmmoFromPickup
    GetWeaponInfo_callee["GetWeaponInfo"]
    ExtractAmmoFromPickup -->|"call"| GetWeaponInfo_callee
    GrantAmmo_callee["GrantAmmo"]
    ExtractAmmoFromPickup -->|"call"| GrantAmmo_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    ExtractAmmoFromPickup -->|"call"| ReportFrontendAudioEvent_callee
    None_callee[""]
    ExtractAmmoFromPickup --->|"indirect"| None_callee
    GrantAmmo_callee["GrantAmmo"]
    ExtractAmmoFromPickup -->|"call"| GrantAmmo_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    ExtractAmmoFromPickup -->|"call"| ReportFrontendAudioEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CPickup` | `0x4e4ab4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x4e6fa0` | No | Yes | GetWeaponInfo |
| `GrantAmmo` | `CPed` | `0x321fc0` | `0x4e6fd0` | No | Yes | GrantAmmo |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x4e6fe8` | No | Yes | ReportFrontendAudioEvent |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4e701c` | Yes | No |  |
| `GrantAmmo` | `CPed` | `0x321fc0` | `0x4e7054` | No | Yes | GrantAmmo |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x4e706c` | No | Yes | ReportFrontendAudioEvent |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8725e8` | — | — | INDIRECTION | No | Yes |
| `0x8b7888` | — | — | DATA | No | Yes |
| `0x4e5da8` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5c88` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPickup::ExtractAmmoFromPickup | CPickup | WRITE | Yes | Yes |

## Class Context: `CPickup`

```mermaid
classDiagram
    class CPickup {
        float CurrentValue
        CObject * pObject
        Int32 MonetaryValue
        UInt32 RegenerationTime
        Int16 CoorsX
        Remove()
        IsPickUpCloseEnoughForObjects()
        GiveUsAPickUpObject()
        GetRidOfObjects()
        Update()
    }
    note "No inheritance relations found"
```

