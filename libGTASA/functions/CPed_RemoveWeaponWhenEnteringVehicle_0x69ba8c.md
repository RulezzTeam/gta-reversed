# Function: `RemoveWeaponWhenEnteringVehicle`

> **Qualified Name:** `CPed::RemoveWeaponWhenEnteringVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69ba8c` |
| **Signature** | `void RemoveWeaponWhenEnteringVehicle(CPed * this, int32 nVehicleType)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x69ba8c` .. `0x69bbc3` |

## Function Metadata

**Comment:**

Ped.cpp:6726
DWARF DIE: d56aa5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveWeaponWhenEnteringVehicle(CPed * this, int32 nVehicleType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69ba8c
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void RemoveWeaponWhenEnteringVehicle(CPed * this, int32 nVehicleType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPlayerInfoForThisPlayerPed @ 0x31e830 | CPlayerPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: SetCurrentWeapon @ 0x69b7b0 | CPed
 * CALLEE: RemoveWeaponModel @ 0x69b2b4 | CPed
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CPlayerInfo * | CPlayerInfo
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CPed * | CPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: long | long
 * TYPE: CPlayerPedData * | CPlayerPedData
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:6726
   DWARF DIE: d56aa5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveWeaponWhenEnteringVehicle(CPed * this, int32 nVehicleType)
    */

void __thiscall CPed::RemoveWeaponWhenEnteringVehicle(CPed *this,int32 nVehicleType)

{
  eWeaponType eVar1;
  CPlayerInfo *pCVar2;
  CWeaponInfo *pCVar3;
  CPlayerPedData *pCVar4;
  long lVar5;
  
                    /* Unresolved local var: int32 nDoDrivebySlot@[???] */
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
  pCVar4 = this->m_pPlayerData;
  if (pCVar4 != (CPlayerPedData *)0x0) {
    *(ushort *)&pCVar4->field_0x48 = *(ushort *)&pCVar4->field_0x48 | 0x800;
  }
  if (this->m_eStoredWeapon != WEAPONTYPE_UNIDENTIFIED) {
    return;
  }
                    /* Begin: inline bool IsPlayer(CPed * this) */
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CPlayerInfo * pPlayer@[???] */
  if (((uint)this->m_nPedType < 2) &&
     (pCVar2 = CPlayerPed::GetPlayerInfoForThisPlayerPed((CPlayerPed *)this),
     pCVar2->bCanDoDriveBy != false)) {
    eVar1 = this->m_WeaponSlots[4].m_eWeaponType;
    if ((((eVar1 == WEAPONTYPE_MICRO_UZI) || (eVar1 == WEAPONTYPE_TEC9)) ||
        ((nVehicleType != 1 && (eVar1 == WEAPONTYPE_MP5)))) &&
       (0 < this->m_WeaponSlots[4].m_nAmmoTotal)) {
      lVar5 = 4;
    }
    else {
      if ((nVehicleType != 1) ||
         (((this->m_WeaponSlots[3].m_eWeaponType != WEAPONTYPE_SAWNOFF_SHOTGUN ||
           (this->m_WeaponSlots[3].m_nAmmoTotal < 1)) &&
          ((this->m_WeaponSlots[2].m_eWeaponType != WEAPONTYPE_PISTOL ||
           (this->m_WeaponSlots[2].m_nAmmoTotal < 1)))))) goto LAB_0069bb9c;
      lVar5 = 2;
    }
    if (this->m_eStoredWeapon == WEAPONTYPE_UNIDENTIFIED) {
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
      this->m_eStoredWeapon = this->m_WeaponSlots[this->m_nCurrentWeapon].m_eWeaponType;
    }
                    /* Begin: inline void SetCurrentWeapon(CPed * this, eWeaponType weaponType)
                       Unresolved local var: int weaponSlot@[???]
                       Begin: inline int32 GetWeaponSlot(CPed * this, eWeaponType weaponType) */
    pCVar3 = CWeaponInfo::GetWeaponInfo(this->m_WeaponSlots[lVar5].m_eWeaponType,'\x01');
    SetCurrentWeapon(this,pCVar3->m_nWeaponSlot);
    return;
  }
LAB_0069bb9c:
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  pCVar3 = CWeaponInfo::GetWeaponInfo
                     (this->m_WeaponSlots[this->m_nCurrentWeapon].m_eWeaponType,'\x01');
  RemoveWeaponModel(this,pCVar3->m_modelId);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69ba9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x69ba9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69baa4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x69baa4` | **CBRANCH** | `` | `(ram, 0x69bab4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x69baa8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000218, 8)` | Load value from memory address |
| 5 | `0x69baa8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x69baa8` | **CAST** | `(unique, 0x10000218, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 7 | `0x69baac` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x800, 2)` | Bitwise OR |
| 8 | `0x69bab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000220, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 9 | `0x69bab0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x69bab0` | **CAST** | `(unique, 0x10000220, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 11 | `0x69bab4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x69bab4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8d0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x69bab8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| 14 | `0x69babc` | **CBRANCH** | `` | `(ram, 0x69bb50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x69bac0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x69bac0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x69bac8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000228, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 18 | `0x69bac8` | **CBRANCH** | `` | `(ram, 0x69bb9c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x69bac8` | **CAST** | `(unique, 0x10000228, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 20 | `0x69bad0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e830, 8), (unique, 0x1000022c, 8)` | Direct function call |
| 21 | `0x69bad0` | **CAST** | `(unique, 0x1000022c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 22 | `0x69bad4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x69bad4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18f, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x69bad8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 25 | `0x69bad8` | **CBRANCH** | `` | `(ram, 0x69bb9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x69badc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8)` | Load value from memory address |
| 27 | `0x69badc` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x69badc` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x69badc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000098, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x69bae0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1c, 4)` | Integer equality comparison (==) |
| 31 | `0x69bae4` | **CBRANCH** | `` | `(ram, 0x69bb00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x69bae8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| 33 | `0x69baec` | **CBRANCH** | `` | `(ram, 0x69bb00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x69baf0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 35 | `0x69baf4` | **CBRANCH** | `` | `(ram, 0x69bb5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x69baf8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1d, 4)` | Integer equality comparison (==) |
| 37 | `0x69bafc` | **CBRANCH** | `` | `(ram, 0x69bb5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x69bb00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x69bb00` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x69bb00` | **PTRADD** | `(unique, 0x100001a8, 8)` | `(unique, 0x100000b0, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x69bb00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x69bb08` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 43 | `0x69bb08` | **CBRANCH** | `` | `(ram, 0x69bb5c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x69bb0c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 45 | `0x69bb10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x69bb10` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x69bb10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8d0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x69bb14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 49 | `0x69bb18` | **CBRANCH** | `` | `(ram, 0x69bb2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x69bb1c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x69bb1c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 52 | `0x69bb1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x69bb24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000200, 8)` | Load value from memory address |
| 54 | `0x69bb24` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x69bb24` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000e0, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x69bb24` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x69bb28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 58 | `0x69bb28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8d0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x69bb30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000208, 8)` | Load value from memory address |
| 60 | `0x69bb30` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x69bb30` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000108, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x69bb30` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x69bb38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 64 | `0x69bb3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x69bb3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x69bb4c` | **CALL** | `` | `(ram, 0x69b7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 67 | `0x69bb4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 68 | `0x69bb58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 69 | `0x69bb5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 70 | `0x69bb60` | **CBRANCH** | `` | `(ram, 0x69bb9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x69bb64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000130, 8)` | Load value from memory address |
| 72 | `0x69bb64` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x69bb64` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x69bb64` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000120, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x69bb68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1a, 4)` | Integer inequality comparison (!=) |
| 76 | `0x69bb6c` | **CBRANCH** | `` | `(ram, 0x69bb7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x69bb70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x69bb70` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x69bb70` | **PTRADD** | `(unique, 0x100001d0, 8)` | `(unique, 0x10000138, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x69bb70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x69bb78` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 82 | `0x69bb78` | **CBRANCH** | `` | `(ram, 0x69bb94, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 83 | `0x69bb7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000158, 8)` | Load value from memory address |
| 84 | `0x69bb7c` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x69bb7c` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x69bb7c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000148, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x69bb80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x16, 4)` | Integer inequality comparison (!=) |
| 88 | `0x69bb84` | **CBRANCH** | `` | `(ram, 0x69bb9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x69bb88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x69bb88` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x69bb88` | **PTRADD** | `(unique, 0x100001e8, 8)` | `(unique, 0x10000160, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x69bb88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x69bb90` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 94 | `0x69bb90` | **CBRANCH** | `` | `(ram, 0x69bb9c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 95 | `0x69bb94` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 96 | `0x69bb98` | **BRANCH** | `` | `(ram, 0x69bb10, 1)` | Unconditional jump to target address |
| 97 | `0x69bb9c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 98 | `0x69bb9c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 99 | `0x69bb9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x69bba8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000210, 8)` | Load value from memory address |
| 101 | `0x69bba8` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x69bba8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000188, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x69bba8` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x69bbac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 105 | `0x69bbb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x69bbb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x69bbc0` | **CALL** | `` | `(ram, 0x69b2b4, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 108 | `0x69bbc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | ? | — | 293 | 685 | 392 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 181 | 669 | 488 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 66 | 652 | 586 |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 73 | 113 | 40 |
| this | (register, 0x4000, 8) | ? | — | 199 | 704 | 505 |
| nVehicleType | (register, 0x4008, 4) | ? | — | 102 | 206 | 104 |
| lVar5 | (register, 0x4040, 8) | ? | — | 555 | 690 | 135 |
| lVar5 | (register, 0x4040, 8) | ? | — | 136 | 555 | 419 |
| lVar5 | (register, 0x4040, 8) | ? | — | 275 | 555 | 280 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 21 | 649 | 628 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |
| nVehicleType | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x4040, 8) | 0x69bb10 | PTRADD@0x69bb30 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 41

## Decompiler AST

Nodes: 241 | Edges: 240

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69ba8c | — |
| block_1 | BlockNode | B1 | 0x69baa8 | — |
| block_2 | BlockNode | B2 | 0x69bab4 | — |
| block_3 | BlockNode | B3 | 0x69bb50 | — |
| block_4 | BlockNode | B4 | 0x69bac0 | — |
| block_5 | BlockNode | B5 | 0x69bacc | — |
| block_6 | BlockNode | B6 | 0x69badc | — |
| block_7 | BlockNode | B7 | 0x69bae8 | — |
| block_8 | BlockNode | B8 | 0x69baf0 | — |
| block_9 | BlockNode | B9 | 0x69baf8 | — |
| block_10 | BlockNode | B10 | 0x69bb00 | — |
| block_11 | BlockNode | B11 | 0x69bb5c | — |
| block_12 | BlockNode | B12 | 0x69bb64 | — |
| block_13 | BlockNode | B13 | 0x69bb70 | — |
| block_14 | BlockNode | B14 | 0x69bb7c | — |
| block_15 | BlockNode | B15 | 0x69bb88 | — |
| block_16 | BlockNode | B16 | 0x69bb9c | — |
| block_17 | BlockNode | B17 | 0x69bb94 | — |
| block_18 | BlockNode | B18 | 0x69bb0c | — |
| block_19 | BlockNode | B19 | 0x69bb10 | — |
| block_20 | BlockNode | B20 | 0x69bb1c | — |
| block_21 | BlockNode | B21 | 0x69bb2c | — |
| stmt_0 | StmtNode | load | 0x69ba9c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69ba9c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x540, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69baa4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x69baa4 | 3 |
| expr_7 | ExprNode | None (ram, 0x69bab4, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x69baa8 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000218, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x69baa8 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x69baa8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000218, 8) (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x69baac | 7 |
| expr_15 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x800, 2) | — | — |
| stmt_16 | StmtNode | store | 0x69bab0 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000220, 8), (unique, 0x59b00, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x69bab0 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x69bab0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000220, 8) (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | load | 0x69bab4 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x69bab4 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8d0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x69bab8 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x69babc | 14 |
| expr_29 | ExprNode | None (ram, 0x69bb50, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x69bac0 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x69bac0 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x69bac8 | 17 |
| expr_35 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000228, 4), (const, 0x2, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x69bac8 | 18 |
| expr_37 | ExprNode | None (ram, 0x69bb9c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x69bac8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000228, 4) (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | call | 0x69bad0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x31e830, 8), (unique, 0x1000022c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x69bad0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | load | 0x69bad4 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x69bad4 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18f, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x69bad8 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x69bad8 | 25 |
| expr_51 | ExprNode | None (ram, 0x69bb9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | load | 0x69badc | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000a8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x69badc | 27 |
| expr_55 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x69badc | 28 |
| expr_57 | ExprNode | (unique, 0x100000a8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x69badc | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000098, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x69bae0 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1c, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x69bae4 | 31 |
| expr_63 | ExprNode | None (ram, 0x69bb00, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x69bae8 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x20, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x69baec | 33 |
| expr_67 | ExprNode | None (ram, 0x69bb00, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x69baf0 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x69baf4 | 35 |
| expr_71 | ExprNode | None (ram, 0x69bb5c, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x69baf8 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1d, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x69bafc | 37 |
| expr_75 | ExprNode | None (ram, 0x69bb5c, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | load | 0x69bb00 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x69bb00 | 39 |
| expr_79 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x69bb00 | 40 |
| expr_81 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100000b0, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_82 | StmtNode | assignment | 0x69bb00 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a8, 8), (const, 0xc, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x69bb08 | 42 |
| expr_85 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x69bb08 | 43 |
| expr_87 | ExprNode | None (ram, 0x69bb5c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x69bb0c | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | load | 0x69bb10 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x69bb10 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x69bb10 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8d0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x69bb14 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x69bb18 | 49 |
| expr_99 | ExprNode | None (ram, 0x69bb2c, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | load | 0x69bb1c | 50 |
| expr_101 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x69bb1c | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x69bb1c | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_106 | StmtNode | load | 0x69bb24 | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x69bb24 | 54 |
| expr_109 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x69bb24 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e0, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_112 | StmtNode | assignment | 0x69bb24 | 56 |
| expr_113 | ExprNode | (unique, 0x10000200, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | store | 0x69bb28 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x69bb28 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8d0, 8) | — | — |
| stmt_118 | StmtNode | load | 0x69bb30 | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000208, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x69bb30 | 60 |
| expr_121 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x69bb30 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000108, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_124 | StmtNode | assignment | 0x69bb30 | 62 |
| expr_125 | ExprNode | (unique, 0x10000208, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | call | 0x69bb38 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_128 | StmtNode | load | 0x69bb3c | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x69bb3c | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_132 | StmtNode | call | 0x69bb4c | 66 |
| expr_133 | ExprNode | None (ram, 0x69b7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_134 | StmtNode | return | 0x69bb4c | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | return | 0x69bb58 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x69bb5c | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x69bb60 | 70 |
| expr_141 | ExprNode | None (ram, 0x69bb9c, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | load | 0x69bb64 | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000130, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x69bb64 | 72 |
| expr_145 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x69bb64 | 73 |
| expr_147 | ExprNode | (unique, 0x10000130, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x69bb64 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000120, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x69bb68 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1a, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x69bb6c | 76 |
| expr_153 | ExprNode | None (ram, 0x69bb7c, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | load | 0x69bb70 | 77 |
| expr_155 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x69bb70 | 78 |
| expr_157 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x69bb70 | 79 |
| expr_159 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x10000138, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_160 | StmtNode | assignment | 0x69bb70 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d0, 8), (const, 0xc, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x69bb78 | 81 |
| expr_163 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x69bb78 | 82 |
| expr_165 | ExprNode | None (ram, 0x69bb94, 1), (unique, 0x2800, 1) | — | — |
| stmt_166 | StmtNode | load | 0x69bb7c | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000158, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x69bb7c | 84 |
| expr_169 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x69bb7c | 85 |
| expr_171 | ExprNode | (unique, 0x10000158, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x69bb7c | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000148, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x69bb80 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x16, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x69bb84 | 88 |
| expr_177 | ExprNode | None (ram, 0x69bb9c, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | load | 0x69bb88 | 89 |
| expr_179 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x69bb88 | 90 |
| expr_181 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x69bb88 | 91 |
| expr_183 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x10000160, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_184 | StmtNode | assignment | 0x69bb88 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e8, 8), (const, 0xc, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x69bb90 | 93 |
| expr_187 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x69bb90 | 94 |
| expr_189 | ExprNode | None (ram, 0x69bb9c, 1), (unique, 0x2400, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x69bb94 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x69bb98 | 96 |
| expr_193 | ExprNode | None (ram, 0x69bb10, 1) | — | — |
| stmt_194 | StmtNode | load | 0x69bb9c | 97 |
| expr_195 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x69bb9c | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x69bb9c | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_200 | StmtNode | load | 0x69bba8 | 100 |
| expr_201 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000210, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x69bba8 | 101 |
| expr_203 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x69bba8 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000188, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_206 | StmtNode | assignment | 0x69bba8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000210, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | call | 0x69bbac | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_210 | StmtNode | load | 0x69bbb0 | 105 |
| expr_211 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x69bbb0 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_214 | StmtNode | call | 0x69bbc0 | 107 |
| expr_215 | ExprNode | None (ram, 0x69b2b4, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_216 | StmtNode | return | 0x69bbc0 | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69ba9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x69ba9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x540, 8) | inferred |
| 2 | 0x69baa4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x69baa4 | if ((unique, 0x31600, 1)) goto (ram, 0x69bab4, 1) |  | (ram, 0x69bab4, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x69baa8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000218, 8) | exact |
| 5 | 0x69baa8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 6 | 0x69baa8 | (unique, 0x10000218, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000218, 8) | (unique, 0xbe00, 8) | inferred |
| 7 | 0x69baac | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x800, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x800, 2) | inferred |
| 8 | 0x69bab0 | *((unique, 0x10000220, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000220, 8), (unique, 0x59b00, 2) | exact |
| 9 | 0x69bab0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 10 | 0x69bab0 | (unique, 0x10000220, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000220, 8) | (unique, 0xbe00, 8) | inferred |
| 11 | 0x69bab4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x69bab4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8d0, 8) | inferred |
| 13 | 0x69bab8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 14 | 0x69babc | if ((register, 0x108, 1)) goto (ram, 0x69bb50, 1) |  | (ram, 0x69bb50, 1), (register, 0x108, 1) | inferred |
| 15 | 0x69bac0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x69bac0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 17 | 0x69bac8 | (unique, 0x1d00, 1) = int_less((unique, 0x10000228, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000228, 4), (const, 0x2, 4) | inferred |
| 18 | 0x69bac8 | if ((unique, 0x1d00, 1)) goto (ram, 0x69bb9c, 1) |  | (ram, 0x69bb9c, 1), (unique, 0x1d00, 1) | inferred |
| 19 | 0x69bac8 | (unique, 0x10000228, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000228, 4) | (unique, 0x48f00, 4) | inferred |
| 20 | 0x69bad0 | (register, 0x4000, 8) = (ram, 0x31e830, 8)((unique, 0x1000022c, 8)) | (register, 0x4000, 8) | (ram, 0x31e830, 8), (unique, 0x1000022c, 8) | inferred |
| 21 | 0x69bad0 | (unique, 0x1000022c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000022c, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x69bad4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x69bad4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18f, 8) | inferred |
| 24 | 0x69bad8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 25 | 0x69bad8 | if ((unique, 0x31500, 1)) goto (ram, 0x69bb9c, 1) |  | (ram, 0x69bb9c, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x69badc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000a8, 8) | exact |
| 27 | 0x69badc | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 28 | 0x69badc | (unique, 0x100000a8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x69badc | (unique, 0xc000, 8) = ptradd((unique, 0x10000098, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000098, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 30 | 0x69bae0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1c, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1c, 4) | inferred |
| 31 | 0x69bae4 | if ((register, 0x108, 1)) goto (ram, 0x69bb00, 1) |  | (ram, 0x69bb00, 1), (register, 0x108, 1) | inferred |
| 32 | 0x69bae8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x20, 4) | inferred |
| 33 | 0x69baec | if ((register, 0x108, 1)) goto (ram, 0x69bb00, 1) |  | (ram, 0x69bb00, 1), (register, 0x108, 1) | inferred |
| 34 | 0x69baf0 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 35 | 0x69baf4 | if ((register, 0x108, 1)) goto (ram, 0x69bb5c, 1) |  | (ram, 0x69bb5c, 1), (register, 0x108, 1) | inferred |
| 36 | 0x69baf8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1d, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1d, 4) | inferred |
| 37 | 0x69bafc | if ((register, 0x108, 1)) goto (ram, 0x69bb5c, 1) |  | (ram, 0x69bb5c, 1), (register, 0x108, 1) | inferred |
| 38 | 0x69bb00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x69bb00 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 40 | 0x69bb00 | (unique, 0x100001a8, 8) = ptradd((unique, 0x100000b0, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100000b0, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 41 | 0x69bb00 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a8, 8), (const, 0xc, 8) | inferred |
| 42 | 0x69bb08 | (unique, 0x2b00, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 43 | 0x69bb08 | if ((unique, 0x2b00, 1)) goto (ram, 0x69bb5c, 1) |  | (ram, 0x69bb5c, 1), (unique, 0x2b00, 1) | inferred |
| 44 | 0x69bb0c | (register, 0x4040, 8) = copy((const, 0x4, 8)) | (register, 0x4040, 8) | (const, 0x4, 8) | inferred |
| 45 | 0x69bb10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x69bb10 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 47 | 0x69bb10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8d0, 8) | inferred |
| 48 | 0x69bb14 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 49 | 0x69bb18 | if ((register, 0x108, 1)) goto (ram, 0x69bb2c, 1) |  | (ram, 0x69bb2c, 1), (register, 0x108, 1) | inferred |
| 50 | 0x69bb1c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x69bb1c | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 52 | 0x69bb1c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 53 | 0x69bb24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000200, 8) | exact |
| 54 | 0x69bb24 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 55 | 0x69bb24 | (unique, 0xc000, 8) = ptradd((unique, 0x100000e0, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e0, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 56 | 0x69bb24 | (unique, 0x10000200, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x69bb28 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 58 | 0x69bb28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8d0, 8) | inferred |
| 59 | 0x69bb30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000208, 8) | exact |
| 60 | 0x69bb30 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 61 | 0x69bb30 | (unique, 0xc000, 8) = ptradd((unique, 0x10000108, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000108, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 62 | 0x69bb30 | (unique, 0x10000208, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x69bb38 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 64 | 0x69bb3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x69bb3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 66 | 0x69bb4c | (ram, 0x69b7b0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) |  | (ram, 0x69b7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 67 | 0x69bb4c | return  |  | (const, 0x0, 8) | inferred |
| 68 | 0x69bb58 | return  |  | (const, 0x0, 8) | inferred |
| 69 | 0x69bb5c | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 70 | 0x69bb60 | if ((register, 0x108, 1)) goto (ram, 0x69bb9c, 1) |  | (ram, 0x69bb9c, 1), (register, 0x108, 1) | inferred |
| 71 | 0x69bb64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000130, 8) | exact |
| 72 | 0x69bb64 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 73 | 0x69bb64 | (unique, 0x10000130, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x69bb64 | (unique, 0xc000, 8) = ptradd((unique, 0x10000120, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000120, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 75 | 0x69bb68 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1a, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1a, 4) | inferred |
| 76 | 0x69bb6c | if ((register, 0x108, 1)) goto (ram, 0x69bb7c, 1) |  | (ram, 0x69bb7c, 1), (register, 0x108, 1) | inferred |
| 77 | 0x69bb70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x69bb70 | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 79 | 0x69bb70 | (unique, 0x100001d0, 8) = ptradd((unique, 0x10000138, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x100001d0, 8) | (unique, 0x10000138, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 80 | 0x69bb70 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d0, 8), (const, 0xc, 8) | inferred |
| 81 | 0x69bb78 | (unique, 0x2800, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 82 | 0x69bb78 | if ((unique, 0x2800, 1)) goto (ram, 0x69bb94, 1) |  | (ram, 0x69bb94, 1), (unique, 0x2800, 1) | inferred |
| 83 | 0x69bb7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000158, 8) | exact |
| 84 | 0x69bb7c | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 85 | 0x69bb7c | (unique, 0x10000158, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x69bb7c | (unique, 0xc000, 8) = ptradd((unique, 0x10000148, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000148, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 87 | 0x69bb80 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x16, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x16, 4) | inferred |
| 88 | 0x69bb84 | if ((register, 0x108, 1)) goto (ram, 0x69bb9c, 1) |  | (ram, 0x69bb9c, 1), (register, 0x108, 1) | inferred |
| 89 | 0x69bb88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x69bb88 | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 91 | 0x69bb88 | (unique, 0x100001e8, 8) = ptradd((unique, 0x10000160, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x100001e8, 8) | (unique, 0x10000160, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 92 | 0x69bb88 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e8, 8), (const, 0xc, 8) | inferred |
| 93 | 0x69bb90 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 94 | 0x69bb90 | if ((unique, 0x2400, 1)) goto (ram, 0x69bb9c, 1) |  | (ram, 0x69bb9c, 1), (unique, 0x2400, 1) | inferred |
| 95 | 0x69bb94 | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 96 | 0x69bb98 | branch((ram, 0x69bb10, 1)) |  | (ram, 0x69bb10, 1) | inferred |
| 97 | 0x69bb9c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 98 | 0x69bb9c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 99 | 0x69bb9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 100 | 0x69bba8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000210, 8) | exact |
| 101 | 0x69bba8 | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 102 | 0x69bba8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000188, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000188, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 103 | 0x69bba8 | (unique, 0x10000210, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x69bbac | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 105 | 0x69bbb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x69bbb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 107 | 0x69bbc0 | (ram, 0x69b2b4, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) |  | (ram, 0x69b2b4, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 108 | 0x69bbc0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x69ba8c\n0x69baa4"]
    BB1["Block 1\n0x69baa8\n0x69bab0"]
    BB2["Block 2\n0x69bab4\n0x69babc"]
    BB3["Block 3\n0x69bb50\n0x69bb58"]
    BB4["Block 4\n0x69bac0\n0x69bac8"]
    BB5["Block 5\n0x69bacc\n0x69bad8"]
    BB6["Block 6\n0x69badc\n0x69bae4"]
    BB7["Block 7\n0x69bae8\n0x69baec"]
    BB8["Block 8\n0x69baf0\n0x69baf4"]
    BB9["Block 9\n0x69baf8\n0x69bafc"]
    BB10["Block 10\n0x69bb00\n0x69bb08"]
    BB11["Block 11\n0x69bb5c\n0x69bb60"]
    BB12["Block 12\n0x69bb64\n0x69bb6c"]
    BB13["Block 13\n0x69bb70\n0x69bb78"]
    BB14["Block 14\n0x69bb7c\n0x69bb84"]
    BB15["Block 15\n0x69bb88\n0x69bb90"]
    BB16["Block 16\n0x69bb9c\n0x69bbc0"]
    BB17["Block 17\n0x69bb94\n0x69bb98"]
    BB18["Block 18\n0x69bb0c\n0x69bb0c"]
    BB19["Block 19\n0x69bb10\n0x69bb18"]
    BB20["Block 20\n0x69bb1c\n0x69bb28"]
    BB21["Block 21\n0x69bb2c\n0x69bb4c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB18
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB16
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69ba8c | 0x69baa4 | 0 | 2 |
| 1 | 0x69baa8 | 0x69bab0 | 1 | 1 |
| 2 | 0x69bab4 | 0x69babc | 2 | 2 |
| 3 | 0x69bb50 | 0x69bb58 | 1 | 0 |
| 4 | 0x69bac0 | 0x69bac8 | 1 | 2 |
| 5 | 0x69bacc | 0x69bad8 | 1 | 2 |
| 6 | 0x69badc | 0x69bae4 | 1 | 2 |
| 7 | 0x69bae8 | 0x69baec | 1 | 2 |
| 8 | 0x69baf0 | 0x69baf4 | 1 | 2 |
| 9 | 0x69baf8 | 0x69bafc | 1 | 2 |
| 10 | 0x69bb00 | 0x69bb08 | 3 | 2 |
| 11 | 0x69bb5c | 0x69bb60 | 3 | 2 |
| 12 | 0x69bb64 | 0x69bb6c | 1 | 2 |
| 13 | 0x69bb70 | 0x69bb78 | 1 | 2 |
| 14 | 0x69bb7c | 0x69bb84 | 2 | 2 |
| 15 | 0x69bb88 | 0x69bb90 | 1 | 2 |
| 16 | 0x69bb9c | 0x69bbc0 | 5 | 0 |
| 17 | 0x69bb94 | 0x69bb98 | 2 | 1 |
| 18 | 0x69bb0c | 0x69bb0c | 1 | 1 |
| 19 | 0x69bb10 | 0x69bb18 | 2 | 2 |
| 20 | 0x69bb1c | 0x69bb28 | 1 | 1 |
| 21 | 0x69bb2c | 0x69bb4c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x69ba8c\n0x69baa7"]
    BB1["Block 1\n0x69baa8\n0x69bab3"]
    BB2["Block 2\n0x69bab4\n0x69babf"]
    BB3["Block 3\n0x69bac0\n0x69bacb"]
    BB4["Block 4\n0x69bacc\n0x69badb"]
    BB5["Block 5\n0x69badc\n0x69bae7"]
    BB6["Block 6\n0x69bae8\n0x69baef"]
    BB7["Block 7\n0x69baf0\n0x69baf7"]
    BB8["Block 8\n0x69baf8\n0x69baff"]
    BB9["Block 9\n0x69bb00\n0x69bb0b"]
    BB10["Block 10\n0x69bb0c\n0x69bb0f"]
    BB11["Block 11\n0x69bb10\n0x69bb1b"]
    BB12["Block 12\n0x69bb1c\n0x69bb2b"]
    BB13["Block 13\n0x69bb2c\n0x69bb4f"]
    BB14["Block 14\n0x69bb50\n0x69bb5b"]
    BB15["Block 15\n0x69bb5c\n0x69bb63"]
    BB16["Block 16\n0x69bb64\n0x69bb6f"]
    BB17["Block 17\n0x69bb70\n0x69bb7b"]
    BB18["Block 18\n0x69bb7c\n0x69bb87"]
    BB19["Block 19\n0x69bb88\n0x69bb93"]
    BB20["Block 20\n0x69bb94\n0x69bb9b"]
    BB21["Block 21\n0x69bb9c\n0x69bbc3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB21
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB21
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69ba8c | 0x69baa7 | 7 |
| 1 | 0x69baa8 | 0x69bab3 | 3 |
| 2 | 0x69bab4 | 0x69babf | 3 |
| 3 | 0x69bac0 | 0x69bacb | 3 |
| 4 | 0x69bacc | 0x69badb | 4 |
| 5 | 0x69badc | 0x69bae7 | 3 |
| 6 | 0x69bae8 | 0x69baef | 2 |
| 7 | 0x69baf0 | 0x69baf7 | 2 |
| 8 | 0x69baf8 | 0x69baff | 2 |
| 9 | 0x69bb00 | 0x69bb0b | 3 |
| 10 | 0x69bb0c | 0x69bb0f | 1 |
| 11 | 0x69bb10 | 0x69bb1b | 3 |
| 12 | 0x69bb1c | 0x69bb2b | 4 |
| 13 | 0x69bb2c | 0x69bb4f | 9 |
| 14 | 0x69bb50 | 0x69bb5b | 3 |
| 15 | 0x69bb5c | 0x69bb63 | 2 |
| 16 | 0x69bb64 | 0x69bb6f | 3 |
| 17 | 0x69bb70 | 0x69bb7b | 3 |
| 18 | 0x69bb7c | 0x69bb87 | 3 |
| 19 | 0x69bb88 | 0x69bb93 | 3 |
| 20 | 0x69bb94 | 0x69bb9b | 2 |
| 21 | 0x69bb9c | 0x69bbc3 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 6 | 10 |
| 6 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 4 | 16 |
| 12 | 17 |
| 10 | 18 |
| 6 | 19 |
| 19 | 20 |
| 19 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |
| parameter | nVehicleType | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000220, 8) |
| call_arg | callee: (ram, 0x31e830, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x69b7b0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x69b2b4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveWeaponWhenEnteringVehicle["RemoveWeaponWhenEnteringVehicle"]
    RemoveWeaponWhenEnteringVehicle_caller["RemoveWeaponWhenEnteringVehicle"]
    RemoveWeaponWhenEnteringVehicle_caller --> RemoveWeaponWhenEnteringVehicle
    GetPlayerInfoForThisPlayerPed_callee["GetPlayerInfoForThisPlayerPed"]
    RemoveWeaponWhenEnteringVehicle -->|"call"| GetPlayerInfoForThisPlayerPed_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    RemoveWeaponWhenEnteringVehicle -->|"call"| GetWeaponInfo_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    RemoveWeaponWhenEnteringVehicle -->|"call"| SetCurrentWeapon_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    RemoveWeaponWhenEnteringVehicle -->|"call"| GetWeaponInfo_callee
    RemoveWeaponModel_callee["RemoveWeaponModel"]
    RemoveWeaponWhenEnteringVehicle -->|"call"| RemoveWeaponModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveWeaponWhenEnteringVehicle` | `CPed` | `0x32e790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPlayerInfoForThisPlayerPed` | `CPlayerPed` | `0x31e830` | `0x69bad0` | No | Yes | GetPlayerInfoForThisPlayerPed |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x69bb38` | No | Yes | GetWeaponInfo |
| `SetCurrentWeapon` | `CPed` | `0x69b7b0` | `0x69bb4c` | No | No |  |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x69bbac` | No | Yes | GetWeaponInfo |
| `RemoveWeaponModel` | `CPed` | `0x69b2b4` | `0x69bbc0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948478` | — | — | DATA | No | Yes |
| `0x32e79c` | CPed::RemoveWeaponWhenEnteringVehicle | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87ccf8` | — | — | INDIRECTION | No | Yes |
| `0x8e2958` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPed::RemoveWeaponWhenEnteringVehicle | CPed | WRITE | Yes | Yes |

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
