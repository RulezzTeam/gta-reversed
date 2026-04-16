# Function: `Load`

> **Qualified Name:** `CPlayerInfo::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x680650` |
| **Signature** | `bool Load(CPlayerInfo * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPlayerInfo` |
| **Class** | `CPlayerInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x680650` .. `0x68071f` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:3872
DWARF DIE: cf6742
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Load(CPlayerInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x680650
 * Qualified namespace: CPlayerInfo
 * Class / struct (namespace): CPlayerInfo
 * Signature: bool Load(CPlayerInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: byte | byte
 * TYPE: CPlayerInfo * | CPlayerInfo
 * TYPE: float | float
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* savegame_overlay.cpp:3872
   DWARF DIE: cf6742
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Load(CPlayerInfo * this) */

bool __thiscall CPlayerInfo::Load(CPlayerInfo *this)

{
  Int32 local_48;
  UInt16 local_44;
  UInt8 local_42;
  float local_40;
  Int32 local_3c;
  byte local_38;
  Int32 local_34;
  Int32 local_30;
  bool local_2c;
  bool local_2b;
  bool local_2a;
  UInt8 local_29;
  UInt8 local_28;
  bool local_27;
  bool local_26;
  bool local_25;
  UInt8 local_24;
  UInt16 local_22;
  undefined1[4] auStack_14 [4];
  
                    /* Unresolved local var: int32 SizeOfSaveStructure@[???]
                       Unresolved local var: CPlayerInfoSaveStructure PlayerInfoSaveStructure@[???]
                        */
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_14,4);
                    /* Begin: inline bool
                       LoadDataFromWorkBuffer<CPlayerInfoSaveStructure>(CPlayerInfoSaveStructure *
                       pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_48,0x28);
                    /* Begin: inline void Extract(CPlayerInfoSaveStructure * this, CPlayerInfo *
                       pPlayerInfo) */
  this->Score = local_48;
  this->PlayerState = local_42;
  this->CarDensityForCurrentZone = local_44;
  this->RoadDensityAroundPlayer = local_40;
  this->DisplayScore = local_3c;
  this->TimeLastEaten = (ushort)local_38;
  this->CollectablesPickedUp = local_34;
  this->TotalNumCollectables = local_30;
  this->DoesNotGetTired = local_2c;
  this->FastReload = local_2b;
  this->FireProof = local_2a;
  this->MaxHealth = local_29;
  this->MaxArmour = local_28;
  this->bGetOutOfJailFree = local_27;
  this->bFreeHealthCare = local_26;
  this->bCanDoDriveBy = local_25;
  this->m_nBustedAudioStatus = local_24;
  this->m_nLastBustMessageNumber = local_22;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x680664` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x68066c` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 2 | `0x68066c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x68066c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 2)` | `(stack, 0xffffffffffffffbc, 2), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x68066c` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x68066c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x68066c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x68066c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x68066c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x68066c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x68066c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x68066c` | **INDIRECT** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x68066c` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 1)` | `(stack, 0xffffffffffffffd6, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x68066c` | **INDIRECT** | `(stack, 0xffffffffffffffd7, 1)` | `(stack, 0xffffffffffffffd7, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x68066c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x68066c` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x68066c` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x68066c` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x68066c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x68066c` | **INDIRECT** | `(stack, 0xffffffffffffffde, 2)` | `(stack, 0xffffffffffffffde, 2), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x680670` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x680678` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x28, 4)` | Direct function call |
| 22 | `0x680678` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x680678` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 2)` | `(stack, 0xffffffffffffffbc, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x680678` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x680678` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x680678` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x680678` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x680678` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x680678` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x680678` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x680678` | **INDIRECT** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x680678` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 1)` | `(stack, 0xffffffffffffffd6, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x680678` | **INDIRECT** | `(stack, 0xffffffffffffffd7, 1)` | `(stack, 0xffffffffffffffd7, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x680678` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x680678` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x680678` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x680678` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x680678` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x680678` | **INDIRECT** | `(stack, 0xffffffffffffffde, 2)` | `(stack, 0xffffffffffffffde, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x680684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4)` | Store value to memory address |
| 41 | `0x680684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x680690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffbe, 1)` | Store value to memory address |
| 43 | `0x680690` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x680694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffffbc, 2)` | Store value to memory address |
| 45 | `0x680694` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x68069c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc0, 4)` | Store value to memory address |
| 47 | `0x68069c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6806a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc4, 4)` | Store value to memory address |
| 49 | `0x6806a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6806a8` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(stack, 0xffffffffffffffc8, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0x6806ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 52 | `0x6806ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6806b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffcc, 4)` | Store value to memory address |
| 54 | `0x6806b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6806bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffd0, 4)` | Store value to memory address |
| 56 | `0x6806bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xfc, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6806c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffd4, 1)` | Store value to memory address |
| 58 | `0x6806c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6806cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffd5, 1)` | Store value to memory address |
| 60 | `0x6806cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x189, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6806d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffd6, 1)` | Store value to memory address |
| 62 | `0x6806d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18a, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6806dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffd7, 1)` | Store value to memory address |
| 64 | `0x6806dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18b, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6806e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffd8, 1)` | Store value to memory address |
| 66 | `0x6806e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6806ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffd9, 1)` | Store value to memory address |
| 68 | `0x6806ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18d, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6806f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffda, 1)` | Store value to memory address |
| 70 | `0x6806f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18e, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6806fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffdb, 1)` | Store value to memory address |
| 72 | `0x6806fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18f, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x680704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffdc, 1)` | Store value to memory address |
| 74 | `0x680704` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x68070c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffffde, 2)` | Store value to memory address |
| 76 | `0x68070c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x192, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x68071c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 78 | `0x68071c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 264 | 264 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 264 | 265 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 48 | 265 | 217 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 266 | 266 | 0 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 266 | 267 | 1 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 45 | 267 | 222 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 262 | 262 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 262 | 263 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 36 | 263 | 227 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 272 | 272 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 272 | 273 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 61 | 273 | 212 |
| this | (register, 0x4000, 8) | ? | — | 306 | 323 | 17 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 274 | 274 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 274 | 275 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 69 | 275 | 206 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 268 | 268 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 268 | 269 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 53 | 269 | 216 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 270 | 270 | 0 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 270 | 271 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 58 | 271 | 213 |
| local_2b | (stack, 0xffffffffffffffd5, 1) | ? | — | 280 | 280 | 0 |
| local_2b | (stack, 0xffffffffffffffd5, 1) | ? | — | 280 | 281 | 1 |
| local_2b | (stack, 0xffffffffffffffd5, 1) | ? | — | 86 | 281 | 195 |
| local_2a | (stack, 0xffffffffffffffd6, 1) | ? | — | 282 | 282 | 0 |
| local_2a | (stack, 0xffffffffffffffd6, 1) | ? | — | 282 | 283 | 1 |
| local_2a | (stack, 0xffffffffffffffd6, 1) | ? | — | 92 | 283 | 191 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 276 | 276 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 276 | 277 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 74 | 277 | 203 |
| local_2c | (stack, 0xffffffffffffffd4, 1) | ? | — | 278 | 278 | 0 |
| local_2c | (stack, 0xffffffffffffffd4, 1) | ? | — | 278 | 279 | 1 |
| local_2c | (stack, 0xffffffffffffffd4, 1) | ? | — | 80 | 279 | 199 |
| local_27 | (stack, 0xffffffffffffffd9, 1) | ? | — | 288 | 288 | 0 |
| local_27 | (stack, 0xffffffffffffffd9, 1) | ? | — | 288 | 289 | 1 |
| local_27 | (stack, 0xffffffffffffffd9, 1) | ? | — | 110 | 289 | 179 |
| local_26 | (stack, 0xffffffffffffffda, 1) | ? | — | 290 | 290 | 0 |
| local_26 | (stack, 0xffffffffffffffda, 1) | ? | — | 290 | 291 | 1 |
| local_26 | (stack, 0xffffffffffffffda, 1) | ? | — | 116 | 291 | 175 |
| local_29 | (stack, 0xffffffffffffffd7, 1) | ? | — | 284 | 284 | 0 |
| local_29 | (stack, 0xffffffffffffffd7, 1) | ? | — | 284 | 285 | 1 |
| local_29 | (stack, 0xffffffffffffffd7, 1) | ? | — | 98 | 285 | 187 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 286 | 286 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 286 | 287 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 104 | 287 | 183 |
| local_22 | (stack, 0xffffffffffffffde, 2) | ? | — | 296 | 296 | 0 |
| local_22 | (stack, 0xffffffffffffffde, 2) | ? | — | 296 | 297 | 1 |
| local_22 | (stack, 0xffffffffffffffde, 2) | ? | — | 134 | 297 | 163 |
| local_25 | (stack, 0xffffffffffffffdb, 1) | ? | — | 292 | 292 | 0 |
| local_25 | (stack, 0xffffffffffffffdb, 1) | ? | — | 292 | 293 | 1 |
| local_25 | (stack, 0xffffffffffffffdb, 1) | ? | — | 122 | 293 | 171 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 294 | 294 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 294 | 295 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 128 | 295 | 167 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerInfo * | 1 |

### SSA Def-Use Graph

Nodes: 55 | Edges: 108

## Decompiler AST

Nodes: 160 | Edges: 159

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x680650 | — |
| stmt_0 | StmtNode | assignment | 0x680664 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_2 | StmtNode | call | 0x68066c | 1 |
| expr_3 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x68066c | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x14, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x68066c | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffbc, 2) (stack, 0xffffffffffffffbc, 2), (const, 0x14, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x68066c | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffbe, 1) (stack, 0xffffffffffffffbe, 1), (const, 0x14, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x68066c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x14, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x68066c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x14, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x68066c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x14, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x68066c | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x14, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x68066c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x14, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x68066c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd4, 1) (stack, 0xffffffffffffffd4, 1), (const, 0x14, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x68066c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffd5, 1) (stack, 0xffffffffffffffd5, 1), (const, 0x14, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x68066c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffd6, 1) (stack, 0xffffffffffffffd6, 1), (const, 0x14, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x68066c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffd7, 1) (stack, 0xffffffffffffffd7, 1), (const, 0x14, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x68066c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0x14, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x68066c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffd9, 1) (stack, 0xffffffffffffffd9, 1), (const, 0x14, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x68066c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffda, 1) (stack, 0xffffffffffffffda, 1), (const, 0x14, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x68066c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffdb, 1) (stack, 0xffffffffffffffdb, 1), (const, 0x14, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x68066c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x14, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x68066c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffde, 2) (stack, 0xffffffffffffffde, 2), (const, 0x14, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x680670 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x680678 | 21 |
| expr_43 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x28, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x680678 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x680678 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffbc, 2) (stack, 0xffffffffffffffbc, 2), (const, 0x1e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x680678 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffbe, 1) (stack, 0xffffffffffffffbe, 1), (const, 0x1e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x680678 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x1e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x680678 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x1e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x680678 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x1e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x680678 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x1e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x680678 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x1e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x680678 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd4, 1) (stack, 0xffffffffffffffd4, 1), (const, 0x1e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x680678 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffd5, 1) (stack, 0xffffffffffffffd5, 1), (const, 0x1e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x680678 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffd6, 1) (stack, 0xffffffffffffffd6, 1), (const, 0x1e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x680678 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffd7, 1) (stack, 0xffffffffffffffd7, 1), (const, 0x1e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x680678 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0x1e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x680678 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffd9, 1) (stack, 0xffffffffffffffd9, 1), (const, 0x1e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x680678 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffda, 1) (stack, 0xffffffffffffffda, 1), (const, 0x1e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x680678 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffdb, 1) (stack, 0xffffffffffffffdb, 1), (const, 0x1e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x680678 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x1e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x680678 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffde, 2) (stack, 0xffffffffffffffde, 2), (const, 0x1e, 4) | — | — |
| stmt_80 | StmtNode | store | 0x680684 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x680684 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_84 | StmtNode | store | 0x680690 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffbe, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x680690 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_88 | StmtNode | store | 0x680694 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffffbc, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x680694 | 45 |
| expr_91 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_92 | StmtNode | store | 0x68069c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x68069c | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_96 | StmtNode | store | 0x6806a4 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6806a4 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6806a8 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 2) (stack, 0xffffffffffffffc8, 1) | — | — |
| stmt_102 | StmtNode | store | 0x6806ac | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x6806ac | 52 |
| expr_105 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x180, 8) | — | — |
| stmt_106 | StmtNode | store | 0x6806b4 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6806b4 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_110 | StmtNode | store | 0x6806bc | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffd0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6806bc | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xfc, 8) | — | — |
| stmt_114 | StmtNode | store | 0x6806c4 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffd4, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6806c4 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x188, 8) | — | — |
| stmt_118 | StmtNode | store | 0x6806cc | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffd5, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6806cc | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x189, 8) | — | — |
| stmt_122 | StmtNode | store | 0x6806d4 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffd6, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6806d4 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18a, 8) | — | — |
| stmt_126 | StmtNode | store | 0x6806dc | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffd7, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6806dc | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18b, 8) | — | — |
| stmt_130 | StmtNode | store | 0x6806e4 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffd8, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6806e4 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_134 | StmtNode | store | 0x6806ec | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffd9, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6806ec | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18d, 8) | — | — |
| stmt_138 | StmtNode | store | 0x6806f4 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffda, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6806f4 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18e, 8) | — | — |
| stmt_142 | StmtNode | store | 0x6806fc | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffdb, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6806fc | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18f, 8) | — | — |
| stmt_146 | StmtNode | store | 0x680704 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffdc, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x680704 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_150 | StmtNode | store | 0x68070c | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffffde, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x68070c | 76 |
| expr_153 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x192, 8) | — | — |
| stmt_154 | StmtNode | return | 0x68071c | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x68071c | 78 |
| expr_157 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x680664 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 1 | 0x68066c | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 2 | 0x68066c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x14, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x14, 4) | inferred |
| 3 | 0x68066c | (stack, 0xffffffffffffffbc, 2) = indirect((stack, 0xffffffffffffffbc, 2), (const, 0x14, 4)) | (stack, 0xffffffffffffffbc, 2) | (stack, 0xffffffffffffffbc, 2), (const, 0x14, 4) | inferred |
| 4 | 0x68066c | (stack, 0xffffffffffffffbe, 1) = indirect((stack, 0xffffffffffffffbe, 1), (const, 0x14, 4)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (const, 0x14, 4) | inferred |
| 5 | 0x68066c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x14, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x14, 4) | inferred |
| 6 | 0x68066c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x14, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x14, 4) | inferred |
| 7 | 0x68066c | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x14, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x14, 4) | inferred |
| 8 | 0x68066c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x14, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x14, 4) | inferred |
| 9 | 0x68066c | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x14, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x14, 4) | inferred |
| 10 | 0x68066c | (stack, 0xffffffffffffffd4, 1) = indirect((stack, 0xffffffffffffffd4, 1), (const, 0x14, 4)) | (stack, 0xffffffffffffffd4, 1) | (stack, 0xffffffffffffffd4, 1), (const, 0x14, 4) | inferred |
| 11 | 0x68066c | (stack, 0xffffffffffffffd5, 1) = indirect((stack, 0xffffffffffffffd5, 1), (const, 0x14, 4)) | (stack, 0xffffffffffffffd5, 1) | (stack, 0xffffffffffffffd5, 1), (const, 0x14, 4) | inferred |
| 12 | 0x68066c | (stack, 0xffffffffffffffd6, 1) = indirect((stack, 0xffffffffffffffd6, 1), (const, 0x14, 4)) | (stack, 0xffffffffffffffd6, 1) | (stack, 0xffffffffffffffd6, 1), (const, 0x14, 4) | inferred |
| 13 | 0x68066c | (stack, 0xffffffffffffffd7, 1) = indirect((stack, 0xffffffffffffffd7, 1), (const, 0x14, 4)) | (stack, 0xffffffffffffffd7, 1) | (stack, 0xffffffffffffffd7, 1), (const, 0x14, 4) | inferred |
| 14 | 0x68066c | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x14, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x14, 4) | inferred |
| 15 | 0x68066c | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0x14, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0x14, 4) | inferred |
| 16 | 0x68066c | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x14, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x14, 4) | inferred |
| 17 | 0x68066c | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x14, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x14, 4) | inferred |
| 18 | 0x68066c | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x14, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x14, 4) | inferred |
| 19 | 0x68066c | (stack, 0xffffffffffffffde, 2) = indirect((stack, 0xffffffffffffffde, 2), (const, 0x14, 4)) | (stack, 0xffffffffffffffde, 2) | (stack, 0xffffffffffffffde, 2), (const, 0x14, 4) | inferred |
| 20 | 0x680670 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 21 | 0x680678 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x28, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x28, 4) | inferred |
| 22 | 0x680678 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1e, 4) | inferred |
| 23 | 0x680678 | (stack, 0xffffffffffffffbc, 2) = indirect((stack, 0xffffffffffffffbc, 2), (const, 0x1e, 4)) | (stack, 0xffffffffffffffbc, 2) | (stack, 0xffffffffffffffbc, 2), (const, 0x1e, 4) | inferred |
| 24 | 0x680678 | (stack, 0xffffffffffffffbe, 1) = indirect((stack, 0xffffffffffffffbe, 1), (const, 0x1e, 4)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (const, 0x1e, 4) | inferred |
| 25 | 0x680678 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x1e, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x1e, 4) | inferred |
| 26 | 0x680678 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x1e, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x1e, 4) | inferred |
| 27 | 0x680678 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x1e, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x1e, 4) | inferred |
| 28 | 0x680678 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x1e, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x1e, 4) | inferred |
| 29 | 0x680678 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x1e, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x1e, 4) | inferred |
| 30 | 0x680678 | (stack, 0xffffffffffffffd4, 1) = indirect((stack, 0xffffffffffffffd4, 1), (const, 0x1e, 4)) | (stack, 0xffffffffffffffd4, 1) | (stack, 0xffffffffffffffd4, 1), (const, 0x1e, 4) | inferred |
| 31 | 0x680678 | (stack, 0xffffffffffffffd5, 1) = indirect((stack, 0xffffffffffffffd5, 1), (const, 0x1e, 4)) | (stack, 0xffffffffffffffd5, 1) | (stack, 0xffffffffffffffd5, 1), (const, 0x1e, 4) | inferred |
| 32 | 0x680678 | (stack, 0xffffffffffffffd6, 1) = indirect((stack, 0xffffffffffffffd6, 1), (const, 0x1e, 4)) | (stack, 0xffffffffffffffd6, 1) | (stack, 0xffffffffffffffd6, 1), (const, 0x1e, 4) | inferred |
| 33 | 0x680678 | (stack, 0xffffffffffffffd7, 1) = indirect((stack, 0xffffffffffffffd7, 1), (const, 0x1e, 4)) | (stack, 0xffffffffffffffd7, 1) | (stack, 0xffffffffffffffd7, 1), (const, 0x1e, 4) | inferred |
| 34 | 0x680678 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x1e, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x1e, 4) | inferred |
| 35 | 0x680678 | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0x1e, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0x1e, 4) | inferred |
| 36 | 0x680678 | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x1e, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x1e, 4) | inferred |
| 37 | 0x680678 | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x1e, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x1e, 4) | inferred |
| 38 | 0x680678 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x1e, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x1e, 4) | inferred |
| 39 | 0x680678 | (stack, 0xffffffffffffffde, 2) = indirect((stack, 0xffffffffffffffde, 2), (const, 0x1e, 4)) | (stack, 0xffffffffffffffde, 2) | (stack, 0xffffffffffffffde, 2), (const, 0x1e, 4) | inferred |
| 40 | 0x680684 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffb8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4) | exact |
| 41 | 0x680684 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 42 | 0x680690 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffbe, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffbe, 1) | exact |
| 43 | 0x680690 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 44 | 0x680694 | *((unique, 0xbe00, 8)) = (stack, 0xffffffffffffffbc, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffffbc, 2) | exact |
| 45 | 0x680694 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 46 | 0x68069c | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffc0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc0, 4) | exact |
| 47 | 0x68069c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 48 | 0x6806a4 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffc4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc4, 4) | exact |
| 49 | 0x6806a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 50 | 0x6806a8 | (register, 0x4040, 2) = int_zext((stack, 0xffffffffffffffc8, 1)) | (register, 0x4040, 2) | (stack, 0xffffffffffffffc8, 1) | inferred |
| 51 | 0x6806ac | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 52 | 0x6806ac | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 53 | 0x6806b4 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffcc, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffcc, 4) | exact |
| 54 | 0x6806b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 55 | 0x6806bc | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffd0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffd0, 4) | exact |
| 56 | 0x6806bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xfc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xfc, 8) | inferred |
| 57 | 0x6806c4 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffd4, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffd4, 1) | exact |
| 58 | 0x6806c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x188, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x188, 8) | inferred |
| 59 | 0x6806cc | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffd5, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffd5, 1) | exact |
| 60 | 0x6806cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x189, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x189, 8) | inferred |
| 61 | 0x6806d4 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffd6, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffd6, 1) | exact |
| 62 | 0x6806d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18a, 8) | inferred |
| 63 | 0x6806dc | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffd7, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffd7, 1) | exact |
| 64 | 0x6806dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18b, 8) | inferred |
| 65 | 0x6806e4 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffd8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffd8, 1) | exact |
| 66 | 0x6806e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 67 | 0x6806ec | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffd9, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffd9, 1) | exact |
| 68 | 0x6806ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18d, 8) | inferred |
| 69 | 0x6806f4 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffda, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffda, 1) | exact |
| 70 | 0x6806f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18e, 8) | inferred |
| 71 | 0x6806fc | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffdb, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffdb, 1) | exact |
| 72 | 0x6806fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18f, 8) | inferred |
| 73 | 0x680704 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffdc, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffdc, 1) | exact |
| 74 | 0x680704 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 75 | 0x68070c | *((unique, 0xbe00, 8)) = (stack, 0xffffffffffffffde, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffffde, 2) | exact |
| 76 | 0x68070c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x192, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x192, 8) | inferred |
| 77 | 0x68071c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 78 | 0x68071c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined2 | local | 0 | 0 | 0 |
| -66 | local_42 | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined1 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined1 | local | 0 | 0 | 0 |
| -43 | local_2b | undefined1 | local | 0 | 0 | 0 |
| -42 | local_2a | undefined1 | local | 0 | 0 | 0 |
| -41 | local_29 | undefined1 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined1 | local | 0 | 0 | 0 |
| -39 | local_27 | undefined1 | local | 0 | 0 | 0 |
| -38 | local_26 | undefined1 | local | 0 | 0 | 0 |
| -37 | local_25 | undefined1 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined1 | local | 0 | 0 | 0 |
| -34 | local_22 | undefined2 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x680650\n0x68071c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x680650 | 0x68071c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x680650\n0x68071f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x680650 | 0x68071f | 52 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_caller["Load"]
    Load_caller --> Load
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CPlayerInfo` | `0x320930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68066c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x680678` | No | Yes | _LoadDataFromWorkBuffer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941548` | — | — | DATA | No | Yes |
| `0x32093c` | CPlayerInfo::Load | CPlayerInfo | COMPUTED_CALL | Yes | Yes |
| `0x87c200` | — | — | INDIRECTION | No | Yes |
| `0x8dfb80` | — | — | DATA | No | Yes |

## Class Context: `CPlayerInfo`

```mermaid
classDiagram
    class CPlayerInfo {
        CPlayerPed * pPed
        CPlayerPedData PlayerPedData
        CVehicle * pRemoteVehicle
        CVehicle * pSpecCar
        Int32 Score
        IsRestartingAfterDeath()
        GetPos()
        BlowUpRCBuggy()
        DeletePlayerSkin()
        ArrestPlayer()
    }
    note "No inheritance relations found"
```

