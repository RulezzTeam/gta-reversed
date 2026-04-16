# Function: `FireFromCar`

> **Qualified Name:** `CWeapon::FireFromCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8042d4` |
| **Signature** | `bool FireFromCar(CWeapon * this, CVehicle * pVehicle, bool LeftIsTrue_FalseIsRight, bool RightIsTrue_ForceForBikes)` |
| **Return Type** | `bool` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x8042d4` .. `0x804417` |

## Function Metadata

**Comment:**

Weapon.cpp:642
DWARF DIE: 1329180
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool FireFromCar(CWeapon * this, CVehicle * pVehicle, bool LeftIsTrue_FalseIsRight, bool RightIsTrue_ForceForBikes)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x8042d4
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: bool FireFromCar(CWeapon * this, CVehicle * pVehicle, bool LeftIsTrue_FalseIsRight, bool RightIsTrue_ForceForBikes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FireInstantHitFromCar @ 0x804418 | CWeapon
 * CALLEE: AddAudioEvent @ 0x3244c0 | CAEPedWeaponAudioEntity
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: GetPercentageProgress @ 0x32a2c0 | CStats
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: GetWeaponReloadTime @ 0x31b360 | CWeaponInfo
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: CWeapon * | CWeapon
 * TYPE: CVehicle * | CVehicle
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: int | int
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Weapon.cpp:642
   DWARF DIE: 1329180
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool FireFromCar(CWeapon * this, CVehicle * pVehicle, bool
   LeftIsTrue_FalseIsRight, bool RightIsTrue_ForceForBikes) */

bool __thiscall
CWeapon::FireFromCar
          (CWeapon *this,CVehicle *pVehicle,bool LeftIsTrue_FalseIsRight,
          bool RightIsTrue_ForceForBikes)

{
  uint32 uVar1;
  int32 iVar2;
  CWeaponInfo *this_00;
  int iVar3;
  float fVar4;
  
                    /* Unresolved local var: bool bWeaponFired@[???] */
  if ((WEAPONSTATE_FIRING < this->m_eState) || (this->m_nAmmoInClip < 1)) {
    return false;
  }
  FireInstantHitFromCar(this,pVehicle,LeftIsTrue_FalseIsRight,RightIsTrue_ForceForBikes);
  if (pVehicle->pDriver != (CPed *)0x0) {
    CAEPedWeaponAudioEntity::AddAudioEvent(&pVehicle->pDriver->m_PedWeaponAudioEntity,0x91);
  }
  FindPlayerVehicle(-1,false);
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
  if (CCheat::m_aCheatsActive[0x50] == '\0') {
    if (0 < this->m_nAmmoInClip) {
      this->m_nAmmoInClip = this->m_nAmmoInClip + -1;
    }
    iVar3 = this->m_nAmmoTotal;
    if (iVar3 - 1U < 24999) {
      if ((byte)(pVehicle->super_CPhysical).super_CEntity.m_info < 8) {
        fVar4 = CStats::GetPercentageProgress();
        if (100.0 <= fVar4) goto LAB_00804398;
        iVar3 = this->m_nAmmoTotal;
      }
      this->m_nAmmoTotal = iVar3 + -1;
    }
  }
LAB_00804398:
  this->m_eState = WEAPONSTATE_FIRING;
  if (this->m_nAmmoInClip == 0) {
    if (this->m_nAmmoTotal != 0) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      this->m_eState = WEAPONSTATE_RELOADING;
      uVar1 = CTimer::m_snTimeInMilliseconds;
      this_00 = CWeaponInfo::GetWeaponInfo(this->m_eWeaponType,'\x01');
      iVar2 = CWeaponInfo::GetWeaponReloadTime(this_00);
      this->m_nTimer = iVar2 + uVar1;
      return true;
    }
  }
  else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    this->m_nTimer = CTimer::m_snTimeInMilliseconds + 1000;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8042e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x8042e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x8042f4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 3 | `0x8042f4` | **CBRANCH** | `` | `(ram, 0x8043c4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x8042f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x8042f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x804300` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 7 | `0x804300` | **CBRANCH** | `` | `(ram, 0x8043c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x804314` | **CALL** | `` | `(ram, 0x804418, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 9 | `0x804314` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x804314` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x804318` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x804318` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x80431c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x80431c` | **CBRANCH** | `` | `(ram, 0x80432c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x804320` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x470, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x804328` | **CALL** | `` | `(ram, 0x3244c0, 8), (unique, 0x23700, 8), (const, 0x91, 4)` | Direct function call |
| 17 | `0x804328` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x804328` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x80432c` | **MULTIEQUAL** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (ram, 0xa76930, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x80432c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x804334` | **CALL** | `` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 22 | `0x804334` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x804334` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x804344` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa76930, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 25 | `0x804344` | **CBRANCH** | `` | `(ram, 0x804398, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 26 | `0x804348` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x804348` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x80434c` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 29 | `0x804350` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 30 | `0x804350` | **CBRANCH** | `` | `(ram, 0x804358, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x804354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 32 | `0x804354` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x804354` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x804354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x804358` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x804358` | **MULTIEQUAL** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (ram, 0xa76930, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x804358` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x804358` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x804360` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 40 | `0x804368` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x61a7, 4)` | Unsigned integer less-than (<) |
| 41 | `0x804368` | **CBRANCH** | `` | `(ram, 0x804398, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x80436c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 43 | `0x80436c` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x80436c` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x80436c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ee, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x804374` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000010a, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 47 | `0x804374` | **CBRANCH** | `` | `(ram, 0x804390, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x804374` | **CAST** | `(unique, 0x1000010a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 49 | `0x804378` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a2c0, 8)` | Direct function call |
| 50 | `0x804378` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x804378` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x804384` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42c80000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 53 | `0x804388` | **CBRANCH** | `` | `(ram, 0x804398, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 54 | `0x80438c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x80438c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x804390` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer addition |
| 57 | `0x804390` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x804390` | **MULTIEQUAL** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (ram, 0xa76930, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x804390` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x804394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 61 | `0x804394` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x804394` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x804394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x804398` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x804398` | **MULTIEQUAL** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (ram, 0xa76930, 1), (ram, 0xa76930, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x804398` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x804398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x8043a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 69 | `0x8043a0` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x8043a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x8043a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x8043a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 73 | `0x8043a4` | **CBRANCH** | `` | `(ram, 0x8043dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 74 | `0x8043b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e8, 4)` | Integer addition |
| 75 | `0x8043b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 76 | `0x8043b8` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x8043b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x8043b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x8043bc` | **MULTIEQUAL** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (ram, 0xa76930, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x8043bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x8043c8` | **COPY** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1)` | Direct copy/assignment of a value |
| 82 | `0x8043c8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 83 | `0x8043d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 84 | `0x8043d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 85 | `0x8043d8` | **COPY** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1)` | Direct copy/assignment of a value |
| 86 | `0x8043d8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 87 | `0x8043d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 88 | `0x8043d8` | **COPY** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1)` | Direct copy/assignment of a value |
| 89 | `0x8043d8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 90 | `0x8043d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 91 | `0x8043d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 92 | `0x8043d8` | **COPY** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1)` | Direct copy/assignment of a value |
| 93 | `0x8043d8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 94 | `0x8043d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 95 | `0x8043dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x8043dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x8043e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 98 | `0x8043e0` | **CBRANCH** | `` | `(ram, 0x8043bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 99 | `0x8043f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 100 | `0x8043f0` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x8043f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x8043f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x8043f0` | **COPY** | `(unique, 0x10000106, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 104 | `0x8043f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000de, 8)` | Load value from memory address |
| 105 | `0x8043f4` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x804404` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 107 | `0x804404` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x804404` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x804408` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31b360, 8), (register, 0x4000, 8)` | Direct function call |
| 110 | `0x804408` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x804408` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x80440c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x10000106, 4)` | Integer addition |
| 113 | `0x804410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 114 | `0x804410` | **INDIRECT** | `(ram, 0xa76930, 1)` | `(ram, 0xa76930, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x804410` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x804410` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x10000106, 4) | ? | — | 241 | 808 | 567 |
| iVar2 | (register, 0x4000, 4) | ? | — | 237 | 241 | 4 |
| LeftIsTrue_FalseIsRight | (register, 0x4010, 1) | ? | — | 62 | 62 | 0 |
| this | (register, 0x4000, 8) | ? | — | 62 | 790 | 728 |
| pVehicle | (register, 0x4008, 8) | ? | — | 62 | 780 | 718 |
| RightIsTrue_ForceForBikes | (register, 0x4018, 1) | ? | — | 62 | 62 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 235 | 237 | 2 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 109 | 647 | 538 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 166 | 647 | 481 |
| iVar3 | (register, 0x4040, 4) | ? | — | 168 | 647 | 479 |
| fVar4 | (register, 0x5000, 4) | ? | — | 143 | 654 | 511 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| LeftIsTrue_FalseIsRight | bool | 1 |
| this | CWeapon * | 1 |
| pVehicle | CVehicle * | 1 |
| RightIsTrue_ForceForBikes | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x4040, 4) | 0x804390 | INT_ADD@0x804390 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 35

## Decompiler AST

Nodes: 253 | Edges: 252

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x8042d4 | — |
| block_1 | BlockNode | B1 | 0x8042f8 | — |
| block_2 | BlockNode | B2 | 0x8043c4 | — |
| block_3 | BlockNode | B3 | 0x804304 | — |
| block_4 | BlockNode | B4 | 0x804320 | — |
| block_5 | BlockNode | B5 | 0x80432c | — |
| block_6 | BlockNode | B6 | 0x804348 | — |
| block_7 | BlockNode | B7 | 0x804354 | — |
| block_8 | BlockNode | B8 | 0x804358 | — |
| block_9 | BlockNode | B9 | 0x80436c | — |
| block_10 | BlockNode | B10 | 0x804378 | — |
| block_11 | BlockNode | B11 | 0x80438c | — |
| block_12 | BlockNode | B12 | 0x804390 | — |
| block_13 | BlockNode | B13 | 0x804398 | — |
| block_14 | BlockNode | B14 | 0x8043dc | — |
| block_15 | BlockNode | B15 | 0x8043c8 | — |
| block_16 | BlockNode | B16 | 0x8043a8 | — |
| block_17 | BlockNode | B17 | 0x8043bc | — |
| stmt_0 | StmtNode | load | 0x8042e8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x8042e8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x8042f4 | 2 |
| expr_5 | ExprNode | (unique, 0x1d00, 1) (const, 0x1, 4), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x8042f4 | 3 |
| expr_7 | ExprNode | None (ram, 0x8043c4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_8 | StmtNode | load | 0x8042f8 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x8042f8 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x804300 | 6 |
| expr_13 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x804300 | 7 |
| expr_15 | ExprNode | None (ram, 0x8043c4, 1), (unique, 0x2400, 1) | — | — |
| stmt_16 | StmtNode | call | 0x804314 | 8 |
| expr_17 | ExprNode | None (ram, 0x804418, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_18 | StmtNode | assignment | 0x804314 | 9 |
| expr_19 | ExprNode | (ram, 0xa76930, 1) (ram, 0xa76930, 1), (const, 0x3e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x804314 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3e, 4) | — | — |
| stmt_22 | StmtNode | load | 0x804318 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x804318 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x5a0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x80431c | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x80431c | 14 |
| expr_29 | ExprNode | None (ram, 0x80432c, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x804320 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x470, 8) | — | — |
| stmt_32 | StmtNode | call | 0x804328 | 16 |
| expr_33 | ExprNode | None (ram, 0x3244c0, 8), (unique, 0x23700, 8), (const, 0x91, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x804328 | 17 |
| expr_35 | ExprNode | (ram, 0xa76930, 1) (ram, 0xa76930, 1), (const, 0x4c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x804328 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x80432c | 19 |
| expr_39 | ExprNode | (ram, 0xa76930, 1) (ram, 0xa76930, 1), (ram, 0xa76930, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x80432c | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_42 | StmtNode | call | 0x804334 | 21 |
| expr_43 | ExprNode | None (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x804334 | 22 |
| expr_45 | ExprNode | (ram, 0xa76930, 1) (ram, 0xa76930, 1), (const, 0x51, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x804334 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x51, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x804344 | 24 |
| expr_49 | ExprNode | (unique, 0x31300, 1) (ram, 0xa76930, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x804344 | 25 |
| expr_51 | ExprNode | None (ram, 0x804398, 1), (unique, 0x31300, 1) | — | — |
| stmt_52 | StmtNode | load | 0x804348 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x804348 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x80434c | 28 |
| expr_57 | ExprNode | (unique, 0x7a800, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x804350 | 29 |
| expr_59 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x804350 | 30 |
| expr_61 | ExprNode | None (ram, 0x804358, 1), (unique, 0x2400, 1) | — | — |
| stmt_62 | StmtNode | store | 0x804354 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7a800, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x804354 | 32 |
| expr_65 | ExprNode | (ram, 0xa76930, 1) (ram, 0xa76930, 1), (const, 0x6b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x804354 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x804354 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | load | 0x804358 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x804358 | 36 |
| expr_73 | ExprNode | (ram, 0xa76930, 1) (ram, 0xa76930, 1), (ram, 0xa76930, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x804358 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x804358 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x804360 | 39 |
| expr_79 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x804368 | 40 |
| expr_81 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x61a7, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x804368 | 41 |
| expr_83 | ExprNode | None (ram, 0x804398, 1), (unique, 0x1d00, 1) | — | — |
| stmt_84 | StmtNode | load | 0x80436c | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x80436c | 43 |
| expr_87 | ExprNode | (unique, 0x10000096, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x80436c | 44 |
| expr_89 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x80436c | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ee, 8), (const, 0x5a, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x804374 | 46 |
| expr_93 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000010a, 1), (const, 0x8, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x804374 | 47 |
| expr_95 | ExprNode | None (ram, 0x804390, 1), (unique, 0x1d00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x804374 | 48 |
| expr_97 | ExprNode | (unique, 0x1000010a, 1) (unique, 0x4a100, 1) | — | — |
| stmt_98 | StmtNode | call | 0x804378 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (ram, 0x32a2c0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x804378 | 50 |
| expr_101 | ExprNode | (ram, 0xa76930, 1) (ram, 0xa76930, 1), (const, 0x8f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x804378 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x804384 | 52 |
| expr_105 | ExprNode | (register, 0x100, 1) (const, 0x42c80000, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x804388 | 53 |
| expr_107 | ExprNode | None (ram, 0x804398, 1), (register, 0x100, 1) | — | — |
| stmt_108 | StmtNode | load | 0x80438c | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x80438c | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x804390 | 56 |
| expr_113 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0xffffffff, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x804390 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x804390 | 58 |
| expr_117 | ExprNode | (ram, 0xa76930, 1) (ram, 0xa76930, 1), (ram, 0xa76930, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x804390 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_120 | StmtNode | store | 0x804394 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x804394 | 61 |
| expr_123 | ExprNode | (ram, 0xa76930, 1) (ram, 0xa76930, 1), (const, 0xab, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x804394 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xab, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x804394 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_128 | StmtNode | load | 0x804398 | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x804398 | 65 |
| expr_131 | ExprNode | (ram, 0xa76930, 1) (ram, 0xa76930, 1), (ram, 0xa76930, 1), (ram, 0xa76930, 1)... | — | — |
| stmt_132 | StmtNode | assignment | 0x804398 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_134 | StmtNode | assignment | 0x804398 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | store | 0x8043a0 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x8043a0 | 69 |
| expr_139 | ExprNode | (ram, 0xa76930, 1) (ram, 0xa76930, 1), (const, 0xb1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x8043a0 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x8043a0 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x8043a4 | 72 |
| expr_145 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x8043a4 | 73 |
| expr_147 | ExprNode | None (ram, 0x8043dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x8043b4 | 74 |
| expr_149 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcdc558, 4), (const, 0x3e8, 4) | — | — |
| stmt_150 | StmtNode | store | 0x8043b8 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x8043b8 | 76 |
| expr_153 | ExprNode | (ram, 0xa76930, 1) (ram, 0xa76930, 1), (const, 0xc2, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x8043b8 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc2, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x8043b8 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x8043bc | 79 |
| expr_159 | ExprNode | (ram, 0xa76930, 1) (ram, 0xa76930, 1), (ram, 0xa76930, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x8043bc | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x8043c8 | 81 |
| expr_163 | ExprNode | (ram, 0xa76930, 1) (ram, 0xa76930, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x8043c8 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_166 | StmtNode | return | 0x8043d8 | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x8043d8 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x8043d8 | 85 |
| expr_171 | ExprNode | (ram, 0xa76930, 1) (ram, 0xa76930, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x8043d8 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x8043d8 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x8043d8 | 88 |
| expr_177 | ExprNode | (ram, 0xa76930, 1) (ram, 0xa76930, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x8043d8 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_180 | StmtNode | return | 0x8043d8 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x8043d8 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x8043d8 | 92 |
| expr_185 | ExprNode | (ram, 0xa76930, 1) (ram, 0xa76930, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x8043d8 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_188 | StmtNode | return | 0x8043d8 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_190 | StmtNode | load | 0x8043dc | 95 |
| expr_191 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x8043dc | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x8043e0 | 97 |
| expr_195 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x8043e0 | 98 |
| expr_197 | ExprNode | None (ram, 0x8043bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_198 | StmtNode | store | 0x8043f0 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x8043f0 | 100 |
| expr_201 | ExprNode | (ram, 0xa76930, 1) (ram, 0xa76930, 1), (const, 0xe1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x8043f0 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x8043f0 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x8043f0 | 103 |
| expr_207 | ExprNode | (unique, 0x10000106, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_208 | StmtNode | load | 0x8043f4 | 104 |
| expr_209 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000de, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x8043f4 | 105 |
| expr_211 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | call | 0x804404 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x804404 | 107 |
| expr_215 | ExprNode | (ram, 0xa76930, 1) (ram, 0xa76930, 1), (const, 0xeb, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x804404 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xeb, 4) | — | — |
| stmt_218 | StmtNode | call | 0x804408 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 4) (ram, 0x31b360, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x804408 | 110 |
| expr_221 | ExprNode | (ram, 0xa76930, 1) (ram, 0xa76930, 1), (const, 0xed, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x804408 | 111 |
| expr_223 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xed, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x80440c | 112 |
| expr_225 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (unique, 0x10000106, 4) | — | — |
| stmt_226 | StmtNode | store | 0x804410 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x804410 | 114 |
| expr_229 | ExprNode | (ram, 0xa76930, 1) (ram, 0xa76930, 1), (const, 0xf6, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x804410 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf6, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x804410 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x8042e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x8042e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 2 | 0x8042f4 | (unique, 0x1d00, 1) = int_less((const, 0x1, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (const, 0x1, 4), (unique, 0x48f00, 4) | inferred |
| 3 | 0x8042f4 | if ((unique, 0x1d00, 1)) goto (ram, 0x8043c4, 1) |  | (ram, 0x8043c4, 1), (unique, 0x1d00, 1) | inferred |
| 4 | 0x8042f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x8042f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x804300 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 7 | 0x804300 | if ((unique, 0x2400, 1)) goto (ram, 0x8043c4, 1) |  | (ram, 0x8043c4, 1), (unique, 0x2400, 1) | inferred |
| 8 | 0x804314 | (ram, 0x804418, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1), (register, 0x4018, 1)) |  | (ram, 0x804418, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 9 | 0x804314 | (ram, 0xa76930, 1) = indirect((ram, 0xa76930, 1), (const, 0x3e, 4)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1), (const, 0x3e, 4) | inferred |
| 10 | 0x804314 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e, 4) | inferred |
| 11 | 0x804318 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x804318 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x5a0, 8) | inferred |
| 13 | 0x80431c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x80431c | if ((unique, 0x31600, 1)) goto (ram, 0x80432c, 1) |  | (ram, 0x80432c, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x804320 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x470, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x470, 8) | inferred |
| 16 | 0x804328 | (ram, 0x3244c0, 8)((unique, 0x23700, 8), (const, 0x91, 4)) |  | (ram, 0x3244c0, 8), (unique, 0x23700, 8), (const, 0x91, 4) | inferred |
| 17 | 0x804328 | (ram, 0xa76930, 1) = indirect((ram, 0xa76930, 1), (const, 0x4c, 4)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1), (const, 0x4c, 4) | inferred |
| 18 | 0x804328 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4c, 4) | inferred |
| 19 | 0x80432c | (ram, 0xa76930, 1) = phi((ram, 0xa76930, 1), (ram, 0xa76930, 1)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1), (ram, 0xa76930, 1) | inferred |
| 20 | 0x80432c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 21 | 0x804334 | (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) |  | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 22 | 0x804334 | (ram, 0xa76930, 1) = indirect((ram, 0xa76930, 1), (const, 0x51, 4)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1), (const, 0x51, 4) | inferred |
| 23 | 0x804334 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x51, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x51, 4) | inferred |
| 24 | 0x804344 | (unique, 0x31300, 1) = int_equal((ram, 0xa76930, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa76930, 1), (const, 0x0, 1) | inferred |
| 25 | 0x804344 | if ((unique, 0x31300, 1)) goto (ram, 0x804398, 1) |  | (ram, 0x804398, 1), (unique, 0x31300, 1) | inferred |
| 26 | 0x804348 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x804348 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 28 | 0x80434c | (unique, 0x7a800, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 29 | 0x804350 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 30 | 0x804350 | if ((unique, 0x2400, 1)) goto (ram, 0x804358, 1) |  | (ram, 0x804358, 1), (unique, 0x2400, 1) | inferred |
| 31 | 0x804354 | *((unique, 0xc000, 8)) = (unique, 0x7a800, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7a800, 4) | exact |
| 32 | 0x804354 | (ram, 0xa76930, 1) = indirect((ram, 0xa76930, 1), (const, 0x6b, 4)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1), (const, 0x6b, 4) | inferred |
| 33 | 0x804354 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6b, 4) | inferred |
| 34 | 0x804354 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 35 | 0x804358 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x804358 | (ram, 0xa76930, 1) = phi((ram, 0xa76930, 1), (ram, 0xa76930, 1)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1), (ram, 0xa76930, 1) | inferred |
| 37 | 0x804358 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 38 | 0x804358 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 39 | 0x804360 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 40 | 0x804368 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x61a7, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x61a7, 4) | inferred |
| 41 | 0x804368 | if ((unique, 0x1d00, 1)) goto (ram, 0x804398, 1) |  | (ram, 0x804398, 1), (unique, 0x1d00, 1) | inferred |
| 42 | 0x80436c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 43 | 0x80436c | (unique, 0x10000096, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 44 | 0x80436c | (unique, 0x100000ee, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 45 | 0x80436c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ee, 8), (const, 0x5a, 8) | inferred |
| 46 | 0x804374 | (unique, 0x1d00, 1) = int_less((unique, 0x1000010a, 1), (const, 0x8, 1)) | (unique, 0x1d00, 1) | (unique, 0x1000010a, 1), (const, 0x8, 1) | inferred |
| 47 | 0x804374 | if ((unique, 0x1d00, 1)) goto (ram, 0x804390, 1) |  | (ram, 0x804390, 1), (unique, 0x1d00, 1) | inferred |
| 48 | 0x804374 | (unique, 0x1000010a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000010a, 1) | (unique, 0x4a100, 1) | inferred |
| 49 | 0x804378 | (register, 0x5000, 4) = (ram, 0x32a2c0, 8)() | (register, 0x5000, 4) | (ram, 0x32a2c0, 8) | inferred |
| 50 | 0x804378 | (ram, 0xa76930, 1) = indirect((ram, 0xa76930, 1), (const, 0x8f, 4)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1), (const, 0x8f, 4) | inferred |
| 51 | 0x804378 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8f, 4) | inferred |
| 52 | 0x804384 | (register, 0x100, 1) = float_lessequal((const, 0x42c80000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x42c80000, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x804388 | if ((register, 0x100, 1)) goto (ram, 0x804398, 1) |  | (ram, 0x804398, 1), (register, 0x100, 1) | inferred |
| 54 | 0x80438c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x80438c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 56 | 0x804390 | (unique, 0x78c00, 4) = (register, 0x4040, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xffffffff, 4) | exact |
| 57 | 0x804390 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 58 | 0x804390 | (ram, 0xa76930, 1) = phi((ram, 0xa76930, 1), (ram, 0xa76930, 1)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1), (ram, 0xa76930, 1) | inferred |
| 59 | 0x804390 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 60 | 0x804394 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 61 | 0x804394 | (ram, 0xa76930, 1) = indirect((ram, 0xa76930, 1), (const, 0xab, 4)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1), (const, 0xab, 4) | inferred |
| 62 | 0x804394 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xab, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xab, 4) | inferred |
| 63 | 0x804394 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 64 | 0x804398 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x804398 | (ram, 0xa76930, 1) = phi((ram, 0xa76930, 1), (ram, 0xa76930, 1), (ram, 0xa76930, 1), (ram, 0xa76930, 1)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1), (ram, 0xa76930, 1), (ram, 0xa76930, 1), (ram, 0... | inferred |
| 66 | 0x804398 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 67 | 0x804398 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 68 | 0x8043a0 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 69 | 0x8043a0 | (ram, 0xa76930, 1) = indirect((ram, 0xa76930, 1), (const, 0xb1, 4)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1), (const, 0xb1, 4) | inferred |
| 70 | 0x8043a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb1, 4) | inferred |
| 71 | 0x8043a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 72 | 0x8043a4 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 73 | 0x8043a4 | if ((unique, 0x31500, 1)) goto (ram, 0x8043dc, 1) |  | (ram, 0x8043dc, 1), (unique, 0x31500, 1) | inferred |
| 74 | 0x8043b4 | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0x3e8, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0x3e8, 4) | exact |
| 75 | 0x8043b8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 76 | 0x8043b8 | (ram, 0xa76930, 1) = indirect((ram, 0xa76930, 1), (const, 0xc2, 4)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1), (const, 0xc2, 4) | inferred |
| 77 | 0x8043b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc2, 4) | inferred |
| 78 | 0x8043b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 79 | 0x8043bc | (ram, 0xa76930, 1) = phi((ram, 0xa76930, 1), (ram, 0xa76930, 1)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1), (ram, 0xa76930, 1) | inferred |
| 80 | 0x8043bc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 81 | 0x8043c8 | (ram, 0xa76930, 1) = copy((ram, 0xa76930, 1)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1) | inferred |
| 82 | 0x8043c8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 83 | 0x8043d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 84 | 0x8043d8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 85 | 0x8043d8 | (ram, 0xa76930, 1) = copy((ram, 0xa76930, 1)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1) | inferred |
| 86 | 0x8043d8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 87 | 0x8043d8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 88 | 0x8043d8 | (ram, 0xa76930, 1) = copy((ram, 0xa76930, 1)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1) | inferred |
| 89 | 0x8043d8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 90 | 0x8043d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 91 | 0x8043d8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 92 | 0x8043d8 | (ram, 0xa76930, 1) = copy((ram, 0xa76930, 1)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1) | inferred |
| 93 | 0x8043d8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 94 | 0x8043d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 95 | 0x8043dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x8043dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 97 | 0x8043e0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 98 | 0x8043e0 | if ((unique, 0x31500, 1)) goto (ram, 0x8043bc, 1) |  | (ram, 0x8043bc, 1), (unique, 0x31500, 1) | inferred |
| 99 | 0x8043f0 | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 100 | 0x8043f0 | (ram, 0xa76930, 1) = indirect((ram, 0xa76930, 1), (const, 0xe1, 4)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1), (const, 0xe1, 4) | inferred |
| 101 | 0x8043f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe1, 4) | inferred |
| 102 | 0x8043f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 103 | 0x8043f0 | (unique, 0x10000106, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000106, 4) | (ram, 0xcdc558, 4) | inferred |
| 104 | 0x8043f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000de, 8) | exact |
| 105 | 0x8043f4 | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x804404 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 107 | 0x804404 | (ram, 0xa76930, 1) = indirect((ram, 0xa76930, 1), (const, 0xeb, 4)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1), (const, 0xeb, 4) | inferred |
| 108 | 0x804404 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xeb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xeb, 4) | inferred |
| 109 | 0x804408 | (register, 0x4000, 4) = (ram, 0x31b360, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31b360, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x804408 | (ram, 0xa76930, 1) = indirect((ram, 0xa76930, 1), (const, 0xed, 4)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1), (const, 0xed, 4) | inferred |
| 111 | 0x804408 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xed, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xed, 4) | inferred |
| 112 | 0x80440c | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (unique, 0x10000106, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (unique, 0x10000106, 4) | exact |
| 113 | 0x804410 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 114 | 0x804410 | (ram, 0xa76930, 1) = indirect((ram, 0xa76930, 1), (const, 0xf6, 4)) | (ram, 0xa76930, 1) | (ram, 0xa76930, 1), (const, 0xf6, 4) | inferred |
| 115 | 0x804410 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf6, 4) | inferred |
| 116 | 0x804410 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x8042d4\n0x8042f4"]
    BB1["Block 1\n0x8042f8\n0x804300"]
    BB2["Block 2\n0x8043c4\n0x8043d8"]
    BB3["Block 3\n0x804304\n0x80431c"]
    BB4["Block 4\n0x804320\n0x804328"]
    BB5["Block 5\n0x80432c\n0x804344"]
    BB6["Block 6\n0x804348\n0x804350"]
    BB7["Block 7\n0x804354\n0x804354"]
    BB8["Block 8\n0x804358\n0x804368"]
    BB9["Block 9\n0x80436c\n0x804374"]
    BB10["Block 10\n0x804378\n0x804388"]
    BB11["Block 11\n0x80438c\n0x80438c"]
    BB12["Block 12\n0x804390\n0x804394"]
    BB13["Block 13\n0x804398\n0x8043a4"]
    BB14["Block 14\n0x8043dc\n0x8043e0"]
    BB15["Block 15\n0x8043c8\n0x804414"]
    BB16["Block 16\n0x8043a8\n0x8043b8"]
    BB17["Block 17\n0x8043bc\n0x8043d8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8042d4 | 0x8042f4 | 0 | 2 |
| 1 | 0x8042f8 | 0x804300 | 1 | 2 |
| 2 | 0x8043c4 | 0x8043d8 | 2 | 0 |
| 3 | 0x804304 | 0x80431c | 1 | 2 |
| 4 | 0x804320 | 0x804328 | 1 | 1 |
| 5 | 0x80432c | 0x804344 | 2 | 2 |
| 6 | 0x804348 | 0x804350 | 1 | 2 |
| 7 | 0x804354 | 0x804354 | 1 | 1 |
| 8 | 0x804358 | 0x804368 | 2 | 2 |
| 9 | 0x80436c | 0x804374 | 1 | 2 |
| 10 | 0x804378 | 0x804388 | 1 | 2 |
| 11 | 0x80438c | 0x80438c | 1 | 1 |
| 12 | 0x804390 | 0x804394 | 2 | 1 |
| 13 | 0x804398 | 0x8043a4 | 4 | 2 |
| 14 | 0x8043dc | 0x8043e0 | 1 | 2 |
| 15 | 0x8043c8 | 0x804414 | 1 | 0 |
| 16 | 0x8043a8 | 0x8043b8 | 1 | 1 |
| 17 | 0x8043bc | 0x8043d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x8042d4\n0x8042f7"]
    BB1["Block 1\n0x8042f8\n0x804303"]
    BB2["Block 2\n0x804304\n0x80431f"]
    BB3["Block 3\n0x804320\n0x80432b"]
    BB4["Block 4\n0x80432c\n0x804347"]
    BB5["Block 5\n0x804348\n0x804353"]
    BB6["Block 6\n0x804354\n0x804357"]
    BB7["Block 7\n0x804358\n0x80436b"]
    BB8["Block 8\n0x80436c\n0x804377"]
    BB9["Block 9\n0x804378\n0x80438b"]
    BB10["Block 10\n0x80438c\n0x80438f"]
    BB11["Block 11\n0x804390\n0x804397"]
    BB12["Block 12\n0x804398\n0x8043a7"]
    BB13["Block 13\n0x8043a8\n0x8043bb"]
    BB14["Block 14\n0x8043bc\n0x8043c3"]
    BB15["Block 15\n0x8043c4\n0x8043c7"]
    BB16["Block 16\n0x8043c8\n0x8043db"]
    BB17["Block 17\n0x8043dc\n0x8043e3"]
    BB18["Block 18\n0x8043e4\n0x804417"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB17 -->|"CONDITIONAL JUMP"| BB14
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x8042d4 | 0x8042f7 | 9 |
| 1 | 0x8042f8 | 0x804303 | 3 |
| 2 | 0x804304 | 0x80431f | 7 |
| 3 | 0x804320 | 0x80432b | 3 |
| 4 | 0x80432c | 0x804347 | 7 |
| 5 | 0x804348 | 0x804353 | 3 |
| 6 | 0x804354 | 0x804357 | 1 |
| 7 | 0x804358 | 0x80436b | 5 |
| 8 | 0x80436c | 0x804377 | 3 |
| 9 | 0x804378 | 0x80438b | 5 |
| 10 | 0x80438c | 0x80438f | 1 |
| 11 | 0x804390 | 0x804397 | 2 |
| 12 | 0x804398 | 0x8043a7 | 4 |
| 13 | 0x8043a8 | 0x8043bb | 5 |
| 14 | 0x8043bc | 0x8043c3 | 2 |
| 15 | 0x8043c4 | 0x8043c7 | 1 |
| 16 | 0x8043c8 | 0x8043db | 5 |
| 17 | 0x8043dc | 0x8043e3 | 2 |
| 18 | 0x8043e4 | 0x804417 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 5 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 13 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | LeftIsTrue_FalseIsRight | bool |
| parameter | this | CWeapon * |
| parameter | pVehicle | CVehicle * |
| parameter | RightIsTrue_ForceForBikes | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x804418, 8) |
| call_arg | callee: (ram, 0x3244c0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32a2c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x31b360, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    FireFromCar["FireFromCar"]
    DoDriveByShootings_caller["DoDriveByShootings"]
    DoDriveByShootings_caller --> FireFromCar
    FireInstantHitFromCar_callee["FireInstantHitFromCar"]
    FireFromCar -->|"call"| FireInstantHitFromCar_callee
    AddAudioEvent_callee["AddAudioEvent"]
    FireFromCar -->|"call"| AddAudioEvent_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    FireFromCar -->|"call"| FindPlayerVehicle_callee
    GetPercentageProgress_callee["GetPercentageProgress"]
    FireFromCar -->|"call"| GetPercentageProgress_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    FireFromCar -->|"call"| GetWeaponInfo_callee
    GetWeaponReloadTime_callee["GetWeaponReloadTime"]
    FireFromCar -->|"call"| GetWeaponReloadTime_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoDriveByShootings` | `CVehicle` | `0x80801c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FireInstantHitFromCar` | `CWeapon` | `0x804418` | `0x804314` | No | No |  |
| `AddAudioEvent` | `CAEPedWeaponAudioEntity` | `0x3244c0` | `0x804328` | No | Yes | AddAudioEvent |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x804334` | No | Yes | FindPlayerVehicle |
| `GetPercentageProgress` | `CStats` | `0x32a2c0` | `0x804378` | No | Yes | GetPercentageProgress |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x804404` | No | Yes | GetWeaponInfo |
| `GetWeaponReloadTime` | `CWeaponInfo` | `0x31b360` | `0x804408` | No | Yes | GetWeaponReloadTime |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887b08` | — | — | INDIRECTION | No | Yes |
| `0x910138` | — | — | DATA | No | Yes |
| `0x808338` | CVehicle::DoDriveByShootings | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CWeapon::FireFromCar | CWeapon | WRITE | Yes | Yes |

## Class Context: `CWeapon`

```mermaid
classDiagram
    class CWeapon {
        eWeaponType m_eWeaponType
        eWeaponState m_eState
        int32 m_nAmmoInClip
        int32 m_nAmmoTotal
        uint32 m_nTimer
        GenerateDamageEvent()
        CWeapon()
        Initialise()
        TargetWeaponRangeMultiplier()
        DoTankDoomAiming()
    }
    note "No inheritance relations found"
```

