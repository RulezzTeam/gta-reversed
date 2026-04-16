# Function: `PopulateFavoriteRadioStationList`

> **Qualified Name:** `CStats::PopulateFavoriteRadioStationList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5faa80` |
| **Signature** | `bool8 PopulateFavoriteRadioStationList(void)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x5faa80` .. `0x5fab1b` |

## Function Metadata

**Comment:**

Stats.cpp:510
DWARF DIE: a97637
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5faa80
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: bool8 PopulateFavoriteRadioStationList(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRadioStationListenTimes @ 0x323720 | CAudioEngine
 * TYPE: Int32 * | Int32
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Stats.cpp:510
   DWARF DIE: a97637
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool8 CStats::PopulateFavoriteRadioStationList(void)

{
  Int32 *pIVar1;
  
                    /* Unresolved local var: Bool8 bStillZero@[???]
                       Unresolved local var: Int32 * pStationListenTimes@[???] */
  pIVar1 = CAudioEngine::GetRadioStationListenTimes(&AudioEngine);
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  FavoriteRadioStationList[0] = *pIVar1;
  FavoriteRadioStationList[1] = pIVar1[1];
  FavoriteRadioStationList[2] = pIVar1[2];
  FavoriteRadioStationList[3] = pIVar1[3];
  FavoriteRadioStationList[4] = pIVar1[4];
  FavoriteRadioStationList[5] = pIVar1[5];
  FavoriteRadioStationList[6] = pIVar1[6];
  FavoriteRadioStationList[7] = pIVar1[7];
  FavoriteRadioStationList[8] = pIVar1[8];
  FavoriteRadioStationList[9] = pIVar1[9];
  FavoriteRadioStationList[10] = pIVar1[10];
  FavoriteRadioStationList[0xb] = pIVar1[0xb];
  FavoriteRadioStationList[0xc] = pIVar1[0xc];
  FavoriteRadioStationList[0xd] = pIVar1[0xd];
  return pIVar1[0xd] == 0 &&
         (pIVar1[0xc] == 0 &&
         (pIVar1[0xb] == 0 &&
         (pIVar1[10] == 0 &&
         (pIVar1[9] == 0 &&
         (pIVar1[8] == 0 &&
         (pIVar1[7] == 0 &&
         (pIVar1[6] == 0 &&
         (pIVar1[5] == 0 &&
         (pIVar1[4] == 0 && (pIVar1[3] == 0 && (pIVar1[2] == 0 && (pIVar1[1] == 0 && *pIVar1 == 0)))
         )))))))));
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5faa90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323720, 8), (unique, 0x10000027, 8)` | Direct function call |
| 1 | `0x5faa90` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5faa90` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5faa90` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5faa90` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5faa90` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5faa90` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5faa90` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5faa90` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5faa90` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5faa90` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5faa90` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5faa90` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5faa90` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5faa90` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5faa90` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5faa98` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 17 | `0x5faa98` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 18 | `0x5faa98` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x5faaa0` | **COPY** | `(ram, 0xcd5e90, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 20 | `0x5faaa0` | **COPY** | `(ram, 0xcd5e94, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 21 | `0x5faaa4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 22 | `0x5faaa4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 23 | `0x5faaa4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x5faaa4` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5faaac` | **COPY** | `(ram, 0xcd5e98, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 26 | `0x5faaac` | **COPY** | `(ram, 0xcd5e9c, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 27 | `0x5faab0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 28 | `0x5faab0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 29 | `0x5faab0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x5faab0` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x5faabc` | **COPY** | `(ram, 0xcd5ea0, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 32 | `0x5faabc` | **COPY** | `(ram, 0xcd5ea4, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 33 | `0x5faac0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 34 | `0x5faac0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 35 | `0x5faac0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x5faac0` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x5faacc` | **COPY** | `(ram, 0xcd5ea8, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 38 | `0x5faacc` | **COPY** | `(ram, 0xcd5eac, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 39 | `0x5faad0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 40 | `0x5faad0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 41 | `0x5faad0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x5faad0` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x5faadc` | **COPY** | `(ram, 0xcd5eb0, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 44 | `0x5faadc` | **COPY** | `(ram, 0xcd5eb4, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 45 | `0x5faae0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x5faae0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x5faae4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x5faae4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x5faaf4` | **COPY** | `(ram, 0xcd5eb8, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 50 | `0x5faaf4` | **COPY** | `(ram, 0xcd5ebc, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 51 | `0x5faaf8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 52 | `0x5faaf8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 53 | `0x5faaf8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x5faaf8` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5fab08` | **BOOL_AND** | `(register, 0x108, 1)` | `(unique, 0x1000000d, 1), (unique, 0x1000000e, 1)` | Boolean AND |
| 56 | `0x5fab08` | **INT_EQUAL** | `(unique, 0x1000000d, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 57 | `0x5fab08` | **BOOL_AND** | `(unique, 0x1000000e, 1)` | `(unique, 0x1000000f, 1), (unique, 0x10000010, 1)` | Boolean AND |
| 58 | `0x5fab08` | **INT_EQUAL** | `(unique, 0x1000000f, 1)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 59 | `0x5fab08` | **BOOL_AND** | `(unique, 0x10000010, 1)` | `(unique, 0x10000011, 1), (unique, 0x10000012, 1)` | Boolean AND |
| 60 | `0x5fab08` | **INT_EQUAL** | `(unique, 0x10000011, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 61 | `0x5fab08` | **BOOL_AND** | `(unique, 0x10000012, 1)` | `(unique, 0x10000013, 1), (unique, 0x10000014, 1)` | Boolean AND |
| 62 | `0x5fab08` | **INT_EQUAL** | `(unique, 0x10000013, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 63 | `0x5fab08` | **BOOL_AND** | `(unique, 0x10000014, 1)` | `(unique, 0x10000015, 1), (unique, 0x10000016, 1)` | Boolean AND |
| 64 | `0x5fab08` | **INT_EQUAL** | `(unique, 0x10000015, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 65 | `0x5fab08` | **BOOL_AND** | `(unique, 0x10000016, 1)` | `(unique, 0x10000017, 1), (unique, 0x10000018, 1)` | Boolean AND |
| 66 | `0x5fab08` | **INT_EQUAL** | `(unique, 0x10000017, 1)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 67 | `0x5fab08` | **BOOL_AND** | `(unique, 0x10000018, 1)` | `(unique, 0x10000019, 1), (unique, 0x1000001a, 1)` | Boolean AND |
| 68 | `0x5fab08` | **INT_EQUAL** | `(unique, 0x10000019, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 69 | `0x5fab08` | **BOOL_AND** | `(unique, 0x1000001a, 1)` | `(unique, 0x1000001b, 1), (unique, 0x1000001c, 1)` | Boolean AND |
| 70 | `0x5fab08` | **INT_EQUAL** | `(unique, 0x1000001b, 1)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 71 | `0x5fab08` | **BOOL_AND** | `(unique, 0x1000001c, 1)` | `(unique, 0x1000001d, 1), (unique, 0x1000001e, 1)` | Boolean AND |
| 72 | `0x5fab08` | **INT_EQUAL** | `(unique, 0x1000001d, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 73 | `0x5fab08` | **BOOL_AND** | `(unique, 0x1000001e, 1)` | `(unique, 0x1000001f, 1), (unique, 0x10000020, 1)` | Boolean AND |
| 74 | `0x5fab08` | **INT_EQUAL** | `(unique, 0x1000001f, 1)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 75 | `0x5fab08` | **BOOL_AND** | `(unique, 0x10000020, 1)` | `(unique, 0x10000021, 1), (unique, 0x10000022, 1)` | Boolean AND |
| 76 | `0x5fab08` | **INT_EQUAL** | `(unique, 0x10000021, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 77 | `0x5fab08` | **BOOL_AND** | `(unique, 0x10000022, 1)` | `(unique, 0x10000023, 1), (unique, 0x10000024, 1)` | Boolean AND |
| 78 | `0x5fab08` | **INT_EQUAL** | `(unique, 0x10000023, 1)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 79 | `0x5fab08` | **BOOL_AND** | `(unique, 0x10000024, 1)` | `(unique, 0x10000025, 1), (unique, 0x10000026, 1)` | Boolean AND |
| 80 | `0x5fab08` | **INT_EQUAL** | `(unique, 0x10000025, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 81 | `0x5fab08` | **INT_EQUAL** | `(unique, 0x10000026, 1)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 82 | `0x5fab0c` | **COPY** | `(ram, 0xcd5ec0, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 83 | `0x5fab0c` | **COPY** | `(ram, 0xcd5ec4, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 84 | `0x5fab18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 85 | `0x5fab18` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 86 | `0x5fab18` | **COPY** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4)` | Direct copy/assignment of a value |
| 87 | `0x5fab18` | **COPY** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4)` | Direct copy/assignment of a value |
| 88 | `0x5fab18` | **COPY** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4)` | Direct copy/assignment of a value |
| 89 | `0x5fab18` | **COPY** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4)` | Direct copy/assignment of a value |
| 90 | `0x5fab18` | **COPY** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4)` | Direct copy/assignment of a value |
| 91 | `0x5fab18` | **COPY** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4)` | Direct copy/assignment of a value |
| 92 | `0x5fab18` | **COPY** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4)` | Direct copy/assignment of a value |
| 93 | `0x5fab18` | **COPY** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4)` | Direct copy/assignment of a value |
| 94 | `0x5fab18` | **COPY** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4)` | Direct copy/assignment of a value |
| 95 | `0x5fab18` | **COPY** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4)` | Direct copy/assignment of a value |
| 96 | `0x5fab18` | **COPY** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4)` | Direct copy/assignment of a value |
| 97 | `0x5fab18` | **COPY** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4)` | Direct copy/assignment of a value |
| 98 | `0x5fab18` | **COPY** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4)` | Direct copy/assignment of a value |
| 99 | `0x5fab18` | **COPY** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| BOOL_AND | Boolean AND |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pIVar1 | (register, 0x4000, 8) | ? | — | 11 | 334 | 323 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 15

## Decompiler AST

Nodes: 202 | Edges: 201

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5faa80 | — |
| stmt_0 | StmtNode | call | 0x5faa90 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x323720, 8), (unique, 0x10000027, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5faa90 | 1 |
| expr_3 | ExprNode | (ram, 0xcd5e90, 4) (ram, 0xcd5e90, 4), (const, 0xb, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5faa90 | 2 |
| expr_5 | ExprNode | (ram, 0xcd5e94, 4) (ram, 0xcd5e94, 4), (const, 0xb, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5faa90 | 3 |
| expr_7 | ExprNode | (ram, 0xcd5e98, 4) (ram, 0xcd5e98, 4), (const, 0xb, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5faa90 | 4 |
| expr_9 | ExprNode | (ram, 0xcd5e9c, 4) (ram, 0xcd5e9c, 4), (const, 0xb, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5faa90 | 5 |
| expr_11 | ExprNode | (ram, 0xcd5ea0, 4) (ram, 0xcd5ea0, 4), (const, 0xb, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5faa90 | 6 |
| expr_13 | ExprNode | (ram, 0xcd5ea4, 4) (ram, 0xcd5ea4, 4), (const, 0xb, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5faa90 | 7 |
| expr_15 | ExprNode | (ram, 0xcd5ea8, 4) (ram, 0xcd5ea8, 4), (const, 0xb, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5faa90 | 8 |
| expr_17 | ExprNode | (ram, 0xcd5eac, 4) (ram, 0xcd5eac, 4), (const, 0xb, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5faa90 | 9 |
| expr_19 | ExprNode | (ram, 0xcd5eb0, 4) (ram, 0xcd5eb0, 4), (const, 0xb, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5faa90 | 10 |
| expr_21 | ExprNode | (ram, 0xcd5eb4, 4) (ram, 0xcd5eb4, 4), (const, 0xb, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5faa90 | 11 |
| expr_23 | ExprNode | (ram, 0xcd5eb8, 4) (ram, 0xcd5eb8, 4), (const, 0xb, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5faa90 | 12 |
| expr_25 | ExprNode | (ram, 0xcd5ebc, 4) (ram, 0xcd5ebc, 4), (const, 0xb, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5faa90 | 13 |
| expr_27 | ExprNode | (ram, 0xcd5ec0, 4) (ram, 0xcd5ec0, 4), (const, 0xb, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5faa90 | 14 |
| expr_29 | ExprNode | (ram, 0xcd5ec4, 4) (ram, 0xcd5ec4, 4), (const, 0xb, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5faa90 | 15 |
| expr_31 | ExprNode | (unique, 0x10000027, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x5faa98 | 16 |
| expr_33 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | load | 0x5faa98 | 17 |
| expr_35 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5faa98 | 18 |
| expr_37 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5faaa0 | 19 |
| expr_39 | ExprNode | (ram, 0xcd5e90, 4) (unique, 0x47c00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5faaa0 | 20 |
| expr_41 | ExprNode | (ram, 0xcd5e94, 4) (unique, 0x48000, 4) | — | — |
| stmt_42 | StmtNode | load | 0x5faaa4 | 21 |
| expr_43 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_44 | StmtNode | load | 0x5faaa4 | 22 |
| expr_45 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5faaa4 | 23 |
| expr_47 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5faaa4 | 24 |
| expr_49 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5faaac | 25 |
| expr_51 | ExprNode | (ram, 0xcd5e98, 4) (unique, 0x47c00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5faaac | 26 |
| expr_53 | ExprNode | (ram, 0xcd5e9c, 4) (unique, 0x48000, 4) | — | — |
| stmt_54 | StmtNode | load | 0x5faab0 | 27 |
| expr_55 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_56 | StmtNode | load | 0x5faab0 | 28 |
| expr_57 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5faab0 | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5faab0 | 30 |
| expr_61 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5faabc | 31 |
| expr_63 | ExprNode | (ram, 0xcd5ea0, 4) (unique, 0x47c00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5faabc | 32 |
| expr_65 | ExprNode | (ram, 0xcd5ea4, 4) (unique, 0x48000, 4) | — | — |
| stmt_66 | StmtNode | load | 0x5faac0 | 33 |
| expr_67 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_68 | StmtNode | load | 0x5faac0 | 34 |
| expr_69 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5faac0 | 35 |
| expr_71 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5faac0 | 36 |
| expr_73 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5faacc | 37 |
| expr_75 | ExprNode | (ram, 0xcd5ea8, 4) (unique, 0x47c00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5faacc | 38 |
| expr_77 | ExprNode | (ram, 0xcd5eac, 4) (unique, 0x48000, 4) | — | — |
| stmt_78 | StmtNode | load | 0x5faad0 | 39 |
| expr_79 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_80 | StmtNode | load | 0x5faad0 | 40 |
| expr_81 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5faad0 | 41 |
| expr_83 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5faad0 | 42 |
| expr_85 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x9, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5faadc | 43 |
| expr_87 | ExprNode | (ram, 0xcd5eb0, 4) (unique, 0x47c00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5faadc | 44 |
| expr_89 | ExprNode | (ram, 0xcd5eb4, 4) (unique, 0x48000, 4) | — | — |
| stmt_90 | StmtNode | load | 0x5faae0 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5faae0 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | load | 0x5faae4 | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5faae4 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5faaf4 | 49 |
| expr_99 | ExprNode | (ram, 0xcd5eb8, 4) (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5faaf4 | 50 |
| expr_101 | ExprNode | (ram, 0xcd5ebc, 4) (unique, 0x48f00, 4) | — | — |
| stmt_102 | StmtNode | load | 0x5faaf8 | 51 |
| expr_103 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_104 | StmtNode | load | 0x5faaf8 | 52 |
| expr_105 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5faaf8 | 53 |
| expr_107 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5faaf8 | 54 |
| expr_109 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0xd, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5fab08 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (unique, 0x1000000d, 1), (unique, 0x1000000e, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x5fab08 | 56 |
| expr_113 | ExprNode | (unique, 0x1000000d, 1) (unique, 0x48000, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5fab08 | 57 |
| expr_115 | ExprNode | (unique, 0x1000000e, 1) (unique, 0x1000000f, 1), (unique, 0x10000010, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5fab08 | 58 |
| expr_117 | ExprNode | (unique, 0x1000000f, 1) (unique, 0x47c00, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5fab08 | 59 |
| expr_119 | ExprNode | (unique, 0x10000010, 1) (unique, 0x10000011, 1), (unique, 0x10000012, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5fab08 | 60 |
| expr_121 | ExprNode | (unique, 0x10000011, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5fab08 | 61 |
| expr_123 | ExprNode | (unique, 0x10000012, 1) (unique, 0x10000013, 1), (unique, 0x10000014, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x5fab08 | 62 |
| expr_125 | ExprNode | (unique, 0x10000013, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5fab08 | 63 |
| expr_127 | ExprNode | (unique, 0x10000014, 1) (unique, 0x10000015, 1), (unique, 0x10000016, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5fab08 | 64 |
| expr_129 | ExprNode | (unique, 0x10000015, 1) (unique, 0x48000, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5fab08 | 65 |
| expr_131 | ExprNode | (unique, 0x10000016, 1) (unique, 0x10000017, 1), (unique, 0x10000018, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5fab08 | 66 |
| expr_133 | ExprNode | (unique, 0x10000017, 1) (unique, 0x47c00, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5fab08 | 67 |
| expr_135 | ExprNode | (unique, 0x10000018, 1) (unique, 0x10000019, 1), (unique, 0x1000001a, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x5fab08 | 68 |
| expr_137 | ExprNode | (unique, 0x10000019, 1) (unique, 0x48000, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5fab08 | 69 |
| expr_139 | ExprNode | (unique, 0x1000001a, 1) (unique, 0x1000001b, 1), (unique, 0x1000001c, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x5fab08 | 70 |
| expr_141 | ExprNode | (unique, 0x1000001b, 1) (unique, 0x47c00, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5fab08 | 71 |
| expr_143 | ExprNode | (unique, 0x1000001c, 1) (unique, 0x1000001d, 1), (unique, 0x1000001e, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x5fab08 | 72 |
| expr_145 | ExprNode | (unique, 0x1000001d, 1) (unique, 0x48000, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5fab08 | 73 |
| expr_147 | ExprNode | (unique, 0x1000001e, 1) (unique, 0x1000001f, 1), (unique, 0x10000020, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x5fab08 | 74 |
| expr_149 | ExprNode | (unique, 0x1000001f, 1) (unique, 0x47c00, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5fab08 | 75 |
| expr_151 | ExprNode | (unique, 0x10000020, 1) (unique, 0x10000021, 1), (unique, 0x10000022, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x5fab08 | 76 |
| expr_153 | ExprNode | (unique, 0x10000021, 1) (unique, 0x48000, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5fab08 | 77 |
| expr_155 | ExprNode | (unique, 0x10000022, 1) (unique, 0x10000023, 1), (unique, 0x10000024, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x5fab08 | 78 |
| expr_157 | ExprNode | (unique, 0x10000023, 1) (unique, 0x47c00, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5fab08 | 79 |
| expr_159 | ExprNode | (unique, 0x10000024, 1) (unique, 0x10000025, 1), (unique, 0x10000026, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x5fab08 | 80 |
| expr_161 | ExprNode | (unique, 0x10000025, 1) (unique, 0x48000, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5fab08 | 81 |
| expr_163 | ExprNode | (unique, 0x10000026, 1) (unique, 0x47c00, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5fab0c | 82 |
| expr_165 | ExprNode | (ram, 0xcd5ec0, 4) (unique, 0x47c00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5fab0c | 83 |
| expr_167 | ExprNode | (ram, 0xcd5ec4, 4) (unique, 0x48000, 4) | — | — |
| stmt_168 | StmtNode | return | 0x5fab18 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x5fab18 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x5fab18 | 86 |
| expr_173 | ExprNode | (ram, 0xcd5e90, 4) (ram, 0xcd5e90, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5fab18 | 87 |
| expr_175 | ExprNode | (ram, 0xcd5e94, 4) (ram, 0xcd5e94, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5fab18 | 88 |
| expr_177 | ExprNode | (ram, 0xcd5e98, 4) (ram, 0xcd5e98, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5fab18 | 89 |
| expr_179 | ExprNode | (ram, 0xcd5e9c, 4) (ram, 0xcd5e9c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5fab18 | 90 |
| expr_181 | ExprNode | (ram, 0xcd5ea0, 4) (ram, 0xcd5ea0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5fab18 | 91 |
| expr_183 | ExprNode | (ram, 0xcd5ea4, 4) (ram, 0xcd5ea4, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5fab18 | 92 |
| expr_185 | ExprNode | (ram, 0xcd5ea8, 4) (ram, 0xcd5ea8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5fab18 | 93 |
| expr_187 | ExprNode | (ram, 0xcd5eac, 4) (ram, 0xcd5eac, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5fab18 | 94 |
| expr_189 | ExprNode | (ram, 0xcd5eb0, 4) (ram, 0xcd5eb0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5fab18 | 95 |
| expr_191 | ExprNode | (ram, 0xcd5eb4, 4) (ram, 0xcd5eb4, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5fab18 | 96 |
| expr_193 | ExprNode | (ram, 0xcd5eb8, 4) (ram, 0xcd5eb8, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5fab18 | 97 |
| expr_195 | ExprNode | (ram, 0xcd5ebc, 4) (ram, 0xcd5ebc, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5fab18 | 98 |
| expr_197 | ExprNode | (ram, 0xcd5ec0, 4) (ram, 0xcd5ec0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5fab18 | 99 |
| expr_199 | ExprNode | (ram, 0xcd5ec4, 4) (ram, 0xcd5ec4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5faa90 | (register, 0x4000, 8) = (ram, 0x323720, 8)((unique, 0x10000027, 8)) | (register, 0x4000, 8) | (ram, 0x323720, 8), (unique, 0x10000027, 8) | inferred |
| 1 | 0x5faa90 | (ram, 0xcd5e90, 4) = indirect((ram, 0xcd5e90, 4), (const, 0xb, 4)) | (ram, 0xcd5e90, 4) | (ram, 0xcd5e90, 4), (const, 0xb, 4) | inferred |
| 2 | 0x5faa90 | (ram, 0xcd5e94, 4) = indirect((ram, 0xcd5e94, 4), (const, 0xb, 4)) | (ram, 0xcd5e94, 4) | (ram, 0xcd5e94, 4), (const, 0xb, 4) | inferred |
| 3 | 0x5faa90 | (ram, 0xcd5e98, 4) = indirect((ram, 0xcd5e98, 4), (const, 0xb, 4)) | (ram, 0xcd5e98, 4) | (ram, 0xcd5e98, 4), (const, 0xb, 4) | inferred |
| 4 | 0x5faa90 | (ram, 0xcd5e9c, 4) = indirect((ram, 0xcd5e9c, 4), (const, 0xb, 4)) | (ram, 0xcd5e9c, 4) | (ram, 0xcd5e9c, 4), (const, 0xb, 4) | inferred |
| 5 | 0x5faa90 | (ram, 0xcd5ea0, 4) = indirect((ram, 0xcd5ea0, 4), (const, 0xb, 4)) | (ram, 0xcd5ea0, 4) | (ram, 0xcd5ea0, 4), (const, 0xb, 4) | inferred |
| 6 | 0x5faa90 | (ram, 0xcd5ea4, 4) = indirect((ram, 0xcd5ea4, 4), (const, 0xb, 4)) | (ram, 0xcd5ea4, 4) | (ram, 0xcd5ea4, 4), (const, 0xb, 4) | inferred |
| 7 | 0x5faa90 | (ram, 0xcd5ea8, 4) = indirect((ram, 0xcd5ea8, 4), (const, 0xb, 4)) | (ram, 0xcd5ea8, 4) | (ram, 0xcd5ea8, 4), (const, 0xb, 4) | inferred |
| 8 | 0x5faa90 | (ram, 0xcd5eac, 4) = indirect((ram, 0xcd5eac, 4), (const, 0xb, 4)) | (ram, 0xcd5eac, 4) | (ram, 0xcd5eac, 4), (const, 0xb, 4) | inferred |
| 9 | 0x5faa90 | (ram, 0xcd5eb0, 4) = indirect((ram, 0xcd5eb0, 4), (const, 0xb, 4)) | (ram, 0xcd5eb0, 4) | (ram, 0xcd5eb0, 4), (const, 0xb, 4) | inferred |
| 10 | 0x5faa90 | (ram, 0xcd5eb4, 4) = indirect((ram, 0xcd5eb4, 4), (const, 0xb, 4)) | (ram, 0xcd5eb4, 4) | (ram, 0xcd5eb4, 4), (const, 0xb, 4) | inferred |
| 11 | 0x5faa90 | (ram, 0xcd5eb8, 4) = indirect((ram, 0xcd5eb8, 4), (const, 0xb, 4)) | (ram, 0xcd5eb8, 4) | (ram, 0xcd5eb8, 4), (const, 0xb, 4) | inferred |
| 12 | 0x5faa90 | (ram, 0xcd5ebc, 4) = indirect((ram, 0xcd5ebc, 4), (const, 0xb, 4)) | (ram, 0xcd5ebc, 4) | (ram, 0xcd5ebc, 4), (const, 0xb, 4) | inferred |
| 13 | 0x5faa90 | (ram, 0xcd5ec0, 4) = indirect((ram, 0xcd5ec0, 4), (const, 0xb, 4)) | (ram, 0xcd5ec0, 4) | (ram, 0xcd5ec0, 4), (const, 0xb, 4) | inferred |
| 14 | 0x5faa90 | (ram, 0xcd5ec4, 4) = indirect((ram, 0xcd5ec4, 4), (const, 0xb, 4)) | (ram, 0xcd5ec4, 4) | (ram, 0xcd5ec4, 4), (const, 0xb, 4) | inferred |
| 15 | 0x5faa90 | (unique, 0x10000027, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000027, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 16 | 0x5faa98 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 17 | 0x5faa98 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 18 | 0x5faa98 | (unique, 0x47f00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 19 | 0x5faaa0 | (ram, 0xcd5e90, 4) = copy((unique, 0x47c00, 4)) | (ram, 0xcd5e90, 4) | (unique, 0x47c00, 4) | inferred |
| 20 | 0x5faaa0 | (ram, 0xcd5e94, 4) = copy((unique, 0x48000, 4)) | (ram, 0xcd5e94, 4) | (unique, 0x48000, 4) | inferred |
| 21 | 0x5faaa4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 22 | 0x5faaa4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 23 | 0x5faaa4 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 24 | 0x5faaa4 | (unique, 0x47f00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 25 | 0x5faaac | (ram, 0xcd5e98, 4) = copy((unique, 0x47c00, 4)) | (ram, 0xcd5e98, 4) | (unique, 0x47c00, 4) | inferred |
| 26 | 0x5faaac | (ram, 0xcd5e9c, 4) = copy((unique, 0x48000, 4)) | (ram, 0xcd5e9c, 4) | (unique, 0x48000, 4) | inferred |
| 27 | 0x5faab0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 28 | 0x5faab0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 29 | 0x5faab0 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 30 | 0x5faab0 | (unique, 0x47f00, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 31 | 0x5faabc | (ram, 0xcd5ea0, 4) = copy((unique, 0x47c00, 4)) | (ram, 0xcd5ea0, 4) | (unique, 0x47c00, 4) | inferred |
| 32 | 0x5faabc | (ram, 0xcd5ea4, 4) = copy((unique, 0x48000, 4)) | (ram, 0xcd5ea4, 4) | (unique, 0x48000, 4) | inferred |
| 33 | 0x5faac0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 34 | 0x5faac0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 35 | 0x5faac0 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 36 | 0x5faac0 | (unique, 0x47f00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 37 | 0x5faacc | (ram, 0xcd5ea8, 4) = copy((unique, 0x47c00, 4)) | (ram, 0xcd5ea8, 4) | (unique, 0x47c00, 4) | inferred |
| 38 | 0x5faacc | (ram, 0xcd5eac, 4) = copy((unique, 0x48000, 4)) | (ram, 0xcd5eac, 4) | (unique, 0x48000, 4) | inferred |
| 39 | 0x5faad0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 40 | 0x5faad0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 41 | 0x5faad0 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 42 | 0x5faad0 | (unique, 0x47f00, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 43 | 0x5faadc | (ram, 0xcd5eb0, 4) = copy((unique, 0x47c00, 4)) | (ram, 0xcd5eb0, 4) | (unique, 0x47c00, 4) | inferred |
| 44 | 0x5faadc | (ram, 0xcd5eb4, 4) = copy((unique, 0x48000, 4)) | (ram, 0xcd5eb4, 4) | (unique, 0x48000, 4) | inferred |
| 45 | 0x5faae0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x5faae0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 47 | 0x5faae4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x5faae4 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x4, 8) | inferred |
| 49 | 0x5faaf4 | (ram, 0xcd5eb8, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xcd5eb8, 4) | (unique, 0x48f00, 4) | inferred |
| 50 | 0x5faaf4 | (ram, 0xcd5ebc, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xcd5ebc, 4) | (unique, 0x48f00, 4) | inferred |
| 51 | 0x5faaf8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 52 | 0x5faaf8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 53 | 0x5faaf8 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 54 | 0x5faaf8 | (unique, 0x47f00, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 55 | 0x5fab08 | (register, 0x108, 1) = bool_and((unique, 0x1000000d, 1), (unique, 0x1000000e, 1)) | (register, 0x108, 1) | (unique, 0x1000000d, 1), (unique, 0x1000000e, 1) | inferred |
| 56 | 0x5fab08 | (unique, 0x1000000d, 1) = int_equal((unique, 0x48000, 4), (const, 0x0, 4)) | (unique, 0x1000000d, 1) | (unique, 0x48000, 4), (const, 0x0, 4) | inferred |
| 57 | 0x5fab08 | (unique, 0x1000000e, 1) = bool_and((unique, 0x1000000f, 1), (unique, 0x10000010, 1)) | (unique, 0x1000000e, 1) | (unique, 0x1000000f, 1), (unique, 0x10000010, 1) | inferred |
| 58 | 0x5fab08 | (unique, 0x1000000f, 1) = int_equal((unique, 0x47c00, 4), (const, 0x0, 4)) | (unique, 0x1000000f, 1) | (unique, 0x47c00, 4), (const, 0x0, 4) | inferred |
| 59 | 0x5fab08 | (unique, 0x10000010, 1) = bool_and((unique, 0x10000011, 1), (unique, 0x10000012, 1)) | (unique, 0x10000010, 1) | (unique, 0x10000011, 1), (unique, 0x10000012, 1) | inferred |
| 60 | 0x5fab08 | (unique, 0x10000011, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x10000011, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 61 | 0x5fab08 | (unique, 0x10000012, 1) = bool_and((unique, 0x10000013, 1), (unique, 0x10000014, 1)) | (unique, 0x10000012, 1) | (unique, 0x10000013, 1), (unique, 0x10000014, 1) | inferred |
| 62 | 0x5fab08 | (unique, 0x10000013, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x10000013, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 63 | 0x5fab08 | (unique, 0x10000014, 1) = bool_and((unique, 0x10000015, 1), (unique, 0x10000016, 1)) | (unique, 0x10000014, 1) | (unique, 0x10000015, 1), (unique, 0x10000016, 1) | inferred |
| 64 | 0x5fab08 | (unique, 0x10000015, 1) = int_equal((unique, 0x48000, 4), (const, 0x0, 4)) | (unique, 0x10000015, 1) | (unique, 0x48000, 4), (const, 0x0, 4) | inferred |
| 65 | 0x5fab08 | (unique, 0x10000016, 1) = bool_and((unique, 0x10000017, 1), (unique, 0x10000018, 1)) | (unique, 0x10000016, 1) | (unique, 0x10000017, 1), (unique, 0x10000018, 1) | inferred |
| 66 | 0x5fab08 | (unique, 0x10000017, 1) = int_equal((unique, 0x47c00, 4), (const, 0x0, 4)) | (unique, 0x10000017, 1) | (unique, 0x47c00, 4), (const, 0x0, 4) | inferred |
| 67 | 0x5fab08 | (unique, 0x10000018, 1) = bool_and((unique, 0x10000019, 1), (unique, 0x1000001a, 1)) | (unique, 0x10000018, 1) | (unique, 0x10000019, 1), (unique, 0x1000001a, 1) | inferred |
| 68 | 0x5fab08 | (unique, 0x10000019, 1) = int_equal((unique, 0x48000, 4), (const, 0x0, 4)) | (unique, 0x10000019, 1) | (unique, 0x48000, 4), (const, 0x0, 4) | inferred |
| 69 | 0x5fab08 | (unique, 0x1000001a, 1) = bool_and((unique, 0x1000001b, 1), (unique, 0x1000001c, 1)) | (unique, 0x1000001a, 1) | (unique, 0x1000001b, 1), (unique, 0x1000001c, 1) | inferred |
| 70 | 0x5fab08 | (unique, 0x1000001b, 1) = int_equal((unique, 0x47c00, 4), (const, 0x0, 4)) | (unique, 0x1000001b, 1) | (unique, 0x47c00, 4), (const, 0x0, 4) | inferred |
| 71 | 0x5fab08 | (unique, 0x1000001c, 1) = bool_and((unique, 0x1000001d, 1), (unique, 0x1000001e, 1)) | (unique, 0x1000001c, 1) | (unique, 0x1000001d, 1), (unique, 0x1000001e, 1) | inferred |
| 72 | 0x5fab08 | (unique, 0x1000001d, 1) = int_equal((unique, 0x48000, 4), (const, 0x0, 4)) | (unique, 0x1000001d, 1) | (unique, 0x48000, 4), (const, 0x0, 4) | inferred |
| 73 | 0x5fab08 | (unique, 0x1000001e, 1) = bool_and((unique, 0x1000001f, 1), (unique, 0x10000020, 1)) | (unique, 0x1000001e, 1) | (unique, 0x1000001f, 1), (unique, 0x10000020, 1) | inferred |
| 74 | 0x5fab08 | (unique, 0x1000001f, 1) = int_equal((unique, 0x47c00, 4), (const, 0x0, 4)) | (unique, 0x1000001f, 1) | (unique, 0x47c00, 4), (const, 0x0, 4) | inferred |
| 75 | 0x5fab08 | (unique, 0x10000020, 1) = bool_and((unique, 0x10000021, 1), (unique, 0x10000022, 1)) | (unique, 0x10000020, 1) | (unique, 0x10000021, 1), (unique, 0x10000022, 1) | inferred |
| 76 | 0x5fab08 | (unique, 0x10000021, 1) = int_equal((unique, 0x48000, 4), (const, 0x0, 4)) | (unique, 0x10000021, 1) | (unique, 0x48000, 4), (const, 0x0, 4) | inferred |
| 77 | 0x5fab08 | (unique, 0x10000022, 1) = bool_and((unique, 0x10000023, 1), (unique, 0x10000024, 1)) | (unique, 0x10000022, 1) | (unique, 0x10000023, 1), (unique, 0x10000024, 1) | inferred |
| 78 | 0x5fab08 | (unique, 0x10000023, 1) = int_equal((unique, 0x47c00, 4), (const, 0x0, 4)) | (unique, 0x10000023, 1) | (unique, 0x47c00, 4), (const, 0x0, 4) | inferred |
| 79 | 0x5fab08 | (unique, 0x10000024, 1) = bool_and((unique, 0x10000025, 1), (unique, 0x10000026, 1)) | (unique, 0x10000024, 1) | (unique, 0x10000025, 1), (unique, 0x10000026, 1) | inferred |
| 80 | 0x5fab08 | (unique, 0x10000025, 1) = int_equal((unique, 0x48000, 4), (const, 0x0, 4)) | (unique, 0x10000025, 1) | (unique, 0x48000, 4), (const, 0x0, 4) | inferred |
| 81 | 0x5fab08 | (unique, 0x10000026, 1) = int_equal((unique, 0x47c00, 4), (const, 0x0, 4)) | (unique, 0x10000026, 1) | (unique, 0x47c00, 4), (const, 0x0, 4) | inferred |
| 82 | 0x5fab0c | (ram, 0xcd5ec0, 4) = copy((unique, 0x47c00, 4)) | (ram, 0xcd5ec0, 4) | (unique, 0x47c00, 4) | inferred |
| 83 | 0x5fab0c | (ram, 0xcd5ec4, 4) = copy((unique, 0x48000, 4)) | (ram, 0xcd5ec4, 4) | (unique, 0x48000, 4) | inferred |
| 84 | 0x5fab18 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 85 | 0x5fab18 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 86 | 0x5fab18 | (ram, 0xcd5e90, 4) = copy((ram, 0xcd5e90, 4)) | (ram, 0xcd5e90, 4) | (ram, 0xcd5e90, 4) | inferred |
| 87 | 0x5fab18 | (ram, 0xcd5e94, 4) = copy((ram, 0xcd5e94, 4)) | (ram, 0xcd5e94, 4) | (ram, 0xcd5e94, 4) | inferred |
| 88 | 0x5fab18 | (ram, 0xcd5e98, 4) = copy((ram, 0xcd5e98, 4)) | (ram, 0xcd5e98, 4) | (ram, 0xcd5e98, 4) | inferred |
| 89 | 0x5fab18 | (ram, 0xcd5e9c, 4) = copy((ram, 0xcd5e9c, 4)) | (ram, 0xcd5e9c, 4) | (ram, 0xcd5e9c, 4) | inferred |
| 90 | 0x5fab18 | (ram, 0xcd5ea0, 4) = copy((ram, 0xcd5ea0, 4)) | (ram, 0xcd5ea0, 4) | (ram, 0xcd5ea0, 4) | inferred |
| 91 | 0x5fab18 | (ram, 0xcd5ea4, 4) = copy((ram, 0xcd5ea4, 4)) | (ram, 0xcd5ea4, 4) | (ram, 0xcd5ea4, 4) | inferred |
| 92 | 0x5fab18 | (ram, 0xcd5ea8, 4) = copy((ram, 0xcd5ea8, 4)) | (ram, 0xcd5ea8, 4) | (ram, 0xcd5ea8, 4) | inferred |
| 93 | 0x5fab18 | (ram, 0xcd5eac, 4) = copy((ram, 0xcd5eac, 4)) | (ram, 0xcd5eac, 4) | (ram, 0xcd5eac, 4) | inferred |
| 94 | 0x5fab18 | (ram, 0xcd5eb0, 4) = copy((ram, 0xcd5eb0, 4)) | (ram, 0xcd5eb0, 4) | (ram, 0xcd5eb0, 4) | inferred |
| 95 | 0x5fab18 | (ram, 0xcd5eb4, 4) = copy((ram, 0xcd5eb4, 4)) | (ram, 0xcd5eb4, 4) | (ram, 0xcd5eb4, 4) | inferred |
| 96 | 0x5fab18 | (ram, 0xcd5eb8, 4) = copy((ram, 0xcd5eb8, 4)) | (ram, 0xcd5eb8, 4) | (ram, 0xcd5eb8, 4) | inferred |
| 97 | 0x5fab18 | (ram, 0xcd5ebc, 4) = copy((ram, 0xcd5ebc, 4)) | (ram, 0xcd5ebc, 4) | (ram, 0xcd5ebc, 4) | inferred |
| 98 | 0x5fab18 | (ram, 0xcd5ec0, 4) = copy((ram, 0xcd5ec0, 4)) | (ram, 0xcd5ec0, 4) | (ram, 0xcd5ec0, 4) | inferred |
| 99 | 0x5fab18 | (ram, 0xcd5ec4, 4) = copy((ram, 0xcd5ec4, 4)) | (ram, 0xcd5ec4, 4) | (ram, 0xcd5ec4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5faa80\n0x5fab18"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5faa80 | 0x5fab18 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5faa80\n0x5fab1b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5faa80 | 0x5fab1b | 39 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323720, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PopulateFavoriteRadioStationList["PopulateFavoriteRadioStationList"]
    PopulateFavoriteRadioStationList_caller["PopulateFavoriteRadioStationList"]
    PopulateFavoriteRadioStationList_caller --> PopulateFavoriteRadioStationList
    GetRadioStationListenTimes_callee["GetRadioStationListenTimes"]
    PopulateFavoriteRadioStationList -->|"call"| GetRadioStationListenTimes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PopulateFavoriteRadioStationList` | `CStats` | `0x3294d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRadioStationListenTimes` | `CAudioEngine` | `0x323720` | `0x5faa90` | No | Yes | GetRadioStationListenTimes |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945b18` | — | — | DATA | No | Yes |
| `0x3294dc` | CStats::PopulateFavoriteRadioStationList | CStats | COMPUTED_CALL | Yes | Yes |
| `0x8795e8` | — | — | INDIRECTION | No | Yes |
| `0x8d3a78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CStats::PopulateFavoriteRadioStationList | CStats | WRITE | Yes | Yes |

## Class Context: `CStats`

```mermaid
classDiagram
    class CStats {
        undefined ?
        GetFatAndMuscleModifier()
        FindCriminalRatingNumber()
        UpdateStatsWhenSprinting()
        Init()
        UpdateStatsWhenCycling()
    }
    note "No inheritance relations found"
```

