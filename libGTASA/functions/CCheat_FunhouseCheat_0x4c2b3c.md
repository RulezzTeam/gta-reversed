# Function: `FunhouseCheat`

> **Qualified Name:** `CCheat::FunhouseCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c2b3c` |
| **Signature** | `void FunhouseCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 92 |
| **Body Range** | `0x4c2b3c` .. `0x4c2cab` |

## Function Metadata

**Comment:**

cheat.cpp:2340
DWARF DIE: 518dad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c2b3c
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void FunhouseCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StreamPedsIntoRandomSlots @ 0x31a0e0 | CStreaming
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: SetTextureAndModel @ 0x32ab90 | CPedClothesDesc
 * CALLEE: RebuildPlayer @ 0x32da60 | CClothes
 * CALLEE: ClearVehiclePopulationCheats @ 0x322770 | CCheat
 * CALLEE: ReclassifyLoadedCars @ 0x32e480 | CStreaming
 * CALLEE: ForceWeatherNow @ 0x325380 | CWeather
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: Int32[8] | Int32[8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:2340
   DWARF DIE: 518dad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::FunhouseCheat(void)

{
  bool8 bVar1;
  CPlayerPed *pCVar2;
  Int32 local_40 [8];
  
  bVar1 = m_aCheatsActive[0x4e];
  m_aCheatsActive[0x4e] = m_aCheatsActive[0x4e] == '\0';
  if (bVar1 != '\0') {
    CPostEffects::m_bHeatHazeFX = false;
    return;
  }
  local_40[2] = 0x108;
  local_40[3] = -2;
  local_40[0] = 0xa7;
  local_40[1] = 0xcd;
  local_40[6] = -2;
  local_40[7] = -2;
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32[8] Array@[DW_OP_breg31(sp): 0] */
  local_40[4] = -2;
  local_40[5] = -2;
  CStreaming::StreamPedsIntoRandomSlots(local_40);
  pCVar2 = FindPlayerPed(-1);
  CPedClothesDesc::SetTextureAndModel
            (((pCVar2->super_CPed).m_pPlayerData)->m_pClothes,"torso","torso",0);
  pCVar2 = FindPlayerPed(-1);
  CPedClothesDesc::SetTextureAndModel
            (((pCVar2->super_CPed).m_pPlayerData)->m_pClothes,"legsheart","legs",2);
  pCVar2 = FindPlayerPed(-1);
  CPedClothesDesc::SetTextureAndModel
            (((pCVar2->super_CPed).m_pPlayerData)->m_pClothes,"timberhike","bask1",3);
  pCVar2 = FindPlayerPed(-1);
  CPedClothesDesc::SetTextureAndModel
            (((pCVar2->super_CPed).m_pPlayerData)->m_pClothes,"groucho","grouchos",0xf);
  pCVar2 = FindPlayerPed(-1);
  CPedClothesDesc::SetTextureAndModel
            (((pCVar2->super_CPed).m_pPlayerData)->m_pClothes,"hairpink","head",1);
  pCVar2 = FindPlayerPed(-1);
  if ((pCVar2->super_CPed).m_nPedState != PED_DRIVING) {
    pCVar2 = FindPlayerPed(-1);
    CClothes::RebuildPlayer(pCVar2,false);
  }
  ClearVehiclePopulationCheats(FUNHOUSE_CHEAT);
  CStreaming::ReclassifyLoadedCars();
                    /* Begin: inline void ExtraSunnyWeatherCheat(void) */
  CWeather::ForceWeatherNow(0);
  CPostEffects::m_bHeatHazeFX = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c2b3c` | **COPY** | `(unique, 0x100001db, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 1 | `0x4c2b48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa7692e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2 | `0x4c2b50` | **COPY** | `(ram, 0xa7692e, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 3 | `0x4c2b54` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100001db, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x4c2b54` | **CBRANCH** | `` | `(ram, 0x4c2b68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4c2b60` | **COPY** | `(ram, 0xdea6bd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x4c2b64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x4c2b64` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 8 | `0x4c2b64` | **COPY** | `(ram, 0xdea6bd, 1)` | `(ram, 0xdea6bd, 1)` | Direct copy/assignment of a value |
