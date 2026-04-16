# Function: `TakeRemoteControlledCarFromPlayer`

> **Qualified Name:** `CRemote::TakeRemoteControlledCarFromPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ecab0` |
| **Signature** | `void TakeRemoteControlledCarFromPlayer(bool bCreateExplosion)` |
| **Return Type** | `void` |
| **Namespace** | `CRemote` |
| **Class** | `CRemote` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x4ecab0` .. `0x4ecbaf` |

## Function Metadata

**Comment:**

remote.cpp:92
DWARF DIE: 5d070b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ecab0
 * Qualified namespace: CRemote
 * Class / struct (namespace): CRemote
 * Signature: void TakeRemoteControlledCarFromPlayer(bool bCreateExplosion)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetVehicleCreatedBy @ 0x31d660 | CVehicle
 * CALLEE: RemoveEntityFromList @ 0x32e990 | CMissionCleanup
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: ulong | ulong
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* remote.cpp:92
   DWARF DIE: 5d070b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRemote::TakeRemoteControlledCarFromPlayer(bool bCreateExplosion)

{
  int iVar1;
  uint32 uVar2;
  CVehicle *this;
  ulong uVar3;
  
                    /* Unresolved local var: Int32 VehiclePoolIndex@[???] */
  uVar3 = (ulong)CWorld::PlayerInFocus;
  this = CWorld::Players[uVar3].pRemoteVehicle;
  if (this->VehicleCreatedBy == '\x02') {
    CVehicle::SetVehicleCreatedBy(this,1,false);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetIndex(CPool<CVehicle,_CPlane> * this, CVehicle * pT)
                       Unresolved local var: int32 index@[???] */
    iVar1 = (int)((long)CWorld::Players[CWorld::PlayerInFocus].pRemoteVehicle -
                  (long)CPools::ms_pVehiclePool->m_aStorage >> 3);
    CMissionCleanup::RemoveEntityFromList
              (&CTheScripts::MissionCleanUp,
               (uint)CPools::ms_pVehiclePool->m_aFlags[iVar1 * -0x513fd6bb] | iVar1 * -0x3fd6bb00,
               '\x01');
    uVar3 = (ulong)CWorld::PlayerInFocus;
    this = CWorld::Players[uVar3].pRemoteVehicle;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  this->m_nVehicleFlags = (CVehicleFlags)((ulong)this->m_nVehicleFlags & 0xfffffffffffffff7);
  uVar2 = CTimer::m_snTimeInMilliseconds;
  *(bool *)(uVar3 * 0x1d8 + 0xcdc852) = bCreateExplosion;
  CWorld::Players[uVar3].bAfterRemoteVehicleExplosion = true;
  CWorld::Players[uVar3].TimeOfRemoteVehicleExplosion = uVar2;
  CWorld::Players[uVar3].bFadeAfterRemoteVehicleExplosion = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ecad8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4ecae8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x4ecae8` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4ecae8` | **PTRADD** | `(unique, 0x100000fb, 8)` | `(unique, 0x10000043, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4ecae8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fb, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4ecaec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x4ecaec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x610, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4ecaf0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 8 | `0x4ecaf4` | **CBRANCH** | `` | `(ram, 0x4ecb68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4ecb00` | **CALL** | `` | `(ram, 0x31d660, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 10 | `0x4ecb00` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4ecb00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4ecb00` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4ecb08` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x4ecb20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x4ecb20` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4ecb20` | **PTRADD** | `(unique, 0x1000010b, 8)` | `(unique, 0x10000053, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4ecb20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010b, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4ecb28` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8)` | Load value from memory address |
| 19 | `0x4ecb28` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 20 | `0x4ecb28` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4ecb28` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4ecb2c` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x1000015f, 8), (unique, 0x10000167, 8)` | Integer subtraction |
| 23 | `0x4ecb2c` | **CAST** | `(unique, 0x1000015f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 24 | `0x4ecb2c` | **CAST** | `(unique, 0x10000167, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 25 | `0x4ecb3c` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 26 | `0x4ecb44` | **INT_MULT** | `(register, 0x4040, 4)` | `(unique, 0x1000001e, 4), (const, 0xaec02945, 4)` | Integer multiplication |
| 27 | `0x4ecb48` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x4ecb48` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4ecb48` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x4ecb48` | **SUBPIECE** | `(unique, 0x1000001e, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x4ecb50` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4008, 4), (unique, 0x1000002e, 4)` | Bitwise OR |
| 32 | `0x4ecb50` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x4ecb50` | **INT_MULT** | `(unique, 0x1000002e, 4)` | `(unique, 0x1000001e, 4), (const, 0xc0294500, 4)` | Integer multiplication |
| 34 | `0x4ecb54` | **CALL** | `` | `(ram, 0x32e990, 8), (unique, 0x1000003b, 8), (unique, 0x28400, 4), (c...` | Direct function call |
| 35 | `0x4ecb54` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4ecb54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4ecb54` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4ecb54` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4ecb58` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x4ecb64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x4ecb64` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4ecb64` | **PTRADD** | `(unique, 0x1000011b, 8)` | `(unique, 0x10000063, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x4ecb64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011b, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4ecb68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x4ecb68` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4ecb68` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4ecb68` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4ecb68` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4ecb68` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4ecb68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4ecb78` | **INT_MULT** | `(unique, 0x83700, 8)` | `(register, 0x4048, 8), (const, 0x1d8, 8)` | Integer multiplication |
| 52 | `0x4ecb7c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x1000016f, 8), (const, 0xfffffffffffffff7, 8)` | Bitwise AND |
| 53 | `0x4ecb7c` | **CAST** | `(unique, 0x1000016f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 54 | `0x4ecb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000177, 8)` | Store value to memory address |
| 55 | `0x4ecb80` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4ecb80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4ecb80` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4ecb80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4ecb80` | **COPY** | `(unique, 0x1000015b, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 60 | `0x4ecb80` | **CAST** | `(unique, 0x10000177, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 61 | `0x4ecb88` | **INT_ADD** | `(unique, 0xbc00, 8)` | `(unique, 0x83700, 8), (const, 0xcdc852, 8)` | Integer addition |
| 62 | `0x4ecb88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017f, 8), (register, 0x4000, 1)` | Store value to memory address |
| 63 | `0x4ecb88` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4ecb88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4ecb88` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4ecb88` | **CAST** | `(unique, 0x1000017f, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 67 | `0x4ecb9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 68 | `0x4ecb9c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4ecb9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4ecb9c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4ecb9c` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4ecb9c` | **PTRADD** | `(unique, 0x1000012b, 8)` | `(unique, 0x10000073, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x4ecb9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012b, 8), (const, 0x119, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4ecba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000015b, 4)` | Store value to memory address |
| 75 | `0x4ecba0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4ecba0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4ecba0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4ecba0` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4ecba0` | **PTRADD** | `(unique, 0x1000013b, 8)` | `(unique, 0x10000093, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x4ecba0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013b, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4ecba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 82 | `0x4ecba4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4ecba4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4ecba4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4ecba4` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4ecba4` | **PTRADD** | `(unique, 0x1000014b, 8)` | `(unique, 0x10000083, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x4ecba4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014b, 8), (const, 0x11b, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4ecbac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 89 | `0x4ecbac` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 90 | `0x4ecbac` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 91 | `0x4ecbac` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x1000001e, 4) | ? | — | 95 | 305 | 210 |
| bCreateExplosion | (register, 0x4000, 1) | ? | — | 147 | 147 | 0 |
| uVar3 | (register, 0x4048, 8) | ? | — | 137 | 398 | 261 |
| uVar3 | (register, 0x4048, 8) | ? | — | 36 | 388 | 352 |
| uVar3 | (register, 0x4048, 8) | ? | — | 125 | 392 | 267 |
| uVar2 | (unique, 0x1000015b, 4) | ? | — | 171 | 400 | 229 |
| this | (register, 0x4000, 8) | ? | — | 249 | 384 | 135 |
| this | (register, 0x4000, 8) | ? | — | 44 | 378 | 334 |
| this | (register, 0x4000, 8) | ? | — | 129 | 249 | 120 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bCreateExplosion | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4048, 8) | 0x4ecb68 | INT_MULT@0x4ecb78, PTRADD@0x4ecb9c, PTRADD@0x4ecba0, PTRADD@0x4ecba4 |
| this | (register, 0x4000, 8) | 0x4ecb68 | PTRSUB@0x4ecb68, PTRSUB@0x4ecb80 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 26

## Decompiler AST

Nodes: 188 | Edges: 187

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ecab0 | — |
| block_1 | BlockNode | B1 | 0x4ecaf8 | — |
| block_2 | BlockNode | B2 | 0x4ecb68 | — |
| stmt_0 | StmtNode | assignment | 0x4ecad8 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_2 | StmtNode | load | 0x4ecae8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ecae8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ecae8 | 3 |
| expr_7 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x10000043, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_8 | StmtNode | assignment | 0x4ecae8 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fb, 8), (const, 0xe0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4ecaec | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ecaec | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x610, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ecaf0 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x4ecaf4 | 8 |
| expr_17 | ExprNode | None (ram, 0x4ecb68, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | call | 0x4ecb00 | 9 |
| expr_19 | ExprNode | None (ram, 0x31d660, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ecb00 | 10 |
| expr_21 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x40, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ecb00 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x40, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ecb00 | 12 |
| expr_25 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x40, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ecb08 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_28 | StmtNode | load | 0x4ecb20 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ecb20 | 15 |
| expr_31 | ExprNode | (unique, 0x10000053, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ecb20 | 16 |
| expr_33 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x10000053, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_34 | StmtNode | assignment | 0x4ecb20 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010b, 8), (const, 0xe0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4ecb28 | 18 |
| expr_37 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000bb, 8) | — | — |
| stmt_38 | StmtNode | load | 0x4ecb28 | 19 |
| expr_39 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4ecb28 | 20 |
| expr_41 | ExprNode | (unique, 0x100000bb, 8) (ram, 0xcc3bc0, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ecb28 | 21 |
| expr_43 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3bc0, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ecb2c | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (unique, 0x1000015f, 8), (unique, 0x10000167, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ecb2c | 23 |
| expr_47 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ecb2c | 24 |
| expr_49 | ExprNode | (unique, 0x10000167, 8) (unique, 0x48400, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ecb3c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ecb44 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 4) (unique, 0x1000001e, 4), (const, 0xaec02945, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ecb48 | 27 |
| expr_55 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ecb48 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | load | 0x4ecb48 | 29 |
| expr_59 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ecb48 | 30 |
| expr_61 | ExprNode | (unique, 0x1000001e, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4ecb50 | 31 |
| expr_63 | ExprNode | (unique, 0x28400, 4) (register, 0x4008, 4), (unique, 0x1000002e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ecb50 | 32 |
| expr_65 | ExprNode | (register, 0x4008, 4) (unique, 0x4a300, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4ecb50 | 33 |
| expr_67 | ExprNode | (unique, 0x1000002e, 4) (unique, 0x1000001e, 4), (const, 0xc0294500, 4) | — | — |
| stmt_68 | StmtNode | call | 0x4ecb54 | 34 |
| expr_69 | ExprNode | None (ram, 0x32e990, 8), (unique, 0x1000003b, 8), (unique, 0x28400, 4), (cons... | — | — |
| stmt_70 | StmtNode | assignment | 0x4ecb54 | 35 |
| expr_71 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x7a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ecb54 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4ecb54 | 37 |
| expr_75 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x7a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4ecb54 | 38 |
| expr_77 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8), (const, 0xaf5c70, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4ecb58 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_80 | StmtNode | load | 0x4ecb64 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4ecb64 | 41 |
| expr_83 | ExprNode | (unique, 0x10000063, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4ecb64 | 42 |
| expr_85 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x10000063, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_86 | StmtNode | assignment | 0x4ecb64 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011b, 8), (const, 0xe0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x4ecb68 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4ecb68 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4ecb68 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4ecb68 | 47 |
| expr_95 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4ecb68 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4ecb68 | 49 |
| expr_99 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4ecb68 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4ecb78 | 51 |
| expr_103 | ExprNode | (unique, 0x83700, 8) (register, 0x4048, 8), (const, 0x1d8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4ecb7c | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (unique, 0x1000016f, 8), (const, 0xfffffffffffffff7, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4ecb7c | 53 |
| expr_107 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4040, 8) | — | — |
| stmt_108 | StmtNode | store | 0x4ecb80 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000177, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4ecb80 | 55 |
| expr_111 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x8d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4ecb80 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8d, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4ecb80 | 57 |
| expr_115 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x8d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4ecb80 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4ecb80 | 59 |
| expr_119 | ExprNode | (unique, 0x1000015b, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4ecb80 | 60 |
| expr_121 | ExprNode | (unique, 0x10000177, 8) (register, 0x4040, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4ecb88 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (unique, 0x83700, 8), (const, 0xcdc852, 8) | — | — |
| stmt_124 | StmtNode | store | 0x4ecb88 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017f, 8), (register, 0x4000, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4ecb88 | 63 |
| expr_127 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x93, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4ecb88 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x93, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4ecb88 | 65 |
| expr_131 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x93, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4ecb88 | 66 |
| expr_133 | ExprNode | (unique, 0x1000017f, 8) (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | store | 0x4ecb9c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4ecb9c | 68 |
| expr_137 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xa9, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4ecb9c | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa9, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4ecb9c | 70 |
| expr_141 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xa9, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4ecb9c | 71 |
| expr_143 | ExprNode | (unique, 0x10000073, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4ecb9c | 72 |
| expr_145 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x10000073, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_146 | StmtNode | assignment | 0x4ecb9c | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000012b, 8), (const, 0x119, 8) | — | — |
| stmt_148 | StmtNode | store | 0x4ecba0 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000015b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4ecba0 | 75 |
| expr_151 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xab, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4ecba0 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xab, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4ecba0 | 77 |
| expr_155 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xab, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4ecba0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000093, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4ecba0 | 79 |
| expr_159 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x10000093, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_160 | StmtNode | assignment | 0x4ecba0 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013b, 8), (const, 0x11c, 8) | — | — |
| stmt_162 | StmtNode | store | 0x4ecba4 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x4ecba4 | 82 |
| expr_165 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xae, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4ecba4 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xae, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4ecba4 | 84 |
| expr_169 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xae, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4ecba4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000083, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4ecba4 | 86 |
| expr_173 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x10000083, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_174 | StmtNode | assignment | 0x4ecba4 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014b, 8), (const, 0x11b, 8) | — | — |
| stmt_176 | StmtNode | return | 0x4ecbac | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4ecbac | 89 |
| expr_179 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4ecbac | 90 |
| expr_181 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4ecbac | 91 |
| expr_183 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ecad8 | (register, 0x4048, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4048, 8) | (ram, 0xcdcae8, 1) | inferred |
| 1 | 0x4ecae8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x4ecae8 | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 3 | 0x4ecae8 | (unique, 0x100000fb, 8) = ptradd((unique, 0x10000043, 8), (register, 0x4048, 8), (const, 0x1d8, 8)) | (unique, 0x100000fb, 8) | (unique, 0x10000043, 8), (register, 0x4048, 8), (const, 0x1d8, 8) | inferred |
| 4 | 0x4ecae8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0xe0, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fb, 8), (const, 0xe0, 8) | inferred |
| 5 | 0x4ecaec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x4ecaec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x610, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x610, 8) | inferred |
| 7 | 0x4ecaf0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 8 | 0x4ecaf4 | if ((register, 0x108, 1)) goto (ram, 0x4ecb68, 1) |  | (ram, 0x4ecb68, 1), (register, 0x108, 1) | inferred |
| 9 | 0x4ecb00 | (ram, 0x31d660, 8)((register, 0x4000, 8), (const, 0x1, 4), (const, 0x0, 1)) |  | (ram, 0x31d660, 8), (register, 0x4000, 8), (const, 0x1, 4), (const,... | inferred |
| 10 | 0x4ecb00 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x40, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x40, 4) | inferred |
| 11 | 0x4ecb00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x40, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x40, 4) | inferred |
| 12 | 0x4ecb00 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x40, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x40, 4) | inferred |
| 13 | 0x4ecb08 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 14 | 0x4ecb20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x4ecb20 | (unique, 0x10000053, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000053, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 16 | 0x4ecb20 | (unique, 0x1000010b, 8) = ptradd((unique, 0x10000053, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x1000010b, 8) | (unique, 0x10000053, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 17 | 0x4ecb20 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0xe0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010b, 8), (const, 0xe0, 8) | inferred |
| 18 | 0x4ecb28 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000bb, 8) | exact |
| 19 | 0x4ecb28 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 20 | 0x4ecb28 | (unique, 0x100000bb, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4ecb28 | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 22 | 0x4ecb2c | (register, 0x4040, 8) = (unique, 0x1000015f, 8) - (unique, 0x10000167, 8) | (register, 0x4040, 8) | (unique, 0x1000015f, 8), (unique, 0x10000167, 8) | exact |
| 23 | 0x4ecb2c | (unique, 0x1000015f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000015f, 8) | (register, 0x4040, 8) | inferred |
| 24 | 0x4ecb2c | (unique, 0x10000167, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000167, 8) | (unique, 0x48400, 8) | inferred |
| 25 | 0x4ecb3c | (register, 0x4040, 8) = int_sright((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 26 | 0x4ecb44 | (register, 0x4040, 4) = int_mult((unique, 0x1000001e, 4), (const, 0xaec02945, 4)) | (register, 0x4040, 4) | (unique, 0x1000001e, 4), (const, 0xaec02945, 4) | inferred |
| 27 | 0x4ecb48 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 28 | 0x4ecb48 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 29 | 0x4ecb48 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x4ecb48 | (unique, 0x1000001e, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x1000001e, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 31 | 0x4ecb50 | (unique, 0x28400, 4) = int_or((register, 0x4008, 4), (unique, 0x1000002e, 4)) | (unique, 0x28400, 4) | (register, 0x4008, 4), (unique, 0x1000002e, 4) | inferred |
| 32 | 0x4ecb50 | (register, 0x4008, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4008, 4) | (unique, 0x4a300, 1) | inferred |
| 33 | 0x4ecb50 | (unique, 0x1000002e, 4) = int_mult((unique, 0x1000001e, 4), (const, 0xc0294500, 4)) | (unique, 0x1000002e, 4) | (unique, 0x1000001e, 4), (const, 0xc0294500, 4) | inferred |
| 34 | 0x4ecb54 | (ram, 0x32e990, 8)((unique, 0x1000003b, 8), (unique, 0x28400, 4), (const, 0x1, 1)) |  | (ram, 0x32e990, 8), (unique, 0x1000003b, 8), (unique, 0x28400, 4), ... | inferred |
| 35 | 0x4ecb54 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x7a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x7a, 4) | inferred |
| 36 | 0x4ecb54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7a, 4) | inferred |
| 37 | 0x4ecb54 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x7a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x7a, 4) | inferred |
| 38 | 0x4ecb54 | (unique, 0x1000003b, 8) = ptrsub((const, 0x0, 8), (const, 0xaf5c70, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8), (const, 0xaf5c70, 8) | inferred |
| 39 | 0x4ecb58 | (register, 0x4048, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4048, 8) | (ram, 0xcdcae8, 1) | inferred |
| 40 | 0x4ecb64 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x4ecb64 | (unique, 0x10000063, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000063, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 42 | 0x4ecb64 | (unique, 0x1000011b, 8) = ptradd((unique, 0x10000063, 8), (register, 0x4048, 8), (const, 0x1d8, 8)) | (unique, 0x1000011b, 8) | (unique, 0x10000063, 8), (register, 0x4048, 8), (const, 0x1d8, 8) | inferred |
| 43 | 0x4ecb64 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0xe0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011b, 8), (const, 0xe0, 8) | inferred |
| 44 | 0x4ecb68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x4ecb68 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x4ecb68 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 47 | 0x4ecb68 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 48 | 0x4ecb68 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 49 | 0x4ecb68 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 50 | 0x4ecb68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 51 | 0x4ecb78 | (unique, 0x83700, 8) = int_mult((register, 0x4048, 8), (const, 0x1d8, 8)) | (unique, 0x83700, 8) | (register, 0x4048, 8), (const, 0x1d8, 8) | inferred |
| 52 | 0x4ecb7c | (register, 0x4040, 8) = int_and((unique, 0x1000016f, 8), (const, 0xfffffffffffffff7, 8)) | (register, 0x4040, 8) | (unique, 0x1000016f, 8), (const, 0xfffffffffffffff7, 8) | inferred |
| 53 | 0x4ecb7c | (unique, 0x1000016f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000016f, 8) | (register, 0x4040, 8) | inferred |
| 54 | 0x4ecb80 | *((unique, 0xc200, 8)) = (unique, 0x10000177, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000177, 8) | exact |
| 55 | 0x4ecb80 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x8d, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x8d, 4) | inferred |
| 56 | 0x4ecb80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8d, 4) | inferred |
| 57 | 0x4ecb80 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x8d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x8d, 4) | inferred |
| 58 | 0x4ecb80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 59 | 0x4ecb80 | (unique, 0x1000015b, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000015b, 4) | (ram, 0xcdc558, 4) | inferred |
| 60 | 0x4ecb80 | (unique, 0x10000177, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000177, 8) | (register, 0x4040, 8) | inferred |
| 61 | 0x4ecb88 | (unique, 0xbc00, 8) = (unique, 0x83700, 8) + (const, 0xcdc852, 8) | (unique, 0xbc00, 8) | (unique, 0x83700, 8), (const, 0xcdc852, 8) | exact |
| 62 | 0x4ecb88 | *((unique, 0x1000017f, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (unique, 0x1000017f, 8), (register, 0x4000, 1) | exact |
| 63 | 0x4ecb88 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x93, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x93, 4) | inferred |
| 64 | 0x4ecb88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x93, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x93, 4) | inferred |
| 65 | 0x4ecb88 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x93, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x93, 4) | inferred |
| 66 | 0x4ecb88 | (unique, 0x1000017f, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000017f, 8) | (unique, 0xbc00, 8) | inferred |
| 67 | 0x4ecb9c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 68 | 0x4ecb9c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa9, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa9, 4) | inferred |
| 69 | 0x4ecb9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa9, 4) | inferred |
| 70 | 0x4ecb9c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xa9, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xa9, 4) | inferred |
| 71 | 0x4ecb9c | (unique, 0x10000073, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000073, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 72 | 0x4ecb9c | (unique, 0x1000012b, 8) = ptradd((unique, 0x10000073, 8), (register, 0x4048, 8), (const, 0x1d8, 8)) | (unique, 0x1000012b, 8) | (unique, 0x10000073, 8), (register, 0x4048, 8), (const, 0x1d8, 8) | inferred |
| 73 | 0x4ecb9c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x119, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012b, 8), (const, 0x119, 8) | inferred |
| 74 | 0x4ecba0 | *((unique, 0xc000, 8)) = (unique, 0x1000015b, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000015b, 4) | exact |
| 75 | 0x4ecba0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xab, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xab, 4) | inferred |
| 76 | 0x4ecba0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xab, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xab, 4) | inferred |
| 77 | 0x4ecba0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xab, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xab, 4) | inferred |
| 78 | 0x4ecba0 | (unique, 0x10000093, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000093, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 79 | 0x4ecba0 | (unique, 0x1000013b, 8) = ptradd((unique, 0x10000093, 8), (register, 0x4048, 8), (const, 0x1d8, 8)) | (unique, 0x1000013b, 8) | (unique, 0x10000093, 8), (register, 0x4048, 8), (const, 0x1d8, 8) | inferred |
| 80 | 0x4ecba0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x11c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013b, 8), (const, 0x11c, 8) | inferred |
| 81 | 0x4ecba4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 82 | 0x4ecba4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xae, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xae, 4) | inferred |
| 83 | 0x4ecba4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xae, 4) | inferred |
| 84 | 0x4ecba4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xae, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xae, 4) | inferred |
| 85 | 0x4ecba4 | (unique, 0x10000083, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000083, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 86 | 0x4ecba4 | (unique, 0x1000014b, 8) = ptradd((unique, 0x10000083, 8), (register, 0x4048, 8), (const, 0x1d8, 8)) | (unique, 0x1000014b, 8) | (unique, 0x10000083, 8), (register, 0x4048, 8), (const, 0x1d8, 8) | inferred |
| 87 | 0x4ecba4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x11b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014b, 8), (const, 0x11b, 8) | inferred |
| 88 | 0x4ecbac | return  |  | (const, 0x0, 8) | inferred |
| 89 | 0x4ecbac | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 90 | 0x4ecbac | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 91 | 0x4ecbac | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4ecab0\n0x4ecaf4"]
    BB1["Block 1\n0x4ecaf8\n0x4ecb64"]
    BB2["Block 2\n0x4ecb68\n0x4ecbac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ecab0 | 0x4ecaf4 | 0 | 2 |
| 1 | 0x4ecaf8 | 0x4ecb64 | 1 | 1 |
| 2 | 0x4ecb68 | 0x4ecbac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4ecab0\n0x4ecaf7"]
    BB1["Block 1\n0x4ecaf8\n0x4ecb67"]
    BB2["Block 2\n0x4ecb68\n0x4ecbaf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ecab0 | 0x4ecaf7 | 18 |
| 1 | 0x4ecaf8 | 0x4ecb67 | 28 |
| 2 | 0x4ecb68 | 0x4ecbaf | 18 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bCreateExplosion | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d660, 8) |
| call_arg | callee: (ram, 0x32e990, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000017f, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TakeRemoteControlledCarFromPlayer["TakeRemoteControlledCarFromPlayer"]
    TakeRemoteControlledCarFromPlayer_caller["TakeRemoteControlledCarFromPlayer"]
    TakeRemoteControlledCarFromPlayer_caller --> TakeRemoteControlledCarFromPlayer
    SetVehicleCreatedBy_callee["SetVehicleCreatedBy"]
    TakeRemoteControlledCarFromPlayer -->|"call"| SetVehicleCreatedBy_callee
    RemoveEntityFromList_callee["RemoveEntityFromList"]
    TakeRemoteControlledCarFromPlayer -->|"call"| RemoveEntityFromList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TakeRemoteControlledCarFromPlayer` | `CRemote` | `0x330ed0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetVehicleCreatedBy` | `CVehicle` | `0x31d660` | `0x4ecb00` | No | Yes | SetVehicleCreatedBy |
| `RemoveEntityFromList` | `CMissionCleanup` | `0x32e990` | `0x4ecb54` | No | Yes | RemoveEntityFromList |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949818` | — | — | DATA | No | Yes |
| `0x330edc` | CRemote::TakeRemoteControlledCarFromPlayer | CRemote | COMPUTED_CALL | Yes | Yes |
| `0x8727a0` | — | — | INDIRECTION | No | Yes |
| `0x8b8030` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CRemote::TakeRemoteControlledCarFromPlayer | CRemote | WRITE | Yes | Yes |

## Class Context: `CRemote`

```mermaid
classDiagram
    class CRemote {
        undefined ?
        TakeRemoteControlOfCar()
        GivePlayerRemoteControlledCar()
        TakeRemoteControlledCarFromPlayer()
        GivePlayerRemoteControlledCar()
        TakeRemoteControlledCarFromPlayer()
    }
    note "No inheritance relations found"
```

