# Function: `CountrysideInvasionCheat`

> **Qualified Name:** `CCheat::CountrysideInvasionCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c2d6c` |
| **Signature** | `void CountrysideInvasionCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x4c2d6c` .. `0x4c2e5b` |

## Function Metadata

**Comment:**

cheat.cpp:2396
DWARF DIE: 518ef4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c2d6c
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void CountrysideInvasionCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StreamPedsIntoRandomSlots @ 0x31a0e0 | CStreaming
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: SetTextureAndModel @ 0x32ab90 | CPedClothesDesc
 * CALLEE: RebuildPlayer @ 0x32da60 | CClothes
 * CALLEE: ClearVehiclePopulationCheats @ 0x322770 | CCheat
 * CALLEE: ReclassifyLoadedCars @ 0x32e480 | CStreaming
 * TYPE: Int32[8] | Int32[8
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:2396
   DWARF DIE: 518ef4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::CountrysideInvasionCheat(void)

{
  bool8 bVar1;
  CPlayerPed *pCVar2;
  Int32 local_30 [8];
  
  bVar1 = m_aCheatsActive[0x53];
  m_aCheatsActive[0x53] = m_aCheatsActive[0x53] == '\0';
  if (bVar1 != '\0') {
    return;
  }
  local_30[2] = 0xc6;
  local_30[3] = 0x9d;
  local_30[0] = 0xc4;
  local_30[1] = 0xc5;
  local_30[6] = 0xa0;
  local_30[7] = 0xa1;
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32[8] Array@[DW_OP_breg31(sp): 0] */
  local_30[4] = 0x9e;
  local_30[5] = 0x9f;
  CStreaming::StreamPedsIntoRandomSlots(local_30);
  pCVar2 = FindPlayerPed(-1);
  CPedClothesDesc::SetTextureAndModel
            (((pCVar2->super_CPed).m_pPlayerData)->m_pClothes,"timberfawn","bask1",3);
  pCVar2 = FindPlayerPed(-1);
  CPedClothesDesc::SetTextureAndModel
            (((pCVar2->super_CPed).m_pPlayerData)->m_pClothes,"captruck","captruck",0x10);
  pCVar2 = FindPlayerPed(-1);
  CPedClothesDesc::SetTextureAndModel
            (((pCVar2->super_CPed).m_pPlayerData)->m_pClothes,"countrytr","countrytr",0x11);
  pCVar2 = FindPlayerPed(-1);
  if ((pCVar2->super_CPed).m_nPedState != PED_DRIVING) {
    pCVar2 = FindPlayerPed(-1);
    CClothes::RebuildPlayer(pCVar2,false);
  }
  ClearVehiclePopulationCheats(COUNTRYSIDEINVASION_CHEAT);
  CStreaming::ReclassifyLoadedCars();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c2d6c` | **COPY** | `(unique, 0x1000014e, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |
| 1 | `0x4c2d78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa76933, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2 | `0x4c2d80` | **COPY** | `(ram, 0xa76933, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 3 | `0x4c2d84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000014e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x4c2d84` | **CBRANCH** | `` | `(ram, 0x4c2d8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4c2d88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x4c2d88` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |
| 7 | `0x4c2d8c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4c2da8` | **PIECE** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4)` | Concatenate two values into a larger one |
| 9 | `0x4c2da8` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xa0, 4)` | Direct copy/assignment of a value |
| 10 | `0x4c2da8` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xa1, 4)` | Direct copy/assignment of a value |
| 11 | `0x4c2da8` | **PIECE** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4)` | Concatenate two values into a larger one |
| 12 | `0x4c2da8` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x9e, 4)` | Direct copy/assignment of a value |
| 13 | `0x4c2da8` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x9f, 4)` | Direct copy/assignment of a value |
| 14 | `0x4c2da8` | **PIECE** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)` | Concatenate two values into a larger one |
| 15 | `0x4c2da8` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0xc6, 4)` | Direct copy/assignment of a value |
| 16 | `0x4c2da8` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x9d, 4)` | Direct copy/assignment of a value |
| 17 | `0x4c2da8` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 18 | `0x4c2da8` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0xc4, 4)` | Direct copy/assignment of a value |
| 19 | `0x4c2da8` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0xc5, 4)` | Direct copy/assignment of a value |
| 20 | `0x4c2dac` | **CALL** | `` | `(ram, 0x31a0e0, 8), (register, 0x8, 8)` | Direct function call |
| 21 | `0x4c2dac` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4c2dac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4c2dac` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4c2dac` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4c2dac` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(register, 0x108, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4c2db4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 27 | `0x4c2db4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4c2db4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4c2db4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4c2db4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4c2db4` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4c2db8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x4c2db8` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4c2db8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d6, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4c2dc8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x4c2dc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4c2dd4` | **CALL** | `` | `(ram, 0x32ab90, 8), (register, 0x4000, 8), (unique, 0x100000a6, 8), (...` | Direct function call |
| 38 | `0x4c2dd4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4c2dd4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4c2dd4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4c2dd4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4c2dd4` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4c2dd4` | **COPY** | `(unique, 0x1000009e, 8)` | `(const, 0x83feee, 8)` | Direct copy/assignment of a value |
| 44 | `0x4c2dd4` | **COPY** | `(unique, 0x100000a6, 8)` | `(const, 0x83ff0e, 8)` | Direct copy/assignment of a value |
| 45 | `0x4c2ddc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 46 | `0x4c2ddc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4c2ddc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4c2ddc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4c2ddc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4c2ddc` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4c2de0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x4c2de0` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4c2de0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ee, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4c2df0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x4c2df0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4c2df8` | **CALL** | `` | `(ram, 0x32ab90, 8), (register, 0x4000, 8), (unique, 0x100000ae, 8), (...` | Direct function call |
| 57 | `0x4c2df8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4c2df8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4c2df8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4c2df8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4c2df8` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4c2df8` | **COPY** | `(unique, 0x100000ae, 8)` | `(const, 0x83ff19, 8)` | Direct copy/assignment of a value |
| 63 | `0x4c2df8` | **COPY** | `(unique, 0x100000b6, 8)` | `(const, 0x83ff19, 8)` | Direct copy/assignment of a value |
| 64 | `0x4c2e00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 65 | `0x4c2e00` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4c2e00` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4c2e00` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4c2e00` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4c2e00` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4c2e04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x4c2e04` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4c2e04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000106, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4c2e14` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x4c2e14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4c2e1c` | **CALL** | `` | `(ram, 0x32ab90, 8), (register, 0x4000, 8), (unique, 0x100000be, 8), (...` | Direct function call |
| 76 | `0x4c2e1c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4c2e1c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4c2e1c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4c2e1c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4c2e1c` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4c2e1c` | **COPY** | `(unique, 0x100000be, 8)` | `(const, 0x83ff22, 8)` | Direct copy/assignment of a value |
| 82 | `0x4c2e1c` | **COPY** | `(unique, 0x100000c6, 8)` | `(const, 0x83ff22, 8)` | Direct copy/assignment of a value |
| 83 | `0x4c2e24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 84 | `0x4c2e24` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4c2e24` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4c2e24` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4c2e24` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4c2e24` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4c2e28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x4c2e28` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4c2e28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011e, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4c2e2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer inequality comparison (!=) |
| 93 | `0x4c2e30` | **CBRANCH** | `` | `(ram, 0x4c2e44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x4c2e38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 95 | `0x4c2e38` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4c2e38` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4c2e38` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4c2e38` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4c2e38` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4c2e40` | **CALL** | `` | `(ram, 0x32da60, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 101 | `0x4c2e40` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4c2e40` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4c2e40` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4c2e40` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4c2e40` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4c2e44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x4c2e44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x4c2e44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x4c2e44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x4c2e44` | **MULTIEQUAL** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (ram, 0xa76933, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x4c2e48` | **CALL** | `` | `(ram, 0x322770, 8), (const, 0x53, 4)` | Direct function call |
| 112 | `0x4c2e48` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4c2e48` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4c2e48` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4c2e48` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4c2e48` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4c2e4c` | **CALL** | `` | `(ram, 0x32e480, 8)` | Direct function call |
| 118 | `0x4c2e4c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4c2e4c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4c2e4c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4c2e4c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4c2e4c` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4c2e58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 124 | `0x4c2e58` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 544 | 671 | 127 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 544 | 545 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 545 | 546 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 546 | 547 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 547 | 548 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 548 | 549 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 549 | 550 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 550 | 551 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 551 | 556 | 5 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 552 | 553 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 553 | 556 | 3 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 554 | 556 | 2 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 554 | 555 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 555 | 555 | 0 |
| bVar1 | (unique, 0x1000014e, 1) | ? | — | 20 | 674 | 654 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 63 | 647 | 584 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 91 | 650 | 559 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 110 | 653 | 543 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 129 | 656 | 527 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 146 | 150 | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x4c2e44 | INDIRECT@0x4c2e48 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 40

## Decompiler AST

Nodes: 256 | Edges: 255

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c2d6c | — |
| block_1 | BlockNode | B1 | 0x4c2d8c | — |
| block_2 | BlockNode | B2 | 0x4c2e34 | — |
| block_3 | BlockNode | B3 | 0x4c2e44 | — |
| block_4 | BlockNode | B4 | 0x4c2d88 | — |
| stmt_0 | StmtNode | assignment | 0x4c2d6c | 0 |
| expr_1 | ExprNode | (unique, 0x1000014e, 1) (ram, 0xa76933, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c2d78 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (ram, 0xa76933, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c2d80 | 2 |
| expr_5 | ExprNode | (ram, 0xa76933, 1) (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c2d84 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000014e, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x4c2d84 | 4 |
| expr_9 | ExprNode | None (ram, 0x4c2d8c, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | return | 0x4c2d88 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c2d88 | 6 |
| expr_13 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c2d8c | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c2da8 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffec, 4), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x4c2da8 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0xa0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c2da8 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffec, 4) (const, 0xa1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c2da8 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe4, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x4c2da8 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffe0, 4) (const, 0x9e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c2da8 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffe4, 4) (const, 0x9f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c2da8 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x4c2da8 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0xc6, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c2da8 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x9d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c2da8 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x4c2da8 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0xc4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c2da8 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0xc5, 4) | — | — |
| stmt_40 | StmtNode | call | 0x4c2dac | 20 |
| expr_41 | ExprNode | None (ram, 0x31a0e0, 8), (register, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c2dac | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x3c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c2dac | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x3c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c2dac | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x3c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c2dac | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x3c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c2dac | 25 |
| expr_51 | ExprNode | (ram, 0xa76933, 1) (register, 0x108, 1), (const, 0x3c, 4) | — | — |
| stmt_52 | StmtNode | call | 0x4c2db4 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c2db4 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x3f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c2db4 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c2db4 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x3f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c2db4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x3f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c2db4 | 31 |
| expr_63 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (const, 0x3f, 4) | — | — |
| stmt_64 | StmtNode | load | 0x4c2db8 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c2db8 | 33 |
| expr_67 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c2db8 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d6, 8), (const, 0x540, 8) | — | — |
| stmt_70 | StmtNode | load | 0x4c2dc8 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c2dc8 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x4c2dd4 | 37 |
| expr_75 | ExprNode | None (ram, 0x32ab90, 8), (register, 0x4000, 8), (unique, 0x100000a6, 8), (uni... | — | — |
| stmt_76 | StmtNode | assignment | 0x4c2dd4 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x58, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c2dd4 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x58, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c2dd4 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x58, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c2dd4 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x58, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c2dd4 | 42 |
| expr_85 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (const, 0x58, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c2dd4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000009e, 8) (const, 0x83feee, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c2dd4 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a6, 8) (const, 0x83ff0e, 8) | — | — |
| stmt_90 | StmtNode | call | 0x4c2ddc | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c2ddc | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x5b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c2ddc | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x5b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c2ddc | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x5b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c2ddc | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x5b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c2ddc | 50 |
| expr_101 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (const, 0x5b, 4) | — | — |
| stmt_102 | StmtNode | load | 0x4c2de0 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c2de0 | 52 |
| expr_105 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c2de0 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ee, 8), (const, 0x540, 8) | — | — |
| stmt_108 | StmtNode | load | 0x4c2df0 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c2df0 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | call | 0x4c2df8 | 56 |
| expr_113 | ExprNode | None (ram, 0x32ab90, 8), (register, 0x4000, 8), (unique, 0x100000ae, 8), (uni... | — | — |
| stmt_114 | StmtNode | assignment | 0x4c2df8 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x6b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c2df8 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x6b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c2df8 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x6b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c2df8 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x6b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c2df8 | 61 |
| expr_123 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (const, 0x6b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4c2df8 | 62 |
| expr_125 | ExprNode | (unique, 0x100000ae, 8) (const, 0x83ff19, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c2df8 | 63 |
| expr_127 | ExprNode | (unique, 0x100000b6, 8) (const, 0x83ff19, 8) | — | — |
| stmt_128 | StmtNode | call | 0x4c2e00 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c2e00 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x6e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c2e00 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x6e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4c2e00 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x6e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c2e00 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x6e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4c2e00 | 69 |
| expr_139 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (const, 0x6e, 4) | — | — |
| stmt_140 | StmtNode | load | 0x4c2e04 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4c2e04 | 71 |
| expr_143 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4c2e04 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000106, 8), (const, 0x540, 8) | — | — |
| stmt_146 | StmtNode | load | 0x4c2e14 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4c2e14 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | call | 0x4c2e1c | 75 |
| expr_151 | ExprNode | None (ram, 0x32ab90, 8), (register, 0x4000, 8), (unique, 0x100000be, 8), (uni... | — | — |
| stmt_152 | StmtNode | assignment | 0x4c2e1c | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x7e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4c2e1c | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x7e, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4c2e1c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x7e, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4c2e1c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x7e, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4c2e1c | 80 |
| expr_161 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (const, 0x7e, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4c2e1c | 81 |
| expr_163 | ExprNode | (unique, 0x100000be, 8) (const, 0x83ff22, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4c2e1c | 82 |
| expr_165 | ExprNode | (unique, 0x100000c6, 8) (const, 0x83ff22, 8) | — | — |
| stmt_166 | StmtNode | call | 0x4c2e24 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4c2e24 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x81, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4c2e24 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x81, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4c2e24 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x81, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4c2e24 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x81, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4c2e24 | 88 |
| expr_177 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (const, 0x81, 4) | — | — |
| stmt_178 | StmtNode | load | 0x4c2e28 | 89 |
| expr_179 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4c2e28 | 90 |
| expr_181 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4c2e28 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011e, 8), (const, 0x54c, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4c2e2c | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x4c2e30 | 93 |
| expr_187 | ExprNode | None (ram, 0x4c2e44, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | call | 0x4c2e38 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4c2e38 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x92, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4c2e38 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x92, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4c2e38 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x92, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4c2e38 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x92, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4c2e38 | 99 |
| expr_199 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (const, 0x92, 4) | — | — |
| stmt_200 | StmtNode | call | 0x4c2e40 | 100 |
| expr_201 | ExprNode | None (ram, 0x32da60, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x4c2e40 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x96, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4c2e40 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x96, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4c2e40 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x96, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4c2e40 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x96, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4c2e40 | 105 |
| expr_211 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (const, 0x96, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4c2e44 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x4c2e44 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x4c2e44 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x4c2e44 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x4c2e44 | 110 |
| expr_221 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (ram, 0xa76933, 1) | — | — |
| stmt_222 | StmtNode | call | 0x4c2e48 | 111 |
| expr_223 | ExprNode | None (ram, 0x322770, 8), (const, 0x53, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4c2e48 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x99, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4c2e48 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x99, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4c2e48 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x99, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4c2e48 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x99, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4c2e48 | 116 |
| expr_233 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (const, 0x99, 4) | — | — |
| stmt_234 | StmtNode | call | 0x4c2e4c | 117 |
| expr_235 | ExprNode | None (ram, 0x32e480, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4c2e4c | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x9b, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4c2e4c | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x9b, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4c2e4c | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x9b, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4c2e4c | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x9b, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4c2e4c | 122 |
| expr_245 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (const, 0x9b, 4) | — | — |
| stmt_246 | StmtNode | return | 0x4c2e58 | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4c2e58 | 124 |
| expr_249 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c2d6c | (unique, 0x1000014e, 1) = copy((ram, 0xa76933, 1)) | (unique, 0x1000014e, 1) | (ram, 0xa76933, 1) | inferred |
| 1 | 0x4c2d78 | (register, 0x108, 1) = int_equal((ram, 0xa76933, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xa76933, 1), (const, 0x0, 1) | inferred |
| 2 | 0x4c2d80 | (ram, 0xa76933, 1) = copy((register, 0x108, 1)) | (ram, 0xa76933, 1) | (register, 0x108, 1) | inferred |
| 3 | 0x4c2d84 | (unique, 0x31500, 1) = int_notequal((unique, 0x1000014e, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x1000014e, 1), (const, 0x0, 1) | inferred |
| 4 | 0x4c2d84 | if ((unique, 0x31500, 1)) goto (ram, 0x4c2d8c, 1) |  | (ram, 0x4c2d8c, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x4c2d88 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x4c2d88 | (ram, 0xa76933, 1) = copy((ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1) | inferred |
| 7 | 0x4c2d8c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 8 | 0x4c2da8 | (stack, 0xffffffffffffffe8, 8) = piece((stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4) | inferred |
| 9 | 0x4c2da8 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0xa0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0xa0, 4) | inferred |
| 10 | 0x4c2da8 | (stack, 0xffffffffffffffec, 4) = copy((const, 0xa1, 4)) | (stack, 0xffffffffffffffec, 4) | (const, 0xa1, 4) | inferred |
| 11 | 0x4c2da8 | (stack, 0xffffffffffffffe0, 8) = piece((stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4) | inferred |
| 12 | 0x4c2da8 | (stack, 0xffffffffffffffe0, 4) = copy((const, 0x9e, 4)) | (stack, 0xffffffffffffffe0, 4) | (const, 0x9e, 4) | inferred |
| 13 | 0x4c2da8 | (stack, 0xffffffffffffffe4, 4) = copy((const, 0x9f, 4)) | (stack, 0xffffffffffffffe4, 4) | (const, 0x9f, 4) | inferred |
| 14 | 0x4c2da8 | (stack, 0xffffffffffffffd8, 8) = piece((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 15 | 0x4c2da8 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0xc6, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0xc6, 4) | inferred |
| 16 | 0x4c2da8 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x9d, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x9d, 4) | inferred |
| 17 | 0x4c2da8 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 18 | 0x4c2da8 | (stack, 0xffffffffffffffd0, 4) = copy((const, 0xc4, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0xc4, 4) | inferred |
| 19 | 0x4c2da8 | (stack, 0xffffffffffffffd4, 4) = copy((const, 0xc5, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0xc5, 4) | inferred |
| 20 | 0x4c2dac | (ram, 0x31a0e0, 8)((register, 0x8, 8)) |  | (ram, 0x31a0e0, 8), (register, 0x8, 8) | inferred |
| 21 | 0x4c2dac | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x3c, 4) | inferred |
| 22 | 0x4c2dac | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x3c, 4) | inferred |
| 23 | 0x4c2dac | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x3c, 4) | inferred |
| 24 | 0x4c2dac | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x3c, 4) | inferred |
| 25 | 0x4c2dac | (ram, 0xa76933, 1) = indirect((register, 0x108, 1), (const, 0x3c, 4)) | (ram, 0xa76933, 1) | (register, 0x108, 1), (const, 0x3c, 4) | inferred |
| 26 | 0x4c2db4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 27 | 0x4c2db4 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x3f, 4) | inferred |
| 28 | 0x4c2db4 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x3f, 4) | inferred |
| 29 | 0x4c2db4 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x3f, 4) | inferred |
| 30 | 0x4c2db4 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x3f, 4) | inferred |
| 31 | 0x4c2db4 | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0x3f, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0x3f, 4) | inferred |
| 32 | 0x4c2db8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x4c2db8 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4c2db8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d6, 8), (const, 0x540, 8) | inferred |
| 35 | 0x4c2dc8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x4c2dc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 37 | 0x4c2dd4 | (ram, 0x32ab90, 8)((register, 0x4000, 8), (unique, 0x100000a6, 8), (unique, 0x1000009e, 8), (const, 0x3, 4)) |  | (ram, 0x32ab90, 8), (register, 0x4000, 8), (unique, 0x100000a6, 8),... | inferred |
| 38 | 0x4c2dd4 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x58, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x58, 4) | inferred |
| 39 | 0x4c2dd4 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x58, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x58, 4) | inferred |
| 40 | 0x4c2dd4 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x58, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x58, 4) | inferred |
| 41 | 0x4c2dd4 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x58, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x58, 4) | inferred |
| 42 | 0x4c2dd4 | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0x58, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0x58, 4) | inferred |
| 43 | 0x4c2dd4 | (unique, 0x1000009e, 8) = copy((const, 0x83feee, 8)) | (unique, 0x1000009e, 8) | (const, 0x83feee, 8) | inferred |
| 44 | 0x4c2dd4 | (unique, 0x100000a6, 8) = copy((const, 0x83ff0e, 8)) | (unique, 0x100000a6, 8) | (const, 0x83ff0e, 8) | inferred |
| 45 | 0x4c2ddc | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 46 | 0x4c2ddc | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x5b, 4) | inferred |
| 47 | 0x4c2ddc | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x5b, 4) | inferred |
| 48 | 0x4c2ddc | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x5b, 4) | inferred |
| 49 | 0x4c2ddc | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x5b, 4) | inferred |
| 50 | 0x4c2ddc | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0x5b, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0x5b, 4) | inferred |
| 51 | 0x4c2de0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x4c2de0 | (unique, 0x100000ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4c2de0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ee, 8), (const, 0x540, 8) | inferred |
| 54 | 0x4c2df0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x4c2df0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 56 | 0x4c2df8 | (ram, 0x32ab90, 8)((register, 0x4000, 8), (unique, 0x100000ae, 8), (unique, 0x100000b6, 8), (const, 0x10, 4)) |  | (ram, 0x32ab90, 8), (register, 0x4000, 8), (unique, 0x100000ae, 8),... | inferred |
| 57 | 0x4c2df8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x6b, 4) | inferred |
| 58 | 0x4c2df8 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x6b, 4) | inferred |
| 59 | 0x4c2df8 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x6b, 4) | inferred |
| 60 | 0x4c2df8 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x6b, 4) | inferred |
| 61 | 0x4c2df8 | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0x6b, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0x6b, 4) | inferred |
| 62 | 0x4c2df8 | (unique, 0x100000ae, 8) = copy((const, 0x83ff19, 8)) | (unique, 0x100000ae, 8) | (const, 0x83ff19, 8) | inferred |
| 63 | 0x4c2df8 | (unique, 0x100000b6, 8) = copy((const, 0x83ff19, 8)) | (unique, 0x100000b6, 8) | (const, 0x83ff19, 8) | inferred |
| 64 | 0x4c2e00 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 65 | 0x4c2e00 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x6e, 4) | inferred |
| 66 | 0x4c2e00 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x6e, 4) | inferred |
| 67 | 0x4c2e00 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x6e, 4) | inferred |
| 68 | 0x4c2e00 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x6e, 4) | inferred |
| 69 | 0x4c2e00 | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0x6e, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0x6e, 4) | inferred |
| 70 | 0x4c2e04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x4c2e04 | (unique, 0x10000106, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4c2e04 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000106, 8), (const, 0x540, 8) | inferred |
| 73 | 0x4c2e14 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x4c2e14 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 75 | 0x4c2e1c | (ram, 0x32ab90, 8)((register, 0x4000, 8), (unique, 0x100000be, 8), (unique, 0x100000c6, 8), (const, 0x11, 4)) |  | (ram, 0x32ab90, 8), (register, 0x4000, 8), (unique, 0x100000be, 8),... | inferred |
| 76 | 0x4c2e1c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x7e, 4) | inferred |
| 77 | 0x4c2e1c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x7e, 4) | inferred |
| 78 | 0x4c2e1c | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x7e, 4) | inferred |
| 79 | 0x4c2e1c | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x7e, 4) | inferred |
| 80 | 0x4c2e1c | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0x7e, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0x7e, 4) | inferred |
| 81 | 0x4c2e1c | (unique, 0x100000be, 8) = copy((const, 0x83ff22, 8)) | (unique, 0x100000be, 8) | (const, 0x83ff22, 8) | inferred |
| 82 | 0x4c2e1c | (unique, 0x100000c6, 8) = copy((const, 0x83ff22, 8)) | (unique, 0x100000c6, 8) | (const, 0x83ff22, 8) | inferred |
| 83 | 0x4c2e24 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 84 | 0x4c2e24 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x81, 4) | inferred |
| 85 | 0x4c2e24 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x81, 4) | inferred |
| 86 | 0x4c2e24 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x81, 4) | inferred |
| 87 | 0x4c2e24 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x81, 4) | inferred |
| 88 | 0x4c2e24 | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0x81, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0x81, 4) | inferred |
| 89 | 0x4c2e28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x4c2e28 | (unique, 0x1000011e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4c2e28 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011e, 8), (const, 0x54c, 8) | inferred |
| 92 | 0x4c2e2c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 93 | 0x4c2e30 | if ((register, 0x108, 1)) goto (ram, 0x4c2e44, 1) |  | (ram, 0x4c2e44, 1), (register, 0x108, 1) | inferred |
| 94 | 0x4c2e38 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 95 | 0x4c2e38 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x92, 4) | inferred |
| 96 | 0x4c2e38 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x92, 4) | inferred |
| 97 | 0x4c2e38 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x92, 4) | inferred |
| 98 | 0x4c2e38 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x92, 4) | inferred |
| 99 | 0x4c2e38 | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0x92, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0x92, 4) | inferred |
| 100 | 0x4c2e40 | (ram, 0x32da60, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x32da60, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 101 | 0x4c2e40 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x96, 4) | inferred |
| 102 | 0x4c2e40 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x96, 4) | inferred |
| 103 | 0x4c2e40 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x96, 4) | inferred |
| 104 | 0x4c2e40 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x96, 4) | inferred |
| 105 | 0x4c2e40 | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0x96, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0x96, 4) | inferred |
| 106 | 0x4c2e44 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 107 | 0x4c2e44 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 108 | 0x4c2e44 | (stack, 0xffffffffffffffe0, 8) = phi((stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8) | inferred |
| 109 | 0x4c2e44 | (stack, 0xffffffffffffffe8, 8) = phi((stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8) | inferred |
| 110 | 0x4c2e44 | (ram, 0xa76933, 1) = phi((ram, 0xa76933, 1), (ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (ram, 0xa76933, 1) | inferred |
| 111 | 0x4c2e48 | (ram, 0x322770, 8)((const, 0x53, 4)) |  | (ram, 0x322770, 8), (const, 0x53, 4) | inferred |
| 112 | 0x4c2e48 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x99, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x99, 4) | inferred |
| 113 | 0x4c2e48 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x99, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x99, 4) | inferred |
| 114 | 0x4c2e48 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x99, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x99, 4) | inferred |
| 115 | 0x4c2e48 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x99, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x99, 4) | inferred |
| 116 | 0x4c2e48 | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0x99, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0x99, 4) | inferred |
| 117 | 0x4c2e4c | (ram, 0x32e480, 8)() |  | (ram, 0x32e480, 8) | inferred |
| 118 | 0x4c2e4c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x9b, 4) | inferred |
| 119 | 0x4c2e4c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x9b, 4) | inferred |
| 120 | 0x4c2e4c | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x9b, 4) | inferred |
| 121 | 0x4c2e4c | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x9b, 4) | inferred |
| 122 | 0x4c2e4c | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0x9b, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0x9b, 4) | inferred |
| 123 | 0x4c2e58 | return  |  | (const, 0x0, 8) | inferred |
| 124 | 0x4c2e58 | (ram, 0xa76933, 1) = copy((ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined1[16] | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2d6c\n0x4c2d84"]
    BB1["Block 1\n0x4c2d8c\n0x4c2e30"]
    BB2["Block 2\n0x4c2e34\n0x4c2e40"]
    BB3["Block 3\n0x4c2e44\n0x4c2e58"]
    BB4["Block 4\n0x4c2d88\n0x4c2d88"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c2d6c | 0x4c2d84 | 0 | 2 |
| 1 | 0x4c2d8c | 0x4c2e30 | 1 | 2 |
| 2 | 0x4c2e34 | 0x4c2e40 | 1 | 1 |
| 3 | 0x4c2e44 | 0x4c2e58 | 2 | 0 |
| 4 | 0x4c2d88 | 0x4c2d88 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2d6c\n0x4c2d87"]
    BB1["Block 1\n0x4c2d88\n0x4c2d8b"]
    BB2["Block 2\n0x4c2d8c\n0x4c2e33"]
    BB3["Block 3\n0x4c2e34\n0x4c2e43"]
    BB4["Block 4\n0x4c2e44\n0x4c2e5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c2d6c | 0x4c2d87 | 7 |
| 1 | 0x4c2d88 | 0x4c2d8b | 1 |
| 2 | 0x4c2d8c | 0x4c2e33 | 42 |
| 3 | 0x4c2e34 | 0x4c2e43 | 4 |
| 4 | 0x4c2e44 | 0x4c2e5b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31a0e0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32ab90, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32ab90, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32ab90, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32da60, 8) |
| call_arg | callee: (ram, 0x322770, 8) |
| call_arg | callee: (ram, 0x32e480, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CountrysideInvasionCheat["CountrysideInvasionCheat"]
    NinjaCheat_caller["NinjaCheat"]
    NinjaCheat_caller --> CountrysideInvasionCheat
    CountrysideInvasionCheat_caller["CountrysideInvasionCheat"]
    CountrysideInvasionCheat_caller --> CountrysideInvasionCheat
    StreamPedsIntoRandomSlots_callee["StreamPedsIntoRandomSlots"]
    CountrysideInvasionCheat -->|"call"| StreamPedsIntoRandomSlots_callee
    FindPlayerPed_callee["FindPlayerPed"]
    CountrysideInvasionCheat -->|"call"| FindPlayerPed_callee
    SetTextureAndModel_callee["SetTextureAndModel"]
    CountrysideInvasionCheat -->|"call"| SetTextureAndModel_callee
    FindPlayerPed_callee["FindPlayerPed"]
    CountrysideInvasionCheat -->|"call"| FindPlayerPed_callee
    SetTextureAndModel_callee["SetTextureAndModel"]
    CountrysideInvasionCheat -->|"call"| SetTextureAndModel_callee
    FindPlayerPed_callee["FindPlayerPed"]
    CountrysideInvasionCheat -->|"call"| FindPlayerPed_callee
    SetTextureAndModel_callee["SetTextureAndModel"]
    CountrysideInvasionCheat -->|"call"| SetTextureAndModel_callee
    FindPlayerPed_callee["FindPlayerPed"]
    CountrysideInvasionCheat -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    CountrysideInvasionCheat -->|"call"| FindPlayerPed_callee
    RebuildPlayer_callee["RebuildPlayer"]
    CountrysideInvasionCheat -->|"call"| RebuildPlayer_callee
    ClearVehiclePopulationCheats_callee["ClearVehiclePopulationCheats"]
    CountrysideInvasionCheat -->|"call"| ClearVehiclePopulationCheats_callee
    ReclassifyLoadedCars_callee["ReclassifyLoadedCars"]
    CountrysideInvasionCheat -->|"call"| ReclassifyLoadedCars_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NinjaCheat` | `CCheat` | `0x4c271c` |
| `CountrysideInvasionCheat` | `CCheat` | `0x321300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StreamPedsIntoRandomSlots` | `CStreaming` | `0x31a0e0` | `0x4c2dac` | No | Yes | StreamPedsIntoRandomSlots |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c2db4` | No | Yes | FindPlayerPed |
| `SetTextureAndModel` | `CPedClothesDesc` | `0x32ab90` | `0x4c2dd4` | No | Yes | SetTextureAndModel |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c2ddc` | No | Yes | FindPlayerPed |
| `SetTextureAndModel` | `CPedClothesDesc` | `0x32ab90` | `0x4c2df8` | No | Yes | SetTextureAndModel |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c2e00` | No | Yes | FindPlayerPed |
| `SetTextureAndModel` | `CPedClothesDesc` | `0x32ab90` | `0x4c2e1c` | No | Yes | SetTextureAndModel |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c2e24` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c2e38` | No | Yes | FindPlayerPed |
| `RebuildPlayer` | `CClothes` | `0x32da60` | `0x4c2e40` | No | Yes | RebuildPlayer |
| `ClearVehiclePopulationCheats` | `CCheat` | `0x322770` | `0x4c2e48` | No | Yes | ClearVehiclePopulationCheats |
| `ReclassifyLoadedCars` | `CStreaming` | `0x32e480` | `0x4c2e4c` | No | Yes | ReclassifyLoadedCars |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941a30` | — | — | DATA | No | Yes |
| `0x32130c` | CCheat::CountrysideInvasionCheat | CCheat | COMPUTED_CALL | Yes | Yes |
| `0x95f210` | — | — | DATA | No | Yes |
| `0x871898` | — | — | INDIRECTION | No | Yes |
| `0x8b4058` | — | — | DATA | No | Yes |
| `0x4c27a8` | CCheat::NinjaCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CCheat::CountrysideInvasionCheat | CCheat | DATA | Yes | Yes |

## Class Context: `CCheat`

```mermaid
classDiagram
    class CCheat {
        undefined ?
        BeachPartyCheat()
        CountrysideInvasionCheat()
        ClearVehiclePopulationCheats()
        ResetCheats()
        ProcessAllCheats()
    }
    note "No inheritance relations found"
```