| 9 | `0x4c2b68` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4c2b88` | **PIECE** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)` | Concatenate two values into a larger one |
| 11 | `0x4c2b88` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 12 | `0x4c2b88` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 13 | `0x4c2b88` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 14 | `0x4c2b88` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 15 | `0x4c2b88` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 16 | `0x4c2b88` | **PIECE** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)` | Concatenate two values into a larger one |
| 17 | `0x4c2b88` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x108, 4)` | Direct copy/assignment of a value |
| 18 | `0x4c2b88` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 19 | `0x4c2b88` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 20 | `0x4c2b88` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0xa7, 4)` | Direct copy/assignment of a value |
| 21 | `0x4c2b88` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0xcd, 4)` | Direct copy/assignment of a value |
| 22 | `0x4c2b8c` | **CALL** | `` | `(ram, 0x31a0e0, 8), (register, 0x8, 8)` | Direct function call |
| 23 | `0x4c2b8c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4c2b8c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4c2b8c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4c2b8c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4c2b8c` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(register, 0x108, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4c2b8c` | **INDIRECT** | `(ram, 0xdea6bd, 1)` | `(ram, 0xdea6bd, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4c2b94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 30 | `0x4c2b94` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4c2b94` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4c2b94` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4c2b94` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4c2b94` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4c2b94` | **INDIRECT** | `(ram, 0xdea6bd, 1)` | `(ram, 0xdea6bd, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4c2b98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x4c2b98` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4c2b98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000123, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4c2ba8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x4c2ba8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4c2bb0` | **CALL** | `` | `(ram, 0x32ab90, 8), (register, 0x4000, 8), (unique, 0x10000103, 8), (...` | Direct function call |
| 42 | `0x4c2bb0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4c2bb0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4c2bb0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4c2bb0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4c2bb0` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4c2bb0` | **INDIRECT** | `(ram, 0xdea6bd, 1)` | `(ram, 0xdea6bd, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4c2bb0` | **COPY** | `(unique, 0x10000103, 8)` | `(const, 0x854eb3, 8)` | Direct copy/assignment of a value |
| 49 | `0x4c2bb0` | **COPY** | `(unique, 0x1000010b, 8)` | `(const, 0x854eb3, 8)` | Direct copy/assignment of a value |
| 50 | `0x4c2bb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 51 | `0x4c2bb8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4c2bb8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4c2bb8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4c2bb8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4c2bb8` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4c2bb8` | **INDIRECT** | `(ram, 0xdea6bd, 1)` | `(ram, 0xdea6bd, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4c2bbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x4c2bbc` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4c2bbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013b, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4c2bcc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x4c2bcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4c2bd8` | **CALL** | `` | `(ram, 0x32ab90, 8), (register, 0x4000, 8), (unique, 0x100000cb, 8), (...` | Direct function call |
| 63 | `0x4c2bd8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4c2bd8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4c2bd8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4c2bd8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4c2bd8` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4c2bd8` | **INDIRECT** | `(ram, 0xdea6bd, 1)` | `(ram, 0xdea6bd, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4c2bd8` | **COPY** | `(unique, 0x100000cb, 8)` | `(const, 0x83fed9, 8)` | Direct copy/assignment of a value |
| 70 | `0x4c2bd8` | **COPY** | `(unique, 0x10000113, 8)` | `(const, 0x854ec0, 8)` | Direct copy/assignment of a value |
| 71 | `0x4c2be0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 72 | `0x4c2be0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4c2be0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4c2be0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4c2be0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4c2be0` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4c2be0` | **INDIRECT** | `(ram, 0xdea6bd, 1)` | `(ram, 0xdea6bd, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4c2be4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x4c2be4` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4c2be4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000153, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4c2bf4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x4c2bf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4c2c00` | **CALL** | `` | `(ram, 0x32ab90, 8), (register, 0x4000, 8), (unique, 0x100000d3, 8), (...` | Direct function call |
| 84 | `0x4c2c00` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4c2c00` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4c2c00` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4c2c00` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4c2c00` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4c2c00` | **INDIRECT** | `(ram, 0xdea6bd, 1)` | `(ram, 0xdea6bd, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4c2c00` | **COPY** | `(unique, 0x100000d3, 8)` | `(const, 0x83fee3, 8)` | Direct copy/assignment of a value |
| 91 | `0x4c2c00` | **COPY** | `(unique, 0x100000db, 8)` | `(const, 0x83feee, 8)` | Direct copy/assignment of a value |
| 92 | `0x4c2c08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 93 | `0x4c2c08` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4c2c08` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4c2c08` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4c2c08` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4c2c08` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4c2c08` | **INDIRECT** | `(ram, 0xdea6bd, 1)` | `(ram, 0xdea6bd, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4c2c0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x4c2c0c` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4c2c0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016b, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4c2c1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x4c2c1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4c2c28` | **CALL** | `` | `(ram, 0x32ab90, 8), (register, 0x4000, 8), (unique, 0x100000e3, 8), (...` | Direct function call |
| 105 | `0x4c2c28` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4c2c28` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4c2c28` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4c2c28` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4c2c28` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4c2c28` | **INDIRECT** | `(ram, 0xdea6bd, 1)` | `(ram, 0xdea6bd, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4c2c28` | **COPY** | `(unique, 0x100000e3, 8)` | `(const, 0x83fef4, 8)` | Direct copy/assignment of a value |
| 112 | `0x4c2c28` | **COPY** | `(unique, 0x100000eb, 8)` | `(const, 0x83fefc, 8)` | Direct copy/assignment of a value |
| 113 | `0x4c2c30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 114 | `0x4c2c30` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4c2c30` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4c2c30` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4c2c30` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4c2c30` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4c2c30` | **INDIRECT** | `(ram, 0xdea6bd, 1)` | `(ram, 0xdea6bd, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4c2c34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x4c2c34` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4c2c34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000183, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4c2c44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x4c2c44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4c2c54` | **CALL** | `` | `(ram, 0x32ab90, 8), (register, 0x4000, 8), (unique, 0x100000f3, 8), (...` | Direct function call |
| 126 | `0x4c2c54` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4c2c54` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4c2c54` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4c2c54` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4c2c54` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4c2c54` | **INDIRECT** | `(ram, 0xdea6bd, 1)` | `(ram, 0xdea6bd, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4c2c54` | **COPY** | `(unique, 0x100000f3, 8)` | `(const, 0x83ff05, 8)` | Direct copy/assignment of a value |
| 133 | `0x4c2c54` | **COPY** | `(unique, 0x100000fb, 8)` | `(const, 0x845868, 8)` | Direct copy/assignment of a value |
| 134 | `0x4c2c5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 135 | `0x4c2c5c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4c2c5c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4c2c5c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4c2c5c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4c2c5c` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4c2c5c` | **INDIRECT** | `(ram, 0xdea6bd, 1)` | `(ram, 0xdea6bd, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4c2c60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 142 | `0x4c2c60` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4c2c60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019b, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4c2c64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer inequality comparison (!=) |
| 145 | `0x4c2c68` | **CBRANCH** | `` | `(ram, 0x4c2c7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 146 | `0x4c2c70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 147 | `0x4c2c70` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4c2c70` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4c2c70` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4c2c70` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4c2c70` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4c2c70` | **INDIRECT** | `(ram, 0xdea6bd, 1)` | `(ram, 0xdea6bd, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4c2c78` | **CALL** | `` | `(ram, 0x32da60, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 154 | `0x4c2c78` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4c2c78` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4c2c78` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4c2c78` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4c2c78` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4c2c78` | **INDIRECT** | `(ram, 0xdea6bd, 1)` | `(ram, 0xdea6bd, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4c2c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x4c2c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x4c2c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x4c2c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x4c2c7c` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x4c2c7c` | **MULTIEQUAL** | `(ram, 0xdea6bd, 1)` | `(ram, 0xdea6bd, 1), (ram, 0xdea6bd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x4c2c80` | **CALL** | `` | `(ram, 0x322770, 8), (const, 0x4e, 4)` | Direct function call |
| 167 | `0x4c2c80` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4c2c80` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4c2c80` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4c2c80` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4c2c80` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4c2c80` | **INDIRECT** | `(ram, 0xdea6bd, 1)` | `(ram, 0xdea6bd, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4c2c84` | **CALL** | `` | `(ram, 0x32e480, 8)` | Direct function call |
| 174 | `0x4c2c84` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4c2c84` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4c2c84` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4c2c84` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4c2c84` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4c2c84` | **INDIRECT** | `(ram, 0xdea6bd, 1)` | `(ram, 0xdea6bd, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4c2c8c` | **CALL** | `` | `(ram, 0x325380, 8), (const, 0x0, 2)` | Direct function call |
| 181 | `0x4c2c8c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4c2c8c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4c2c8c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4c2c8c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4c2c8c` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4c2c8c` | **INDIRECT** | `(ram, 0xdea6bd, 1)` | `(ram, 0xdea6bd, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4c2c9c` | **COPY** | `(ram, 0xdea6bd, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 188 | `0x4c2ca8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 189 | `0x4c2ca8` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 190 | `0x4c2ca8` | **COPY** | `(ram, 0xdea6bd, 1)` | `(ram, 0xdea6bd, 1)` | Direct copy/assignment of a value |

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
| bVar1 | (unique, 0x100001db, 1) | ? | — | 20 | 985 | 965 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 72 | 950 | 878 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 92 | 953 | 861 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 118 | 956 | 838 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 146 | 959 | 813 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 174 | 962 | 788 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 201 | 965 | 764 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 218 | 222 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 770 | 982 | 212 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 770 | 771 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 771 | 772 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 772 | 773 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 773 | 774 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 774 | 775 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 775 | 776 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 776 | 777 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 777 | 778 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 778 | 779 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 779 | 780 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 780 | 781 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 781 | 787 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 782 | 783 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 783 | 787 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 784 | 787 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 784 | 785 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 785 | 786 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 786 | 786 | 0 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x4c2c7c | INDIRECT@0x4c2c80 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 54

## Decompiler AST

Nodes: 388 | Edges: 387

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c2b3c | — |
| block_1 | BlockNode | B1 | 0x4c2b68 | — |
| block_2 | BlockNode | B2 | 0x4c2c6c | — |
| block_3 | BlockNode | B3 | 0x4c2c7c | — |
| block_4 | BlockNode | B4 | 0x4c2b58 | — |
| stmt_0 | StmtNode | assignment | 0x4c2b3c | 0 |
| expr_1 | ExprNode | (unique, 0x100001db, 1) (ram, 0xa7692e, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c2b48 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (ram, 0xa7692e, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c2b50 | 2 |
| expr_5 | ExprNode | (ram, 0xa7692e, 1) (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c2b54 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x100001db, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x4c2b54 | 4 |
| expr_9 | ExprNode | None (ram, 0x4c2b68, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c2b60 | 5 |
| expr_11 | ExprNode | (ram, 0xdea6bd, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | return | 0x4c2b64 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c2b64 | 7 |
| expr_15 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c2b64 | 8 |
| expr_17 | ExprNode | (ram, 0xdea6bd, 1) (ram, 0xdea6bd, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c2b68 | 9 |
| expr_19 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c2b88 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x4c2b88 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c2b88 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c2b88 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x4c2b88 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c2b88 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c2b88 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x4c2b88 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x108, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c2b88 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffcc, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c2b88 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x4c2b88 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0xa7, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c2b88 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0xcd, 4) | — | — |
| stmt_44 | StmtNode | call | 0x4c2b8c | 22 |
| expr_45 | ExprNode | None (ram, 0x31a0e0, 8), (register, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c2b8c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x45, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c2b8c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x45, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c2b8c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x45, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c2b8c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x45, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c2b8c | 27 |
| expr_55 | ExprNode | (ram, 0xa7692e, 1) (register, 0x108, 1), (const, 0x45, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c2b8c | 28 |
| expr_57 | ExprNode | (ram, 0xdea6bd, 1) (ram, 0xdea6bd, 1), (const, 0x45, 4) | — | — |
| stmt_58 | StmtNode | call | 0x4c2b94 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c2b94 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x48, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c2b94 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x48, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c2b94 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x48, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c2b94 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x48, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c2b94 | 34 |
| expr_69 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0x48, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c2b94 | 35 |
| expr_71 | ExprNode | (ram, 0xdea6bd, 1) (ram, 0xdea6bd, 1), (const, 0x48, 4) | — | — |
| stmt_72 | StmtNode | load | 0x4c2b98 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c2b98 | 37 |
| expr_75 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c2b98 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000123, 8), (const, 0x540, 8) | — | — |
| stmt_78 | StmtNode | load | 0x4c2ba8 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c2ba8 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x4c2bb0 | 41 |
| expr_83 | ExprNode | None (ram, 0x32ab90, 8), (register, 0x4000, 8), (unique, 0x10000103, 8), (uni... | — | — |
| stmt_84 | StmtNode | assignment | 0x4c2bb0 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x59, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c2bb0 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x59, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c2bb0 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x59, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c2bb0 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x59, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c2bb0 | 46 |
| expr_93 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0x59, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c2bb0 | 47 |
| expr_95 | ExprNode | (ram, 0xdea6bd, 1) (ram, 0xdea6bd, 1), (const, 0x59, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c2bb0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000103, 8) (const, 0x854eb3, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c2bb0 | 49 |
| expr_99 | ExprNode | (unique, 0x1000010b, 8) (const, 0x854eb3, 8) | — | — |
| stmt_100 | StmtNode | call | 0x4c2bb8 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c2bb8 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x5c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c2bb8 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x5c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c2bb8 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x5c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c2bb8 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x5c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c2bb8 | 55 |
| expr_111 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0x5c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4c2bb8 | 56 |
| expr_113 | ExprNode | (ram, 0xdea6bd, 1) (ram, 0xdea6bd, 1), (const, 0x5c, 4) | — | — |
| stmt_114 | StmtNode | load | 0x4c2bbc | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c2bbc | 58 |
| expr_117 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c2bbc | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013b, 8), (const, 0x540, 8) | — | — |
| stmt_120 | StmtNode | load | 0x4c2bcc | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c2bcc | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | call | 0x4c2bd8 | 62 |
| expr_125 | ExprNode | None (ram, 0x32ab90, 8), (register, 0x4000, 8), (unique, 0x100000cb, 8), (uni... | — | — |
| stmt_126 | StmtNode | assignment | 0x4c2bd8 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x73, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c2bd8 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x73, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c2bd8 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x73, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c2bd8 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x73, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4c2bd8 | 67 |
| expr_135 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0x73, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c2bd8 | 68 |
| expr_137 | ExprNode | (ram, 0xdea6bd, 1) (ram, 0xdea6bd, 1), (const, 0x73, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4c2bd8 | 69 |
| expr_139 | ExprNode | (unique, 0x100000cb, 8) (const, 0x83fed9, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c2bd8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000113, 8) (const, 0x854ec0, 8) | — | — |
| stmt_142 | StmtNode | call | 0x4c2be0 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4c2be0 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x76, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4c2be0 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x76, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4c2be0 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x76, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4c2be0 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x76, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4c2be0 | 76 |
| expr_153 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0x76, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4c2be0 | 77 |
| expr_155 | ExprNode | (ram, 0xdea6bd, 1) (ram, 0xdea6bd, 1), (const, 0x76, 4) | — | — |
| stmt_156 | StmtNode | load | 0x4c2be4 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4c2be4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4c2be4 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000153, 8), (const, 0x540, 8) | — | — |
| stmt_162 | StmtNode | load | 0x4c2bf4 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4c2bf4 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | call | 0x4c2c00 | 83 |
| expr_167 | ExprNode | None (ram, 0x32ab90, 8), (register, 0x4000, 8), (unique, 0x100000d3, 8), (uni... | — | — |
| stmt_168 | StmtNode | assignment | 0x4c2c00 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x8f, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4c2c00 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x8f, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4c2c00 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x8f, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4c2c00 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x8f, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4c2c00 | 88 |
| expr_177 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0x8f, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4c2c00 | 89 |
| expr_179 | ExprNode | (ram, 0xdea6bd, 1) (ram, 0xdea6bd, 1), (const, 0x8f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4c2c00 | 90 |
| expr_181 | ExprNode | (unique, 0x100000d3, 8) (const, 0x83fee3, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4c2c00 | 91 |
| expr_183 | ExprNode | (unique, 0x100000db, 8) (const, 0x83feee, 8) | — | — |
| stmt_184 | StmtNode | call | 0x4c2c08 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4c2c08 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x92, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4c2c08 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x92, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4c2c08 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x92, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4c2c08 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x92, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4c2c08 | 97 |
| expr_195 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0x92, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4c2c08 | 98 |
| expr_197 | ExprNode | (ram, 0xdea6bd, 1) (ram, 0xdea6bd, 1), (const, 0x92, 4) | — | — |
| stmt_198 | StmtNode | load | 0x4c2c0c | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4c2c0c | 100 |
| expr_201 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4c2c0c | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016b, 8), (const, 0x540, 8) | — | — |
| stmt_204 | StmtNode | load | 0x4c2c1c | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4c2c1c | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | call | 0x4c2c28 | 104 |
| expr_209 | ExprNode | None (ram, 0x32ab90, 8), (register, 0x4000, 8), (unique, 0x100000e3, 8), (uni... | — | — |
| stmt_210 | StmtNode | assignment | 0x4c2c28 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xab, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4c2c28 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xab, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4c2c28 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xab, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4c2c28 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xab, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4c2c28 | 109 |
| expr_219 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0xab, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4c2c28 | 110 |
| expr_221 | ExprNode | (ram, 0xdea6bd, 1) (ram, 0xdea6bd, 1), (const, 0xab, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4c2c28 | 111 |
| expr_223 | ExprNode | (unique, 0x100000e3, 8) (const, 0x83fef4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4c2c28 | 112 |
| expr_225 | ExprNode | (unique, 0x100000eb, 8) (const, 0x83fefc, 8) | — | — |
| stmt_226 | StmtNode | call | 0x4c2c30 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4c2c30 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xae, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4c2c30 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xae, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4c2c30 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xae, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4c2c30 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xae, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4c2c30 | 118 |
| expr_237 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0xae, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4c2c30 | 119 |
| expr_239 | ExprNode | (ram, 0xdea6bd, 1) (ram, 0xdea6bd, 1), (const, 0xae, 4) | — | — |
| stmt_240 | StmtNode | load | 0x4c2c34 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4c2c34 | 121 |
| expr_243 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4c2c34 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000183, 8), (const, 0x540, 8) | — | — |
| stmt_246 | StmtNode | load | 0x4c2c44 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4c2c44 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | call | 0x4c2c54 | 125 |
| expr_251 | ExprNode | None (ram, 0x32ab90, 8), (register, 0x4000, 8), (unique, 0x100000f3, 8), (uni... | — | — |
| stmt_252 | StmtNode | assignment | 0x4c2c54 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xc6, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4c2c54 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xc6, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4c2c54 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xc6, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4c2c54 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xc6, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4c2c54 | 130 |
| expr_261 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0xc6, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4c2c54 | 131 |
| expr_263 | ExprNode | (ram, 0xdea6bd, 1) (ram, 0xdea6bd, 1), (const, 0xc6, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4c2c54 | 132 |
| expr_265 | ExprNode | (unique, 0x100000f3, 8) (const, 0x83ff05, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4c2c54 | 133 |
| expr_267 | ExprNode | (unique, 0x100000fb, 8) (const, 0x845868, 8) | — | — |
| stmt_268 | StmtNode | call | 0x4c2c5c | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4c2c5c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xc9, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4c2c5c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xc9, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4c2c5c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xc9, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4c2c5c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xc9, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4c2c5c | 139 |
| expr_279 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0xc9, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4c2c5c | 140 |
| expr_281 | ExprNode | (ram, 0xdea6bd, 1) (ram, 0xdea6bd, 1), (const, 0xc9, 4) | — | — |
| stmt_282 | StmtNode | load | 0x4c2c60 | 141 |
| expr_283 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4c2c60 | 142 |
| expr_285 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4c2c60 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019b, 8), (const, 0x54c, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4c2c64 | 144 |
| expr_289 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x4c2c68 | 145 |
| expr_291 | ExprNode | None (ram, 0x4c2c7c, 1), (register, 0x108, 1) | — | — |
| stmt_292 | StmtNode | call | 0x4c2c70 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4c2c70 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xda, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4c2c70 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xda, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4c2c70 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xda, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4c2c70 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xda, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4c2c70 | 151 |
| expr_303 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0xda, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4c2c70 | 152 |
| expr_305 | ExprNode | (ram, 0xdea6bd, 1) (ram, 0xdea6bd, 1), (const, 0xda, 4) | — | — |
| stmt_306 | StmtNode | call | 0x4c2c78 | 153 |
| expr_307 | ExprNode | None (ram, 0x32da60, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x4c2c78 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xde, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4c2c78 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xde, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4c2c78 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xde, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4c2c78 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xde, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4c2c78 | 158 |
| expr_317 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0xde, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4c2c78 | 159 |
| expr_319 | ExprNode | (ram, 0xdea6bd, 1) (ram, 0xdea6bd, 1), (const, 0xde, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4c2c7c | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x4c2c7c | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x4c2c7c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x4c2c7c | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x4c2c7c | 164 |
| expr_329 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (ram, 0xa7692e, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x4c2c7c | 165 |
| expr_331 | ExprNode | (ram, 0xdea6bd, 1) (ram, 0xdea6bd, 1), (ram, 0xdea6bd, 1) | — | — |
| stmt_332 | StmtNode | call | 0x4c2c80 | 166 |
| expr_333 | ExprNode | None (ram, 0x322770, 8), (const, 0x4e, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4c2c80 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xe1, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4c2c80 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xe1, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4c2c80 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xe1, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4c2c80 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xe1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4c2c80 | 171 |
| expr_343 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0xe1, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4c2c80 | 172 |
| expr_345 | ExprNode | (ram, 0xdea6bd, 1) (ram, 0xdea6bd, 1), (const, 0xe1, 4) | — | — |
| stmt_346 | StmtNode | call | 0x4c2c84 | 173 |
| expr_347 | ExprNode | None (ram, 0x32e480, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4c2c84 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xe3, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4c2c84 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xe3, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4c2c84 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xe3, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4c2c84 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xe3, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4c2c84 | 178 |
| expr_357 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0xe3, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4c2c84 | 179 |
| expr_359 | ExprNode | (ram, 0xdea6bd, 1) (ram, 0xdea6bd, 1), (const, 0xe3, 4) | — | — |
| stmt_360 | StmtNode | call | 0x4c2c8c | 180 |
| expr_361 | ExprNode | None (ram, 0x325380, 8), (const, 0x0, 2) | — | — |
| stmt_362 | StmtNode | assignment | 0x4c2c8c | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xe7, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4c2c8c | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xe7, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4c2c8c | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xe7, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4c2c8c | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xe7, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4c2c8c | 185 |
| expr_371 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0xe7, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4c2c8c | 186 |
| expr_373 | ExprNode | (ram, 0xdea6bd, 1) (ram, 0xdea6bd, 1), (const, 0xe7, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4c2c9c | 187 |
| expr_375 | ExprNode | (ram, 0xdea6bd, 1) (const, 0x1, 1) | — | — |
| stmt_376 | StmtNode | return | 0x4c2ca8 | 188 |
| expr_377 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4c2ca8 | 189 |
| expr_379 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x4c2ca8 | 190 |
| expr_381 | ExprNode | (ram, 0xdea6bd, 1) (ram, 0xdea6bd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c2b3c | (unique, 0x100001db, 1) = copy((ram, 0xa7692e, 1)) | (unique, 0x100001db, 1) | (ram, 0xa7692e, 1) | inferred |
| 1 | 0x4c2b48 | (register, 0x108, 1) = int_equal((ram, 0xa7692e, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xa7692e, 1), (const, 0x0, 1) | inferred |
| 2 | 0x4c2b50 | (ram, 0xa7692e, 1) = copy((register, 0x108, 1)) | (ram, 0xa7692e, 1) | (register, 0x108, 1) | inferred |
| 3 | 0x4c2b54 | (unique, 0x31500, 1) = int_notequal((unique, 0x100001db, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x100001db, 1), (const, 0x0, 1) | inferred |
| 4 | 0x4c2b54 | if ((unique, 0x31500, 1)) goto (ram, 0x4c2b68, 1) |  | (ram, 0x4c2b68, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x4c2b60 | (ram, 0xdea6bd, 1) = copy((const, 0x0, 1)) | (ram, 0xdea6bd, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x4c2b64 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x4c2b64 | (ram, 0xa7692e, 1) = copy((ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1) | inferred |
| 8 | 0x4c2b64 | (ram, 0xdea6bd, 1) = copy((ram, 0xdea6bd, 1)) | (ram, 0xdea6bd, 1) | (ram, 0xdea6bd, 1) | inferred |
| 9 | 0x4c2b68 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 10 | 0x4c2b88 | (stack, 0xffffffffffffffd8, 8) = piece((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 11 | 0x4c2b88 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0xfffffffe, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0xfffffffe, 4) | inferred |
| 12 | 0x4c2b88 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0xfffffffe, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0xfffffffe, 4) | inferred |
| 13 | 0x4c2b88 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 14 | 0x4c2b88 | (stack, 0xffffffffffffffd0, 4) = copy((const, 0xfffffffe, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0xfffffffe, 4) | inferred |
| 15 | 0x4c2b88 | (stack, 0xffffffffffffffd4, 4) = copy((const, 0xfffffffe, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0xfffffffe, 4) | inferred |
| 16 | 0x4c2b88 | (stack, 0xffffffffffffffc8, 8) = piece((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 17 | 0x4c2b88 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x108, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x108, 4) | inferred |
| 18 | 0x4c2b88 | (stack, 0xffffffffffffffcc, 4) = copy((const, 0xfffffffe, 4)) | (stack, 0xffffffffffffffcc, 4) | (const, 0xfffffffe, 4) | inferred |
| 19 | 0x4c2b88 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 20 | 0x4c2b88 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0xa7, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0xa7, 4) | inferred |
| 21 | 0x4c2b88 | (stack, 0xffffffffffffffc4, 4) = copy((const, 0xcd, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0xcd, 4) | inferred |
| 22 | 0x4c2b8c | (ram, 0x31a0e0, 8)((register, 0x8, 8)) |  | (ram, 0x31a0e0, 8), (register, 0x8, 8) | inferred |
| 23 | 0x4c2b8c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x45, 4) | inferred |
| 24 | 0x4c2b8c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x45, 4) | inferred |
| 25 | 0x4c2b8c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x45, 4) | inferred |
| 26 | 0x4c2b8c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x45, 4) | inferred |
| 27 | 0x4c2b8c | (ram, 0xa7692e, 1) = indirect((register, 0x108, 1), (const, 0x45, 4)) | (ram, 0xa7692e, 1) | (register, 0x108, 1), (const, 0x45, 4) | inferred |
| 28 | 0x4c2b8c | (ram, 0xdea6bd, 1) = indirect((ram, 0xdea6bd, 1), (const, 0x45, 4)) | (ram, 0xdea6bd, 1) | (ram, 0xdea6bd, 1), (const, 0x45, 4) | inferred |
| 29 | 0x4c2b94 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 30 | 0x4c2b94 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x48, 4) | inferred |
| 31 | 0x4c2b94 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x48, 4) | inferred |
| 32 | 0x4c2b94 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x48, 4) | inferred |
| 33 | 0x4c2b94 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x48, 4) | inferred |
| 34 | 0x4c2b94 | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0x48, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0x48, 4) | inferred |
| 35 | 0x4c2b94 | (ram, 0xdea6bd, 1) = indirect((ram, 0xdea6bd, 1), (const, 0x48, 4)) | (ram, 0xdea6bd, 1) | (ram, 0xdea6bd, 1), (const, 0x48, 4) | inferred |
| 36 | 0x4c2b98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x4c2b98 | (unique, 0x10000123, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4c2b98 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000123, 8), (const, 0x540, 8) | inferred |
| 39 | 0x4c2ba8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x4c2ba8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 41 | 0x4c2bb0 | (ram, 0x32ab90, 8)((register, 0x4000, 8), (unique, 0x10000103, 8), (unique, 0x1000010b, 8), (const, 0x0, 4)) |  | (ram, 0x32ab90, 8), (register, 0x4000, 8), (unique, 0x10000103, 8),... | inferred |
| 42 | 0x4c2bb0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x59, 4) | inferred |
| 43 | 0x4c2bb0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x59, 4) | inferred |
| 44 | 0x4c2bb0 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x59, 4) | inferred |
| 45 | 0x4c2bb0 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x59, 4) | inferred |
| 46 | 0x4c2bb0 | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0x59, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0x59, 4) | inferred |
| 47 | 0x4c2bb0 | (ram, 0xdea6bd, 1) = indirect((ram, 0xdea6bd, 1), (const, 0x59, 4)) | (ram, 0xdea6bd, 1) | (ram, 0xdea6bd, 1), (const, 0x59, 4) | inferred |
| 48 | 0x4c2bb0 | (unique, 0x10000103, 8) = copy((const, 0x854eb3, 8)) | (unique, 0x10000103, 8) | (const, 0x854eb3, 8) | inferred |
| 49 | 0x4c2bb0 | (unique, 0x1000010b, 8) = copy((const, 0x854eb3, 8)) | (unique, 0x1000010b, 8) | (const, 0x854eb3, 8) | inferred |
| 50 | 0x4c2bb8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 51 | 0x4c2bb8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x5c, 4) | inferred |
| 52 | 0x4c2bb8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x5c, 4) | inferred |
| 53 | 0x4c2bb8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x5c, 4) | inferred |
| 54 | 0x4c2bb8 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x5c, 4) | inferred |
| 55 | 0x4c2bb8 | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0x5c, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0x5c, 4) | inferred |
| 56 | 0x4c2bb8 | (ram, 0xdea6bd, 1) = indirect((ram, 0xdea6bd, 1), (const, 0x5c, 4)) | (ram, 0xdea6bd, 1) | (ram, 0xdea6bd, 1), (const, 0x5c, 4) | inferred |
| 57 | 0x4c2bbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x4c2bbc | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4c2bbc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013b, 8), (const, 0x540, 8) | inferred |
| 60 | 0x4c2bcc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x4c2bcc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 62 | 0x4c2bd8 | (ram, 0x32ab90, 8)((register, 0x4000, 8), (unique, 0x100000cb, 8), (unique, 0x10000113, 8), (const, 0x2, 4)) |  | (ram, 0x32ab90, 8), (register, 0x4000, 8), (unique, 0x100000cb, 8),... | inferred |
| 63 | 0x4c2bd8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x73, 4) | inferred |
| 64 | 0x4c2bd8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x73, 4) | inferred |
| 65 | 0x4c2bd8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x73, 4) | inferred |
| 66 | 0x4c2bd8 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x73, 4) | inferred |
| 67 | 0x4c2bd8 | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0x73, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0x73, 4) | inferred |
| 68 | 0x4c2bd8 | (ram, 0xdea6bd, 1) = indirect((ram, 0xdea6bd, 1), (const, 0x73, 4)) | (ram, 0xdea6bd, 1) | (ram, 0xdea6bd, 1), (const, 0x73, 4) | inferred |
| 69 | 0x4c2bd8 | (unique, 0x100000cb, 8) = copy((const, 0x83fed9, 8)) | (unique, 0x100000cb, 8) | (const, 0x83fed9, 8) | inferred |
| 70 | 0x4c2bd8 | (unique, 0x10000113, 8) = copy((const, 0x854ec0, 8)) | (unique, 0x10000113, 8) | (const, 0x854ec0, 8) | inferred |
| 71 | 0x4c2be0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 72 | 0x4c2be0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x76, 4) | inferred |
| 73 | 0x4c2be0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x76, 4) | inferred |
| 74 | 0x4c2be0 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x76, 4) | inferred |
| 75 | 0x4c2be0 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x76, 4) | inferred |
| 76 | 0x4c2be0 | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0x76, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0x76, 4) | inferred |
| 77 | 0x4c2be0 | (ram, 0xdea6bd, 1) = indirect((ram, 0xdea6bd, 1), (const, 0x76, 4)) | (ram, 0xdea6bd, 1) | (ram, 0xdea6bd, 1), (const, 0x76, 4) | inferred |
| 78 | 0x4c2be4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x4c2be4 | (unique, 0x10000153, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4c2be4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000153, 8), (const, 0x540, 8) | inferred |
| 81 | 0x4c2bf4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x4c2bf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 83 | 0x4c2c00 | (ram, 0x32ab90, 8)((register, 0x4000, 8), (unique, 0x100000d3, 8), (unique, 0x100000db, 8), (const, 0x3, 4)) |  | (ram, 0x32ab90, 8), (register, 0x4000, 8), (unique, 0x100000d3, 8),... | inferred |
| 84 | 0x4c2c00 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x8f, 4) | inferred |
| 85 | 0x4c2c00 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x8f, 4) | inferred |
| 86 | 0x4c2c00 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x8f, 4) | inferred |
| 87 | 0x4c2c00 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x8f, 4) | inferred |
| 88 | 0x4c2c00 | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0x8f, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0x8f, 4) | inferred |
| 89 | 0x4c2c00 | (ram, 0xdea6bd, 1) = indirect((ram, 0xdea6bd, 1), (const, 0x8f, 4)) | (ram, 0xdea6bd, 1) | (ram, 0xdea6bd, 1), (const, 0x8f, 4) | inferred |
| 90 | 0x4c2c00 | (unique, 0x100000d3, 8) = copy((const, 0x83fee3, 8)) | (unique, 0x100000d3, 8) | (const, 0x83fee3, 8) | inferred |
| 91 | 0x4c2c00 | (unique, 0x100000db, 8) = copy((const, 0x83feee, 8)) | (unique, 0x100000db, 8) | (const, 0x83feee, 8) | inferred |
| 92 | 0x4c2c08 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 93 | 0x4c2c08 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x92, 4) | inferred |
| 94 | 0x4c2c08 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x92, 4) | inferred |
| 95 | 0x4c2c08 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x92, 4) | inferred |
| 96 | 0x4c2c08 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x92, 4) | inferred |
| 97 | 0x4c2c08 | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0x92, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0x92, 4) | inferred |
| 98 | 0x4c2c08 | (ram, 0xdea6bd, 1) = indirect((ram, 0xdea6bd, 1), (const, 0x92, 4)) | (ram, 0xdea6bd, 1) | (ram, 0xdea6bd, 1), (const, 0x92, 4) | inferred |
| 99 | 0x4c2c0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x4c2c0c | (unique, 0x1000016b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x4c2c0c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016b, 8), (const, 0x540, 8) | inferred |
| 102 | 0x4c2c1c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x4c2c1c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 104 | 0x4c2c28 | (ram, 0x32ab90, 8)((register, 0x4000, 8), (unique, 0x100000e3, 8), (unique, 0x100000eb, 8), (const, 0xf, 4)) |  | (ram, 0x32ab90, 8), (register, 0x4000, 8), (unique, 0x100000e3, 8),... | inferred |
| 105 | 0x4c2c28 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xab, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xab, 4) | inferred |
| 106 | 0x4c2c28 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xab, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xab, 4) | inferred |
| 107 | 0x4c2c28 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xab, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xab, 4) | inferred |
| 108 | 0x4c2c28 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xab, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xab, 4) | inferred |
| 109 | 0x4c2c28 | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0xab, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0xab, 4) | inferred |
| 110 | 0x4c2c28 | (ram, 0xdea6bd, 1) = indirect((ram, 0xdea6bd, 1), (const, 0xab, 4)) | (ram, 0xdea6bd, 1) | (ram, 0xdea6bd, 1), (const, 0xab, 4) | inferred |
| 111 | 0x4c2c28 | (unique, 0x100000e3, 8) = copy((const, 0x83fef4, 8)) | (unique, 0x100000e3, 8) | (const, 0x83fef4, 8) | inferred |
| 112 | 0x4c2c28 | (unique, 0x100000eb, 8) = copy((const, 0x83fefc, 8)) | (unique, 0x100000eb, 8) | (const, 0x83fefc, 8) | inferred |
| 113 | 0x4c2c30 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 114 | 0x4c2c30 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xae, 4) | inferred |
| 115 | 0x4c2c30 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xae, 4) | inferred |
| 116 | 0x4c2c30 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xae, 4) | inferred |
| 117 | 0x4c2c30 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xae, 4) | inferred |
| 118 | 0x4c2c30 | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0xae, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0xae, 4) | inferred |
| 119 | 0x4c2c30 | (ram, 0xdea6bd, 1) = indirect((ram, 0xdea6bd, 1), (const, 0xae, 4)) | (ram, 0xdea6bd, 1) | (ram, 0xdea6bd, 1), (const, 0xae, 4) | inferred |
| 120 | 0x4c2c34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x4c2c34 | (unique, 0x10000183, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x4c2c34 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000183, 8), (const, 0x540, 8) | inferred |
| 123 | 0x4c2c44 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x4c2c44 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 125 | 0x4c2c54 | (ram, 0x32ab90, 8)((register, 0x4000, 8), (unique, 0x100000f3, 8), (unique, 0x100000fb, 8), (const, 0x1, 4)) |  | (ram, 0x32ab90, 8), (register, 0x4000, 8), (unique, 0x100000f3, 8),... | inferred |
| 126 | 0x4c2c54 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xc6, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xc6, 4) | inferred |
| 127 | 0x4c2c54 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xc6, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xc6, 4) | inferred |
| 128 | 0x4c2c54 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xc6, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xc6, 4) | inferred |
| 129 | 0x4c2c54 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xc6, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xc6, 4) | inferred |
| 130 | 0x4c2c54 | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0xc6, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0xc6, 4) | inferred |
| 131 | 0x4c2c54 | (ram, 0xdea6bd, 1) = indirect((ram, 0xdea6bd, 1), (const, 0xc6, 4)) | (ram, 0xdea6bd, 1) | (ram, 0xdea6bd, 1), (const, 0xc6, 4) | inferred |
| 132 | 0x4c2c54 | (unique, 0x100000f3, 8) = copy((const, 0x83ff05, 8)) | (unique, 0x100000f3, 8) | (const, 0x83ff05, 8) | inferred |
| 133 | 0x4c2c54 | (unique, 0x100000fb, 8) = copy((const, 0x845868, 8)) | (unique, 0x100000fb, 8) | (const, 0x845868, 8) | inferred |
| 134 | 0x4c2c5c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 135 | 0x4c2c5c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xc9, 4) | inferred |
| 136 | 0x4c2c5c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xc9, 4) | inferred |
| 137 | 0x4c2c5c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xc9, 4) | inferred |
| 138 | 0x4c2c5c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xc9, 4) | inferred |
| 139 | 0x4c2c5c | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0xc9, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0xc9, 4) | inferred |
| 140 | 0x4c2c5c | (ram, 0xdea6bd, 1) = indirect((ram, 0xdea6bd, 1), (const, 0xc9, 4)) | (ram, 0xdea6bd, 1) | (ram, 0xdea6bd, 1), (const, 0xc9, 4) | inferred |
| 141 | 0x4c2c60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 142 | 0x4c2c60 | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 143 | 0x4c2c60 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019b, 8), (const, 0x54c, 8) | inferred |
| 144 | 0x4c2c64 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 145 | 0x4c2c68 | if ((register, 0x108, 1)) goto (ram, 0x4c2c7c, 1) |  | (ram, 0x4c2c7c, 1), (register, 0x108, 1) | inferred |
| 146 | 0x4c2c70 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 147 | 0x4c2c70 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xda, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xda, 4) | inferred |
| 148 | 0x4c2c70 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xda, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xda, 4) | inferred |
| 149 | 0x4c2c70 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xda, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xda, 4) | inferred |
| 150 | 0x4c2c70 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xda, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xda, 4) | inferred |
| 151 | 0x4c2c70 | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0xda, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0xda, 4) | inferred |
| 152 | 0x4c2c70 | (ram, 0xdea6bd, 1) = indirect((ram, 0xdea6bd, 1), (const, 0xda, 4)) | (ram, 0xdea6bd, 1) | (ram, 0xdea6bd, 1), (const, 0xda, 4) | inferred |
| 153 | 0x4c2c78 | (ram, 0x32da60, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x32da60, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 154 | 0x4c2c78 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xde, 4) | inferred |
| 155 | 0x4c2c78 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xde, 4) | inferred |
| 156 | 0x4c2c78 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xde, 4) | inferred |
| 157 | 0x4c2c78 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xde, 4) | inferred |
| 158 | 0x4c2c78 | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0xde, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0xde, 4) | inferred |
| 159 | 0x4c2c78 | (ram, 0xdea6bd, 1) = indirect((ram, 0xdea6bd, 1), (const, 0xde, 4)) | (ram, 0xdea6bd, 1) | (ram, 0xdea6bd, 1), (const, 0xde, 4) | inferred |
| 160 | 0x4c2c7c | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 161 | 0x4c2c7c | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 162 | 0x4c2c7c | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 163 | 0x4c2c7c | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 164 | 0x4c2c7c | (ram, 0xa7692e, 1) = phi((ram, 0xa7692e, 1), (ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (ram, 0xa7692e, 1) | inferred |
| 165 | 0x4c2c7c | (ram, 0xdea6bd, 1) = phi((ram, 0xdea6bd, 1), (ram, 0xdea6bd, 1)) | (ram, 0xdea6bd, 1) | (ram, 0xdea6bd, 1), (ram, 0xdea6bd, 1) | inferred |
| 166 | 0x4c2c80 | (ram, 0x322770, 8)((const, 0x4e, 4)) |  | (ram, 0x322770, 8), (const, 0x4e, 4) | inferred |
| 167 | 0x4c2c80 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xe1, 4) | inferred |
| 168 | 0x4c2c80 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xe1, 4) | inferred |
| 169 | 0x4c2c80 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xe1, 4) | inferred |
| 170 | 0x4c2c80 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xe1, 4) | inferred |
| 171 | 0x4c2c80 | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0xe1, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0xe1, 4) | inferred |
| 172 | 0x4c2c80 | (ram, 0xdea6bd, 1) = indirect((ram, 0xdea6bd, 1), (const, 0xe1, 4)) | (ram, 0xdea6bd, 1) | (ram, 0xdea6bd, 1), (const, 0xe1, 4) | inferred |
| 173 | 0x4c2c84 | (ram, 0x32e480, 8)() |  | (ram, 0x32e480, 8) | inferred |
| 174 | 0x4c2c84 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xe3, 4) | inferred |
| 175 | 0x4c2c84 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xe3, 4) | inferred |
| 176 | 0x4c2c84 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xe3, 4) | inferred |
| 177 | 0x4c2c84 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xe3, 4) | inferred |
| 178 | 0x4c2c84 | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0xe3, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0xe3, 4) | inferred |
| 179 | 0x4c2c84 | (ram, 0xdea6bd, 1) = indirect((ram, 0xdea6bd, 1), (const, 0xe3, 4)) | (ram, 0xdea6bd, 1) | (ram, 0xdea6bd, 1), (const, 0xe3, 4) | inferred |
| 180 | 0x4c2c8c | (ram, 0x325380, 8)((const, 0x0, 2)) |  | (ram, 0x325380, 8), (const, 0x0, 2) | inferred |
| 181 | 0x4c2c8c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xe7, 4) | inferred |
| 182 | 0x4c2c8c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xe7, 4) | inferred |
| 183 | 0x4c2c8c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xe7, 4) | inferred |
| 184 | 0x4c2c8c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xe7, 4) | inferred |
| 185 | 0x4c2c8c | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0xe7, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0xe7, 4) | inferred |
| 186 | 0x4c2c8c | (ram, 0xdea6bd, 1) = indirect((ram, 0xdea6bd, 1), (const, 0xe7, 4)) | (ram, 0xdea6bd, 1) | (ram, 0xdea6bd, 1), (const, 0xe7, 4) | inferred |
| 187 | 0x4c2c9c | (ram, 0xdea6bd, 1) = copy((const, 0x1, 1)) | (ram, 0xdea6bd, 1) | (const, 0x1, 1) | inferred |
| 188 | 0x4c2ca8 | return  |  | (const, 0x0, 8) | inferred |
| 189 | 0x4c2ca8 | (ram, 0xa7692e, 1) = copy((ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1) | inferred |
| 190 | 0x4c2ca8 | (ram, 0xdea6bd, 1) = copy((ram, 0xdea6bd, 1)) | (ram, 0xdea6bd, 1) | (ram, 0xdea6bd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined1[16] | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2b3c\n0x4c2b54"]
    BB1["Block 1\n0x4c2b68\n0x4c2c68"]
    BB2["Block 2\n0x4c2c6c\n0x4c2c78"]
    BB3["Block 3\n0x4c2c7c\n0x4c2ca8"]
    BB4["Block 4\n0x4c2b58\n0x4c2b64"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c2b3c | 0x4c2b54 | 0 | 2 |
| 1 | 0x4c2b68 | 0x4c2c68 | 1 | 2 |
| 2 | 0x4c2c6c | 0x4c2c78 | 1 | 1 |
| 3 | 0x4c2c7c | 0x4c2ca8 | 2 | 0 |
| 4 | 0x4c2b58 | 0x4c2b64 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2b3c\n0x4c2b57"]
    BB1["Block 1\n0x4c2b58\n0x4c2b67"]
    BB2["Block 2\n0x4c2b68\n0x4c2c6b"]
    BB3["Block 3\n0x4c2c6c\n0x4c2c7b"]
    BB4["Block 4\n0x4c2c7c\n0x4c2cab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c2b3c | 0x4c2b57 | 7 |
| 1 | 0x4c2b58 | 0x4c2b67 | 4 |
| 2 | 0x4c2b68 | 0x4c2c6b | 65 |
| 3 | 0x4c2c6c | 0x4c2c7b | 4 |
| 4 | 0x4c2c7c | 0x4c2cab | 12 |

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
| call_arg | callee: (ram, 0x32ab90, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32da60, 8) |
| call_arg | callee: (ram, 0x322770, 8) |
| call_arg | callee: (ram, 0x32e480, 8) |
| call_arg | callee: (ram, 0x325380, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FunhouseCheat["FunhouseCheat"]
    NinjaCheat_caller["NinjaCheat"]
    NinjaCheat_caller --> FunhouseCheat
    FunhouseCheat_caller["FunhouseCheat"]
    FunhouseCheat_caller --> FunhouseCheat
    StreamPedsIntoRandomSlots_callee["StreamPedsIntoRandomSlots"]
    FunhouseCheat -->|"call"| StreamPedsIntoRandomSlots_callee
    FindPlayerPed_callee["FindPlayerPed"]
    FunhouseCheat -->|"call"| FindPlayerPed_callee
    SetTextureAndModel_callee["SetTextureAndModel"]
    FunhouseCheat -->|"call"| SetTextureAndModel_callee
    FindPlayerPed_callee["FindPlayerPed"]
    FunhouseCheat -->|"call"| FindPlayerPed_callee
    SetTextureAndModel_callee["SetTextureAndModel"]
    FunhouseCheat -->|"call"| SetTextureAndModel_callee
    FindPlayerPed_callee["FindPlayerPed"]
    FunhouseCheat -->|"call"| FindPlayerPed_callee
    SetTextureAndModel_callee["SetTextureAndModel"]
    FunhouseCheat -->|"call"| SetTextureAndModel_callee
    FindPlayerPed_callee["FindPlayerPed"]
    FunhouseCheat -->|"call"| FindPlayerPed_callee
    SetTextureAndModel_callee["SetTextureAndModel"]
    FunhouseCheat -->|"call"| SetTextureAndModel_callee
    FindPlayerPed_callee["FindPlayerPed"]
    FunhouseCheat -->|"call"| FindPlayerPed_callee
    SetTextureAndModel_callee["SetTextureAndModel"]
    FunhouseCheat -->|"call"| SetTextureAndModel_callee
    FindPlayerPed_callee["FindPlayerPed"]
    FunhouseCheat -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    FunhouseCheat -->|"call"| FindPlayerPed_callee
    RebuildPlayer_callee["RebuildPlayer"]
    FunhouseCheat -->|"call"| RebuildPlayer_callee
    ClearVehiclePopulationCheats_callee["ClearVehiclePopulationCheats"]
    FunhouseCheat -->|"call"| ClearVehiclePopulationCheats_callee
    ReclassifyLoadedCars_callee["ReclassifyLoadedCars"]
    FunhouseCheat -->|"call"| ReclassifyLoadedCars_callee
    ForceWeatherNow_callee["ForceWeatherNow"]
    FunhouseCheat -->|"call"| ForceWeatherNow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NinjaCheat` | `CCheat` | `0x4c271c` |
| `FunhouseCheat` | `CCheat` | `0x331870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StreamPedsIntoRandomSlots` | `CStreaming` | `0x31a0e0` | `0x4c2b8c` | No | Yes | StreamPedsIntoRandomSlots |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c2b94` | No | Yes | FindPlayerPed |
| `SetTextureAndModel` | `CPedClothesDesc` | `0x32ab90` | `0x4c2bb0` | No | Yes | SetTextureAndModel |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c2bb8` | No | Yes | FindPlayerPed |
| `SetTextureAndModel` | `CPedClothesDesc` | `0x32ab90` | `0x4c2bd8` | No | Yes | SetTextureAndModel |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c2be0` | No | Yes | FindPlayerPed |
| `SetTextureAndModel` | `CPedClothesDesc` | `0x32ab90` | `0x4c2c00` | No | Yes | SetTextureAndModel |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c2c08` | No | Yes | FindPlayerPed |
| `SetTextureAndModel` | `CPedClothesDesc` | `0x32ab90` | `0x4c2c28` | No | Yes | SetTextureAndModel |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c2c30` | No | Yes | FindPlayerPed |
| `SetTextureAndModel` | `CPedClothesDesc` | `0x32ab90` | `0x4c2c54` | No | Yes | SetTextureAndModel |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c2c5c` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c2c70` | No | Yes | FindPlayerPed |
| `RebuildPlayer` | `CClothes` | `0x32da60` | `0x4c2c78` | No | Yes | RebuildPlayer |
| `ClearVehiclePopulationCheats` | `CCheat` | `0x322770` | `0x4c2c80` | No | Yes | ClearVehiclePopulationCheats |
| `ReclassifyLoadedCars` | `CStreaming` | `0x32e480` | `0x4c2c84` | No | Yes | ReclassifyLoadedCars |
| `ForceWeatherNow` | `CWeather` | `0x325380` | `0x4c2c8c` | No | Yes | ForceWeatherNow |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949ce8` | — | — | DATA | No | Yes |
| `0x33187c` | CCheat::FunhouseCheat | CCheat | COMPUTED_CALL | Yes | Yes |
| `0x95f1e8` | — | — | DATA | No | Yes |
| `0x871880` | — | — | INDIRECTION | No | Yes |
| `0x8b3ff8` | — | — | DATA | No | Yes |
| `0x4c279c` | CCheat::NinjaCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CCheat::FunhouseCheat | CCheat | DATA | Yes | Yes |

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

