# Function: `GiveWeapon`

> **Qualified Name:** `CPed::GiveWeapon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69525c` |
| **Signature** | `int32 GiveWeapon(CPed * this, eWeaponType weaponType, UInt32 ammoQuantity, bool GenerateOldWeaponPickup)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 105 |
| **Body Range** | `0x69525c` .. `0x6953ff` |

## Function Metadata

**Comment:**

Ped.cpp:6497
DWARF DIE: d4af54
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int32 GiveWeapon(CPed * this, eWeaponType weaponType, UInt32 ammoQuantity, bool GenerateOldWeaponPickup)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69525c
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: int32 GiveWeapon(CPed * this, eWeaponType weaponType, UInt32 ammoQuantity, bool GenerateOldWeaponPickup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: RemoveWeaponModel @ 0x69b2b4 | CPed
 * CALLEE: RemoveGogglesModel @ 0x69b400 | CPed
 * CALLEE: Shutdown @ 0x31e2b0 | CWeapon
 * CALLEE: Initialise @ 0x31a520 | CWeapon
 * CALLEE: AddWeaponModel @ 0x69b174 | CPed
 * CALLEE: Reload @ 0x322990 | CWeapon
 * TYPE: int | int
 * TYPE: CWeapon * | CWeapon
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CPed * | CPed
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:6497
   DWARF DIE: d4af54
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int32 GiveWeapon(CPed * this, eWeaponType weaponType, UInt32
   ammoQuantity, bool GenerateOldWeaponPickup) */

int32 __thiscall
CPed::GiveWeapon(CPed *this,eWeaponType weaponType,UInt32 ammoQuantity,bool GenerateOldWeaponPickup)

{
  CWeapon *this_00;
  int iVar1;
  eWeaponType WeaponType;
  CWeaponInfo *pCVar2;
  int iVar3;
  
                    /* Unresolved local var: int32 nSlot@[???] */
                    /* Begin: inline int32 GetWeaponSlot(CPed * this, eWeaponType weaponType) */
  pCVar2 = CWeaponInfo::GetWeaponInfo(weaponType,'\x01');
  iVar3 = pCVar2->m_nWeaponSlot;
  if (iVar3 == -1) {
    iVar3 = 0;
  }
  else {
    WeaponType = this->m_WeaponSlots[iVar3].m_eWeaponType;
    this_00 = this->m_WeaponSlots + iVar3;
    if (WeaponType == weaponType) {
      if (iVar3 == 10) {
        return 10;
      }
      iVar1 = this->m_WeaponSlots[iVar3].m_nAmmoTotal + ammoQuantity;
      if (0x1869e < iVar1) {
        iVar1 = 99999;
      }
      this->m_WeaponSlots[iVar3].m_nAmmoTotal = iVar1;
      CWeapon::Reload(this_00,this);
      if ((this->m_WeaponSlots[iVar3].m_eState == WEAPONSTATE_OUT_OF_AMMO) &&
         (0 < this->m_WeaponSlots[iVar3].m_nAmmoTotal)) {
        this->m_WeaponSlots[iVar3].m_eState = WEAPONSTATE_READY;
      }
    }
    else {
      if (WeaponType != WEAPONTYPE_UNARMED) {
        if (iVar3 - 3U < 3) {
          ammoQuantity = this->m_WeaponSlots[iVar3].m_nAmmoTotal + ammoQuantity;
        }
        pCVar2 = CWeaponInfo::GetWeaponInfo(WeaponType,'\x01');
        RemoveWeaponModel(this,pCVar2->m_modelId);
                    /* Begin: inline int32 GetWeaponSlot(CPed * this, eWeaponType weaponType) */
        pCVar2 = CWeaponInfo::GetWeaponInfo(weaponType,'\x01');
        iVar1 = pCVar2->m_nWeaponSlot;
                    /* Begin: inline int32 GetWeaponSlot(CPed * this, eWeaponType weaponType) */
        pCVar2 = CWeaponInfo::GetWeaponInfo(WEAPONTYPE_INFRARED,'\x01');
        if (iVar1 == pCVar2->m_nWeaponSlot) {
          RemoveGogglesModel(this);
        }
        CWeapon::Shutdown(this_00);
      }
      CWeapon::Initialise(this_00,weaponType,ammoQuantity,this);
      if ((iVar3 == this->m_nCurrentWeapon) && (((this->m_nPedFlags).field_0x1 & 1) == 0)) {
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
        pCVar2 = CWeaponInfo::GetWeaponInfo
                           (this->m_WeaponSlots[(int)this->m_nCurrentWeapon].m_eWeaponType,'\x01');
        AddWeaponModel(this,pCVar2->m_modelId);
      }
    }
    if (this->m_WeaponSlots[iVar3].m_eState != WEAPONSTATE_OUT_OF_AMMO) {
      this->m_WeaponSlots[iVar3].m_eState = WEAPONSTATE_READY;
    }
  }
  return iVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x695288` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (register, 0x4008, 4), (const, 0x1, 1)` | Direct function call |
| 1 | `0x69528c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x69528c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x695290` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 4 | `0x695294` | **CBRANCH** | `` | `(ram, 0x6952c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x695298` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x695298` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x695298` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x695298` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x695298` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x695298` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x695298` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x695298` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x695298` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x695298` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x6952a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000326, 8)` | Load value from memory address |
| 16 | `0x6952a0` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6952a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000ce, 8), (register, 0x40c0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6952a0` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6952a4` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6952a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000e6, 8), (register, 0x40c0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6952a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 22 | `0x6952ac` | **CBRANCH** | `` | `(ram, 0x6952c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6952b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 24 | `0x6952b4` | **CBRANCH** | `` | `(ram, 0x69537c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6952c0` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x6952c4` | **BRANCH** | `` | `(ram, 0x6953e4, 1)` | Unconditional jump to target address |
| 27 | `0x6952c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x6952c8` | **CBRANCH** | `` | `(ram, 0x695330, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6952cc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 30 | `0x6952d4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 31 | `0x6952d4` | **CBRANCH** | `` | `(ram, 0x6952e4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6952dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x6952dc` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6952dc` | **PTRADD** | `(unique, 0x10000296, 8)` | `(unique, 0x10000106, 8), (register, 0x40c0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6952dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000296, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6952e0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer addition |
| 37 | `0x6952e4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x4010, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6952e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 39 | `0x6952ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x6952ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6952f4` | **CALL** | `` | `(ram, 0x69b2b4, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 42 | `0x695300` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (register, 0x4008, 4), (const, 0x1, 1)` | Direct function call |
| 43 | `0x695304` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x695304` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x695310` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (const, 0x2d, 4), (const, 0x1, 1)` | Direct function call |
| 46 | `0x695314` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x695314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x695318` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 49 | `0x69531c` | **CBRANCH** | `` | `(ram, 0x695328, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x695324` | **CALL** | `` | `(ram, 0x69b400, 8), (register, 0x4000, 8)` | Direct function call |
| 51 | `0x69532c` | **CALL** | `` | `(ram, 0x31e2b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 52 | `0x695330` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x4010, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x695340` | **CALL** | `` | `(ram, 0x31a520, 8), (unique, 0x23700, 8), (register, 0x4008, 4), (reg...` | Direct function call |
| 54 | `0x695344` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x695344` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x695348` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 57 | `0x695348` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 58 | `0x69534c` | **CBRANCH** | `` | `(ram, 0x6953cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x695350` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 60 | `0x695350` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x695350` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000136, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x695354` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000093, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 63 | `0x695354` | **CBRANCH** | `` | `(ram, 0x6953cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 64 | `0x695354` | **INT_AND** | `(unique, 0x10000093, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 65 | `0x695358` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 66 | `0x695360` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000032e, 8)` | Load value from memory address |
| 67 | `0x695360` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x695360` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000156, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x695360` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x695368` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 71 | `0x69536c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x69536c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x695374` | **CALL** | `` | `(ram, 0x69b174, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 74 | `0x695378` | **BRANCH** | `` | `(ram, 0x6953cc, 1)` | Unconditional jump to target address |
| 75 | `0x695380` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x695380` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x695380` | **PTRADD** | `(unique, 0x100002b6, 8)` | `(unique, 0x100001c6, 8), (register, 0x40c0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x695380` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x695388` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x1869f, 4)` | Direct copy/assignment of a value |
| 80 | `0x695390` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer addition |
| 81 | `0x695398` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x1869e, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 82 | `0x695398` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 83 | `0x695398` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000336, 4), (unique, 0x1000033a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x695398` | **COPY** | `(unique, 0x10000336, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 85 | `0x695398` | **COPY** | `(unique, 0x1000033a, 4)` | `(unique, 0x53700, 4)` | Direct copy/assignment of a value |
| 86 | `0x6953a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 87 | `0x6953a0` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6953a0` | **PTRADD** | `(unique, 0x100002c6, 8)` | `(unique, 0x100001de, 8), (register, 0x40c0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x6953a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6953a4` | **CALL** | `` | `(ram, 0x322990, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 91 | `0x6953a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x6953a8` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6953a8` | **PTRADD** | `(unique, 0x100002d6, 8)` | `(unique, 0x100001f6, 8), (register, 0x40c0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x6953a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6953ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 96 | `0x6953b0` | **CBRANCH** | `` | `(ram, 0x6953cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x6953b4` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6953b4` | **PTRADD** | `(unique, 0x100002e6, 8)` | `(unique, 0x1000020e, 8), (register, 0x40c0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x6953b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002e6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6953b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 101 | `0x6953c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 102 | `0x6953c0` | **CBRANCH** | `` | `(ram, 0x6953cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 103 | `0x6953c4` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6953c4` | **PTRADD** | `(unique, 0x100002f6, 8)` | `(unique, 0x10000226, 8), (register, 0x40c0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x6953c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002f6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6953c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 107 | `0x6953d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x6953d0` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6953d0` | **PTRADD** | `(unique, 0x10000306, 8)` | `(unique, 0x1000025e, 8), (register, 0x40c0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x6953d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000306, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6953d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 112 | `0x6953d8` | **CBRANCH** | `` | `(ram, 0x6953e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x6953dc` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6953dc` | **PTRADD** | `(unique, 0x10000316, 8)` | `(unique, 0x10000276, 8), (register, 0x40c0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x6953dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000316, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6953e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 117 | `0x6953e4` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x6953fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 119 | `0x6953fc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 120 | `0x6953fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 121 | `0x6953fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 148 | 1092 | 944 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 168 | 468 | 300 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 299 | 312 | 13 |
| iVar1 | (unique, 0x10000336, 4) | ? | — | 468 | 1092 | 624 |
| iVar1 | (unique, 0x1000033a, 4) | ? | — | 468 | 1093 | 625 |
| this_00 | (unique, 0x23700, 8) | ? | — | 170 | 1061 | 891 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 40 | 999 | 959 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 287 | 1014 | 727 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 297 | 1015 | 718 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 304 | 1016 | 712 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 367 | 1024 | 657 |
| WeaponType | (unique, 0x48f00, 4) | ? | — | 65 | 287 | 222 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 42 | 1091 | 1049 |
| iVar3 | (register, 0x4098, 4) | ? | — | 629 | 814 | 185 |
| iVar3 | (register, 0x4098, 4) | ? | — | 814 | 815 | 1 |
| this | (register, 0x4000, 8) | ? | — | 170 | 1058 | 888 |
| ammoQuantity | (unique, 0x23d00, 4) | ? | — | 281 | 847 | 566 |
| ammoQuantity | (register, 0x4010, 4) | ? | — | 148 | 847 | 699 |
| ammoQuantity | (register, 0x40a8, 4) | ? | — | 330 | 846 | 516 |
| ammoQuantity | (register, 0x40a8, 4) | ? | — | 846 | 847 | 1 |
| weaponType | (register, 0x4008, 4) | ? | — | 40 | 330 | 290 |
| GenerateOldWeaponPickup | (register, 0x4018, 1) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |
| ammoQuantity | typedef UInt32 dword | 4 |
| weaponType | eWeaponType | 1 |
| GenerateOldWeaponPickup | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x3b200, 4) | 0x695398 | STORE@0x6953a0 |
| iVar3 | (register, 0x4098, 4) | 0x6953e4 | COPY@0x6953fc |
| ammoQuantity | (register, 0x40a8, 4) | 0x695330 | CALL@0x695340 |
| ammoQuantity | (register, 0x40a8, 4) | 0x6952e4 | MULTIEQUAL@0x695330 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 82

## Decompiler AST

Nodes: 267 | Edges: 266

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69525c | — |
| block_1 | BlockNode | B1 | 0x6952c0 | — |
| block_2 | BlockNode | B2 | 0x695298 | — |
| block_3 | BlockNode | B3 | 0x6952c8 | — |
| block_4 | BlockNode | B4 | 0x6952cc | — |
| block_5 | BlockNode | B5 | 0x6952d8 | — |
| block_6 | BlockNode | B6 | 0x6952e4 | — |
| block_7 | BlockNode | B7 | 0x695320 | — |
| block_8 | BlockNode | B8 | 0x695328 | — |
| block_9 | BlockNode | B9 | 0x695330 | — |
| block_10 | BlockNode | B10 | 0x695350 | — |
| block_11 | BlockNode | B11 | 0x695358 | — |
| block_12 | BlockNode | B12 | 0x6952b0 | — |
| block_13 | BlockNode | B13 | 0x6952b8 | — |
| block_14 | BlockNode | B14 | 0x69537c | — |
| block_15 | BlockNode | B15 | 0x695398 | — |
| block_16 | BlockNode | B16 | 0x695398 | — |
| block_17 | BlockNode | B17 | 0x6953b4 | — |
| block_18 | BlockNode | B18 | 0x6953c4 | — |
| block_19 | BlockNode | B19 | 0x6953cc | — |
| block_20 | BlockNode | B20 | 0x6953dc | — |
| block_21 | BlockNode | B21 | 0x6953e4 | — |
| stmt_0 | StmtNode | call | 0x695288 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (register, 0x4008, 4), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | load | 0x69528c | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69528c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x695290 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x695294 | 4 |
| expr_9 | ExprNode | None (ram, 0x6952c0, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x695298 | 5 |
| expr_11 | ExprNode | (register, 0x40c0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x695298 | 6 |
| expr_13 | ExprNode | (register, 0x40c0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x695298 | 7 |
| expr_15 | ExprNode | (register, 0x40c0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x695298 | 8 |
| expr_17 | ExprNode | (register, 0x40c0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x695298 | 9 |
| expr_19 | ExprNode | (register, 0x40c0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x695298 | 10 |
| expr_21 | ExprNode | (register, 0x40c0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x695298 | 11 |
| expr_23 | ExprNode | (register, 0x40c0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x695298 | 12 |
| expr_25 | ExprNode | (register, 0x40c0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x695298 | 13 |
| expr_27 | ExprNode | (register, 0x40c0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x695298 | 14 |
| expr_29 | ExprNode | (register, 0x40c0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | load | 0x6952a0 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000326, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6952a0 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6952a0 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ce, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x6952a0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000326, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6952a4 | 19 |
| expr_39 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6952a4 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e6, 8), (register, 0x40c0, 8), (const, ... | — | — |
| stmt_42 | StmtNode | assignment | 0x6952a8 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x6952ac | 22 |
| expr_45 | ExprNode | None (ram, 0x6952c8, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6952b0 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x6952b4 | 24 |
| expr_49 | ExprNode | None (ram, 0x69537c, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6952c0 | 25 |
| expr_51 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x6952c4 | 26 |
| expr_53 | ExprNode | None (ram, 0x6953e4, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6952c8 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x6952c8 | 28 |
| expr_57 | ExprNode | None (ram, 0x695330, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6952cc | 29 |
| expr_59 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6952d4 | 30 |
| expr_61 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x6952d4 | 31 |
| expr_63 | ExprNode | None (ram, 0x6952e4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_64 | StmtNode | load | 0x6952dc | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6952dc | 33 |
| expr_67 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6952dc | 34 |
| expr_69 | ExprNode | (unique, 0x10000296, 8) (unique, 0x10000106, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_70 | StmtNode | assignment | 0x6952dc | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000296, 8), (const, 0xc, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6952e0 | 36 |
| expr_73 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6952e4 | 37 |
| expr_75 | ExprNode | (register, 0x40a8, 4) (register, 0x4010, 4), (unique, 0x23d00, 4) | — | — |
| stmt_76 | StmtNode | call | 0x6952e8 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | load | 0x6952ec | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6952ec | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_82 | StmtNode | call | 0x6952f4 | 41 |
| expr_83 | ExprNode | None (ram, 0x69b2b4, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | call | 0x695300 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (register, 0x4008, 4), (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | load | 0x695304 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x695304 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_90 | StmtNode | call | 0x695310 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (const, 0x2d, 4), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | load | 0x695314 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x695314 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x695318 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x69531c | 49 |
| expr_99 | ExprNode | None (ram, 0x695328, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | call | 0x695324 | 50 |
| expr_101 | ExprNode | None (ram, 0x69b400, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | call | 0x69532c | 51 |
| expr_103 | ExprNode | None (ram, 0x31e2b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x695330 | 52 |
| expr_105 | ExprNode | (register, 0x40a8, 4) (register, 0x4010, 4), (register, 0x40a8, 4) | — | — |
| stmt_106 | StmtNode | call | 0x695340 | 53 |
| expr_107 | ExprNode | None (ram, 0x31a520, 8), (unique, 0x23700, 8), (register, 0x4008, 4), (regist... | — | — |
| stmt_108 | StmtNode | load | 0x695344 | 54 |
| expr_109 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x695344 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x695348 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x695348 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x69534c | 58 |
| expr_117 | ExprNode | None (ram, 0x6953cc, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | load | 0x695350 | 59 |
| expr_119 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x695350 | 60 |
| expr_121 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x695350 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000136, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x695354 | 62 |
| expr_125 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000093, 1), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x695354 | 63 |
| expr_127 | ExprNode | None (ram, 0x6953cc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x695354 | 64 |
| expr_129 | ExprNode | (unique, 0x10000093, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x695358 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 4) | — | — |
| stmt_132 | StmtNode | load | 0x695360 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000032e, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x695360 | 67 |
| expr_135 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x695360 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000156, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_138 | StmtNode | assignment | 0x695360 | 69 |
| expr_139 | ExprNode | (unique, 0x1000032e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | call | 0x695368 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_142 | StmtNode | load | 0x69536c | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x69536c | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_146 | StmtNode | call | 0x695374 | 73 |
| expr_147 | ExprNode | None (ram, 0x69b174, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x695378 | 74 |
| expr_149 | ExprNode | None (ram, 0x6953cc, 1) | — | — |
| stmt_150 | StmtNode | load | 0x695380 | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x695380 | 76 |
| expr_153 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x695380 | 77 |
| expr_155 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x100001c6, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_156 | StmtNode | assignment | 0x695380 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b6, 8), (const, 0xc, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x695388 | 79 |
| expr_159 | ExprNode | (unique, 0x53700, 4) (const, 0x1869f, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x695390 | 80 |
| expr_161 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x695398 | 81 |
| expr_163 | ExprNode | (unique, 0x3d00, 1) (const, 0x1869e, 4), (unique, 0x23d00, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x695398 | 82 |
| expr_165 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x695398 | 83 |
| expr_167 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000336, 4), (unique, 0x1000033a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x695398 | 84 |
| expr_169 | ExprNode | (unique, 0x10000336, 4) (unique, 0x23d00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x695398 | 85 |
| expr_171 | ExprNode | (unique, 0x1000033a, 4) (unique, 0x53700, 4) | — | — |
| stmt_172 | StmtNode | store | 0x6953a0 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6953a0 | 87 |
| expr_175 | ExprNode | (unique, 0x100001de, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6953a0 | 88 |
| expr_177 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x100001de, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_178 | StmtNode | assignment | 0x6953a0 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c6, 8), (const, 0xc, 8) | — | — |
| stmt_180 | StmtNode | call | 0x6953a4 | 90 |
| expr_181 | ExprNode | None (ram, 0x322990, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | load | 0x6953a8 | 91 |
| expr_183 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6953a8 | 92 |
| expr_185 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6953a8 | 93 |
| expr_187 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x100001f6, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_188 | StmtNode | assignment | 0x6953a8 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d6, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6953ac | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x6953b0 | 96 |
| expr_193 | ExprNode | None (ram, 0x6953cc, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6953b4 | 97 |
| expr_195 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6953b4 | 98 |
| expr_197 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x1000020e, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_198 | StmtNode | assignment | 0x6953b4 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002e6, 8), (const, 0xc, 8) | — | — |
| stmt_200 | StmtNode | load | 0x6953b8 | 100 |
| expr_201 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6953c0 | 101 |
| expr_203 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x6953c0 | 102 |
| expr_205 | ExprNode | None (ram, 0x6953cc, 1), (unique, 0x2400, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x6953c4 | 103 |
| expr_207 | ExprNode | (unique, 0x10000226, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6953c4 | 104 |
| expr_209 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x10000226, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_210 | StmtNode | assignment | 0x6953c4 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002f6, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | store | 0x6953c8 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | load | 0x6953d0 | 107 |
| expr_215 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6953d0 | 108 |
| expr_217 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6953d0 | 109 |
| expr_219 | ExprNode | (unique, 0x10000306, 8) (unique, 0x1000025e, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_220 | StmtNode | assignment | 0x6953d0 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000306, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6953d4 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x6953d8 | 112 |
| expr_225 | ExprNode | None (ram, 0x6953e4, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6953dc | 113 |
| expr_227 | ExprNode | (unique, 0x10000276, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6953dc | 114 |
| expr_229 | ExprNode | (unique, 0x10000316, 8) (unique, 0x10000276, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_230 | StmtNode | assignment | 0x6953dc | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000316, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | store | 0x6953e0 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6953e4 | 117 |
| expr_235 | ExprNode | (register, 0x4098, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, ... | — | — |
| stmt_236 | StmtNode | return | 0x6953fc | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6953fc | 119 |
| expr_239 | ExprNode | (register, 0x4000, 4) (register, 0x4098, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6953fc | 120 |
| expr_241 | ExprNode | (register, 0x4000, 4) (const, 0xa, 4) | — | — |
| stmt_242 | StmtNode | return | 0x6953fc | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x695288 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((register, 0x4008, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (register, 0x4008, 4), (const, 0x1, 1) | inferred |
| 1 | 0x69528c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x69528c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 3 | 0x695290 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 4 | 0x695294 | if ((register, 0x108, 1)) goto (ram, 0x6952c0, 1) |  | (ram, 0x6952c0, 1), (register, 0x108, 1) | inferred |
| 5 | 0x695298 | (register, 0x40c0, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x40c0, 8) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x695298 | (register, 0x40c0, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x40c0, 8) | (unique, 0x48f00, 4) | inferred |
| 7 | 0x695298 | (register, 0x40c0, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x40c0, 8) | (unique, 0x48f00, 4) | inferred |
| 8 | 0x695298 | (register, 0x40c0, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x40c0, 8) | (unique, 0x48f00, 4) | inferred |
| 9 | 0x695298 | (register, 0x40c0, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x40c0, 8) | (unique, 0x48f00, 4) | inferred |
| 10 | 0x695298 | (register, 0x40c0, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x40c0, 8) | (unique, 0x48f00, 4) | inferred |
| 11 | 0x695298 | (register, 0x40c0, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x40c0, 8) | (unique, 0x48f00, 4) | inferred |
| 12 | 0x695298 | (register, 0x40c0, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x40c0, 8) | (unique, 0x48f00, 4) | inferred |
| 13 | 0x695298 | (register, 0x40c0, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x40c0, 8) | (unique, 0x48f00, 4) | inferred |
| 14 | 0x695298 | (register, 0x40c0, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x40c0, 8) | (unique, 0x48f00, 4) | inferred |
| 15 | 0x6952a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000326, 8) | exact |
| 16 | 0x6952a0 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 17 | 0x6952a0 | (unique, 0xc000, 8) = ptradd((unique, 0x100000ce, 8), (register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ce, 8), (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 18 | 0x6952a0 | (unique, 0x10000326, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6952a4 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 20 | 0x6952a4 | (unique, 0x23700, 8) = ptradd((unique, 0x100000e6, 8), (register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e6, 8), (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 21 | 0x6952a8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 22 | 0x6952ac | if ((register, 0x108, 1)) goto (ram, 0x6952c8, 1) |  | (ram, 0x6952c8, 1), (register, 0x108, 1) | inferred |
| 23 | 0x6952b0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 24 | 0x6952b4 | if ((register, 0x108, 1)) goto (ram, 0x69537c, 1) |  | (ram, 0x69537c, 1), (register, 0x108, 1) | inferred |
| 25 | 0x6952c0 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x6952c4 | branch((ram, 0x6953e4, 1)) |  | (ram, 0x6953e4, 1) | inferred |
| 27 | 0x6952c8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 28 | 0x6952c8 | if ((unique, 0x31500, 1)) goto (ram, 0x695330, 1) |  | (ram, 0x695330, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x6952cc | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 30 | 0x6952d4 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 31 | 0x6952d4 | if ((unique, 0x1d00, 1)) goto (ram, 0x6952e4, 1) |  | (ram, 0x6952e4, 1), (unique, 0x1d00, 1) | inferred |
| 32 | 0x6952dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x6952dc | (unique, 0x10000106, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 34 | 0x6952dc | (unique, 0x10000296, 8) = ptradd((unique, 0x10000106, 8), (register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x10000296, 8) | (unique, 0x10000106, 8), (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 35 | 0x6952dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000296, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000296, 8), (const, 0xc, 8) | inferred |
| 36 | 0x6952e0 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | exact |
| 37 | 0x6952e4 | (register, 0x40a8, 4) = phi((register, 0x4010, 4), (unique, 0x23d00, 4)) | (register, 0x40a8, 4) | (register, 0x4010, 4), (unique, 0x23d00, 4) | inferred |
| 38 | 0x6952e8 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 39 | 0x6952ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x6952ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 41 | 0x6952f4 | (ram, 0x69b2b4, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) |  | (ram, 0x69b2b4, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 42 | 0x695300 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((register, 0x4008, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (register, 0x4008, 4), (const, 0x1, 1) | inferred |
| 43 | 0x695304 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x695304 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 45 | 0x695310 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((const, 0x2d, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (const, 0x2d, 4), (const, 0x1, 1) | inferred |
| 46 | 0x695314 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x695314 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 48 | 0x695318 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 49 | 0x69531c | if ((register, 0x108, 1)) goto (ram, 0x695328, 1) |  | (ram, 0x695328, 1), (register, 0x108, 1) | inferred |
| 50 | 0x695324 | (ram, 0x69b400, 8)((register, 0x4000, 8)) |  | (ram, 0x69b400, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x69532c | (ram, 0x31e2b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31e2b0, 8), (unique, 0x23700, 8) | inferred |
| 52 | 0x695330 | (register, 0x40a8, 4) = phi((register, 0x4010, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x4010, 4), (register, 0x40a8, 4) | inferred |
| 53 | 0x695340 | (ram, 0x31a520, 8)((unique, 0x23700, 8), (register, 0x4008, 4), (register, 0x40a8, 4), (register, 0x4000, 8)) |  | (ram, 0x31a520, 8), (unique, 0x23700, 8), (register, 0x4008, 4), (r... | inferred |
| 54 | 0x695344 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x695344 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 56 | 0x695348 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 57 | 0x695348 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 58 | 0x69534c | if ((register, 0x108, 1)) goto (ram, 0x6953cc, 1) |  | (ram, 0x6953cc, 1), (register, 0x108, 1) | inferred |
| 59 | 0x695350 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 60 | 0x695350 | (unique, 0x10000136, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 61 | 0x695350 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000136, 8), (const, 0x1, 8) | inferred |
| 62 | 0x695354 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000093, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000093, 1), (const, 0x0, 1) | inferred |
| 63 | 0x695354 | if ((unique, 0x30c00, 1)) goto (ram, 0x6953cc, 1) |  | (ram, 0x6953cc, 1), (unique, 0x30c00, 1) | inferred |
| 64 | 0x695354 | (unique, 0x10000093, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000093, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 65 | 0x695358 | (register, 0x4040, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4040, 4) | inferred |
| 66 | 0x695360 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000032e, 8) | exact |
| 67 | 0x695360 | (unique, 0x10000156, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 68 | 0x695360 | (unique, 0xc000, 8) = ptradd((unique, 0x10000156, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000156, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 69 | 0x695360 | (unique, 0x1000032e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000032e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x695368 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 71 | 0x69536c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x69536c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 73 | 0x695374 | (ram, 0x69b174, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) |  | (ram, 0x69b174, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 74 | 0x695378 | branch((ram, 0x6953cc, 1)) |  | (ram, 0x6953cc, 1) | inferred |
| 75 | 0x695380 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x695380 | (unique, 0x100001c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 77 | 0x695380 | (unique, 0x100002b6, 8) = ptradd((unique, 0x100001c6, 8), (register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x100002b6, 8) | (unique, 0x100001c6, 8), (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 78 | 0x695380 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b6, 8), (const, 0xc, 8) | inferred |
| 79 | 0x695388 | (unique, 0x53700, 4) = copy((const, 0x1869f, 4)) | (unique, 0x53700, 4) | (const, 0x1869f, 4) | inferred |
| 80 | 0x695390 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | exact |
| 81 | 0x695398 | (unique, 0x3d00, 1) = int_sless((const, 0x1869e, 4), (unique, 0x23d00, 4)) | (unique, 0x3d00, 1) | (const, 0x1869e, 4), (unique, 0x23d00, 4) | inferred |
| 82 | 0x695398 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 83 | 0x695398 | (unique, 0x3b200, 4) = phi((unique, 0x10000336, 4), (unique, 0x1000033a, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000336, 4), (unique, 0x1000033a, 4) | inferred |
| 84 | 0x695398 | (unique, 0x10000336, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x10000336, 4) | (unique, 0x23d00, 4) | inferred |
| 85 | 0x695398 | (unique, 0x1000033a, 4) = copy((unique, 0x53700, 4)) | (unique, 0x1000033a, 4) | (unique, 0x53700, 4) | inferred |
| 86 | 0x6953a0 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 87 | 0x6953a0 | (unique, 0x100001de, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100001de, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 88 | 0x6953a0 | (unique, 0x100002c6, 8) = ptradd((unique, 0x100001de, 8), (register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x100002c6, 8) | (unique, 0x100001de, 8), (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 89 | 0x6953a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c6, 8), (const, 0xc, 8) | inferred |
| 90 | 0x6953a4 | (ram, 0x322990, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x322990, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 91 | 0x6953a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x6953a8 | (unique, 0x100001f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100001f6, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 93 | 0x6953a8 | (unique, 0x100002d6, 8) = ptradd((unique, 0x100001f6, 8), (register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x100002d6, 8) | (unique, 0x100001f6, 8), (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 94 | 0x6953a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d6, 8), (const, 0x4, 8) | inferred |
| 95 | 0x6953ac | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 96 | 0x6953b0 | if ((register, 0x108, 1)) goto (ram, 0x6953cc, 1) |  | (ram, 0x6953cc, 1), (register, 0x108, 1) | inferred |
| 97 | 0x6953b4 | (unique, 0x1000020e, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x1000020e, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 98 | 0x6953b4 | (unique, 0x100002e6, 8) = ptradd((unique, 0x1000020e, 8), (register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x100002e6, 8) | (unique, 0x1000020e, 8), (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 99 | 0x6953b4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x100002e6, 8), (const, 0xc, 8) | inferred |
| 100 | 0x6953b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 101 | 0x6953c0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 102 | 0x6953c0 | if ((unique, 0x2400, 1)) goto (ram, 0x6953cc, 1) |  | (ram, 0x6953cc, 1), (unique, 0x2400, 1) | inferred |
| 103 | 0x6953c4 | (unique, 0x10000226, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000226, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 104 | 0x6953c4 | (unique, 0x100002f6, 8) = ptradd((unique, 0x10000226, 8), (register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x100002f6, 8) | (unique, 0x10000226, 8), (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 105 | 0x6953c4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100002f6, 8), (const, 0x4, 8) | inferred |
| 106 | 0x6953c8 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 107 | 0x6953d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x6953d0 | (unique, 0x1000025e, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x1000025e, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 109 | 0x6953d0 | (unique, 0x10000306, 8) = ptradd((unique, 0x1000025e, 8), (register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x10000306, 8) | (unique, 0x1000025e, 8), (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 110 | 0x6953d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000306, 8), (const, 0x4, 8) | inferred |
| 111 | 0x6953d4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 112 | 0x6953d8 | if ((register, 0x108, 1)) goto (ram, 0x6953e4, 1) |  | (ram, 0x6953e4, 1), (register, 0x108, 1) | inferred |
| 113 | 0x6953dc | (unique, 0x10000276, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000276, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 114 | 0x6953dc | (unique, 0x10000316, 8) = ptradd((unique, 0x10000276, 8), (register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x10000316, 8) | (unique, 0x10000276, 8), (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 115 | 0x6953dc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000316, 8), (const, 0x4, 8) | inferred |
| 116 | 0x6953e0 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 117 | 0x6953e4 | (register, 0x4098, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x4098, 4) | inferred |
| 118 | 0x6953fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 119 | 0x6953fc | (register, 0x4000, 4) = copy((register, 0x4098, 4)) | (register, 0x4000, 4) | (register, 0x4098, 4) | inferred |
| 120 | 0x6953fc | (register, 0x4000, 4) = copy((const, 0xa, 4)) | (register, 0x4000, 4) | (const, 0xa, 4) | inferred |
| 121 | 0x6953fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x69525c\n0x695294"]
    BB1["Block 1\n0x6952c0\n0x6952c4"]
    BB2["Block 2\n0x695298\n0x6952ac"]
    BB3["Block 3\n0x6952c8\n0x6952c8"]
    BB4["Block 4\n0x6952cc\n0x6952d4"]
    BB5["Block 5\n0x6952d8\n0x6952e0"]
    BB6["Block 6\n0x6952e4\n0x69531c"]
    BB7["Block 7\n0x695320\n0x695324"]
    BB8["Block 8\n0x695328\n0x69532c"]
    BB9["Block 9\n0x695330\n0x69534c"]
    BB10["Block 10\n0x695350\n0x695354"]
    BB11["Block 11\n0x695358\n0x695378"]
    BB12["Block 12\n0x6952b0\n0x6952b4"]
    BB13["Block 13\n0x6952b8\n0x6953fc"]
    BB14["Block 14\n0x69537c\n0x695398"]
    BB15["Block 15\n0x695398\n0x695398"]
    BB16["Block 16\n0x695398\n0x6953b0"]
    BB17["Block 17\n0x6953b4\n0x6953c0"]
    BB18["Block 18\n0x6953c4\n0x6953c8"]
    BB19["Block 19\n0x6953cc\n0x6953d8"]
    BB20["Block 20\n0x6953dc\n0x6953e0"]
    BB21["Block 21\n0x6953e4\n0x6953fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB21
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB12
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB19
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB19
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69525c | 0x695294 | 0 | 2 |
| 1 | 0x6952c0 | 0x6952c4 | 1 | 1 |
| 2 | 0x695298 | 0x6952ac | 1 | 2 |
| 3 | 0x6952c8 | 0x6952c8 | 1 | 2 |
| 4 | 0x6952cc | 0x6952d4 | 1 | 2 |
| 5 | 0x6952d8 | 0x6952e0 | 1 | 1 |
| 6 | 0x6952e4 | 0x69531c | 2 | 2 |
| 7 | 0x695320 | 0x695324 | 1 | 1 |
| 8 | 0x695328 | 0x69532c | 2 | 1 |
| 9 | 0x695330 | 0x69534c | 2 | 2 |
| 10 | 0x695350 | 0x695354 | 1 | 2 |
| 11 | 0x695358 | 0x695378 | 1 | 1 |
| 12 | 0x6952b0 | 0x6952b4 | 1 | 2 |
| 13 | 0x6952b8 | 0x6953fc | 1 | 0 |
| 14 | 0x69537c | 0x695398 | 1 | 2 |
| 15 | 0x695398 | 0x695398 | 1 | 1 |
| 16 | 0x695398 | 0x6953b0 | 2 | 2 |
| 17 | 0x6953b4 | 0x6953c0 | 1 | 2 |
| 18 | 0x6953c4 | 0x6953c8 | 1 | 1 |
| 19 | 0x6953cc | 0x6953d8 | 6 | 2 |
| 20 | 0x6953dc | 0x6953e0 | 1 | 1 |
| 21 | 0x6953e4 | 0x6953fc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x69525c\n0x695297"]
    BB1["Block 1\n0x695298\n0x6952af"]
    BB2["Block 2\n0x6952b0\n0x6952b7"]
    BB3["Block 3\n0x6952b8\n0x6952bf"]
    BB4["Block 4\n0x6952c0\n0x6952c7"]
    BB5["Block 5\n0x6952c8\n0x6952cb"]
    BB6["Block 6\n0x6952cc\n0x6952d7"]
    BB7["Block 7\n0x6952d8\n0x6952e3"]
    BB8["Block 8\n0x6952e4\n0x69531f"]
    BB9["Block 9\n0x695320\n0x695327"]
    BB10["Block 10\n0x695328\n0x69532f"]
    BB11["Block 11\n0x695330\n0x69534f"]
    BB12["Block 12\n0x695350\n0x695357"]
    BB13["Block 13\n0x695358\n0x69537b"]
    BB14["Block 14\n0x69537c\n0x6953b3"]
    BB15["Block 15\n0x6953b4\n0x6953c3"]
    BB16["Block 16\n0x6953c4\n0x6953cb"]
    BB17["Block 17\n0x6953cc\n0x6953db"]
    BB18["Block 18\n0x6953dc\n0x6953e3"]
    BB19["Block 19\n0x6953e4\n0x6953ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB19
    BB4 -->|"UNCONDITIONAL JUMP"| BB19
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69525c | 0x695297 | 15 |
| 1 | 0x695298 | 0x6952af | 6 |
| 2 | 0x6952b0 | 0x6952b7 | 2 |
| 3 | 0x6952b8 | 0x6952bf | 2 |
| 4 | 0x6952c0 | 0x6952c7 | 2 |
| 5 | 0x6952c8 | 0x6952cb | 1 |
| 6 | 0x6952cc | 0x6952d7 | 3 |
| 7 | 0x6952d8 | 0x6952e3 | 3 |
| 8 | 0x6952e4 | 0x69531f | 15 |
| 9 | 0x695320 | 0x695327 | 2 |
| 10 | 0x695328 | 0x69532f | 2 |
| 11 | 0x695330 | 0x69534f | 8 |
| 12 | 0x695350 | 0x695357 | 2 |
| 13 | 0x695358 | 0x69537b | 9 |
| 14 | 0x69537c | 0x6953b3 | 14 |
| 15 | 0x6953b4 | 0x6953c3 | 4 |
| 16 | 0x6953c4 | 0x6953cb | 2 |
| 17 | 0x6953cc | 0x6953db | 4 |
| 18 | 0x6953dc | 0x6953e3 | 2 |
| 19 | 0x6953e4 | 0x6953ff | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 3 | 9 |
| 9 | 10 |
| 10 | 11 |
| 2 | 12 |
| 12 | 13 |
| 12 | 14 |
| 16 | 17 |
| 17 | 18 |
| 19 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |
| parameter | ammoQuantity | typedef UInt32 dword |
| parameter | weaponType | eWeaponType |
| parameter | GenerateOldWeaponPickup | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x69b2b4, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x69b400, 8) |
| call_arg | callee: (ram, 0x31e2b0, 8) |
| call_arg | callee: (ram, 0x31a520, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x69b174, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x322990, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GiveWeapon["GiveWeapon"]
    RequestDelayedWeapon_caller["RequestDelayedWeapon"]
    RequestDelayedWeapon_caller --> GiveWeapon
    GiveWeapon_caller["GiveWeapon"]
    GiveWeapon_caller --> GiveWeapon
    AttachPedToEntity_caller["AttachPedToEntity"]
    AttachPedToEntity_caller --> GiveWeapon
    CPed_caller["CPed"]
    CPed_caller --> GiveWeapon
    GetWeaponInfo_callee["GetWeaponInfo"]
    GiveWeapon -->|"call"| GetWeaponInfo_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    GiveWeapon -->|"call"| GetWeaponInfo_callee
    RemoveWeaponModel_callee["RemoveWeaponModel"]
    GiveWeapon -->|"call"| RemoveWeaponModel_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    GiveWeapon -->|"call"| GetWeaponInfo_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    GiveWeapon -->|"call"| GetWeaponInfo_callee
    RemoveGogglesModel_callee["RemoveGogglesModel"]
    GiveWeapon -->|"call"| RemoveGogglesModel_callee
    Shutdown_callee["Shutdown"]
    GiveWeapon -->|"call"| Shutdown_callee
    Initialise_callee["Initialise"]
    GiveWeapon -->|"call"| Initialise_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    GiveWeapon -->|"call"| GetWeaponInfo_callee
    AddWeaponModel_callee["AddWeaponModel"]
    GiveWeapon -->|"call"| AddWeaponModel_callee
    Reload_callee["Reload"]
    GiveWeapon -->|"call"| Reload_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RequestDelayedWeapon` | `CPed` | `0x698fa0` |
| `GiveWeapon` | `CPed` | `0x324800` |
| `AttachPedToEntity` | `CPed` | `0x69e630` |
| `CPed` | `CPed` | `0x694d1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x695288` | No | Yes | GetWeaponInfo |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6952e8` | No | Yes | GetWeaponInfo |
| `RemoveWeaponModel` | `CPed` | `0x69b2b4` | `0x6952f4` | No | No |  |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x695300` | No | Yes | GetWeaponInfo |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x695310` | No | Yes | GetWeaponInfo |
| `RemoveGogglesModel` | `CPed` | `0x69b400` | `0x695324` | No | No |  |
| `Shutdown` | `CWeapon` | `0x31e2b0` | `0x69532c` | No | Yes | Shutdown |
| `Initialise` | `CWeapon` | `0x31a520` | `0x695340` | No | Yes | Initialise |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x695368` | No | Yes | GetWeaponInfo |
| `AddWeaponModel` | `CPed` | `0x69b174` | `0x695374` | No | No |  |
| `Reload` | `CWeapon` | `0x322990` | `0x6953a4` | No | Yes | Reload |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9434b0` | — | — | DATA | No | Yes |
| `0x32480c` | CPed::GiveWeapon | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87ca88` | — | — | INDIRECTION | No | Yes |
| `0x8e1f28` | — | — | DATA | No | Yes |
| `0x6950b4` | CPed::CPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69905c` | CPed::RequestDelayedWeapon | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e738` | CPed::AttachPedToEntity | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e800` | CPed::AttachPedToEntity | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CPed::GiveWeapon | CPed | WRITE | Yes | Yes |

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
