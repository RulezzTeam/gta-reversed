# Function: `BeachPartyCheat`

> **Qualified Name:** `CCheat::BeachPartyCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c2584` |
| **Signature** | `void BeachPartyCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x4c2584` .. `0x4c26a3` |

## Function Metadata

**Comment:**

cheat.cpp:2128
DWARF DIE: 51897b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c2584
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void BeachPartyCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StreamPedsIntoRandomSlots @ 0x31a0e0 | CStreaming
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: SetTextureAndModel @ 0x32ab90 | CPedClothesDesc
 * CALLEE: RebuildPlayer @ 0x32da60 | CClothes
 * CALLEE: ForceWeatherNow @ 0x325380 | CWeather
 * CALLEE: ClearVehiclePopulationCheats @ 0x322770 | CCheat
 * CALLEE: ReclassifyLoadedCars @ 0x32e480 | CStreaming
 * TYPE: Int32[8] | Int32[8
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:2128
   DWARF DIE: 51897b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::BeachPartyCheat(void)

{
  bool8 bVar1;
  CPlayerPed *pCVar2;
  Int32 local_30 [8];
  
  bVar1 = m_aCheatsActive[0x31];
  m_aCheatsActive[0x31] = m_aCheatsActive[0x31] == '\0';
  if (bVar1 != '\0') {
    return;
  }
  local_30[2] = 0x8a;
  local_30[3] = 0x8b;
  local_30[0] = 0x12;
  local_30[1] = 0x2d;
  local_30[6] = -2;
  local_30[7] = -2;
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32[8] Array@[DW_OP_breg31(sp): 0] */
  local_30[4] = 0x8c;
  local_30[5] = -2;
  CStreaming::StreamPedsIntoRandomSlots(local_30);
  pCVar2 = FindPlayerPed(-1);
  CPedClothesDesc::SetTextureAndModel
            (((pCVar2->super_CPed).m_pPlayerData)->m_pClothes,"torso",(char *)0x0,0);
  pCVar2 = FindPlayerPed(-1);
  CPedClothesDesc::SetTextureAndModel
            (((pCVar2->super_CPed).m_pPlayerData)->m_pClothes,"shortskhaki","shorts",2);
  pCVar2 = FindPlayerPed(-1);
  CPedClothesDesc::SetTextureAndModel
            (((pCVar2->super_CPed).m_pPlayerData)->m_pClothes,"flipflop","flipflop",3);
  pCVar2 = FindPlayerPed(-1);
  CPedClothesDesc::SetTextureAndModel
            (((pCVar2->super_CPed).m_pPlayerData)->m_pClothes,"glasses04dark","glasses04",0xf);
  pCVar2 = FindPlayerPed(-1);
  if ((pCVar2->super_CPed).m_nPedState != PED_DRIVING) {
    pCVar2 = FindPlayerPed(-1);
    CClothes::RebuildPlayer(pCVar2,false);
  }
                    /* Begin: inline void ExtraSunnyWeatherCheat(void) */
  CWeather::ForceWeatherNow(0);
  ClearVehiclePopulationCheats(BEACHPARTY_CHEAT);
  CStreaming::ReclassifyLoadedCars();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c2584` | **COPY** | `(unique, 0x10000191, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 1 | `0x4c2590` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa76911, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2 | `0x4c2598` | **COPY** | `(ram, 0xa76911, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 3 | `0x4c259c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000191, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x4c259c` | **CBRANCH** | `` | `(ram, 0x4c25a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4c25a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x4c25a0` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 7 | `0x4c25a4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4c25c0` | **PIECE** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4)` | Concatenate two values into a larger one |
| 9 | `0x4c25c0` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 10 | `0x4c25c0` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 11 | `0x4c25c0` | **PIECE** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4)` | Concatenate two values into a larger one |
| 12 | `0x4c25c0` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x8c, 4)` | Direct copy/assignment of a value |
| 13 | `0x4c25c0` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 14 | `0x4c25c0` | **PIECE** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)` | Concatenate two values into a larger one |
| 15 | `0x4c25c0` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x8a, 4)` | Direct copy/assignment of a value |
| 16 | `0x4c25c0` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x8b, 4)` | Direct copy/assignment of a value |
| 17 | `0x4c25c0` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 18 | `0x4c25c0` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| 19 | `0x4c25c0` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x2d, 4)` | Direct copy/assignment of a value |
| 20 | `0x4c25c4` | **CALL** | `` | `(ram, 0x31a0e0, 8), (register, 0x8, 8)` | Direct function call |
| 21 | `0x4c25c4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4c25c4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4c25c4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4c25c4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4c25c4` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(register, 0x108, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4c25cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 27 | `0x4c25cc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4c25cc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4c25cc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4c25cc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4c25cc` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4c25d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x4c25d0` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4c25d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f9, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4c25e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x4c25e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4c25e8` | **CALL** | `` | `(ram, 0x32ab90, 8), (register, 0x4000, 8), (unique, 0x100000e9, 8), (...` | Direct function call |
| 38 | `0x4c25e8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4c25e8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4c25e8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4c25e8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4c25e8` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4c25e8` | **COPY** | `(unique, 0x100000e9, 8)` | `(const, 0x854eb3, 8)` | Direct copy/assignment of a value |
| 44 | `0x4c25f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 45 | `0x4c25f0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4c25f0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4c25f0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4c25f0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4c25f0` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4c25f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x4c25f4` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4c25f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000111, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4c2604` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x4c2604` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4c2610` | **CALL** | `` | `(ram, 0x32ab90, 8), (register, 0x4000, 8), (unique, 0x100000b9, 8), (...` | Direct function call |
| 56 | `0x4c2610` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4c2610` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4c2610` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4c2610` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4c2610` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4c2610` | **COPY** | `(unique, 0x100000b9, 8)` | `(const, 0x83fe9d, 8)` | Direct copy/assignment of a value |
| 62 | `0x4c2610` | **COPY** | `(unique, 0x100000c1, 8)` | `(const, 0x83fea9, 8)` | Direct copy/assignment of a value |
| 63 | `0x4c2618` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 64 | `0x4c2618` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4c2618` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4c2618` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4c2618` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4c2618` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4c261c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x4c261c` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4c261c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000129, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4c262c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x4c262c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4c2634` | **CALL** | `` | `(ram, 0x32ab90, 8), (register, 0x4000, 8), (unique, 0x100000c9, 8), (...` | Direct function call |
| 75 | `0x4c2634` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4c2634` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4c2634` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4c2634` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4c2634` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4c2634` | **COPY** | `(unique, 0x100000c9, 8)` | `(const, 0x83feb0, 8)` | Direct copy/assignment of a value |
| 81 | `0x4c2634` | **COPY** | `(unique, 0x100000d1, 8)` | `(const, 0x83feb0, 8)` | Direct copy/assignment of a value |
| 82 | `0x4c263c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 83 | `0x4c263c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4c263c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4c263c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4c263c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4c263c` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4c2640` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x4c2640` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4c2640` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000141, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4c2650` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x4c2650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4c265c` | **CALL** | `` | `(ram, 0x32ab90, 8), (register, 0x4000, 8), (unique, 0x100000d9, 8), (...` | Direct function call |
| 94 | `0x4c265c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4c265c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4c265c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4c265c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4c265c` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4c265c` | **COPY** | `(unique, 0x100000d9, 8)` | `(const, 0x83feb9, 8)` | Direct copy/assignment of a value |
| 100 | `0x4c265c` | **COPY** | `(unique, 0x100000e1, 8)` | `(const, 0x83fec7, 8)` | Direct copy/assignment of a value |
| 101 | `0x4c2664` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 102 | `0x4c2664` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4c2664` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4c2664` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4c2664` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4c2664` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4c2668` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x4c2668` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4c2668` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000159, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4c266c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer inequality comparison (!=) |
| 111 | `0x4c2670` | **CBRANCH** | `` | `(ram, 0x4c2684, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x4c2678` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 113 | `0x4c2678` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4c2678` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4c2678` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4c2678` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4c2678` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4c2680` | **CALL** | `` | `(ram, 0x32da60, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 119 | `0x4c2680` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4c2680` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4c2680` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4c2680` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4c2680` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4c2684` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x4c2684` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x4c2684` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x4c2684` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x4c2684` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x4c2688` | **CALL** | `` | `(ram, 0x325380, 8), (const, 0x0, 2)` | Direct function call |
| 130 | `0x4c2688` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4c2688` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4c2688` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4c2688` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4c2688` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4c2690` | **CALL** | `` | `(ram, 0x322770, 8), (const, 0x31, 4)` | Direct function call |
| 136 | `0x4c2690` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4c2690` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4c2690` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4c2690` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4c2690` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4c2694` | **CALL** | `` | `(ram, 0x32e480, 8)` | Direct function call |
| 142 | `0x4c2694` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4c2694` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4c2694` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4c2694` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4c2694` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4c26a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 148 | `0x4c26a0` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |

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
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 660 | 813 | 153 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 660 | 661 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 661 | 662 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 662 | 663 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 663 | 664 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 664 | 665 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 665 | 666 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 666 | 667 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 667 | 668 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 668 | 669 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 669 | 675 | 6 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 670 | 671 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 671 | 675 | 4 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 672 | 675 | 3 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 672 | 673 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 673 | 674 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 674 | 674 | 0 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 63 | 785 | 722 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 83 | 788 | 705 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 109 | 791 | 682 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 130 | 794 | 664 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 158 | 797 | 639 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 175 | 179 | 4 |
| bVar1 | (unique, 0x10000191, 1) | ? | — | 20 | 816 | 796 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x4c2684 | INDIRECT@0x4c2688 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 48

## Decompiler AST

Nodes: 304 | Edges: 303

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c2584 | — |
| block_1 | BlockNode | B1 | 0x4c25a4 | — |
| block_2 | BlockNode | B2 | 0x4c2674 | — |
| block_3 | BlockNode | B3 | 0x4c2684 | — |
| block_4 | BlockNode | B4 | 0x4c25a0 | — |
| stmt_0 | StmtNode | assignment | 0x4c2584 | 0 |
| expr_1 | ExprNode | (unique, 0x10000191, 1) (ram, 0xa76911, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c2590 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (ram, 0xa76911, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c2598 | 2 |
| expr_5 | ExprNode | (ram, 0xa76911, 1) (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c259c | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000191, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x4c259c | 4 |
| expr_9 | ExprNode | None (ram, 0x4c25a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | return | 0x4c25a0 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c25a0 | 6 |
| expr_13 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c25a4 | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c25c0 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffec, 4), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x4c25c0 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c25c0 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffec, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c25c0 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe4, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x4c25c0 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffe0, 4) (const, 0x8c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c25c0 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffe4, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c25c0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x4c25c0 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x8a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c25c0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x8b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c25c0 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x4c25c0 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0x12, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c25c0 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0x2d, 4) | — | — |
| stmt_40 | StmtNode | call | 0x4c25c4 | 20 |
| expr_41 | ExprNode | None (ram, 0x31a0e0, 8), (register, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c25c4 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x3c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c25c4 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x3c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c25c4 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x3c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c25c4 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x3c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c25c4 | 25 |
| expr_51 | ExprNode | (ram, 0xa76911, 1) (register, 0x108, 1), (const, 0x3c, 4) | — | — |
| stmt_52 | StmtNode | call | 0x4c25cc | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c25cc | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x3f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c25cc | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c25cc | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x3f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c25cc | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x3f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c25cc | 31 |
| expr_63 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (const, 0x3f, 4) | — | — |
| stmt_64 | StmtNode | load | 0x4c25d0 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c25d0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c25d0 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f9, 8), (const, 0x540, 8) | — | — |
| stmt_70 | StmtNode | load | 0x4c25e0 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c25e0 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x4c25e8 | 37 |
| expr_75 | ExprNode | None (ram, 0x32ab90, 8), (register, 0x4000, 8), (unique, 0x100000e9, 8), (con... | — | — |
| stmt_76 | StmtNode | assignment | 0x4c25e8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x50, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c25e8 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x50, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c25e8 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x50, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c25e8 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x50, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c25e8 | 42 |
| expr_85 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (const, 0x50, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c25e8 | 43 |
| expr_87 | ExprNode | (unique, 0x100000e9, 8) (const, 0x854eb3, 8) | — | — |
| stmt_88 | StmtNode | call | 0x4c25f0 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c25f0 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x53, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c25f0 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x53, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c25f0 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x53, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c25f0 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x53, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c25f0 | 49 |
| expr_99 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (const, 0x53, 4) | — | — |
| stmt_100 | StmtNode | load | 0x4c25f4 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c25f4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c25f4 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000111, 8), (const, 0x540, 8) | — | — |
| stmt_106 | StmtNode | load | 0x4c2604 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c2604 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | call | 0x4c2610 | 55 |
| expr_111 | ExprNode | None (ram, 0x32ab90, 8), (register, 0x4000, 8), (unique, 0x100000b9, 8), (uni... | — | — |
| stmt_112 | StmtNode | assignment | 0x4c2610 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x6a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4c2610 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x6a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c2610 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x6a, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c2610 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x6a, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c2610 | 60 |
| expr_121 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (const, 0x6a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c2610 | 61 |
| expr_123 | ExprNode | (unique, 0x100000b9, 8) (const, 0x83fe9d, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4c2610 | 62 |
| expr_125 | ExprNode | (unique, 0x100000c1, 8) (const, 0x83fea9, 8) | — | — |
| stmt_126 | StmtNode | call | 0x4c2618 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c2618 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x6d, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c2618 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x6d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c2618 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x6d, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4c2618 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x6d, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c2618 | 68 |
| expr_137 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (const, 0x6d, 4) | — | — |
| stmt_138 | StmtNode | load | 0x4c261c | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c261c | 70 |
| expr_141 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4c261c | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000129, 8), (const, 0x540, 8) | — | — |
| stmt_144 | StmtNode | load | 0x4c262c | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4c262c | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | call | 0x4c2634 | 74 |
| expr_149 | ExprNode | None (ram, 0x32ab90, 8), (register, 0x4000, 8), (unique, 0x100000c9, 8), (uni... | — | — |
| stmt_150 | StmtNode | assignment | 0x4c2634 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x7f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4c2634 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x7f, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4c2634 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x7f, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4c2634 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x7f, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4c2634 | 79 |
| expr_159 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (const, 0x7f, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4c2634 | 80 |
| expr_161 | ExprNode | (unique, 0x100000c9, 8) (const, 0x83feb0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4c2634 | 81 |
| expr_163 | ExprNode | (unique, 0x100000d1, 8) (const, 0x83feb0, 8) | — | — |
| stmt_164 | StmtNode | call | 0x4c263c | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4c263c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x82, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4c263c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x82, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4c263c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x82, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4c263c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x82, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4c263c | 87 |
| expr_175 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (const, 0x82, 4) | — | — |
| stmt_176 | StmtNode | load | 0x4c2640 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4c2640 | 89 |
| expr_179 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4c2640 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000141, 8), (const, 0x540, 8) | — | — |
| stmt_182 | StmtNode | load | 0x4c2650 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4c2650 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | call | 0x4c265c | 93 |
| expr_187 | ExprNode | None (ram, 0x32ab90, 8), (register, 0x4000, 8), (unique, 0x100000d9, 8), (uni... | — | — |
| stmt_188 | StmtNode | assignment | 0x4c265c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x9b, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4c265c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x9b, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4c265c | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x9b, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4c265c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x9b, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4c265c | 98 |
| expr_197 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (const, 0x9b, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4c265c | 99 |
| expr_199 | ExprNode | (unique, 0x100000d9, 8) (const, 0x83feb9, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4c265c | 100 |
| expr_201 | ExprNode | (unique, 0x100000e1, 8) (const, 0x83fec7, 8) | — | — |
| stmt_202 | StmtNode | call | 0x4c2664 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4c2664 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x9e, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4c2664 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x9e, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4c2664 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x9e, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4c2664 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x9e, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4c2664 | 106 |
| expr_213 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (const, 0x9e, 4) | — | — |
| stmt_214 | StmtNode | load | 0x4c2668 | 107 |
| expr_215 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4c2668 | 108 |
| expr_217 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4c2668 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000159, 8), (const, 0x54c, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4c266c | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x4c2670 | 111 |
| expr_223 | ExprNode | None (ram, 0x4c2684, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | call | 0x4c2678 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4c2678 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xaf, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4c2678 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xaf, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4c2678 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0xaf, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4c2678 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0xaf, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4c2678 | 117 |
| expr_235 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (const, 0xaf, 4) | — | — |
| stmt_236 | StmtNode | call | 0x4c2680 | 118 |
| expr_237 | ExprNode | None (ram, 0x32da60, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x4c2680 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xb3, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4c2680 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xb3, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4c2680 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0xb3, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4c2680 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0xb3, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4c2680 | 123 |
| expr_247 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (const, 0xb3, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4c2684 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x4c2684 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x4c2684 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x4c2684 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x4c2684 | 128 |
| expr_257 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (ram, 0xa76911, 1) | — | — |
| stmt_258 | StmtNode | call | 0x4c2688 | 129 |
| expr_259 | ExprNode | None (ram, 0x325380, 8), (const, 0x0, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x4c2688 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xb7, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4c2688 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xb7, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4c2688 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0xb7, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4c2688 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0xb7, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4c2688 | 134 |
| expr_269 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (const, 0xb7, 4) | — | — |
| stmt_270 | StmtNode | call | 0x4c2690 | 135 |
| expr_271 | ExprNode | None (ram, 0x322770, 8), (const, 0x31, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4c2690 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xba, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4c2690 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xba, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4c2690 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0xba, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4c2690 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0xba, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4c2690 | 140 |
| expr_281 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (const, 0xba, 4) | — | — |
| stmt_282 | StmtNode | call | 0x4c2694 | 141 |
| expr_283 | ExprNode | None (ram, 0x32e480, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4c2694 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xbc, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4c2694 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xbc, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4c2694 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0xbc, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4c2694 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0xbc, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4c2694 | 146 |
| expr_293 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (const, 0xbc, 4) | — | — |
| stmt_294 | StmtNode | return | 0x4c26a0 | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4c26a0 | 148 |
| expr_297 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c2584 | (unique, 0x10000191, 1) = copy((ram, 0xa76911, 1)) | (unique, 0x10000191, 1) | (ram, 0xa76911, 1) | inferred |
| 1 | 0x4c2590 | (register, 0x108, 1) = int_equal((ram, 0xa76911, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xa76911, 1), (const, 0x0, 1) | inferred |
| 2 | 0x4c2598 | (ram, 0xa76911, 1) = copy((register, 0x108, 1)) | (ram, 0xa76911, 1) | (register, 0x108, 1) | inferred |
| 3 | 0x4c259c | (unique, 0x31500, 1) = int_notequal((unique, 0x10000191, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000191, 1), (const, 0x0, 1) | inferred |
| 4 | 0x4c259c | if ((unique, 0x31500, 1)) goto (ram, 0x4c25a4, 1) |  | (ram, 0x4c25a4, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x4c25a0 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x4c25a0 | (ram, 0xa76911, 1) = copy((ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1) | inferred |
| 7 | 0x4c25a4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 8 | 0x4c25c0 | (stack, 0xffffffffffffffe8, 8) = piece((stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4) | inferred |
| 9 | 0x4c25c0 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0xfffffffe, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0xfffffffe, 4) | inferred |
| 10 | 0x4c25c0 | (stack, 0xffffffffffffffec, 4) = copy((const, 0xfffffffe, 4)) | (stack, 0xffffffffffffffec, 4) | (const, 0xfffffffe, 4) | inferred |
| 11 | 0x4c25c0 | (stack, 0xffffffffffffffe0, 8) = piece((stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4) | inferred |
| 12 | 0x4c25c0 | (stack, 0xffffffffffffffe0, 4) = copy((const, 0x8c, 4)) | (stack, 0xffffffffffffffe0, 4) | (const, 0x8c, 4) | inferred |
| 13 | 0x4c25c0 | (stack, 0xffffffffffffffe4, 4) = copy((const, 0xfffffffe, 4)) | (stack, 0xffffffffffffffe4, 4) | (const, 0xfffffffe, 4) | inferred |
| 14 | 0x4c25c0 | (stack, 0xffffffffffffffd8, 8) = piece((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 15 | 0x4c25c0 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x8a, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x8a, 4) | inferred |
| 16 | 0x4c25c0 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x8b, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x8b, 4) | inferred |
| 17 | 0x4c25c0 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 18 | 0x4c25c0 | (stack, 0xffffffffffffffd0, 4) = copy((const, 0x12, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0x12, 4) | inferred |
| 19 | 0x4c25c0 | (stack, 0xffffffffffffffd4, 4) = copy((const, 0x2d, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0x2d, 4) | inferred |
| 20 | 0x4c25c4 | (ram, 0x31a0e0, 8)((register, 0x8, 8)) |  | (ram, 0x31a0e0, 8), (register, 0x8, 8) | inferred |
| 21 | 0x4c25c4 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x3c, 4) | inferred |
| 22 | 0x4c25c4 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x3c, 4) | inferred |
| 23 | 0x4c25c4 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x3c, 4) | inferred |
| 24 | 0x4c25c4 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x3c, 4) | inferred |
| 25 | 0x4c25c4 | (ram, 0xa76911, 1) = indirect((register, 0x108, 1), (const, 0x3c, 4)) | (ram, 0xa76911, 1) | (register, 0x108, 1), (const, 0x3c, 4) | inferred |
| 26 | 0x4c25cc | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 27 | 0x4c25cc | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x3f, 4) | inferred |
| 28 | 0x4c25cc | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x3f, 4) | inferred |
| 29 | 0x4c25cc | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x3f, 4) | inferred |
| 30 | 0x4c25cc | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x3f, 4) | inferred |
| 31 | 0x4c25cc | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0x3f, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0x3f, 4) | inferred |
| 32 | 0x4c25d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x4c25d0 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4c25d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f9, 8), (const, 0x540, 8) | inferred |
| 35 | 0x4c25e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x4c25e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 37 | 0x4c25e8 | (ram, 0x32ab90, 8)((register, 0x4000, 8), (unique, 0x100000e9, 8), (const, 0x0, 8), (const, 0x0, 4)) |  | (ram, 0x32ab90, 8), (register, 0x4000, 8), (unique, 0x100000e9, 8),... | inferred |
| 38 | 0x4c25e8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x50, 4) | inferred |
| 39 | 0x4c25e8 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x50, 4) | inferred |
| 40 | 0x4c25e8 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x50, 4) | inferred |
| 41 | 0x4c25e8 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x50, 4) | inferred |
| 42 | 0x4c25e8 | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0x50, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0x50, 4) | inferred |
| 43 | 0x4c25e8 | (unique, 0x100000e9, 8) = copy((const, 0x854eb3, 8)) | (unique, 0x100000e9, 8) | (const, 0x854eb3, 8) | inferred |
| 44 | 0x4c25f0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 45 | 0x4c25f0 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x53, 4) | inferred |
| 46 | 0x4c25f0 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x53, 4) | inferred |
| 47 | 0x4c25f0 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x53, 4) | inferred |
| 48 | 0x4c25f0 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x53, 4) | inferred |
| 49 | 0x4c25f0 | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0x53, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0x53, 4) | inferred |
| 50 | 0x4c25f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x4c25f4 | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4c25f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000111, 8), (const, 0x540, 8) | inferred |
| 53 | 0x4c2604 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x4c2604 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 55 | 0x4c2610 | (ram, 0x32ab90, 8)((register, 0x4000, 8), (unique, 0x100000b9, 8), (unique, 0x100000c1, 8), (const, 0x2, 4)) |  | (ram, 0x32ab90, 8), (register, 0x4000, 8), (unique, 0x100000b9, 8),... | inferred |
| 56 | 0x4c2610 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x6a, 4) | inferred |
| 57 | 0x4c2610 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x6a, 4) | inferred |
| 58 | 0x4c2610 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x6a, 4) | inferred |
| 59 | 0x4c2610 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x6a, 4) | inferred |
| 60 | 0x4c2610 | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0x6a, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0x6a, 4) | inferred |
| 61 | 0x4c2610 | (unique, 0x100000b9, 8) = copy((const, 0x83fe9d, 8)) | (unique, 0x100000b9, 8) | (const, 0x83fe9d, 8) | inferred |
| 62 | 0x4c2610 | (unique, 0x100000c1, 8) = copy((const, 0x83fea9, 8)) | (unique, 0x100000c1, 8) | (const, 0x83fea9, 8) | inferred |
| 63 | 0x4c2618 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 64 | 0x4c2618 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x6d, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x6d, 4) | inferred |
| 65 | 0x4c2618 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x6d, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x6d, 4) | inferred |
| 66 | 0x4c2618 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x6d, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x6d, 4) | inferred |
| 67 | 0x4c2618 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x6d, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x6d, 4) | inferred |
| 68 | 0x4c2618 | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0x6d, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0x6d, 4) | inferred |
| 69 | 0x4c261c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x4c261c | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4c261c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000129, 8), (const, 0x540, 8) | inferred |
| 72 | 0x4c262c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x4c262c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 74 | 0x4c2634 | (ram, 0x32ab90, 8)((register, 0x4000, 8), (unique, 0x100000c9, 8), (unique, 0x100000d1, 8), (const, 0x3, 4)) |  | (ram, 0x32ab90, 8), (register, 0x4000, 8), (unique, 0x100000c9, 8),... | inferred |
| 75 | 0x4c2634 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x7f, 4) | inferred |
| 76 | 0x4c2634 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x7f, 4) | inferred |
| 77 | 0x4c2634 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x7f, 4) | inferred |
| 78 | 0x4c2634 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x7f, 4) | inferred |
| 79 | 0x4c2634 | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0x7f, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0x7f, 4) | inferred |
| 80 | 0x4c2634 | (unique, 0x100000c9, 8) = copy((const, 0x83feb0, 8)) | (unique, 0x100000c9, 8) | (const, 0x83feb0, 8) | inferred |
| 81 | 0x4c2634 | (unique, 0x100000d1, 8) = copy((const, 0x83feb0, 8)) | (unique, 0x100000d1, 8) | (const, 0x83feb0, 8) | inferred |
| 82 | 0x4c263c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 83 | 0x4c263c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x82, 4) | inferred |
| 84 | 0x4c263c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x82, 4) | inferred |
| 85 | 0x4c263c | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x82, 4) | inferred |
| 86 | 0x4c263c | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x82, 4) | inferred |
| 87 | 0x4c263c | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0x82, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0x82, 4) | inferred |
| 88 | 0x4c2640 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x4c2640 | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4c2640 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000141, 8), (const, 0x540, 8) | inferred |
| 91 | 0x4c2650 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x4c2650 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 93 | 0x4c265c | (ram, 0x32ab90, 8)((register, 0x4000, 8), (unique, 0x100000d9, 8), (unique, 0x100000e1, 8), (const, 0xf, 4)) |  | (ram, 0x32ab90, 8), (register, 0x4000, 8), (unique, 0x100000d9, 8),... | inferred |
| 94 | 0x4c265c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x9b, 4) | inferred |
| 95 | 0x4c265c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x9b, 4) | inferred |
| 96 | 0x4c265c | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x9b, 4) | inferred |
| 97 | 0x4c265c | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x9b, 4) | inferred |
| 98 | 0x4c265c | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0x9b, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0x9b, 4) | inferred |
| 99 | 0x4c265c | (unique, 0x100000d9, 8) = copy((const, 0x83feb9, 8)) | (unique, 0x100000d9, 8) | (const, 0x83feb9, 8) | inferred |
| 100 | 0x4c265c | (unique, 0x100000e1, 8) = copy((const, 0x83fec7, 8)) | (unique, 0x100000e1, 8) | (const, 0x83fec7, 8) | inferred |
| 101 | 0x4c2664 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 102 | 0x4c2664 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x9e, 4) | inferred |
| 103 | 0x4c2664 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x9e, 4) | inferred |
| 104 | 0x4c2664 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x9e, 4) | inferred |
| 105 | 0x4c2664 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x9e, 4) | inferred |
| 106 | 0x4c2664 | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0x9e, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0x9e, 4) | inferred |
| 107 | 0x4c2668 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x4c2668 | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x4c2668 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000159, 8), (const, 0x54c, 8) | inferred |
| 110 | 0x4c266c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 111 | 0x4c2670 | if ((register, 0x108, 1)) goto (ram, 0x4c2684, 1) |  | (ram, 0x4c2684, 1), (register, 0x108, 1) | inferred |
| 112 | 0x4c2678 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 113 | 0x4c2678 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xaf, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xaf, 4) | inferred |
| 114 | 0x4c2678 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xaf, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xaf, 4) | inferred |
| 115 | 0x4c2678 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0xaf, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0xaf, 4) | inferred |
| 116 | 0x4c2678 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0xaf, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0xaf, 4) | inferred |
| 117 | 0x4c2678 | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0xaf, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0xaf, 4) | inferred |
| 118 | 0x4c2680 | (ram, 0x32da60, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x32da60, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 119 | 0x4c2680 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xb3, 4) | inferred |
| 120 | 0x4c2680 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xb3, 4) | inferred |
| 121 | 0x4c2680 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0xb3, 4) | inferred |
| 122 | 0x4c2680 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0xb3, 4) | inferred |
| 123 | 0x4c2680 | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0xb3, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0xb3, 4) | inferred |
| 124 | 0x4c2684 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 125 | 0x4c2684 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 126 | 0x4c2684 | (stack, 0xffffffffffffffe0, 8) = phi((stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8) | inferred |
| 127 | 0x4c2684 | (stack, 0xffffffffffffffe8, 8) = phi((stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8) | inferred |
| 128 | 0x4c2684 | (ram, 0xa76911, 1) = phi((ram, 0xa76911, 1), (ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (ram, 0xa76911, 1) | inferred |
| 129 | 0x4c2688 | (ram, 0x325380, 8)((const, 0x0, 2)) |  | (ram, 0x325380, 8), (const, 0x0, 2) | inferred |
| 130 | 0x4c2688 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xb7, 4) | inferred |
| 131 | 0x4c2688 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xb7, 4) | inferred |
| 132 | 0x4c2688 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0xb7, 4) | inferred |
| 133 | 0x4c2688 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0xb7, 4) | inferred |
| 134 | 0x4c2688 | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0xb7, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0xb7, 4) | inferred |
| 135 | 0x4c2690 | (ram, 0x322770, 8)((const, 0x31, 4)) |  | (ram, 0x322770, 8), (const, 0x31, 4) | inferred |
| 136 | 0x4c2690 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xba, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xba, 4) | inferred |
| 137 | 0x4c2690 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xba, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xba, 4) | inferred |
| 138 | 0x4c2690 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0xba, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0xba, 4) | inferred |
| 139 | 0x4c2690 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0xba, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0xba, 4) | inferred |
| 140 | 0x4c2690 | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0xba, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0xba, 4) | inferred |
| 141 | 0x4c2694 | (ram, 0x32e480, 8)() |  | (ram, 0x32e480, 8) | inferred |
| 142 | 0x4c2694 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xbc, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xbc, 4) | inferred |
| 143 | 0x4c2694 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xbc, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xbc, 4) | inferred |
| 144 | 0x4c2694 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0xbc, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0xbc, 4) | inferred |
| 145 | 0x4c2694 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0xbc, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0xbc, 4) | inferred |
| 146 | 0x4c2694 | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0xbc, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0xbc, 4) | inferred |
| 147 | 0x4c26a0 | return  |  | (const, 0x0, 8) | inferred |
| 148 | 0x4c26a0 | (ram, 0xa76911, 1) = copy((ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined1[16] | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2584\n0x4c259c"]
    BB1["Block 1\n0x4c25a4\n0x4c2670"]
    BB2["Block 2\n0x4c2674\n0x4c2680"]
    BB3["Block 3\n0x4c2684\n0x4c26a0"]
    BB4["Block 4\n0x4c25a0\n0x4c25a0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c2584 | 0x4c259c | 0 | 2 |
| 1 | 0x4c25a4 | 0x4c2670 | 1 | 2 |
| 2 | 0x4c2674 | 0x4c2680 | 1 | 1 |
| 3 | 0x4c2684 | 0x4c26a0 | 2 | 0 |
| 4 | 0x4c25a0 | 0x4c25a0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2584\n0x4c259f"]
    BB1["Block 1\n0x4c25a0\n0x4c25a3"]
    BB2["Block 2\n0x4c25a4\n0x4c2673"]
    BB3["Block 3\n0x4c2674\n0x4c2683"]
    BB4["Block 4\n0x4c2684\n0x4c26a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c2584 | 0x4c259f | 7 |
| 1 | 0x4c25a0 | 0x4c25a3 | 1 |
| 2 | 0x4c25a4 | 0x4c2673 | 52 |
| 3 | 0x4c2674 | 0x4c2683 | 4 |
| 4 | 0x4c2684 | 0x4c26a3 | 8 |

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
| call_arg | callee: (ram, 0x32ab90, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32da60, 8) |
| call_arg | callee: (ram, 0x325380, 8) |
| call_arg | callee: (ram, 0x322770, 8) |
| call_arg | callee: (ram, 0x32e480, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    BeachPartyCheat["BeachPartyCheat"]
    BeachPartyCheat_caller["BeachPartyCheat"]
    BeachPartyCheat_caller --> BeachPartyCheat
    NinjaCheat_caller["NinjaCheat"]
    NinjaCheat_caller --> BeachPartyCheat
    StreamPedsIntoRandomSlots_callee["StreamPedsIntoRandomSlots"]
    BeachPartyCheat -->|"call"| StreamPedsIntoRandomSlots_callee
    FindPlayerPed_callee["FindPlayerPed"]
    BeachPartyCheat -->|"call"| FindPlayerPed_callee
    SetTextureAndModel_callee["SetTextureAndModel"]
    BeachPartyCheat -->|"call"| SetTextureAndModel_callee
    FindPlayerPed_callee["FindPlayerPed"]
    BeachPartyCheat -->|"call"| FindPlayerPed_callee
    SetTextureAndModel_callee["SetTextureAndModel"]
    BeachPartyCheat -->|"call"| SetTextureAndModel_callee
    FindPlayerPed_callee["FindPlayerPed"]
    BeachPartyCheat -->|"call"| FindPlayerPed_callee
    SetTextureAndModel_callee["SetTextureAndModel"]
    BeachPartyCheat -->|"call"| SetTextureAndModel_callee
    FindPlayerPed_callee["FindPlayerPed"]
    BeachPartyCheat -->|"call"| FindPlayerPed_callee
    SetTextureAndModel_callee["SetTextureAndModel"]
    BeachPartyCheat -->|"call"| SetTextureAndModel_callee
    FindPlayerPed_callee["FindPlayerPed"]
    BeachPartyCheat -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    BeachPartyCheat -->|"call"| FindPlayerPed_callee
    RebuildPlayer_callee["RebuildPlayer"]
    BeachPartyCheat -->|"call"| RebuildPlayer_callee
    ForceWeatherNow_callee["ForceWeatherNow"]
    BeachPartyCheat -->|"call"| ForceWeatherNow_callee
    ClearVehiclePopulationCheats_callee["ClearVehiclePopulationCheats"]
    BeachPartyCheat -->|"call"| ClearVehiclePopulationCheats_callee
    ReclassifyLoadedCars_callee["ReclassifyLoadedCars"]
    BeachPartyCheat -->|"call"| ReclassifyLoadedCars_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BeachPartyCheat` | `CCheat` | `0x31b960` |
| `NinjaCheat` | `CCheat` | `0x4c271c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StreamPedsIntoRandomSlots` | `CStreaming` | `0x31a0e0` | `0x4c25c4` | No | Yes | StreamPedsIntoRandomSlots |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c25cc` | No | Yes | FindPlayerPed |
| `SetTextureAndModel` | `CPedClothesDesc` | `0x32ab90` | `0x4c25e8` | No | Yes | SetTextureAndModel |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c25f0` | No | Yes | FindPlayerPed |
| `SetTextureAndModel` | `CPedClothesDesc` | `0x32ab90` | `0x4c2610` | No | Yes | SetTextureAndModel |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c2618` | No | Yes | FindPlayerPed |
| `SetTextureAndModel` | `CPedClothesDesc` | `0x32ab90` | `0x4c2634` | No | Yes | SetTextureAndModel |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c263c` | No | Yes | FindPlayerPed |
| `SetTextureAndModel` | `CPedClothesDesc` | `0x32ab90` | `0x4c265c` | No | Yes | SetTextureAndModel |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c2664` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c2678` | No | Yes | FindPlayerPed |
| `RebuildPlayer` | `CClothes` | `0x32da60` | `0x4c2680` | No | Yes | RebuildPlayer |
| `ForceWeatherNow` | `CWeather` | `0x325380` | `0x4c2688` | No | Yes | ForceWeatherNow |
| `ClearVehiclePopulationCheats` | `CCheat` | `0x322770` | `0x4c2690` | No | Yes | ClearVehiclePopulationCheats |
| `ReclassifyLoadedCars` | `CStreaming` | `0x32e480` | `0x4c2694` | No | Yes | ReclassifyLoadedCars |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ed60` | — | — | DATA | No | Yes |
| `0x31b96c` | CCheat::BeachPartyCheat | CCheat | COMPUTED_CALL | Yes | Yes |
| `0x95f100` | — | — | DATA | No | Yes |
| `0x8717e8` | — | — | INDIRECTION | No | Yes |
| `0x8b3dd8` | — | — | DATA | No | Yes |
| `0x4c2778` | CCheat::NinjaCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CCheat::BeachPartyCheat | CCheat | DATA | Yes | Yes |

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

