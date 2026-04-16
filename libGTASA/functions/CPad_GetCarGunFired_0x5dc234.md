# Function: `GetCarGunFired`

> **Qualified Name:** `CPad::GetCarGunFired`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dc234` |
| **Signature** | `int16 GetCarGunFired(CPad * this, bool bCanShootFwd, bool bAir)` |
| **Return Type** | `typedef int16 sword` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 97 |
| **Body Range** | `0x5dc234` .. `0x5dc3b7` |

## Function Metadata

**Comment:**

Pad.cpp:2662
DWARF DIE: a11a2a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int16 GetCarGunFired(CPad * this, bool bCanShootFwd, bool bAir)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dc234
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: int16 GetCarGunFired(CPad * this, bool bCanShootFwd, bool bAir)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: IsHeldDown @ 0x31e6c0 | CTouchInterface
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * CALLEE: IsPressed @ 0x326690 | CHID
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:2662
   DWARF DIE: a11a2a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int16 GetCarGunFired(CPad * this, bool bCanShootFwd, bool bAir) */

int16 __thiscall CPad::GetCarGunFired(CPad *this,bool bCanShootFwd,bool bAir)

{
  bool bVar1;
  bool bVar2;
  CVehicle *pCVar3;
  CPlayerPed *pCVar4;
  
  if ((this->DisablePlayerControls == 0) && (this->bRhythm == '\0')) {
    if (((!bAir) &&
        (((pCVar3 = FindPlayerVehicle(-1,false), pCVar3 != (CVehicle *)0x0 &&
          (pCVar3 = FindPlayerVehicle(-1,false),
          (pCVar3->super_CPhysical).super_CEntity.m_nModelIndex != 0x197)) &&
         (pCVar3 = FindPlayerVehicle(-1,false),
         (pCVar3->super_CPhysical).super_CEntity.m_nModelIndex != 0x259)))) &&
       ((pCVar4 = FindPlayerPed(-1), pCVar4 != (CPlayerPed *)0x0 &&
        (pCVar4 = FindPlayerPed(-1),
        0 < (pCVar4->super_CPed).m_WeaponSlots[(pCVar4->super_CPed).m_nCurrentWeapon].m_nAmmoTotal))
       )) {
                    /* Begin: lexical_block_3
                       Unresolved local var: bool bLeft@[???]
                       Unresolved local var: bool bRight@[???] */
      bVar1 = CTouchInterface::IsHeldDown(WIDGET_VEHICLE_SHOOT_LEFT,1);
      bVar2 = CTouchInterface::IsHeldDown(WIDGET_VEHICLE_SHOOT_RIGHT,1);
      if (bVar1) {
        return 1;
      }
      if (bVar2) {
        return 1;
      }
    }
    if (bCanShootFwd) {
                    /* Begin: lexical_block_4
                       Unresolved local var: CPlayerPed * pPlayerPed@[???] */
      pCVar4 = FindPlayerPed(-1);
      if (bAir) {
        bVar1 = CTouchInterface::IsTouched(WIDGET_AIR_GUN,(CVector2D *)0x0,1);
        if (bVar1) {
          return 2;
        }
      }
      else if ((((pCVar4 != (CPlayerPed *)0x0) &&
                (0 < (pCVar4->super_CPed).m_WeaponSlots[(pCVar4->super_CPed).m_nCurrentWeapon].
                     m_nAmmoTotal)) ||
               ((pCVar3 = FindPlayerVehicle(-1,false), pCVar3 != (CVehicle *)0x0 &&
                (pCVar3 = FindPlayerVehicle(-1,false),
                (pCVar3->super_CPhysical).super_CEntity.m_nModelIndex == 0x197)))) &&
              ((bVar1 = CTouchInterface::IsTouched(WIDGET_CAR_SHOOT,(CVector2D *)0x0,1), bVar1 &&
               (((pCVar3 = (pCVar4->super_CPed).m_pMyVehicle, pCVar3 == (CVehicle *)0x0 ||
                 (pCVar3->m_vehicleType != 10)) ||
                (bVar1 = CHID::IsPressed(HID_MAPPING_BUNNY_HOP,(float *)0x0), !bVar1)))))) {
        return 1;
      }
    }
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dc244` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5dc244` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5dc250` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 3 | `0x5dc250` | **CBRANCH** | `` | `(ram, 0x5dc398, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5dc254` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x5dc254` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5dc258` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x5dc258` | **CBRANCH** | `` | `(ram, 0x5dc398, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5dc25c` | **CBRANCH** | `` | `(ram, 0x5dc2f0, 1), (unique, 0x100000a2, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5dc25c` | **BOOL_NEGATE** | `(unique, 0x100000a2, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 10 | `0x5dc268` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 11 | `0x5dc26c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x5dc26c` | **CBRANCH** | `` | `(ram, 0x5dc2f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5dc278` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 14 | `0x5dc27c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15 | `0x5dc27c` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5dc27c` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5dc27c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000156, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5dc280` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x197, 2)` | Integer inequality comparison (!=) |
| 19 | `0x5dc284` | **CBRANCH** | `` | `(ram, 0x5dc2f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5dc290` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 21 | `0x5dc294` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 22 | `0x5dc294` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5dc294` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5dc294` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000166, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5dc298` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x259, 2)` | Integer inequality comparison (!=) |
| 26 | `0x5dc29c` | **CBRANCH** | `` | `(ram, 0x5dc2f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5dc2a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 28 | `0x5dc2a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x5dc2a8` | **CBRANCH** | `` | `(ram, 0x5dc2f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5dc2b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 31 | `0x5dc2b4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x5dc2b4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 33 | `0x5dc2b4` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5dc2b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000de, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5dc2bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x5dc2bc` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5dc2bc` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x100000f6, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5dc2bc` | **PTRADD** | `(unique, 0x100001de, 8)` | `(unique, 0x10000186, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x5dc2bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001de, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5dc2c4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 41 | `0x5dc2c4` | **CBRANCH** | `` | `(ram, 0x5dc2f0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 42 | `0x5dc2d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e6c0, 8), (const, 0x10, 4), (const, 0x1, 4)` | Direct function call |
| 43 | `0x5dc2e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e6c0, 8), (const, 0x11, 4), (const, 0x1, 4)` | Direct function call |
| 44 | `0x5dc2e8` | **CBRANCH** | `` | `(ram, 0x5dc39c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 45 | `0x5dc2ec` | **CBRANCH** | `` | `(ram, 0x5dc39c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 46 | `0x5dc2f0` | **CBRANCH** | `` | `(ram, 0x5dc398, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5dc2f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 48 | `0x5dc300` | **CBRANCH** | `` | `(ram, 0x5dc320, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 49 | `0x5dc310` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x17, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 50 | `0x5dc314` | **CBRANCH** | `` | `(ram, 0x5dc398, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 51 | `0x5dc320` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x5dc320` | **CBRANCH** | `` | `(ram, 0x5dc338, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x5dc324` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x5dc324` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 55 | `0x5dc324` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5dc324` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000106, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5dc32c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x5dc32c` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5dc32c` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0x1000011e, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5dc32c` | **PTRADD** | `(unique, 0x100001ee, 8)` | `(unique, 0x100001a6, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x5dc32c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ee, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5dc334` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 63 | `0x5dc334` | **CBRANCH** | `` | `(ram, 0x5dc360, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 64 | `0x5dc340` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 65 | `0x5dc344` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 66 | `0x5dc344` | **CBRANCH** | `` | `(ram, 0x5dc398, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 67 | `0x5dc350` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 68 | `0x5dc354` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 69 | `0x5dc354` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5dc354` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5dc354` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001b6, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5dc358` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x197, 2)` | Integer equality comparison (==) |
| 73 | `0x5dc35c` | **CBRANCH** | `` | `(ram, 0x5dc398, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x5dc36c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0xb, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 75 | `0x5dc370` | **CBRANCH** | `` | `(ram, 0x5dc398, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 76 | `0x5dc374` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x5dc374` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5dc374` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013e, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5dc378` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 80 | `0x5dc378` | **CBRANCH** | `` | `(ram, 0x5dc3b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 81 | `0x5dc37c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x5dc37c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5dc380` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 84 | `0x5dc384` | **CBRANCH** | `` | `(ram, 0x5dc3b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x5dc390` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x5f, 4), (const, 0x0, 8)` | Direct function call |
| 86 | `0x5dc394` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 87 | `0x5dc394` | **CBRANCH** | `` | `(ram, 0x5dc3b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 88 | `0x5dc3ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 89 | `0x5dc3ac` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 90 | `0x5dc3ac` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 91 | `0x5dc3ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 92 | `0x5dc3ac` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 93 | `0x5dc3ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 94 | `0x5dc3ac` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 95 | `0x5dc3ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 96 | `0x5dc3ac` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 97 | `0x5dc3ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 125 | 135 | 10 |
| bVar1 | (register, 0x4000, 1) | ? | — | 252 | 257 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 280 | 283 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 159 | 164 | 5 |
| this | (register, 0x4000, 8) | ? | — | 910 | 911 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 89 | 90 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 94 | 919 | 825 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 148 | 928 | 780 |
| bAir | (register, 0x4010, 1) | ? | — | 154 | 881 | 727 |
| bVar2 | (register, 0x4000, 1) | ? | — | 130 | 140 | 10 |
| bCanShootFwd | (register, 0x4008, 1) | ? | — | 145 | 145 | 0 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 46 | 47 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 53 | 912 | 859 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 72 | 914 | 842 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 225 | 226 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 232 | 926 | 694 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 259 | 930 | 671 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |
| bAir | bool | 1 |
| bCanShootFwd | bool | 1 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 38

## Decompiler AST

Nodes: 223 | Edges: 222

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dc234 | — |
| block_1 | BlockNode | B1 | 0x5dc254 | — |
| block_2 | BlockNode | B2 | 0x5dc25c | — |
| block_3 | BlockNode | B3 | 0x5dc260 | — |
| block_4 | BlockNode | B4 | 0x5dc270 | — |
| block_5 | BlockNode | B5 | 0x5dc288 | — |
| block_6 | BlockNode | B6 | 0x5dc2a0 | — |
| block_7 | BlockNode | B7 | 0x5dc2ac | — |
| block_8 | BlockNode | B8 | 0x5dc2c8 | — |
| block_9 | BlockNode | B9 | 0x5dc39c | — |
| block_10 | BlockNode | B10 | 0x5dc2ec | — |
| block_11 | BlockNode | B11 | 0x5dc39c | — |
| block_12 | BlockNode | B12 | 0x5dc2f0 | — |
| block_13 | BlockNode | B13 | 0x5dc2f4 | — |
| block_14 | BlockNode | B14 | 0x5dc320 | — |
| block_15 | BlockNode | B15 | 0x5dc324 | — |
| block_16 | BlockNode | B16 | 0x5dc338 | — |
| block_17 | BlockNode | B17 | 0x5dc348 | — |
| block_18 | BlockNode | B18 | 0x5dc360 | — |
| block_19 | BlockNode | B19 | 0x5dc374 | — |
| block_20 | BlockNode | B20 | 0x5dc37c | — |
| block_21 | BlockNode | B21 | 0x5dc388 | — |
| block_22 | BlockNode | B22 | 0x5dc39c | — |
| block_23 | BlockNode | B23 | 0x5dc304 | — |
| block_24 | BlockNode | B24 | 0x5dc318 | — |
| block_25 | BlockNode | B25 | 0x5dc398 | — |
| stmt_0 | StmtNode | load | 0x5dc244 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5dc244 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5dc250 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5dc250 | 3 |
| expr_7 | ExprNode | None (ram, 0x5dc398, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5dc254 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5dc254 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5dc258 | 6 |
| expr_13 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x5dc258 | 7 |
| expr_15 | ExprNode | None (ram, 0x5dc398, 1), (unique, 0x31300, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x5dc25c | 8 |
| expr_17 | ExprNode | None (ram, 0x5dc2f0, 1), (unique, 0x100000a2, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5dc25c | 9 |
| expr_19 | ExprNode | (unique, 0x100000a2, 1) (register, 0x4010, 1) | — | — |
| stmt_20 | StmtNode | call | 0x5dc268 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_22 | StmtNode | assignment | 0x5dc26c | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x5dc26c | 12 |
| expr_25 | ExprNode | None (ram, 0x5dc2f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | call | 0x5dc278 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_28 | StmtNode | load | 0x5dc27c | 14 |
| expr_29 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5dc27c | 15 |
| expr_31 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5dc27c | 16 |
| expr_33 | ExprNode | (unique, 0x10000156, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5dc27c | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000156, 8), (const, 0x32, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5dc280 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x197, 2) | — | — |
| stmt_38 | StmtNode | branch | 0x5dc284 | 19 |
| expr_39 | ExprNode | None (ram, 0x5dc2f0, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | call | 0x5dc290 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_42 | StmtNode | load | 0x5dc294 | 21 |
| expr_43 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5dc294 | 22 |
| expr_45 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5dc294 | 23 |
| expr_47 | ExprNode | (unique, 0x10000166, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5dc294 | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000166, 8), (const, 0x32, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5dc298 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x259, 2) | — | — |
| stmt_52 | StmtNode | branch | 0x5dc29c | 26 |
| expr_53 | ExprNode | None (ram, 0x5dc2f0, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | call | 0x5dc2a4 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5dc2a8 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x5dc2a8 | 29 |
| expr_59 | ExprNode | None (ram, 0x5dc2f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | call | 0x5dc2b0 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_62 | StmtNode | load | 0x5dc2b4 | 31 |
| expr_63 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5dc2b4 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5dc2b4 | 33 |
| expr_67 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5dc2b4 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000de, 8), (const, 0x8dc, 8) | — | — |
| stmt_70 | StmtNode | load | 0x5dc2bc | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5dc2bc | 36 |
| expr_73 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5dc2bc | 37 |
| expr_75 | ExprNode | (unique, 0x10000186, 8) (unique, 0x100000f6, 8), (const, 0x730, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5dc2bc | 38 |
| expr_77 | ExprNode | (unique, 0x100001de, 8) (unique, 0x10000186, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_78 | StmtNode | assignment | 0x5dc2bc | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001de, 8), (const, 0xc, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5dc2c4 | 40 |
| expr_81 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x5dc2c4 | 41 |
| expr_83 | ExprNode | None (ram, 0x5dc2f0, 1), (unique, 0x2400, 1) | — | — |
| stmt_84 | StmtNode | call | 0x5dc2d4 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (ram, 0x31e6c0, 8), (const, 0x10, 4), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | call | 0x5dc2e4 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (ram, 0x31e6c0, 8), (const, 0x11, 4), (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x5dc2e8 | 44 |
| expr_89 | ExprNode | None (ram, 0x5dc39c, 1), (register, 0x4000, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x5dc2ec | 45 |
| expr_91 | ExprNode | None (ram, 0x5dc39c, 1), (register, 0x4000, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x5dc2f0 | 46 |
| expr_93 | ExprNode | None (ram, 0x5dc398, 1), (register, 0x4008, 1) | — | — |
| stmt_94 | StmtNode | call | 0x5dc2f8 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x5dc300 | 48 |
| expr_97 | ExprNode | None (ram, 0x5dc320, 1), (register, 0x4010, 1) | — | — |
| stmt_98 | StmtNode | call | 0x5dc310 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0x17, 4), (const, 0x0, 8), ... | — | — |
| stmt_100 | StmtNode | branch | 0x5dc314 | 50 |
| expr_101 | ExprNode | None (ram, 0x5dc398, 1), (register, 0x4000, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5dc320 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x5dc320 | 52 |
| expr_105 | ExprNode | None (ram, 0x5dc338, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | load | 0x5dc324 | 53 |
| expr_107 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5dc324 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5dc324 | 55 |
| expr_111 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5dc324 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000106, 8), (const, 0x8dc, 8) | — | — |
| stmt_114 | StmtNode | load | 0x5dc32c | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5dc32c | 58 |
| expr_117 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5dc32c | 59 |
| expr_119 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x1000011e, 8), (const, 0x730, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5dc32c | 60 |
| expr_121 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x100001a6, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_122 | StmtNode | assignment | 0x5dc32c | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ee, 8), (const, 0xc, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5dc334 | 62 |
| expr_125 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x5dc334 | 63 |
| expr_127 | ExprNode | None (ram, 0x5dc360, 1), (unique, 0x2800, 1) | — | — |
| stmt_128 | StmtNode | call | 0x5dc340 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_130 | StmtNode | assignment | 0x5dc344 | 65 |
| expr_131 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x5dc344 | 66 |
| expr_133 | ExprNode | None (ram, 0x5dc398, 1), (unique, 0x31600, 1) | — | — |
| stmt_134 | StmtNode | call | 0x5dc350 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_136 | StmtNode | load | 0x5dc354 | 68 |
| expr_137 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5dc354 | 69 |
| expr_139 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5dc354 | 70 |
| expr_141 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x1000012e, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5dc354 | 71 |
| expr_143 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001b6, 8), (const, 0x32, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5dc358 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x197, 2) | — | — |
| stmt_146 | StmtNode | branch | 0x5dc35c | 73 |
| expr_147 | ExprNode | None (ram, 0x5dc398, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | call | 0x5dc36c | 74 |
| expr_149 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0xb, 4), (const, 0x0, 8), (... | — | — |
| stmt_150 | StmtNode | branch | 0x5dc370 | 75 |
| expr_151 | ExprNode | None (ram, 0x5dc398, 1), (register, 0x4000, 1) | — | — |
| stmt_152 | StmtNode | load | 0x5dc374 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5dc374 | 77 |
| expr_155 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5dc374 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013e, 8), (const, 0x708, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5dc378 | 79 |
| expr_159 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x5dc378 | 80 |
| expr_161 | ExprNode | None (ram, 0x5dc3b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_162 | StmtNode | load | 0x5dc37c | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5dc37c | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x738, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5dc380 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x5dc384 | 84 |
| expr_169 | ExprNode | None (ram, 0x5dc3b0, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | call | 0x5dc390 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x5f, 4), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5dc394 | 86 |
| expr_173 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x5dc394 | 87 |
| expr_175 | ExprNode | None (ram, 0x5dc3b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_176 | StmtNode | return | 0x5dc3ac | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x5dc3ac | 89 |
| expr_179 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x5dc3ac | 90 |
| expr_181 | ExprNode | (register, 0x4000, 2) (const, 0x1, 2) | — | — |
| stmt_182 | StmtNode | return | 0x5dc3ac | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x5dc3ac | 92 |
| expr_185 | ExprNode | (register, 0x4000, 2) (const, 0x2, 2) | — | — |
| stmt_186 | StmtNode | return | 0x5dc3ac | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x5dc3ac | 94 |
| expr_189 | ExprNode | (register, 0x4000, 2) (const, 0x1, 2) | — | — |
| stmt_190 | StmtNode | return | 0x5dc3ac | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x5dc3ac | 96 |
| expr_193 | ExprNode | (register, 0x4000, 2) (const, 0x1, 2) | — | — |
| stmt_194 | StmtNode | return | 0x5dc3ac | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dc244 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5dc244 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5dc250 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5dc250 | if ((unique, 0x31300, 1)) goto (ram, 0x5dc398, 1) |  | (ram, 0x5dc398, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x5dc254 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x5dc254 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 6 | 0x5dc258 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x5dc258 | if ((unique, 0x31300, 1)) goto (ram, 0x5dc398, 1) |  | (ram, 0x5dc398, 1), (unique, 0x31300, 1) | inferred |
| 8 | 0x5dc25c | if ((unique, 0x100000a2, 1)) goto (ram, 0x5dc2f0, 1) |  | (ram, 0x5dc2f0, 1), (unique, 0x100000a2, 1) | inferred |
| 9 | 0x5dc25c | (unique, 0x100000a2, 1) = bool_negate((register, 0x4010, 1)) | (unique, 0x100000a2, 1) | (register, 0x4010, 1) | inferred |
| 10 | 0x5dc268 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 11 | 0x5dc26c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5dc26c | if ((unique, 0x31600, 1)) goto (ram, 0x5dc2f0, 1) |  | (ram, 0x5dc2f0, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x5dc278 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 14 | 0x5dc27c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 15 | 0x5dc27c | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5dc27c | (unique, 0x10000156, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5dc27c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000156, 8), (const, 0x32, 8) | inferred |
| 18 | 0x5dc280 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x197, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x197, 2) | inferred |
| 19 | 0x5dc284 | if ((register, 0x108, 1)) goto (ram, 0x5dc2f0, 1) |  | (ram, 0x5dc2f0, 1), (register, 0x108, 1) | inferred |
| 20 | 0x5dc290 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 21 | 0x5dc294 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 22 | 0x5dc294 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5dc294 | (unique, 0x10000166, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5dc294 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000166, 8), (const, 0x32, 8) | inferred |
| 25 | 0x5dc298 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x259, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x259, 2) | inferred |
| 26 | 0x5dc29c | if ((register, 0x108, 1)) goto (ram, 0x5dc2f0, 1) |  | (ram, 0x5dc2f0, 1), (register, 0x108, 1) | inferred |
| 27 | 0x5dc2a4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 28 | 0x5dc2a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5dc2a8 | if ((unique, 0x31600, 1)) goto (ram, 0x5dc2f0, 1) |  | (ram, 0x5dc2f0, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x5dc2b0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 31 | 0x5dc2b4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x5dc2b4 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 33 | 0x5dc2b4 | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5dc2b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000de, 8), (const, 0x8dc, 8) | inferred |
| 35 | 0x5dc2bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x5dc2bc | (unique, 0x100000f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5dc2bc | (unique, 0x10000186, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x730, 8)) | (unique, 0x10000186, 8) | (unique, 0x100000f6, 8), (const, 0x730, 8) | inferred |
| 38 | 0x5dc2bc | (unique, 0x100001de, 8) = ptradd((unique, 0x10000186, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100001de, 8) | (unique, 0x10000186, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 39 | 0x5dc2bc | (unique, 0xc000, 8) = ptrsub((unique, 0x100001de, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001de, 8), (const, 0xc, 8) | inferred |
| 40 | 0x5dc2c4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 41 | 0x5dc2c4 | if ((unique, 0x2400, 1)) goto (ram, 0x5dc2f0, 1) |  | (ram, 0x5dc2f0, 1), (unique, 0x2400, 1) | inferred |
| 42 | 0x5dc2d4 | (register, 0x4000, 1) = (ram, 0x31e6c0, 8)((const, 0x10, 4), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31e6c0, 8), (const, 0x10, 4), (const, 0x1, 4) | inferred |
| 43 | 0x5dc2e4 | (register, 0x4000, 1) = (ram, 0x31e6c0, 8)((const, 0x11, 4), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31e6c0, 8), (const, 0x11, 4), (const, 0x1, 4) | inferred |
| 44 | 0x5dc2e8 | if ((register, 0x4000, 1)) goto (ram, 0x5dc39c, 1) |  | (ram, 0x5dc39c, 1), (register, 0x4000, 1) | inferred |
| 45 | 0x5dc2ec | if ((register, 0x4000, 1)) goto (ram, 0x5dc39c, 1) |  | (ram, 0x5dc39c, 1), (register, 0x4000, 1) | inferred |
| 46 | 0x5dc2f0 | if ((register, 0x4008, 1)) goto (ram, 0x5dc398, 1) |  | (ram, 0x5dc398, 1), (register, 0x4008, 1) | inferred |
| 47 | 0x5dc2f8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 48 | 0x5dc300 | if ((register, 0x4010, 1)) goto (ram, 0x5dc320, 1) |  | (ram, 0x5dc320, 1), (register, 0x4010, 1) | inferred |
| 49 | 0x5dc310 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x17, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x17, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 50 | 0x5dc314 | if ((register, 0x4000, 1)) goto (ram, 0x5dc398, 1) |  | (ram, 0x5dc398, 1), (register, 0x4000, 1) | inferred |
| 51 | 0x5dc320 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5dc320 | if ((unique, 0x31600, 1)) goto (ram, 0x5dc338, 1) |  | (ram, 0x5dc338, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x5dc324 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x5dc324 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 55 | 0x5dc324 | (unique, 0x10000106, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5dc324 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000106, 8), (const, 0x8dc, 8) | inferred |
| 57 | 0x5dc32c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x5dc32c | (unique, 0x1000011e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5dc32c | (unique, 0x100001a6, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x730, 8)) | (unique, 0x100001a6, 8) | (unique, 0x1000011e, 8), (const, 0x730, 8) | inferred |
| 60 | 0x5dc32c | (unique, 0x100001ee, 8) = ptradd((unique, 0x100001a6, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100001ee, 8) | (unique, 0x100001a6, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 61 | 0x5dc32c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ee, 8), (const, 0xc, 8) | inferred |
| 62 | 0x5dc334 | (unique, 0x2800, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 63 | 0x5dc334 | if ((unique, 0x2800, 1)) goto (ram, 0x5dc360, 1) |  | (ram, 0x5dc360, 1), (unique, 0x2800, 1) | inferred |
| 64 | 0x5dc340 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 65 | 0x5dc344 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x5dc344 | if ((unique, 0x31600, 1)) goto (ram, 0x5dc398, 1) |  | (ram, 0x5dc398, 1), (unique, 0x31600, 1) | inferred |
| 67 | 0x5dc350 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 68 | 0x5dc354 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 69 | 0x5dc354 | (unique, 0x1000012e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x5dc354 | (unique, 0x100001b6, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0x1000012e, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5dc354 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001b6, 8), (const, 0x32, 8) | inferred |
| 72 | 0x5dc358 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x197, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x197, 2) | inferred |
| 73 | 0x5dc35c | if ((register, 0x108, 1)) goto (ram, 0x5dc398, 1) |  | (ram, 0x5dc398, 1), (register, 0x108, 1) | inferred |
| 74 | 0x5dc36c | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0xb, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0xb, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 75 | 0x5dc370 | if ((register, 0x4000, 1)) goto (ram, 0x5dc398, 1) |  | (ram, 0x5dc398, 1), (register, 0x4000, 1) | inferred |
| 76 | 0x5dc374 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x5dc374 | (unique, 0x1000013e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5dc374 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013e, 8), (const, 0x708, 8) | inferred |
| 79 | 0x5dc378 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5dc378 | if ((unique, 0x31600, 1)) goto (ram, 0x5dc3b0, 1) |  | (ram, 0x5dc3b0, 1), (unique, 0x31600, 1) | inferred |
| 81 | 0x5dc37c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x5dc37c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x738, 8) | inferred |
| 83 | 0x5dc380 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 84 | 0x5dc384 | if ((register, 0x108, 1)) goto (ram, 0x5dc3b0, 1) |  | (ram, 0x5dc3b0, 1), (register, 0x108, 1) | inferred |
| 85 | 0x5dc390 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x5f, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x5f, 4), (const, 0x0, 8) | inferred |
| 86 | 0x5dc394 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 87 | 0x5dc394 | if ((unique, 0x30c00, 1)) goto (ram, 0x5dc3b0, 1) |  | (ram, 0x5dc3b0, 1), (unique, 0x30c00, 1) | inferred |
| 88 | 0x5dc3ac | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 89 | 0x5dc3ac | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 90 | 0x5dc3ac | (register, 0x4000, 2) = copy((const, 0x1, 2)) | (register, 0x4000, 2) | (const, 0x1, 2) | inferred |
| 91 | 0x5dc3ac | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 92 | 0x5dc3ac | (register, 0x4000, 2) = copy((const, 0x2, 2)) | (register, 0x4000, 2) | (const, 0x2, 2) | inferred |
| 93 | 0x5dc3ac | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 94 | 0x5dc3ac | (register, 0x4000, 2) = copy((const, 0x1, 2)) | (register, 0x4000, 2) | (const, 0x1, 2) | inferred |
| 95 | 0x5dc3ac | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 96 | 0x5dc3ac | (register, 0x4000, 2) = copy((const, 0x1, 2)) | (register, 0x4000, 2) | (const, 0x1, 2) | inferred |
| 97 | 0x5dc3ac | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x5dc234\n0x5dc250"]
    BB1["Block 1\n0x5dc254\n0x5dc258"]
    BB2["Block 2\n0x5dc25c\n0x5dc25c"]
    BB3["Block 3\n0x5dc260\n0x5dc26c"]
    BB4["Block 4\n0x5dc270\n0x5dc284"]
    BB5["Block 5\n0x5dc288\n0x5dc29c"]
    BB6["Block 6\n0x5dc2a0\n0x5dc2a8"]
    BB7["Block 7\n0x5dc2ac\n0x5dc2c4"]
    BB8["Block 8\n0x5dc2c8\n0x5dc2e8"]
    BB9["Block 9\n0x5dc39c\n0x5dc3ac"]
    BB10["Block 10\n0x5dc2ec\n0x5dc2ec"]
    BB11["Block 11\n0x5dc39c\n0x5dc3ac"]
    BB12["Block 12\n0x5dc2f0\n0x5dc2f0"]
    BB13["Block 13\n0x5dc2f4\n0x5dc300"]
    BB14["Block 14\n0x5dc320\n0x5dc320"]
    BB15["Block 15\n0x5dc324\n0x5dc334"]
    BB16["Block 16\n0x5dc338\n0x5dc344"]
    BB17["Block 17\n0x5dc348\n0x5dc35c"]
    BB18["Block 18\n0x5dc360\n0x5dc370"]
    BB19["Block 19\n0x5dc374\n0x5dc378"]
    BB20["Block 20\n0x5dc37c\n0x5dc384"]
    BB21["Block 21\n0x5dc388\n0x5dc394"]
    BB22["Block 22\n0x5dc39c\n0x5dc3b4"]
    BB23["Block 23\n0x5dc304\n0x5dc314"]
    BB24["Block 24\n0x5dc318\n0x5dc3ac"]
    BB25["Block 25\n0x5dc398\n0x5dc3ac"]
    BB0 -->|"branch false"| BB25
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB25
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB22
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB22
    BB12 -->|"branch false"| BB25
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB23
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB25
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dc234 | 0x5dc250 | 0 | 2 |
| 1 | 0x5dc254 | 0x5dc258 | 1 | 2 |
| 2 | 0x5dc25c | 0x5dc25c | 1 | 2 |
| 3 | 0x5dc260 | 0x5dc26c | 1 | 2 |
| 4 | 0x5dc270 | 0x5dc284 | 1 | 2 |
| 5 | 0x5dc288 | 0x5dc29c | 1 | 2 |
| 6 | 0x5dc2a0 | 0x5dc2a8 | 1 | 2 |
| 7 | 0x5dc2ac | 0x5dc2c4 | 1 | 2 |
| 8 | 0x5dc2c8 | 0x5dc2e8 | 1 | 2 |
| 9 | 0x5dc39c | 0x5dc3ac | 1 | 0 |
| 10 | 0x5dc2ec | 0x5dc2ec | 1 | 2 |
| 11 | 0x5dc39c | 0x5dc3ac | 1 | 0 |
| 12 | 0x5dc2f0 | 0x5dc2f0 | 7 | 2 |
| 13 | 0x5dc2f4 | 0x5dc300 | 1 | 2 |
| 14 | 0x5dc320 | 0x5dc320 | 1 | 2 |
| 15 | 0x5dc324 | 0x5dc334 | 1 | 2 |
| 16 | 0x5dc338 | 0x5dc344 | 2 | 2 |
| 17 | 0x5dc348 | 0x5dc35c | 1 | 2 |
| 18 | 0x5dc360 | 0x5dc370 | 2 | 2 |
| 19 | 0x5dc374 | 0x5dc378 | 1 | 2 |
| 20 | 0x5dc37c | 0x5dc384 | 1 | 2 |
| 21 | 0x5dc388 | 0x5dc394 | 1 | 2 |
| 22 | 0x5dc39c | 0x5dc3b4 | 3 | 0 |
| 23 | 0x5dc304 | 0x5dc314 | 1 | 2 |
| 24 | 0x5dc318 | 0x5dc3ac | 1 | 0 |
| 25 | 0x5dc398 | 0x5dc3ac | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x5dc234\n0x5dc253"]
    BB1["Block 1\n0x5dc254\n0x5dc25b"]
    BB2["Block 2\n0x5dc25c\n0x5dc25f"]
    BB3["Block 3\n0x5dc260\n0x5dc26f"]
    BB4["Block 4\n0x5dc270\n0x5dc287"]
    BB5["Block 5\n0x5dc288\n0x5dc29f"]
    BB6["Block 6\n0x5dc2a0\n0x5dc2ab"]
    BB7["Block 7\n0x5dc2ac\n0x5dc2c7"]
    BB8["Block 8\n0x5dc2c8\n0x5dc2eb"]
    BB9["Block 9\n0x5dc2ec\n0x5dc2ef"]
    BB10["Block 10\n0x5dc2f0\n0x5dc2f3"]
    BB11["Block 11\n0x5dc2f4\n0x5dc303"]
    BB12["Block 12\n0x5dc304\n0x5dc317"]
    BB13["Block 13\n0x5dc318\n0x5dc31f"]
    BB14["Block 14\n0x5dc320\n0x5dc323"]
    BB15["Block 15\n0x5dc324\n0x5dc337"]
    BB16["Block 16\n0x5dc338\n0x5dc347"]
    BB17["Block 17\n0x5dc348\n0x5dc35f"]
    BB18["Block 18\n0x5dc360\n0x5dc373"]
    BB19["Block 19\n0x5dc374\n0x5dc37b"]
    BB20["Block 20\n0x5dc37c\n0x5dc387"]
    BB21["Block 21\n0x5dc388\n0x5dc397"]
    BB22["Block 22\n0x5dc398\n0x5dc39b"]
    BB23["Block 23\n0x5dc39c\n0x5dc3af"]
    BB24["Block 24\n0x5dc3b0\n0x5dc3b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB22
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB23
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB23
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB22
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB22
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB23
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB24 -->|"UNCONDITIONAL JUMP"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dc234 | 0x5dc253 | 8 |
| 1 | 0x5dc254 | 0x5dc25b | 2 |
| 2 | 0x5dc25c | 0x5dc25f | 1 |
| 3 | 0x5dc260 | 0x5dc26f | 4 |
| 4 | 0x5dc270 | 0x5dc287 | 6 |
| 5 | 0x5dc288 | 0x5dc29f | 6 |
| 6 | 0x5dc2a0 | 0x5dc2ab | 3 |
| 7 | 0x5dc2ac | 0x5dc2c7 | 7 |
| 8 | 0x5dc2c8 | 0x5dc2eb | 9 |
| 9 | 0x5dc2ec | 0x5dc2ef | 1 |
| 10 | 0x5dc2f0 | 0x5dc2f3 | 1 |
| 11 | 0x5dc2f4 | 0x5dc303 | 4 |
| 12 | 0x5dc304 | 0x5dc317 | 5 |
| 13 | 0x5dc318 | 0x5dc31f | 2 |
| 14 | 0x5dc320 | 0x5dc323 | 1 |
| 15 | 0x5dc324 | 0x5dc337 | 5 |
| 16 | 0x5dc338 | 0x5dc347 | 4 |
| 17 | 0x5dc348 | 0x5dc35f | 6 |
| 18 | 0x5dc360 | 0x5dc373 | 5 |
| 19 | 0x5dc374 | 0x5dc37b | 2 |
| 20 | 0x5dc37c | 0x5dc387 | 3 |
| 21 | 0x5dc388 | 0x5dc397 | 4 |
| 22 | 0x5dc398 | 0x5dc39b | 1 |
| 23 | 0x5dc39c | 0x5dc3af | 5 |
| 24 | 0x5dc3b0 | 0x5dc3b7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 10 |
| 2 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 14 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 2 | 22 |
| 13 | 23 |
| 23 | 24 |
| 0 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |
| parameter | bAir | bool |
| parameter | bCanShootFwd | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31e6c0, 8) |
| call_arg | callee: (ram, 0x31e6c0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCarGunFired["GetCarGunFired"]
    Update_caller["Update"]
    Update_caller --> GetCarGunFired
    GetCarGunFired_caller["GetCarGunFired"]
    GetCarGunFired_caller --> GetCarGunFired
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GetCarGunFired -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GetCarGunFired -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GetCarGunFired -->|"call"| FindPlayerVehicle_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetCarGunFired -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetCarGunFired -->|"call"| FindPlayerPed_callee
    IsHeldDown_callee["IsHeldDown"]
    GetCarGunFired -->|"call"| IsHeldDown_callee
    IsHeldDown_callee["IsHeldDown"]
    GetCarGunFired -->|"call"| IsHeldDown_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetCarGunFired -->|"call"| FindPlayerPed_callee
    IsTouched_callee["IsTouched"]
    GetCarGunFired -->|"call"| IsTouched_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GetCarGunFired -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GetCarGunFired -->|"call"| FindPlayerVehicle_callee
    IsTouched_callee["IsTouched"]
    GetCarGunFired -->|"call"| IsTouched_callee
    IsPressed_callee["IsPressed"]
    GetCarGunFired -->|"call"| IsPressed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CPad` | `0x5db63c` |
| `GetCarGunFired` | `CPad` | `0x330d40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5dc268` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5dc278` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5dc290` | No | Yes | FindPlayerVehicle |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5dc2a4` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5dc2b0` | No | Yes | FindPlayerPed |
| `IsHeldDown` | `CTouchInterface` | `0x31e6c0` | `0x5dc2d4` | No | Yes | IsHeldDown |
| `IsHeldDown` | `CTouchInterface` | `0x31e6c0` | `0x5dc2e4` | No | Yes | IsHeldDown |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5dc2f8` | No | Yes | FindPlayerPed |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5dc310` | No | Yes | IsTouched |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5dc340` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5dc350` | No | Yes | FindPlayerVehicle |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5dc36c` | No | Yes | IsTouched |
| `IsPressed` | `CHID` | `0x326690` | `0x5dc390` | No | Yes | IsPressed |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949750` | — | — | DATA | No | Yes |
| `0x330d4c` | CPad::GetCarGunFired | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878a68` | — | — | INDIRECTION | No | Yes |
| `0x8d0a60` | — | — | DATA | No | Yes |
| `0x5dbb18` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPad::GetCarGunFired | CPad | WRITE | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

