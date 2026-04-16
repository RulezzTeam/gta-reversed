# Function: `GetVehicleLightsStatus`

> **Qualified Name:** `CVehicle::GetVehicleLightsStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b4234` |
| **Signature** | `bool8 GetVehicleLightsStatus(CVehicle * this)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x7b4234` .. `0x7b4367` |

## Function Metadata

**Comment:**

Vehicle.cpp:10292
DWARF DIE: 11d0054
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 GetVehicleLightsStatus(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b4234
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: bool8 GetVehicleLightsStatus(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CamNoRain @ 0x32d800 | CCullZones
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: ushort | ushort
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:10292
   DWARF DIE: 11d0054
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 GetVehicleLightsStatus(CVehicle * this) */

bool8 __thiscall CVehicle::GetVehicleLightsStatus(CVehicle *this)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  CPed *pCVar4;
  
                    /* Unresolved local var: bool8 lightsOn@[???] */
                    /* Begin: inline uint8 GetGameClockHours(void) */
  if (CClock::ms_nGameClockHours < 0x15) {
    if (CClock::ms_nGameClockHours != '\x14') {
      if (5 < CClock::ms_nGameClockHours) {
        if (CClock::ms_nGameClockHours != '\x06') goto LAB_007b42a8;
                    /* Begin: inline uint8 GetGameClockMinutes(void) */
        uVar1 = (this->super_CPhysical).super_CEntity.RandomSeed;
        if ((uVar1 & 0x3f) <= (ushort)CClock::ms_nGameClockMinutes) goto LAB_007b42ac;
      }
      goto LAB_007b42ec;
    }
                    /* Begin: inline uint8 GetGameClockMinutes(void) */
    if (((this->super_CPhysical).super_CEntity.RandomSeed & 0x3f) <
        (ushort)CClock::ms_nGameClockMinutes) goto LAB_007b42ec;
LAB_007b42a8:
    uVar1 = (this->super_CPhysical).super_CEntity.RandomSeed;
LAB_007b42ac:
    if (((float)uVar1 / 50000.0 < CWeather::Foggyness) ||
       ((float)uVar1 / 50000.0 < CWeather::WetRoads)) goto LAB_007b42ec;
    bVar2 = false;
  }
  else {
LAB_007b42ec:
    bVar2 = true;
  }
  if (0.05 <= (this->super_CPhysical).m_lightingFromCollision) {
    if (bVar2) goto LAB_007b431c;
  }
  else {
    bVar3 = CCullZones::CamNoRain();
    if ((bVar2) || (bVar3)) {
LAB_007b431c:
      pCVar4 = this->pDriver;
      if ((pCVar4 != (CPed *)0x0) && (pCVar4->m_nPedType - 7U < 10)) {
        return CPopCycle::m_bCurrentZoneIsGangArea == false |
               ((byte)(pCVar4->super_CPhysical).super_CEntity.RandomSeed ^ 0xff) & 1;
      }
      return '\x01';
    }
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b4250` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x14, 1)` | Integer inequality comparison (!=) |
| 1 | `0x7b4254` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x15, 1)` | Unsigned integer less-than (<) |
| 2 | `0x7b4254` | **CBRANCH** | `` | `(ram, 0x7b42ec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7b4258` | **CBRANCH** | `` | `(ram, 0x7b427c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7b4264` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x7b4264` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7b4264` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7b4264` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000ac, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7b426c` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x3f, 2)` | Bitwise AND |
| 9 | `0x7b4270` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(ram, 0xcbbc1b, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x7b4274` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 2), (register, 0x4040, 2)` | Unsigned integer less-than (<) |
| 11 | `0x7b4274` | **CBRANCH** | `` | `(ram, 0x7b42ec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7b427c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x5, 1), (ram, 0xcbbc1a, 1)` | Unsigned integer less-than (<) |
| 13 | `0x7b427c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| 14 | `0x7b4280` | **CBRANCH** | `` | `(ram, 0x7b42ec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7b4284` | **CBRANCH** | `` | `(ram, 0x7b42a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7b4290` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 17 | `0x7b4290` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7b4290` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7b4290` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000bc, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7b4298` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x3f, 2)` | Bitwise AND |
| 21 | `0x7b429c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24300, 2), (register, 0x4048, 2)` | Unsigned integer less-than-or-equal (<=) |
| 22 | `0x7b429c` | **INT_ZEXT** | `(register, 0x4048, 2)` | `(ram, 0xcbbc1b, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x7b42a0` | **CBRANCH** | `` | `(ram, 0x7b42ec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7b42a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 25 | `0x7b42a8` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7b42a8` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7b42a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000cc, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7b42ac` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7b42bc` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x1000003a, 4)` | P-code operation |
| 30 | `0x7b42bc` | **INT_ZEXT** | `(unique, 0x1000003a, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 31 | `0x7b42c4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x47435000, 4)` | Floating-point division |
| 32 | `0x7b42cc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (ram, 0xe21708, 4)` | Floating-point less-than |
| 33 | `0x7b42cc` | **CBRANCH** | `` | `(ram, 0x7b42ec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7b42e0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (ram, 0xe21700, 4)` | Floating-point less-than |
| 35 | `0x7b42e0` | **CBRANCH** | `` | `(ram, 0x7b42ec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7b42e4` | **COPY** | `(unique, 0x1000004a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x7b42e8` | **BRANCH** | `` | `(ram, 0x7b42f0, 1)` | Unconditional jump to target address |
| 38 | `0x7b42ec` | **COPY** | `(unique, 0x10000049, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 39 | `0x7b42f0` | **MULTIEQUAL** | `(unique, 0x10000047, 1)` | `(unique, 0x1000004a, 1), (unique, 0x10000049, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7b42f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x7b42f4` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7b42f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007c, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7b42fc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3d4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 44 | `0x7b4300` | **CBRANCH** | `` | `(ram, 0x7b4318, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 45 | `0x7b4304` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d800, 8)` | Direct function call |
| 46 | `0x7b4304` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7b4304` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7b4304` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7b4304` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7b4304` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7b4308` | **CBRANCH** | `` | `(ram, 0x7b431c, 1), (unique, 0x10000047, 1)` | Conditional branch based on boolean condition |
| 52 | `0x7b430c` | **CBRANCH** | `` | `(ram, 0x7b431c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7b4310` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x7b4310` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x7b4310` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x7b4310` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x7b4310` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x7b4318` | **CBRANCH** | `` | `(ram, 0x7b4310, 1), (unique, 0x10000047, 1)` | Conditional branch based on boolean condition |
| 59 | `0x7b431c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x7b431c` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x7b431c` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x7b431c` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x7b431c` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x7b431c` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x7b431c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7b4320` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x7b4320` | **CBRANCH** | `` | `(ram, 0x7b4358, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x7b4324` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x7b4324` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7b4328` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer subtraction |
| 71 | `0x7b4330` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 72 | `0x7b4330` | **CBRANCH** | `` | `(ram, 0x7b4358, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x7b433c` | **LOAD** | `(unique, 0x10000116, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 74 | `0x7b433c` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7b433c` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7b433c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e4, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7b433c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000116, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x7b4344` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd90a1c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 79 | `0x7b434c` | **INT_XOR** | `(unique, 0x59000, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 80 | `0x7b4350` | **INT_AND** | `(unique, 0x10000034, 1)` | `(unique, 0x59000, 1), (const, 0x1, 1)` | Bitwise AND |
| 81 | `0x7b4350` | **INT_OR** | `(unique, 0x24300, 1)` | `(register, 0x108, 1), (unique, 0x10000034, 1)` | Bitwise OR |
| 82 | `0x7b435c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 83 | `0x7b435c` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 84 | `0x7b435c` | **COPY** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1)` | Direct copy/assignment of a value |
| 85 | `0x7b435c` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 86 | `0x7b435c` | **COPY** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4)` | Direct copy/assignment of a value |
| 87 | `0x7b4364` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 88 | `0x7b4364` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 89 | `0x7b4364` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 90 | `0x7b4364` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 91 | `0x7b4364` | **COPY** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1)` | Direct copy/assignment of a value |
| 92 | `0x7b4364` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 93 | `0x7b4364` | **COPY** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4)` | Direct copy/assignment of a value |
| 94 | `0x7b4364` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 95 | `0x7b4364` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 96 | `0x7b4364` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 97 | `0x7b4364` | **COPY** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1)` | Direct copy/assignment of a value |
| 98 | `0x7b4364` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 99 | `0x7b4364` | **COPY** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4)` | Direct copy/assignment of a value |
| 100 | `0x7b4364` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 101 | `0x7b4364` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x24300, 1)` | Direct copy/assignment of a value |
| 102 | `0x7b4364` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 103 | `0x7b4364` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 104 | `0x7b4364` | **COPY** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1)` | Direct copy/assignment of a value |
| 105 | `0x7b4364` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 106 | `0x7b4364` | **COPY** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4)` | Direct copy/assignment of a value |
| 107 | `0x7b4364` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_XOR | Bitwise exclusive OR |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 763 | 771 | 8 |
| bVar3 | (register, 0x4000, 1) | ? | — | 167 | 174 | 7 |
| bVar2 | (unique, 0x10000047, 1) | ? | — | 169 | 725 | 556 |
| bVar2 | (unique, 0x10000049, 1) | ? | — | 725 | 727 | 2 |
| bVar2 | (unique, 0x1000004a, 1) | ? | — | 725 | 728 | 3 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 652 | 715 | 63 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 66 | 652 | 586 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 264 | 712 | 448 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 194 | 773 | 579 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (unique, 0x10000047, 1) | 0x7b42f0 | CBRANCH@0x7b4318, CBRANCH@0x7b4308 |
| uVar1 | (unique, 0x4a500, 2) | 0x7b42ac | INT_ZEXT@0x7b42bc |

### SSA Def-Use Graph

Nodes: 9 | Edges: 25

## Decompiler AST

Nodes: 237 | Edges: 236

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b4234 | — |
| block_1 | BlockNode | B1 | 0x7b4258 | — |
| block_2 | BlockNode | B2 | 0x7b427c | — |
| block_3 | BlockNode | B3 | 0x7b4284 | — |
| block_4 | BlockNode | B4 | 0x7b4288 | — |
| block_5 | BlockNode | B5 | 0x7b425c | — |
| block_6 | BlockNode | B6 | 0x7b42a8 | — |
| block_7 | BlockNode | B7 | 0x7b42ac | — |
| block_8 | BlockNode | B8 | 0x7b42d0 | — |
| block_9 | BlockNode | B9 | 0x7b42ec | — |
| block_10 | BlockNode | B10 | 0x7b42e4 | — |
| block_11 | BlockNode | B11 | 0x7b42f0 | — |
| block_12 | BlockNode | B12 | 0x7b4318 | — |
| block_13 | BlockNode | B13 | 0x7b4304 | — |
| block_14 | BlockNode | B14 | 0x7b430c | — |
| block_15 | BlockNode | B15 | 0x7b431c | — |
| block_16 | BlockNode | B16 | 0x7b4324 | — |
| block_17 | BlockNode | B17 | 0x7b4358 | — |
| block_18 | BlockNode | B18 | 0x7b4334 | — |
| block_19 | BlockNode | B19 | 0x7b4310 | — |
| stmt_0 | StmtNode | assignment | 0x7b4250 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xcbbc1a, 1), (const, 0x14, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b4254 | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (ram, 0xcbbc1a, 1), (const, 0x15, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x7b4254 | 2 |
| expr_5 | ExprNode | None (ram, 0x7b42ec, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x7b4258 | 3 |
| expr_7 | ExprNode | None (ram, 0x7b427c, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x7b4264 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b4264 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b4264 | 6 |
| expr_13 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b4264 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000ac, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b426c | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0x3f, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b4270 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 2) (ram, 0xcbbc1b, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b4274 | 10 |
| expr_21 | ExprNode | (unique, 0x1d00, 1) (unique, 0x24300, 2), (register, 0x4040, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x7b4274 | 11 |
| expr_23 | ExprNode | None (ram, 0x7b42ec, 1), (unique, 0x1d00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b427c | 12 |
| expr_25 | ExprNode | (register, 0x105, 1) (const, 0x5, 1), (ram, 0xcbbc1a, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b427c | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (ram, 0xcbbc1a, 1), (const, 0x6, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x7b4280 | 14 |
| expr_29 | ExprNode | None (ram, 0x7b42ec, 1), (register, 0x105, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x7b4284 | 15 |
| expr_31 | ExprNode | None (ram, 0x7b42a8, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x7b4290 | 16 |
| expr_33 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b4290 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b4290 | 18 |
| expr_37 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b4290 | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000bc, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b4298 | 20 |
| expr_41 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0x3f, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b429c | 21 |
| expr_43 | ExprNode | (register, 0x105, 1) (unique, 0x24300, 2), (register, 0x4048, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b429c | 22 |
| expr_45 | ExprNode | (register, 0x4048, 2) (ram, 0xcbbc1b, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x7b42a0 | 23 |
| expr_47 | ExprNode | None (ram, 0x7b42ec, 1), (register, 0x105, 1) | — | — |
| stmt_48 | StmtNode | load | 0x7b42a8 | 24 |
| expr_49 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b42a8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b42a8 | 26 |
| expr_53 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b42a8 | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000cc, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b42ac | 28 |
| expr_57 | ExprNode | (unique, 0x4a500, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b42bc | 29 |
| expr_59 | ExprNode | (register, 0x5040, 4) (unique, 0x1000003a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b42bc | 30 |
| expr_61 | ExprNode | (unique, 0x1000003a, 4) (unique, 0x4a500, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b42c4 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x47435000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b42cc | 32 |
| expr_65 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (ram, 0xe21708, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x7b42cc | 33 |
| expr_67 | ExprNode | None (ram, 0x7b42ec, 1), (unique, 0x2800, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7b42e0 | 34 |
| expr_69 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (ram, 0xe21700, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x7b42e0 | 35 |
| expr_71 | ExprNode | None (ram, 0x7b42ec, 1), (unique, 0x2800, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7b42e4 | 36 |
| expr_73 | ExprNode | (unique, 0x1000004a, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x7b42e8 | 37 |
| expr_75 | ExprNode | None (ram, 0x7b42f0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b42ec | 38 |
| expr_77 | ExprNode | (unique, 0x10000049, 1) (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b42f0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000047, 1) (unique, 0x1000004a, 1), (unique, 0x10000049, 1) | — | — |
| stmt_80 | StmtNode | load | 0x7b42f4 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b42f4 | 41 |
| expr_83 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b42f4 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007c, 8), (const, 0x188, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b42fc | 43 |
| expr_87 | ExprNode | (register, 0x100, 1) (const, 0x3d4ccccd, 4), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x7b4300 | 44 |
| expr_89 | ExprNode | None (ram, 0x7b4318, 1), (register, 0x100, 1) | — | — |
| stmt_90 | StmtNode | call | 0x7b4304 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (ram, 0x32d800, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7b4304 | 46 |
| expr_93 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0xa7, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b4304 | 47 |
| expr_95 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1), (const, 0xa7, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b4304 | 48 |
| expr_97 | ExprNode | (ram, 0xd90a1c, 1) (ram, 0xd90a1c, 1), (const, 0xa7, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7b4304 | 49 |
| expr_99 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0xa7, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7b4304 | 50 |
| expr_101 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4), (const, 0xa7, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x7b4308 | 51 |
| expr_103 | ExprNode | None (ram, 0x7b431c, 1), (unique, 0x10000047, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x7b430c | 52 |
| expr_105 | ExprNode | None (ram, 0x7b431c, 1), (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b4310 | 53 |
| expr_107 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x7b4310 | 54 |
| expr_109 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7b4310 | 55 |
| expr_111 | ExprNode | (ram, 0xd90a1c, 1) (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x7b4310 | 56 |
| expr_113 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (ram, 0xe21700, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7b4310 | 57 |
| expr_115 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4), (ram, 0xe21708, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x7b4318 | 58 |
| expr_117 | ExprNode | None (ram, 0x7b4310, 1), (unique, 0x10000047, 1) | — | — |
| stmt_118 | StmtNode | load | 0x7b431c | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7b431c | 60 |
| expr_121 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7b431c | 61 |
| expr_123 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7b431c | 62 |
| expr_125 | ExprNode | (ram, 0xd90a1c, 1) (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7b431c | 63 |
| expr_127 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7b431c | 64 |
| expr_129 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe21708, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7b431c | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7b4320 | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x7b4320 | 67 |
| expr_135 | ExprNode | None (ram, 0x7b4358, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | load | 0x7b4324 | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7b4324 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7b4328 | 70 |
| expr_141 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7b4330 | 71 |
| expr_143 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xa, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x7b4330 | 72 |
| expr_145 | ExprNode | None (ram, 0x7b4358, 1), (unique, 0x1d00, 1) | — | — |
| stmt_146 | StmtNode | load | 0x7b433c | 73 |
| expr_147 | ExprNode | (unique, 0x10000116, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7b433c | 74 |
| expr_149 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7b433c | 75 |
| expr_151 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7b433c | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e4, 8), (const, 0x30, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7b433c | 77 |
| expr_155 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000116, 2), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7b4344 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (ram, 0xd90a1c, 1), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7b434c | 79 |
| expr_159 | ExprNode | (unique, 0x59000, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7b4350 | 80 |
| expr_161 | ExprNode | (unique, 0x10000034, 1) (unique, 0x59000, 1), (const, 0x1, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x7b4350 | 81 |
| expr_163 | ExprNode | (unique, 0x24300, 1) (register, 0x108, 1), (unique, 0x10000034, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x7b435c | 82 |
| expr_165 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x7b435c | 83 |
| expr_167 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7b435c | 84 |
| expr_169 | ExprNode | (ram, 0xd90a1c, 1) (ram, 0xd90a1c, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7b435c | 85 |
| expr_171 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7b435c | 86 |
| expr_173 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4) | — | — |
| stmt_174 | StmtNode | return | 0x7b4364 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7b4364 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x7b4364 | 89 |
| expr_179 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x7b4364 | 90 |
| expr_181 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x7b4364 | 91 |
| expr_183 | ExprNode | (ram, 0xd90a1c, 1) (ram, 0xd90a1c, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x7b4364 | 92 |
| expr_185 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7b4364 | 93 |
| expr_187 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7b4364 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x7b4364 | 95 |
| expr_191 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x7b4364 | 96 |
| expr_193 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x7b4364 | 97 |
| expr_195 | ExprNode | (ram, 0xd90a1c, 1) (ram, 0xd90a1c, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x7b4364 | 98 |
| expr_197 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7b4364 | 99 |
| expr_199 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4) | — | — |
| stmt_200 | StmtNode | return | 0x7b4364 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x7b4364 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 1) (unique, 0x24300, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x7b4364 | 102 |
| expr_205 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x7b4364 | 103 |
| expr_207 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x7b4364 | 104 |
| expr_209 | ExprNode | (ram, 0xd90a1c, 1) (ram, 0xd90a1c, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x7b4364 | 105 |
| expr_211 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7b4364 | 106 |
| expr_213 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4) | — | — |
| stmt_214 | StmtNode | return | 0x7b4364 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b4250 | (register, 0x108, 1) = int_notequal((ram, 0xcbbc1a, 1), (const, 0x14, 1)) | (register, 0x108, 1) | (ram, 0xcbbc1a, 1), (const, 0x14, 1) | inferred |
| 1 | 0x7b4254 | (unique, 0x1d00, 1) = int_less((ram, 0xcbbc1a, 1), (const, 0x15, 1)) | (unique, 0x1d00, 1) | (ram, 0xcbbc1a, 1), (const, 0x15, 1) | inferred |
| 2 | 0x7b4254 | if ((unique, 0x1d00, 1)) goto (ram, 0x7b42ec, 1) |  | (ram, 0x7b42ec, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x7b4258 | if ((register, 0x108, 1)) goto (ram, 0x7b427c, 1) |  | (ram, 0x7b427c, 1), (register, 0x108, 1) | inferred |
| 4 | 0x7b4264 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x7b4264 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7b4264 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7b4264 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000ac, 8), (const, 0x30, 8) | inferred |
| 8 | 0x7b426c | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0x3f, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0x3f, 2) | inferred |
| 9 | 0x7b4270 | (register, 0x4040, 2) = int_zext((ram, 0xcbbc1b, 1)) | (register, 0x4040, 2) | (ram, 0xcbbc1b, 1) | inferred |
| 10 | 0x7b4274 | (unique, 0x1d00, 1) = int_less((unique, 0x24300, 2), (register, 0x4040, 2)) | (unique, 0x1d00, 1) | (unique, 0x24300, 2), (register, 0x4040, 2) | inferred |
| 11 | 0x7b4274 | if ((unique, 0x1d00, 1)) goto (ram, 0x7b42ec, 1) |  | (ram, 0x7b42ec, 1), (unique, 0x1d00, 1) | inferred |
| 12 | 0x7b427c | (register, 0x105, 1) = int_less((const, 0x5, 1), (ram, 0xcbbc1a, 1)) | (register, 0x105, 1) | (const, 0x5, 1), (ram, 0xcbbc1a, 1) | inferred |
| 13 | 0x7b427c | (register, 0x108, 1) = int_notequal((ram, 0xcbbc1a, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (ram, 0xcbbc1a, 1), (const, 0x6, 1) | inferred |
| 14 | 0x7b4280 | if ((register, 0x105, 1)) goto (ram, 0x7b42ec, 1) |  | (ram, 0x7b42ec, 1), (register, 0x105, 1) | inferred |
| 15 | 0x7b4284 | if ((register, 0x108, 1)) goto (ram, 0x7b42a8, 1) |  | (ram, 0x7b42a8, 1), (register, 0x108, 1) | inferred |
| 16 | 0x7b4290 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 17 | 0x7b4290 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7b4290 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7b4290 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000bc, 8), (const, 0x30, 8) | inferred |
| 20 | 0x7b4298 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0x3f, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0x3f, 2) | inferred |
| 21 | 0x7b429c | (register, 0x105, 1) = int_lessequal((unique, 0x24300, 2), (register, 0x4048, 2)) | (register, 0x105, 1) | (unique, 0x24300, 2), (register, 0x4048, 2) | inferred |
| 22 | 0x7b429c | (register, 0x4048, 2) = int_zext((ram, 0xcbbc1b, 1)) | (register, 0x4048, 2) | (ram, 0xcbbc1b, 1) | inferred |
| 23 | 0x7b42a0 | if ((register, 0x105, 1)) goto (ram, 0x7b42ec, 1) |  | (ram, 0x7b42ec, 1), (register, 0x105, 1) | inferred |
| 24 | 0x7b42a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 25 | 0x7b42a8 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7b42a8 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7b42a8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000cc, 8), (const, 0x30, 8) | inferred |
| 28 | 0x7b42ac | (unique, 0x4a500, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x4a500, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 29 | 0x7b42bc | (register, 0x5040, 4) = int2float((unique, 0x1000003a, 4)) | (register, 0x5040, 4) | (unique, 0x1000003a, 4) | inferred |
| 30 | 0x7b42bc | (unique, 0x1000003a, 4) = int_zext((unique, 0x4a500, 2)) | (unique, 0x1000003a, 4) | (unique, 0x4a500, 2) | inferred |
| 31 | 0x7b42c4 | (register, 0x5000, 4) = float_div((register, 0x5040, 4), (const, 0x47435000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x47435000, 4) | inferred |
| 32 | 0x7b42cc | (unique, 0x2800, 1) = float_less((register, 0x5000, 4), (ram, 0xe21708, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (ram, 0xe21708, 4) | inferred |
| 33 | 0x7b42cc | if ((unique, 0x2800, 1)) goto (ram, 0x7b42ec, 1) |  | (ram, 0x7b42ec, 1), (unique, 0x2800, 1) | inferred |
| 34 | 0x7b42e0 | (unique, 0x2800, 1) = float_less((register, 0x5000, 4), (ram, 0xe21700, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (ram, 0xe21700, 4) | inferred |
| 35 | 0x7b42e0 | if ((unique, 0x2800, 1)) goto (ram, 0x7b42ec, 1) |  | (ram, 0x7b42ec, 1), (unique, 0x2800, 1) | inferred |
| 36 | 0x7b42e4 | (unique, 0x1000004a, 1) = copy((const, 0x0, 1)) | (unique, 0x1000004a, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x7b42e8 | branch((ram, 0x7b42f0, 1)) |  | (ram, 0x7b42f0, 1) | inferred |
| 38 | 0x7b42ec | (unique, 0x10000049, 1) = copy((const, 0x1, 1)) | (unique, 0x10000049, 1) | (const, 0x1, 1) | inferred |
| 39 | 0x7b42f0 | (unique, 0x10000047, 1) = phi((unique, 0x1000004a, 1), (unique, 0x10000049, 1)) | (unique, 0x10000047, 1) | (unique, 0x1000004a, 1), (unique, 0x10000049, 1) | inferred |
| 40 | 0x7b42f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x7b42f4 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7b42f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x188, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007c, 8), (const, 0x188, 8) | inferred |
| 43 | 0x7b42fc | (register, 0x100, 1) = float_lessequal((const, 0x3d4ccccd, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3d4ccccd, 4), (register, 0x5000, 4) | inferred |
| 44 | 0x7b4300 | if ((register, 0x100, 1)) goto (ram, 0x7b4318, 1) |  | (ram, 0x7b4318, 1), (register, 0x100, 1) | inferred |
| 45 | 0x7b4304 | (register, 0x4000, 1) = (ram, 0x32d800, 8)() | (register, 0x4000, 1) | (ram, 0x32d800, 8) | inferred |
| 46 | 0x7b4304 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0xa7, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0xa7, 4) | inferred |
| 47 | 0x7b4304 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0xa7, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0xa7, 4) | inferred |
| 48 | 0x7b4304 | (ram, 0xd90a1c, 1) = indirect((ram, 0xd90a1c, 1), (const, 0xa7, 4)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (const, 0xa7, 4) | inferred |
| 49 | 0x7b4304 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0xa7, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0xa7, 4) | inferred |
| 50 | 0x7b4304 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0xa7, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0xa7, 4) | inferred |
| 51 | 0x7b4308 | if ((unique, 0x10000047, 1)) goto (ram, 0x7b431c, 1) |  | (ram, 0x7b431c, 1), (unique, 0x10000047, 1) | inferred |
| 52 | 0x7b430c | if ((register, 0x4000, 1)) goto (ram, 0x7b431c, 1) |  | (ram, 0x7b431c, 1), (register, 0x4000, 1) | inferred |
| 53 | 0x7b4310 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 54 | 0x7b4310 | (ram, 0xcbbc1b, 1) = phi((ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1) | inferred |
| 55 | 0x7b4310 | (ram, 0xd90a1c, 1) = phi((ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1) | inferred |
| 56 | 0x7b4310 | (ram, 0xe21700, 4) = phi((ram, 0xe21700, 4), (ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (ram, 0xe21700, 4) | inferred |
| 57 | 0x7b4310 | (ram, 0xe21708, 4) = phi((ram, 0xe21708, 4), (ram, 0xe21708, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (ram, 0xe21708, 4) | inferred |
| 58 | 0x7b4318 | if ((unique, 0x10000047, 1)) goto (ram, 0x7b4310, 1) |  | (ram, 0x7b4310, 1), (unique, 0x10000047, 1) | inferred |
| 59 | 0x7b431c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x7b431c | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 61 | 0x7b431c | (ram, 0xcbbc1b, 1) = phi((ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1) | inferred |
| 62 | 0x7b431c | (ram, 0xd90a1c, 1) = phi((ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1) | inferred |
| 63 | 0x7b431c | (ram, 0xe21700, 4) = phi((ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4) | inferred |
| 64 | 0x7b431c | (ram, 0xe21708, 4) = phi((ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe21708, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe21708, 4) | inferred |
| 65 | 0x7b431c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 66 | 0x7b4320 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7b4320 | if ((unique, 0x31600, 1)) goto (ram, 0x7b4358, 1) |  | (ram, 0x7b4358, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x7b4324 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x7b4324 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 70 | 0x7b4328 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 71 | 0x7b4330 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xa, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xa, 4) | inferred |
| 72 | 0x7b4330 | if ((unique, 0x1d00, 1)) goto (ram, 0x7b4358, 1) |  | (ram, 0x7b4358, 1), (unique, 0x1d00, 1) | inferred |
| 73 | 0x7b433c | (unique, 0x10000116, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000116, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 74 | 0x7b433c | (unique, 0x1000009c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7b433c | (unique, 0x100000e4, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7b433c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e4, 8), (const, 0x30, 8) | inferred |
| 77 | 0x7b433c | (unique, 0x4a100, 1) = subpiece((unique, 0x10000116, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000116, 2), (const, 0x0, 4) | inferred |
| 78 | 0x7b4344 | (register, 0x108, 1) = int_equal((ram, 0xd90a1c, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xd90a1c, 1), (const, 0x0, 1) | inferred |
| 79 | 0x7b434c | (unique, 0x59000, 1) = int_xor((unique, 0x4a100, 1), (const, 0xff, 1)) | (unique, 0x59000, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 80 | 0x7b4350 | (unique, 0x10000034, 1) = int_and((unique, 0x59000, 1), (const, 0x1, 1)) | (unique, 0x10000034, 1) | (unique, 0x59000, 1), (const, 0x1, 1) | inferred |
| 81 | 0x7b4350 | (unique, 0x24300, 1) = int_or((register, 0x108, 1), (unique, 0x10000034, 1)) | (unique, 0x24300, 1) | (register, 0x108, 1), (unique, 0x10000034, 1) | inferred |
| 82 | 0x7b435c | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 83 | 0x7b435c | (ram, 0xcbbc1b, 1) = copy((ram, 0xcbbc1b, 1)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1) | inferred |
| 84 | 0x7b435c | (ram, 0xd90a1c, 1) = copy((ram, 0xd90a1c, 1)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1) | inferred |
| 85 | 0x7b435c | (ram, 0xe21700, 4) = copy((ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4) | inferred |
| 86 | 0x7b435c | (ram, 0xe21708, 4) = copy((ram, 0xe21708, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4) | inferred |
| 87 | 0x7b4364 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 88 | 0x7b4364 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 89 | 0x7b4364 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 90 | 0x7b4364 | (ram, 0xcbbc1b, 1) = copy((ram, 0xcbbc1b, 1)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1) | inferred |
| 91 | 0x7b4364 | (ram, 0xd90a1c, 1) = copy((ram, 0xd90a1c, 1)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1) | inferred |
| 92 | 0x7b4364 | (ram, 0xe21700, 4) = copy((ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4) | inferred |
| 93 | 0x7b4364 | (ram, 0xe21708, 4) = copy((ram, 0xe21708, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4) | inferred |
| 94 | 0x7b4364 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 95 | 0x7b4364 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 96 | 0x7b4364 | (ram, 0xcbbc1b, 1) = copy((ram, 0xcbbc1b, 1)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1) | inferred |
| 97 | 0x7b4364 | (ram, 0xd90a1c, 1) = copy((ram, 0xd90a1c, 1)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1) | inferred |
| 98 | 0x7b4364 | (ram, 0xe21700, 4) = copy((ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4) | inferred |
| 99 | 0x7b4364 | (ram, 0xe21708, 4) = copy((ram, 0xe21708, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4) | inferred |
| 100 | 0x7b4364 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 101 | 0x7b4364 | (register, 0x4000, 1) = copy((unique, 0x24300, 1)) | (register, 0x4000, 1) | (unique, 0x24300, 1) | inferred |
| 102 | 0x7b4364 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 103 | 0x7b4364 | (ram, 0xcbbc1b, 1) = copy((ram, 0xcbbc1b, 1)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1) | inferred |
| 104 | 0x7b4364 | (ram, 0xd90a1c, 1) = copy((ram, 0xd90a1c, 1)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1) | inferred |
| 105 | 0x7b4364 | (ram, 0xe21700, 4) = copy((ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4) | inferred |
| 106 | 0x7b4364 | (ram, 0xe21708, 4) = copy((ram, 0xe21708, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4) | inferred |
| 107 | 0x7b4364 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x7b4234\n0x7b4254"]
    BB1["Block 1\n0x7b4258\n0x7b4258"]
    BB2["Block 2\n0x7b427c\n0x7b4280"]
    BB3["Block 3\n0x7b4284\n0x7b4284"]
    BB4["Block 4\n0x7b4288\n0x7b42a0"]
    BB5["Block 5\n0x7b425c\n0x7b4274"]
    BB6["Block 6\n0x7b42a8\n0x7b42a8"]
    BB7["Block 7\n0x7b42ac\n0x7b42cc"]
    BB8["Block 8\n0x7b42d0\n0x7b42e0"]
    BB9["Block 9\n0x7b42ec\n0x7b42ec"]
    BB10["Block 10\n0x7b42e4\n0x7b42e8"]
    BB11["Block 11\n0x7b42f0\n0x7b4300"]
    BB12["Block 12\n0x7b4318\n0x7b4318"]
    BB13["Block 13\n0x7b4304\n0x7b4308"]
    BB14["Block 14\n0x7b430c\n0x7b430c"]
    BB15["Block 15\n0x7b431c\n0x7b4320"]
    BB16["Block 16\n0x7b4324\n0x7b4330"]
    BB17["Block 17\n0x7b4358\n0x7b4364"]
    BB18["Block 18\n0x7b4334\n0x7b4364"]
    BB19["Block 19\n0x7b4310\n0x7b4364"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b4234 | 0x7b4254 | 0 | 2 |
| 1 | 0x7b4258 | 0x7b4258 | 1 | 2 |
| 2 | 0x7b427c | 0x7b4280 | 1 | 2 |
| 3 | 0x7b4284 | 0x7b4284 | 1 | 2 |
| 4 | 0x7b4288 | 0x7b42a0 | 1 | 2 |
| 5 | 0x7b425c | 0x7b4274 | 1 | 2 |
| 6 | 0x7b42a8 | 0x7b42a8 | 2 | 1 |
| 7 | 0x7b42ac | 0x7b42cc | 2 | 2 |
| 8 | 0x7b42d0 | 0x7b42e0 | 1 | 2 |
| 9 | 0x7b42ec | 0x7b42ec | 6 | 1 |
| 10 | 0x7b42e4 | 0x7b42e8 | 1 | 1 |
| 11 | 0x7b42f0 | 0x7b4300 | 2 | 2 |
| 12 | 0x7b4318 | 0x7b4318 | 1 | 2 |
| 13 | 0x7b4304 | 0x7b4308 | 1 | 2 |
| 14 | 0x7b430c | 0x7b430c | 1 | 2 |
| 15 | 0x7b431c | 0x7b4320 | 3 | 2 |
| 16 | 0x7b4324 | 0x7b4330 | 1 | 2 |
| 17 | 0x7b4358 | 0x7b4364 | 2 | 0 |
| 18 | 0x7b4334 | 0x7b4364 | 1 | 0 |
| 19 | 0x7b4310 | 0x7b4364 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x7b4234\n0x7b4257"]
    BB1["Block 1\n0x7b4258\n0x7b425b"]
    BB2["Block 2\n0x7b425c\n0x7b4277"]
    BB3["Block 3\n0x7b4278\n0x7b427b"]
    BB4["Block 4\n0x7b427c\n0x7b4283"]
    BB5["Block 5\n0x7b4284\n0x7b4287"]
    BB6["Block 6\n0x7b4288\n0x7b42a3"]
    BB7["Block 7\n0x7b42a4\n0x7b42a7"]
    BB8["Block 8\n0x7b42a8\n0x7b42ab"]
    BB9["Block 9\n0x7b42ac\n0x7b42cf"]
    BB10["Block 10\n0x7b42d0\n0x7b42e3"]
    BB11["Block 11\n0x7b42e4\n0x7b42eb"]
    BB12["Block 12\n0x7b42ec\n0x7b42ef"]
    BB13["Block 13\n0x7b42f0\n0x7b4303"]
    BB14["Block 14\n0x7b4304\n0x7b430b"]
    BB15["Block 15\n0x7b430c\n0x7b430f"]
    BB16["Block 16\n0x7b4310\n0x7b4317"]
    BB17["Block 17\n0x7b4318\n0x7b431b"]
    BB18["Block 18\n0x7b431c\n0x7b4323"]
    BB19["Block 19\n0x7b4324\n0x7b4333"]
    BB20["Block 20\n0x7b4334\n0x7b4357"]
    BB21["Block 21\n0x7b4358\n0x7b435b"]
    BB22["Block 22\n0x7b435c\n0x7b4367"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB22
    BB17 -->|"CONDITIONAL JUMP"| BB16
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b4234 | 0x7b4257 | 9 |
| 1 | 0x7b4258 | 0x7b425b | 1 |
| 2 | 0x7b425c | 0x7b4277 | 7 |
| 3 | 0x7b4278 | 0x7b427b | 1 |
| 4 | 0x7b427c | 0x7b4283 | 2 |
| 5 | 0x7b4284 | 0x7b4287 | 1 |
| 6 | 0x7b4288 | 0x7b42a3 | 7 |
| 7 | 0x7b42a4 | 0x7b42a7 | 1 |
| 8 | 0x7b42a8 | 0x7b42ab | 1 |
| 9 | 0x7b42ac | 0x7b42cf | 9 |
| 10 | 0x7b42d0 | 0x7b42e3 | 5 |
| 11 | 0x7b42e4 | 0x7b42eb | 2 |
| 12 | 0x7b42ec | 0x7b42ef | 1 |
| 13 | 0x7b42f0 | 0x7b4303 | 5 |
| 14 | 0x7b4304 | 0x7b430b | 2 |
| 15 | 0x7b430c | 0x7b430f | 1 |
| 16 | 0x7b4310 | 0x7b4317 | 2 |
| 17 | 0x7b4318 | 0x7b431b | 1 |
| 18 | 0x7b431c | 0x7b4323 | 2 |
| 19 | 0x7b4324 | 0x7b4333 | 4 |
| 20 | 0x7b4334 | 0x7b4357 | 9 |
| 21 | 0x7b4358 | 0x7b435b | 1 |
| 22 | 0x7b435c | 0x7b4367 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 1 | 6 |
| 1 | 7 |
| 7 | 8 |
| 0 | 9 |
| 8 | 10 |
| 0 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 11 | 15 |
| 15 | 16 |
| 15 | 17 |
| 16 | 18 |
| 11 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d800, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetVehicleLightsStatus["GetVehicleLightsStatus"]
    DoVehicleLights_caller["DoVehicleLights"]
    DoVehicleLights_caller --> GetVehicleLightsStatus
    CamNoRain_callee["CamNoRain"]
    GetVehicleLightsStatus -->|"call"| CamNoRain_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoVehicleLights` | `CVehicle` | `0x7b50a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CamNoRain` | `CCullZones` | `0x32d800` | `0x7b4304` | No | Yes | CamNoRain |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885c58` | — | — | INDIRECTION | No | Yes |
| `0x907b40` | — | — | DATA | No | Yes |
| `0x7b50e4` | CVehicle::DoVehicleLights | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicle::GetVehicleLightsStatus | CVehicle | WRITE | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
