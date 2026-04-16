# Function: `GetSteeringMode`

> **Qualified Name:** `CPad::GetSteeringMode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dc3f4` |
| **Signature** | `int32 GetSteeringMode(CPad * this)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x5dc3f4` .. `0x5dc4ef` |

## Function Metadata

**Comment:**

Pad.cpp:2022
DWARF DIE: a11c47
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int32 GetSteeringMode(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dc3f4
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: int32 GetSteeringMode(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * TYPE: CPad * | CPad
 * TYPE: CVehicle * | CVehicle
 * TYPE: HIDInputType | HIDInputType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:2022
   DWARF DIE: a11c47
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int32 GetSteeringMode(CPad * this) */

int32 __thiscall CPad::GetSteeringMode(CPad *this)

{
  HIDInputType HVar1;
  CVehicle *pCVar2;
  
  HVar1 = CHID::GetInputType();
  if (HVar1 != HID_INPUT_TYPE_JOYPAD) {
                    /* Begin: inline int32 Get(MobileSetting setting) */
    if ((MobileSettings::settings[0x12].value != 0) &&
       (pCVar2 = FindPlayerVehicle(-1,false), pCVar2 != (CVehicle *)0x0)) {
      pCVar2 = FindPlayerVehicle(-1,false);
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
      if (pCVar2->m_vehicleType == 9) {
        return 0;
      }
      pCVar2 = FindPlayerVehicle(-1,false);
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
      if (pCVar2->m_vehicleType == 10) {
        return 0;
      }
    }
    if (this->bHasJetPack == '\0') {
      pCVar2 = FindPlayerVehicle(-1,false);
      if (pCVar2 == (CVehicle *)0x0) {
        return MobileSettings::settings[3].value;
      }
      pCVar2 = FindPlayerVehicle(-1,false);
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
      if (pCVar2->m_vehicleType == 4) {
        return 0;
      }
      pCVar2 = FindPlayerVehicle(-1,false);
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
      if (pCVar2->m_vehicleType == 3) {
        return 0;
      }
                    /* Begin: inline bool IsFlyingRCVehicle(CPad * this) */
      if (CWorld::Players[0].pRemoteVehicle == (CVehicle *)0x0) {
        return MobileSettings::settings[3].value;
      }
                    /* Begin: lexical_block_5_0
                       Unresolved local var: int nVehicleType@[???] */
      if (1 < (CWorld::Players[0].pRemoteVehicle)->m_vehicleType - 3U) {
        return MobileSettings::settings[3].value;
      }
    }
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dc404` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 1 | `0x5dc404` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5dc404` | **INDIRECT** | `(ram, 0x9bee18, 4)` | `(ram, 0x9bee18, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5dc404` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5dc408` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 5 | `0x5dc40c` | **CBRANCH** | `` | `(ram, 0x5dc470, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5dc41c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9bee18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x5dc41c` | **CBRANCH** | `` | `(ram, 0x5dc468, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5dc428` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 9 | `0x5dc428` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5dc428` | **INDIRECT** | `(ram, 0x9bee18, 4)` | `(ram, 0x9bee18, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5dc428` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5dc42c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x5dc42c` | **CBRANCH** | `` | `(ram, 0x5dc468, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5dc438` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 15 | `0x5dc438` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5dc438` | **INDIRECT** | `(ram, 0x9bee18, 4)` | `(ram, 0x9bee18, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5dc438` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5dc43c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x5dc43c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5dc444` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 21 | `0x5dc448` | **CBRANCH** | `` | `(ram, 0x5dc474, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5dc454` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 23 | `0x5dc454` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5dc454` | **INDIRECT** | `(ram, 0x9bee18, 4)` | `(ram, 0x9bee18, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5dc454` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5dc458` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x5dc458` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5dc460` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 29 | `0x5dc464` | **CBRANCH** | `` | `(ram, 0x5dc474, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5dc468` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x5dc468` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x5dc468` | **MULTIEQUAL** | `(ram, 0x9bee18, 4)` | `(ram, 0x9bee18, 4), (ram, 0x9bee18, 4), (ram, 0x9bee18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5dc468` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5dc468` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x145, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5dc46c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 36 | `0x5dc46c` | **CBRANCH** | `` | `(ram, 0x5dc480, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5dc470` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5dc470` | **MULTIEQUAL** | `(ram, 0x9bee18, 4)` | `(ram, 0x9bee18, 4), (ram, 0x9bee18, 4), (ram, 0x9bee18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5dc470` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5dc474` | **COPY** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4)` | Direct copy/assignment of a value |
| 41 | `0x5dc474` | **COPY** | `(ram, 0x9bee18, 4)` | `(ram, 0x9bee18, 4)` | Direct copy/assignment of a value |
| 42 | `0x5dc474` | **COPY** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8)` | Direct copy/assignment of a value |
| 43 | `0x5dc47c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 44 | `0x5dc47c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x5dc47c` | **COPY** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4)` | Direct copy/assignment of a value |
| 46 | `0x5dc47c` | **COPY** | `(ram, 0x9bee18, 4)` | `(ram, 0x9bee18, 4)` | Direct copy/assignment of a value |
| 47 | `0x5dc47c` | **COPY** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8)` | Direct copy/assignment of a value |
| 48 | `0x5dc47c` | **COPY** | `(register, 0x4000, 4)` | `(ram, 0x9bebc0, 4)` | Direct copy/assignment of a value |
| 49 | `0x5dc47c` | **COPY** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4)` | Direct copy/assignment of a value |
| 50 | `0x5dc47c` | **COPY** | `(ram, 0x9bee18, 4)` | `(ram, 0x9bee18, 4)` | Direct copy/assignment of a value |
| 51 | `0x5dc47c` | **COPY** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8)` | Direct copy/assignment of a value |
| 52 | `0x5dc47c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 53 | `0x5dc47c` | **COPY** | `(register, 0x4000, 4)` | `(ram, 0x9bebc0, 4)` | Direct copy/assignment of a value |
| 54 | `0x5dc47c` | **COPY** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4)` | Direct copy/assignment of a value |
| 55 | `0x5dc47c` | **COPY** | `(ram, 0x9bee18, 4)` | `(ram, 0x9bee18, 4)` | Direct copy/assignment of a value |
| 56 | `0x5dc47c` | **COPY** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8)` | Direct copy/assignment of a value |
| 57 | `0x5dc47c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 58 | `0x5dc47c` | **COPY** | `(register, 0x4000, 4)` | `(ram, 0x9bebc0, 4)` | Direct copy/assignment of a value |
| 59 | `0x5dc47c` | **COPY** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4)` | Direct copy/assignment of a value |
| 60 | `0x5dc47c` | **COPY** | `(ram, 0x9bee18, 4)` | `(ram, 0x9bee18, 4)` | Direct copy/assignment of a value |
| 61 | `0x5dc47c` | **COPY** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8)` | Direct copy/assignment of a value |
| 62 | `0x5dc47c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 63 | `0x5dc47c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 64 | `0x5dc47c` | **COPY** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4)` | Direct copy/assignment of a value |
| 65 | `0x5dc47c` | **COPY** | `(ram, 0x9bee18, 4)` | `(ram, 0x9bee18, 4)` | Direct copy/assignment of a value |
| 66 | `0x5dc47c` | **COPY** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8)` | Direct copy/assignment of a value |
| 67 | `0x5dc47c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 68 | `0x5dc47c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0x5dc47c` | **COPY** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4)` | Direct copy/assignment of a value |
| 70 | `0x5dc47c` | **COPY** | `(ram, 0x9bee18, 4)` | `(ram, 0x9bee18, 4)` | Direct copy/assignment of a value |
| 71 | `0x5dc47c` | **COPY** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8)` | Direct copy/assignment of a value |
| 72 | `0x5dc47c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 73 | `0x5dc47c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 74 | `0x5dc47c` | **COPY** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4)` | Direct copy/assignment of a value |
| 75 | `0x5dc47c` | **COPY** | `(ram, 0x9bee18, 4)` | `(ram, 0x9bee18, 4)` | Direct copy/assignment of a value |
| 76 | `0x5dc47c` | **COPY** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8)` | Direct copy/assignment of a value |
| 77 | `0x5dc47c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 78 | `0x5dc47c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 79 | `0x5dc47c` | **COPY** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4)` | Direct copy/assignment of a value |
| 80 | `0x5dc47c` | **COPY** | `(ram, 0x9bee18, 4)` | `(ram, 0x9bee18, 4)` | Direct copy/assignment of a value |
| 81 | `0x5dc47c` | **COPY** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8)` | Direct copy/assignment of a value |
| 82 | `0x5dc47c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 83 | `0x5dc488` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 84 | `0x5dc488` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5dc488` | **INDIRECT** | `(ram, 0x9bee18, 4)` | `(ram, 0x9bee18, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5dc488` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5dc48c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 88 | `0x5dc48c` | **CBRANCH** | `` | `(ram, 0x5dc4e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 89 | `0x5dc498` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 90 | `0x5dc498` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5dc498` | **INDIRECT** | `(ram, 0x9bee18, 4)` | `(ram, 0x9bee18, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5dc498` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5dc49c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x5dc49c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5dc4a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 96 | `0x5dc4a8` | **CBRANCH** | `` | `(ram, 0x5dc474, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x5dc4b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 98 | `0x5dc4b4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5dc4b4` | **INDIRECT** | `(ram, 0x9bee18, 4)` | `(ram, 0x9bee18, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5dc4b4` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5dc4b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x5dc4b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5dc4c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 104 | `0x5dc4c4` | **CBRANCH** | `` | `(ram, 0x5dc474, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x5dc4d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc818, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 106 | `0x5dc4d4` | **CBRANCH** | `` | `(ram, 0x5dc4e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 107 | `0x5dc4d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x5dc4d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcdc818, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5dc4dc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 110 | `0x5dc4e0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 111 | `0x5dc4e4` | **CBRANCH** | `` | `(ram, 0x5dc470, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 527 | 527 | 0 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 45 | 46 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 52 | 525 | 473 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 73 | 526 | 453 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 116 | 117 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 123 | 528 | 405 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 144 | 529 | 385 |
| HVar1 | (register, 0x4000, 4) | ? | — | 21 | 27 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| HVar1 | HIDInputType | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 15

## Decompiler AST

Nodes: 244 | Edges: 243

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dc3f4 | — |
| block_1 | BlockNode | B1 | 0x5dc410 | — |
| block_2 | BlockNode | B2 | 0x5dc420 | — |
| block_3 | BlockNode | B3 | 0x5dc430 | — |
| block_4 | BlockNode | B4 | 0x5dc474 | — |
| block_5 | BlockNode | B5 | 0x5dc44c | — |
| block_6 | BlockNode | B6 | 0x5dc474 | — |
| block_7 | BlockNode | B7 | 0x5dc468 | — |
| block_8 | BlockNode | B8 | 0x5dc480 | — |
| block_9 | BlockNode | B9 | 0x5dc474 | — |
| block_10 | BlockNode | B10 | 0x5dc490 | — |
| block_11 | BlockNode | B11 | 0x5dc474 | — |
| block_12 | BlockNode | B12 | 0x5dc4ac | — |
| block_13 | BlockNode | B13 | 0x5dc474 | — |
| block_14 | BlockNode | B14 | 0x5dc4c8 | — |
| block_15 | BlockNode | B15 | 0x5dc474 | — |
| block_16 | BlockNode | B16 | 0x5dc4d8 | — |
| block_17 | BlockNode | B17 | 0x5dc474 | — |
| block_18 | BlockNode | B18 | 0x5dc470 | — |
| stmt_0 | StmtNode | call | 0x5dc404 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5dc404 | 1 |
| expr_3 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5dc404 | 2 |
| expr_5 | ExprNode | (ram, 0x9bee18, 4) (ram, 0x9bee18, 4), (const, 0x15, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5dc404 | 3 |
| expr_7 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x15, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5dc408 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5dc40c | 5 |
| expr_11 | ExprNode | None (ram, 0x5dc470, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5dc41c | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (ram, 0x9bee18, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x5dc41c | 7 |
| expr_15 | ExprNode | None (ram, 0x5dc468, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | call | 0x5dc428 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_18 | StmtNode | assignment | 0x5dc428 | 9 |
| expr_19 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x2d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5dc428 | 10 |
| expr_21 | ExprNode | (ram, 0x9bee18, 4) (ram, 0x9bee18, 4), (const, 0x2d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5dc428 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x2d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5dc42c | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x5dc42c | 13 |
| expr_27 | ExprNode | None (ram, 0x5dc468, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | call | 0x5dc438 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_30 | StmtNode | assignment | 0x5dc438 | 15 |
| expr_31 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x34, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5dc438 | 16 |
| expr_33 | ExprNode | (ram, 0x9bee18, 4) (ram, 0x9bee18, 4), (const, 0x34, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5dc438 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x34, 4) | — | — |
| stmt_36 | StmtNode | load | 0x5dc43c | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5dc43c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5dc444 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x5dc448 | 21 |
| expr_43 | ExprNode | None (ram, 0x5dc474, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | call | 0x5dc454 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_46 | StmtNode | assignment | 0x5dc454 | 23 |
| expr_47 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x49, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5dc454 | 24 |
| expr_49 | ExprNode | (ram, 0x9bee18, 4) (ram, 0x9bee18, 4), (const, 0x49, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5dc454 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x49, 4) | — | — |
| stmt_52 | StmtNode | load | 0x5dc458 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5dc458 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5dc460 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x5dc464 | 29 |
| expr_59 | ExprNode | None (ram, 0x5dc474, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | load | 0x5dc468 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5dc468 | 31 |
| expr_63 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5dc468 | 32 |
| expr_65 | ExprNode | (ram, 0x9bee18, 4) (ram, 0x9bee18, 4), (ram, 0x9bee18, 4), (ram, 0x9bee18, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5dc468 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5dc468 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x145, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5dc46c | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x5dc46c | 36 |
| expr_73 | ExprNode | None (ram, 0x5dc480, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5dc470 | 37 |
| expr_75 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5dc470 | 38 |
| expr_77 | ExprNode | (ram, 0x9bee18, 4) (ram, 0x9bee18, 4), (ram, 0x9bee18, 4), (ram, 0x9bee18, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5dc470 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5dc474 | 40 |
| expr_81 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5dc474 | 41 |
| expr_83 | ExprNode | (ram, 0x9bee18, 4) (ram, 0x9bee18, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5dc474 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8) | — | — |
| stmt_86 | StmtNode | return | 0x5dc47c | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5dc47c | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5dc47c | 45 |
| expr_91 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5dc47c | 46 |
| expr_93 | ExprNode | (ram, 0x9bee18, 4) (ram, 0x9bee18, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5dc47c | 47 |
| expr_95 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5dc47c | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (ram, 0x9bebc0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5dc47c | 49 |
| expr_99 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5dc47c | 50 |
| expr_101 | ExprNode | (ram, 0x9bee18, 4) (ram, 0x9bee18, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5dc47c | 51 |
| expr_103 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8) | — | — |
| stmt_104 | StmtNode | return | 0x5dc47c | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5dc47c | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (ram, 0x9bebc0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5dc47c | 54 |
| expr_109 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5dc47c | 55 |
| expr_111 | ExprNode | (ram, 0x9bee18, 4) (ram, 0x9bee18, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5dc47c | 56 |
| expr_113 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8) | — | — |
| stmt_114 | StmtNode | return | 0x5dc47c | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5dc47c | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (ram, 0x9bebc0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5dc47c | 59 |
| expr_119 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5dc47c | 60 |
| expr_121 | ExprNode | (ram, 0x9bee18, 4) (ram, 0x9bee18, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5dc47c | 61 |
| expr_123 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8) | — | — |
| stmt_124 | StmtNode | return | 0x5dc47c | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5dc47c | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5dc47c | 64 |
| expr_129 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5dc47c | 65 |
| expr_131 | ExprNode | (ram, 0x9bee18, 4) (ram, 0x9bee18, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5dc47c | 66 |
| expr_133 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8) | — | — |
| stmt_134 | StmtNode | return | 0x5dc47c | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5dc47c | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5dc47c | 69 |
| expr_139 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5dc47c | 70 |
| expr_141 | ExprNode | (ram, 0x9bee18, 4) (ram, 0x9bee18, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5dc47c | 71 |
| expr_143 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8) | — | — |
| stmt_144 | StmtNode | return | 0x5dc47c | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5dc47c | 73 |
| expr_147 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5dc47c | 74 |
| expr_149 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5dc47c | 75 |
| expr_151 | ExprNode | (ram, 0x9bee18, 4) (ram, 0x9bee18, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5dc47c | 76 |
| expr_153 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8) | — | — |
| stmt_154 | StmtNode | return | 0x5dc47c | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5dc47c | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5dc47c | 79 |
| expr_159 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5dc47c | 80 |
| expr_161 | ExprNode | (ram, 0x9bee18, 4) (ram, 0x9bee18, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5dc47c | 81 |
| expr_163 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8) | — | — |
| stmt_164 | StmtNode | return | 0x5dc47c | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_166 | StmtNode | call | 0x5dc488 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_168 | StmtNode | assignment | 0x5dc488 | 84 |
| expr_169 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x74, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5dc488 | 85 |
| expr_171 | ExprNode | (ram, 0x9bee18, 4) (ram, 0x9bee18, 4), (const, 0x74, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5dc488 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x74, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5dc48c | 87 |
| expr_175 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x5dc48c | 88 |
| expr_177 | ExprNode | None (ram, 0x5dc4e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_178 | StmtNode | call | 0x5dc498 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_180 | StmtNode | assignment | 0x5dc498 | 90 |
| expr_181 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x7b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5dc498 | 91 |
| expr_183 | ExprNode | (ram, 0x9bee18, 4) (ram, 0x9bee18, 4), (const, 0x7b, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5dc498 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x7b, 4) | — | — |
| stmt_186 | StmtNode | load | 0x5dc49c | 93 |
| expr_187 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5dc49c | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5dc4a4 | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x5dc4a8 | 96 |
| expr_193 | ExprNode | None (ram, 0x5dc474, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | call | 0x5dc4b4 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_196 | StmtNode | assignment | 0x5dc4b4 | 98 |
| expr_197 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x90, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5dc4b4 | 99 |
| expr_199 | ExprNode | (ram, 0x9bee18, 4) (ram, 0x9bee18, 4), (const, 0x90, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5dc4b4 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x90, 4) | — | — |
| stmt_202 | StmtNode | load | 0x5dc4b8 | 101 |
| expr_203 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5dc4b8 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5dc4c0 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x5dc4c4 | 104 |
| expr_209 | ExprNode | None (ram, 0x5dc474, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x5dc4d4 | 105 |
| expr_211 | ExprNode | (unique, 0x31600, 1) (ram, 0xcdc818, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x5dc4d4 | 106 |
| expr_213 | ExprNode | None (ram, 0x5dc4e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_214 | StmtNode | load | 0x5dc4d8 | 107 |
| expr_215 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5dc4d8 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (ram, 0xcdc818, 8), (const, 0x738, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5dc4dc | 109 |
| expr_219 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5dc4e0 | 110 |
| expr_221 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x5dc4e4 | 111 |
| expr_223 | ExprNode | None (ram, 0x5dc470, 1), (register, 0x105, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dc404 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 1 | 0x5dc404 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x15, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x15, 4) | inferred |
| 2 | 0x5dc404 | (ram, 0x9bee18, 4) = indirect((ram, 0x9bee18, 4), (const, 0x15, 4)) | (ram, 0x9bee18, 4) | (ram, 0x9bee18, 4), (const, 0x15, 4) | inferred |
| 3 | 0x5dc404 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x15, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x15, 4) | inferred |
| 4 | 0x5dc408 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 5 | 0x5dc40c | if ((register, 0x108, 1)) goto (ram, 0x5dc470, 1) |  | (ram, 0x5dc470, 1), (register, 0x108, 1) | inferred |
| 6 | 0x5dc41c | (unique, 0x31500, 1) = int_notequal((ram, 0x9bee18, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9bee18, 4), (const, 0x0, 4) | inferred |
| 7 | 0x5dc41c | if ((unique, 0x31500, 1)) goto (ram, 0x5dc468, 1) |  | (ram, 0x5dc468, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x5dc428 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 9 | 0x5dc428 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x2d, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x2d, 4) | inferred |
| 10 | 0x5dc428 | (ram, 0x9bee18, 4) = indirect((ram, 0x9bee18, 4), (const, 0x2d, 4)) | (ram, 0x9bee18, 4) | (ram, 0x9bee18, 4), (const, 0x2d, 4) | inferred |
| 11 | 0x5dc428 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x2d, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x2d, 4) | inferred |
| 12 | 0x5dc42c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5dc42c | if ((unique, 0x31600, 1)) goto (ram, 0x5dc468, 1) |  | (ram, 0x5dc468, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x5dc438 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 15 | 0x5dc438 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x34, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x34, 4) | inferred |
| 16 | 0x5dc438 | (ram, 0x9bee18, 4) = indirect((ram, 0x9bee18, 4), (const, 0x34, 4)) | (ram, 0x9bee18, 4) | (ram, 0x9bee18, 4), (const, 0x34, 4) | inferred |
| 17 | 0x5dc438 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x34, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x34, 4) | inferred |
| 18 | 0x5dc43c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x5dc43c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 20 | 0x5dc444 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 21 | 0x5dc448 | if ((register, 0x108, 1)) goto (ram, 0x5dc474, 1) |  | (ram, 0x5dc474, 1), (register, 0x108, 1) | inferred |
| 22 | 0x5dc454 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 23 | 0x5dc454 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x49, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x49, 4) | inferred |
| 24 | 0x5dc454 | (ram, 0x9bee18, 4) = indirect((ram, 0x9bee18, 4), (const, 0x49, 4)) | (ram, 0x9bee18, 4) | (ram, 0x9bee18, 4), (const, 0x49, 4) | inferred |
| 25 | 0x5dc454 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x49, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x49, 4) | inferred |
| 26 | 0x5dc458 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x5dc458 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 28 | 0x5dc460 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 29 | 0x5dc464 | if ((register, 0x108, 1)) goto (ram, 0x5dc474, 1) |  | (ram, 0x5dc474, 1), (register, 0x108, 1) | inferred |
| 30 | 0x5dc468 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x5dc468 | (ram, 0x9bebc0, 4) = phi((ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | inferred |
| 32 | 0x5dc468 | (ram, 0x9bee18, 4) = phi((ram, 0x9bee18, 4), (ram, 0x9bee18, 4), (ram, 0x9bee18, 4)) | (ram, 0x9bee18, 4) | (ram, 0x9bee18, 4), (ram, 0x9bee18, 4), (ram, 0x9bee18, 4) | inferred |
| 33 | 0x5dc468 | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | inferred |
| 34 | 0x5dc468 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x145, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x145, 8) | inferred |
| 35 | 0x5dc46c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 36 | 0x5dc46c | if ((unique, 0x31500, 1)) goto (ram, 0x5dc480, 1) |  | (ram, 0x5dc480, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x5dc470 | (ram, 0x9bebc0, 4) = phi((ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | inferred |
| 38 | 0x5dc470 | (ram, 0x9bee18, 4) = phi((ram, 0x9bee18, 4), (ram, 0x9bee18, 4), (ram, 0x9bee18, 4)) | (ram, 0x9bee18, 4) | (ram, 0x9bee18, 4), (ram, 0x9bee18, 4), (ram, 0x9bee18, 4) | inferred |
| 39 | 0x5dc470 | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | inferred |
| 40 | 0x5dc474 | (ram, 0x9bebc0, 4) = copy((ram, 0x9bebc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4) | inferred |
| 41 | 0x5dc474 | (ram, 0x9bee18, 4) = copy((ram, 0x9bee18, 4)) | (ram, 0x9bee18, 4) | (ram, 0x9bee18, 4) | inferred |
| 42 | 0x5dc474 | (ram, 0xcdc818, 8) = copy((ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8) | inferred |
| 43 | 0x5dc47c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 44 | 0x5dc47c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 45 | 0x5dc47c | (ram, 0x9bebc0, 4) = copy((ram, 0x9bebc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4) | inferred |
| 46 | 0x5dc47c | (ram, 0x9bee18, 4) = copy((ram, 0x9bee18, 4)) | (ram, 0x9bee18, 4) | (ram, 0x9bee18, 4) | inferred |
| 47 | 0x5dc47c | (ram, 0xcdc818, 8) = copy((ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8) | inferred |
| 48 | 0x5dc47c | (register, 0x4000, 4) = copy((ram, 0x9bebc0, 4)) | (register, 0x4000, 4) | (ram, 0x9bebc0, 4) | inferred |
| 49 | 0x5dc47c | (ram, 0x9bebc0, 4) = copy((ram, 0x9bebc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4) | inferred |
| 50 | 0x5dc47c | (ram, 0x9bee18, 4) = copy((ram, 0x9bee18, 4)) | (ram, 0x9bee18, 4) | (ram, 0x9bee18, 4) | inferred |
| 51 | 0x5dc47c | (ram, 0xcdc818, 8) = copy((ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8) | inferred |
| 52 | 0x5dc47c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 53 | 0x5dc47c | (register, 0x4000, 4) = copy((ram, 0x9bebc0, 4)) | (register, 0x4000, 4) | (ram, 0x9bebc0, 4) | inferred |
| 54 | 0x5dc47c | (ram, 0x9bebc0, 4) = copy((ram, 0x9bebc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4) | inferred |
| 55 | 0x5dc47c | (ram, 0x9bee18, 4) = copy((ram, 0x9bee18, 4)) | (ram, 0x9bee18, 4) | (ram, 0x9bee18, 4) | inferred |
| 56 | 0x5dc47c | (ram, 0xcdc818, 8) = copy((ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8) | inferred |
| 57 | 0x5dc47c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 58 | 0x5dc47c | (register, 0x4000, 4) = copy((ram, 0x9bebc0, 4)) | (register, 0x4000, 4) | (ram, 0x9bebc0, 4) | inferred |
| 59 | 0x5dc47c | (ram, 0x9bebc0, 4) = copy((ram, 0x9bebc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4) | inferred |
| 60 | 0x5dc47c | (ram, 0x9bee18, 4) = copy((ram, 0x9bee18, 4)) | (ram, 0x9bee18, 4) | (ram, 0x9bee18, 4) | inferred |
| 61 | 0x5dc47c | (ram, 0xcdc818, 8) = copy((ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8) | inferred |
| 62 | 0x5dc47c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 63 | 0x5dc47c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 64 | 0x5dc47c | (ram, 0x9bebc0, 4) = copy((ram, 0x9bebc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4) | inferred |
| 65 | 0x5dc47c | (ram, 0x9bee18, 4) = copy((ram, 0x9bee18, 4)) | (ram, 0x9bee18, 4) | (ram, 0x9bee18, 4) | inferred |
| 66 | 0x5dc47c | (ram, 0xcdc818, 8) = copy((ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8) | inferred |
| 67 | 0x5dc47c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 68 | 0x5dc47c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 69 | 0x5dc47c | (ram, 0x9bebc0, 4) = copy((ram, 0x9bebc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4) | inferred |
| 70 | 0x5dc47c | (ram, 0x9bee18, 4) = copy((ram, 0x9bee18, 4)) | (ram, 0x9bee18, 4) | (ram, 0x9bee18, 4) | inferred |
| 71 | 0x5dc47c | (ram, 0xcdc818, 8) = copy((ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8) | inferred |
| 72 | 0x5dc47c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 73 | 0x5dc47c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 74 | 0x5dc47c | (ram, 0x9bebc0, 4) = copy((ram, 0x9bebc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4) | inferred |
| 75 | 0x5dc47c | (ram, 0x9bee18, 4) = copy((ram, 0x9bee18, 4)) | (ram, 0x9bee18, 4) | (ram, 0x9bee18, 4) | inferred |
| 76 | 0x5dc47c | (ram, 0xcdc818, 8) = copy((ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8) | inferred |
| 77 | 0x5dc47c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 78 | 0x5dc47c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 79 | 0x5dc47c | (ram, 0x9bebc0, 4) = copy((ram, 0x9bebc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4) | inferred |
| 80 | 0x5dc47c | (ram, 0x9bee18, 4) = copy((ram, 0x9bee18, 4)) | (ram, 0x9bee18, 4) | (ram, 0x9bee18, 4) | inferred |
| 81 | 0x5dc47c | (ram, 0xcdc818, 8) = copy((ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8) | inferred |
| 82 | 0x5dc47c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 83 | 0x5dc488 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 84 | 0x5dc488 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x74, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x74, 4) | inferred |
| 85 | 0x5dc488 | (ram, 0x9bee18, 4) = indirect((ram, 0x9bee18, 4), (const, 0x74, 4)) | (ram, 0x9bee18, 4) | (ram, 0x9bee18, 4), (const, 0x74, 4) | inferred |
| 86 | 0x5dc488 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x74, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x74, 4) | inferred |
| 87 | 0x5dc48c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x5dc48c | if ((unique, 0x31600, 1)) goto (ram, 0x5dc4e8, 1) |  | (ram, 0x5dc4e8, 1), (unique, 0x31600, 1) | inferred |
| 89 | 0x5dc498 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 90 | 0x5dc498 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x7b, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x7b, 4) | inferred |
| 91 | 0x5dc498 | (ram, 0x9bee18, 4) = indirect((ram, 0x9bee18, 4), (const, 0x7b, 4)) | (ram, 0x9bee18, 4) | (ram, 0x9bee18, 4), (const, 0x7b, 4) | inferred |
| 92 | 0x5dc498 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x7b, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x7b, 4) | inferred |
| 93 | 0x5dc49c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x5dc49c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 95 | 0x5dc4a4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 96 | 0x5dc4a8 | if ((register, 0x108, 1)) goto (ram, 0x5dc474, 1) |  | (ram, 0x5dc474, 1), (register, 0x108, 1) | inferred |
| 97 | 0x5dc4b4 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 98 | 0x5dc4b4 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x90, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x90, 4) | inferred |
| 99 | 0x5dc4b4 | (ram, 0x9bee18, 4) = indirect((ram, 0x9bee18, 4), (const, 0x90, 4)) | (ram, 0x9bee18, 4) | (ram, 0x9bee18, 4), (const, 0x90, 4) | inferred |
| 100 | 0x5dc4b4 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x90, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x90, 4) | inferred |
| 101 | 0x5dc4b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x5dc4b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 103 | 0x5dc4c0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 104 | 0x5dc4c4 | if ((register, 0x108, 1)) goto (ram, 0x5dc474, 1) |  | (ram, 0x5dc474, 1), (register, 0x108, 1) | inferred |
| 105 | 0x5dc4d4 | (unique, 0x31600, 1) = int_equal((ram, 0xcdc818, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcdc818, 8), (const, 0x0, 8) | inferred |
| 106 | 0x5dc4d4 | if ((unique, 0x31600, 1)) goto (ram, 0x5dc4e8, 1) |  | (ram, 0x5dc4e8, 1), (unique, 0x31600, 1) | inferred |
| 107 | 0x5dc4d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x5dc4d8 | (unique, 0xc000, 8) = ptrsub((ram, 0xcdc818, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (ram, 0xcdc818, 8), (const, 0x738, 8) | inferred |
| 109 | 0x5dc4dc | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 110 | 0x5dc4e0 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 111 | 0x5dc4e4 | if ((register, 0x105, 1)) goto (ram, 0x5dc470, 1) |  | (ram, 0x5dc470, 1), (register, 0x105, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x5dc3f4\n0x5dc40c"]
    BB1["Block 1\n0x5dc410\n0x5dc41c"]
    BB2["Block 2\n0x5dc420\n0x5dc42c"]
    BB3["Block 3\n0x5dc430\n0x5dc448"]
    BB4["Block 4\n0x5dc474\n0x5dc47c"]
    BB5["Block 5\n0x5dc44c\n0x5dc464"]
    BB6["Block 6\n0x5dc474\n0x5dc47c"]
    BB7["Block 7\n0x5dc468\n0x5dc46c"]
    BB8["Block 8\n0x5dc480\n0x5dc48c"]
    BB9["Block 9\n0x5dc474\n0x5dc47c"]
    BB10["Block 10\n0x5dc490\n0x5dc4a8"]
    BB11["Block 11\n0x5dc474\n0x5dc47c"]
    BB12["Block 12\n0x5dc4ac\n0x5dc4c4"]
    BB13["Block 13\n0x5dc474\n0x5dc47c"]
    BB14["Block 14\n0x5dc4c8\n0x5dc4d4"]
    BB15["Block 15\n0x5dc474\n0x5dc47c"]
    BB16["Block 16\n0x5dc4d8\n0x5dc4e4"]
    BB17["Block 17\n0x5dc474\n0x5dc47c"]
    BB18["Block 18\n0x5dc470\n0x5dc47c"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB17
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB17
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB17
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB17
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dc3f4 | 0x5dc40c | 0 | 2 |
| 1 | 0x5dc410 | 0x5dc41c | 1 | 2 |
| 2 | 0x5dc420 | 0x5dc42c | 1 | 2 |
| 3 | 0x5dc430 | 0x5dc448 | 1 | 2 |
| 4 | 0x5dc474 | 0x5dc47c | 1 | 0 |
| 5 | 0x5dc44c | 0x5dc464 | 1 | 2 |
| 6 | 0x5dc474 | 0x5dc47c | 1 | 0 |
| 7 | 0x5dc468 | 0x5dc46c | 3 | 2 |
| 8 | 0x5dc480 | 0x5dc48c | 1 | 2 |
| 9 | 0x5dc474 | 0x5dc47c | 1 | 0 |
| 10 | 0x5dc490 | 0x5dc4a8 | 1 | 2 |
| 11 | 0x5dc474 | 0x5dc47c | 1 | 0 |
| 12 | 0x5dc4ac | 0x5dc4c4 | 1 | 2 |
| 13 | 0x5dc474 | 0x5dc47c | 1 | 0 |
| 14 | 0x5dc4c8 | 0x5dc4d4 | 1 | 2 |
| 15 | 0x5dc474 | 0x5dc47c | 1 | 0 |
| 16 | 0x5dc4d8 | 0x5dc4e4 | 1 | 2 |
| 17 | 0x5dc474 | 0x5dc47c | 1 | 0 |
| 18 | 0x5dc470 | 0x5dc47c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x5dc3f4\n0x5dc40f"]
    BB1["Block 1\n0x5dc410\n0x5dc41f"]
    BB2["Block 2\n0x5dc420\n0x5dc42f"]
    BB3["Block 3\n0x5dc430\n0x5dc44b"]
    BB4["Block 4\n0x5dc44c\n0x5dc467"]
    BB5["Block 5\n0x5dc468\n0x5dc46f"]
    BB6["Block 6\n0x5dc470\n0x5dc473"]
    BB7["Block 7\n0x5dc474\n0x5dc47f"]
    BB8["Block 8\n0x5dc480\n0x5dc48f"]
    BB9["Block 9\n0x5dc490\n0x5dc4ab"]
    BB10["Block 10\n0x5dc4ac\n0x5dc4c7"]
    BB11["Block 11\n0x5dc4c8\n0x5dc4d7"]
    BB12["Block 12\n0x5dc4d8\n0x5dc4e7"]
    BB13["Block 13\n0x5dc4e8\n0x5dc4ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB7
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB7
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB6
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dc3f4 | 0x5dc40f | 7 |
| 1 | 0x5dc410 | 0x5dc41f | 4 |
| 2 | 0x5dc420 | 0x5dc42f | 4 |
| 3 | 0x5dc430 | 0x5dc44b | 7 |
| 4 | 0x5dc44c | 0x5dc467 | 7 |
| 5 | 0x5dc468 | 0x5dc46f | 2 |
| 6 | 0x5dc470 | 0x5dc473 | 1 |
| 7 | 0x5dc474 | 0x5dc47f | 3 |
| 8 | 0x5dc480 | 0x5dc48f | 4 |
| 9 | 0x5dc490 | 0x5dc4ab | 7 |
| 10 | 0x5dc4ac | 0x5dc4c7 | 7 |
| 11 | 0x5dc4c8 | 0x5dc4d7 | 4 |
| 12 | 0x5dc4d8 | 0x5dc4e7 | 4 |
| 13 | 0x5dc4e8 | 0x5dc4ef | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 5 |
| 1 | 7 |
| 7 | 8 |
| 8 | 10 |
| 10 | 12 |
| 12 | 14 |
| 14 | 16 |
| 1 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |

## Call Graph

```mermaid
flowchart LR
    GetSteeringMode["GetSteeringMode"]
    GetSteeringUpDown_caller["GetSteeringUpDown"]
    GetSteeringUpDown_caller --> GetSteeringMode
    GetSteeringLeftRight_caller["GetSteeringLeftRight"]
    GetSteeringLeftRight_caller --> GetSteeringMode
    GetSteeringMode_caller["GetSteeringMode"]
    GetSteeringMode_caller --> GetSteeringMode
    GetInputType_callee["GetInputType"]
    GetSteeringMode -->|"call"| GetInputType_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GetSteeringMode -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GetSteeringMode -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GetSteeringMode -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GetSteeringMode -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GetSteeringMode -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GetSteeringMode -->|"call"| FindPlayerVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetSteeringUpDown` | `CPad` | `0x5dc70c` |
| `GetSteeringLeftRight` | `CPad` | `0x5dc4f0` |
| `GetSteeringMode` | `CPad` | `0x327200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetInputType` | `CHID` | `0x319b50` | `0x5dc404` | No | Yes | GetInputType |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5dc428` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5dc438` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5dc454` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5dc488` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5dc498` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5dc4b4` | No | Yes | FindPlayerVehicle |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9449b0` | — | — | DATA | No | Yes |
| `0x32720c` | CPad::GetSteeringMode | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878a90` | — | — | INDIRECTION | No | Yes |
| `0x8d0ae8` | — | — | DATA | No | Yes |
| `0x5dc538` | CPad::GetSteeringLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc730` | CPad::GetSteeringUpDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPad::GetSteeringMode | CPad | WRITE | Yes | Yes |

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

