# Function: `FindLeastFavoriteRadioStation`

> **Qualified Name:** `CStats::FindLeastFavoriteRadioStation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fb828` |
| **Signature** | `Int32 FindLeastFavoriteRadioStation(void)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x5fb828` .. `0x5fb8e7` |

## Function Metadata

**Comment:**

Stats.cpp:608
DWARF DIE: a984e5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fb828
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: Int32 FindLeastFavoriteRadioStation(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: int | int
 */

/* Stats.cpp:608
   DWARF DIE: a984e5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int32 CStats::FindLeastFavoriteRadioStation(void)

{
  int iVar1;
  int iVar2;
  Int32 IVar3;
  Int32 IVar4;
  
                    /* Unresolved local var: Int32 LeastFavouriteStation@[???]
                       Unresolved local var: Int32 MinListenTime@[???] */
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int i@[???] */
  iVar2 = FavoriteRadioStationList[2];
  if (FavoriteRadioStationList[1] <= FavoriteRadioStationList[2]) {
    iVar2 = FavoriteRadioStationList[1];
  }
  IVar4 = 1;
  if (FavoriteRadioStationList[2] < FavoriteRadioStationList[1]) {
    IVar4 = 2;
  }
  iVar1 = FavoriteRadioStationList[3];
  if (iVar2 <= FavoriteRadioStationList[3]) {
    iVar1 = iVar2;
  }
  IVar3 = 3;
  if (iVar2 <= FavoriteRadioStationList[3]) {
    IVar3 = IVar4;
  }
  iVar2 = FavoriteRadioStationList[4];
  if (iVar1 <= FavoriteRadioStationList[4]) {
    iVar2 = iVar1;
  }
  IVar4 = 4;
  if (iVar1 <= FavoriteRadioStationList[4]) {
    IVar4 = IVar3;
  }
  iVar1 = FavoriteRadioStationList[5];
  if (iVar2 <= FavoriteRadioStationList[5]) {
    iVar1 = iVar2;
  }
  IVar3 = 5;
  if (iVar2 <= FavoriteRadioStationList[5]) {
    IVar3 = IVar4;
  }
  iVar2 = FavoriteRadioStationList[6];
  if (iVar1 <= FavoriteRadioStationList[6]) {
    iVar2 = iVar1;
  }
  IVar4 = 6;
  if (iVar1 <= FavoriteRadioStationList[6]) {
    IVar4 = IVar3;
  }
  iVar1 = FavoriteRadioStationList[7];
  if (iVar2 <= FavoriteRadioStationList[7]) {
    iVar1 = iVar2;
  }
  IVar3 = 7;
  if (iVar2 <= FavoriteRadioStationList[7]) {
    IVar3 = IVar4;
  }
  iVar2 = FavoriteRadioStationList[8];
  if (iVar1 <= FavoriteRadioStationList[8]) {
    iVar2 = iVar1;
  }
  IVar4 = 8;
  if (iVar1 <= FavoriteRadioStationList[8]) {
    IVar4 = IVar3;
  }
  iVar1 = FavoriteRadioStationList[9];
  if (iVar2 <= FavoriteRadioStationList[9]) {
    iVar1 = iVar2;
  }
  IVar3 = 9;
  if (iVar2 <= FavoriteRadioStationList[9]) {
    IVar3 = IVar4;
  }
  iVar2 = FavoriteRadioStationList[10];
  if (iVar1 <= FavoriteRadioStationList[10]) {
    iVar2 = iVar1;
  }
  IVar4 = 10;
  if (iVar1 <= FavoriteRadioStationList[10]) {
    IVar4 = IVar3;
  }
  IVar3 = 0xb;
  if (iVar2 <= FavoriteRadioStationList[0xb]) {
    IVar3 = IVar4;
  }
  return IVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fb83c` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(ram, 0xcd5e94, 4), (ram, 0xcd5e98, 4)` | Signed integer less-than-or-equal (<=) |
| 1 | `0x5fb83c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5fb83c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000c7, 4), (unique, 0x100000c3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x5fb83c` | **COPY** | `(unique, 0x100000c3, 4)` | `(ram, 0xcd5e94, 4)` | Direct copy/assignment of a value |
| 4 | `0x5fb83c` | **COPY** | `(unique, 0x100000c7, 4)` | `(ram, 0xcd5e98, 4)` | Direct copy/assignment of a value |
| 5 | `0x5fb844` | **INT_SLESS** | `(unique, 0x5600, 1)` | `(ram, 0xcd5e98, 4), (ram, 0xcd5e94, 4)` | Signed integer less-than (<) |
| 6 | `0x5fb844` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x5600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5fb844` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 8 | `0x5fb844` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4058, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5fb844` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 10 | `0x5fb84c` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x3b200, 4), (ram, 0xcd5e9c, 4)` | Signed integer less-than-or-equal (<=) |
| 11 | `0x5fb84c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5fb84c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000bb, 4), (unique, 0x100000bf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x5fb84c` | **COPY** | `(unique, 0x100000bb, 4)` | `(ram, 0xcd5e9c, 4)` | Direct copy/assignment of a value |
| 14 | `0x5fb84c` | **COPY** | `(unique, 0x100000bf, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 15 | `0x5fb850` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 16 | `0x5fb854` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x3b200, 4), (ram, 0xcd5e9c, 4)` | Signed integer less-than-or-equal (<=) |
| 17 | `0x5fb854` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5fb854` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000b3, 4), (unique, 0x100000b7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x5fb854` | **COPY** | `(unique, 0x100000b3, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 20 | `0x5fb854` | **COPY** | `(unique, 0x100000b7, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 21 | `0x5fb860` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x3b200, 4), (ram, 0xcd5ea0, 4)` | Signed integer less-than-or-equal (<=) |
| 22 | `0x5fb860` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5fb860` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000ab, 4), (unique, 0x100000af, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x5fb860` | **COPY** | `(unique, 0x100000ab, 4)` | `(ram, 0xcd5ea0, 4)` | Direct copy/assignment of a value |
| 25 | `0x5fb860` | **COPY** | `(unique, 0x100000af, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 26 | `0x5fb864` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x3b200, 4), (ram, 0xcd5ea0, 4)` | Signed integer less-than-or-equal (<=) |
| 27 | `0x5fb864` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5fb864` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000a3, 4), (unique, 0x100000a7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x5fb864` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 30 | `0x5fb864` | **COPY** | `(unique, 0x100000a3, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 31 | `0x5fb864` | **COPY** | `(unique, 0x100000a7, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 32 | `0x5fb870` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x3b200, 4), (ram, 0xcd5ea4, 4)` | Signed integer less-than-or-equal (<=) |
| 33 | `0x5fb870` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x5fb870` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000009b, 4), (unique, 0x1000009f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5fb870` | **COPY** | `(unique, 0x1000009b, 4)` | `(ram, 0xcd5ea4, 4)` | Direct copy/assignment of a value |
| 36 | `0x5fb870` | **COPY** | `(unique, 0x1000009f, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 37 | `0x5fb878` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x3b200, 4), (ram, 0xcd5ea4, 4)` | Signed integer less-than-or-equal (<=) |
| 38 | `0x5fb878` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5fb878` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000093, 4), (unique, 0x10000097, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5fb878` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 41 | `0x5fb878` | **COPY** | `(unique, 0x10000093, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 42 | `0x5fb878` | **COPY** | `(unique, 0x10000097, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 43 | `0x5fb880` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x3b200, 4), (ram, 0xcd5ea8, 4)` | Signed integer less-than-or-equal (<=) |
| 44 | `0x5fb880` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x5fb880` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000008b, 4), (unique, 0x1000008f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5fb880` | **COPY** | `(unique, 0x1000008b, 4)` | `(ram, 0xcd5ea8, 4)` | Direct copy/assignment of a value |
| 47 | `0x5fb880` | **COPY** | `(unique, 0x1000008f, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 48 | `0x5fb884` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 49 | `0x5fb888` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x3b200, 4), (ram, 0xcd5ea8, 4)` | Signed integer less-than-or-equal (<=) |
| 50 | `0x5fb888` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x5fb888` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000083, 4), (unique, 0x10000087, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5fb888` | **COPY** | `(unique, 0x10000083, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 53 | `0x5fb888` | **COPY** | `(unique, 0x10000087, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 54 | `0x5fb894` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x3b200, 4), (ram, 0xcd5eac, 4)` | Signed integer less-than-or-equal (<=) |
| 55 | `0x5fb894` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 56 | `0x5fb894` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000007b, 4), (unique, 0x1000007f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5fb894` | **COPY** | `(unique, 0x1000007b, 4)` | `(ram, 0xcd5eac, 4)` | Direct copy/assignment of a value |
| 58 | `0x5fb894` | **COPY** | `(unique, 0x1000007f, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 59 | `0x5fb898` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 60 | `0x5fb89c` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x3b200, 4), (ram, 0xcd5eac, 4)` | Signed integer less-than-or-equal (<=) |
| 61 | `0x5fb89c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x5fb89c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000073, 4), (unique, 0x10000077, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5fb89c` | **COPY** | `(unique, 0x10000073, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 64 | `0x5fb89c` | **COPY** | `(unique, 0x10000077, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 65 | `0x5fb8a4` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x3b200, 4), (ram, 0xcd5eb0, 4)` | Signed integer less-than-or-equal (<=) |
| 66 | `0x5fb8a4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x5fb8a4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000006b, 4), (unique, 0x1000006f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5fb8a4` | **COPY** | `(unique, 0x1000006b, 4)` | `(ram, 0xcd5eb0, 4)` | Direct copy/assignment of a value |
| 69 | `0x5fb8a4` | **COPY** | `(unique, 0x1000006f, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 70 | `0x5fb8ac` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x3b200, 4), (ram, 0xcd5eb0, 4)` | Signed integer less-than-or-equal (<=) |
| 71 | `0x5fb8ac` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 72 | `0x5fb8ac` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000063, 4), (unique, 0x10000067, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5fb8ac` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 74 | `0x5fb8ac` | **COPY** | `(unique, 0x10000063, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 75 | `0x5fb8ac` | **COPY** | `(unique, 0x10000067, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 76 | `0x5fb8bc` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x3b200, 4), (ram, 0xcd5eb4, 4)` | Signed integer less-than-or-equal (<=) |
| 77 | `0x5fb8bc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x5fb8bc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000005b, 4), (unique, 0x1000005f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x5fb8bc` | **COPY** | `(unique, 0x1000005b, 4)` | `(ram, 0xcd5eb4, 4)` | Direct copy/assignment of a value |
| 80 | `0x5fb8bc` | **COPY** | `(unique, 0x1000005f, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 81 | `0x5fb8c4` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x3b200, 4), (ram, 0xcd5eb4, 4)` | Signed integer less-than-or-equal (<=) |
| 82 | `0x5fb8c4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 83 | `0x5fb8c4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000053, 4), (unique, 0x10000057, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x5fb8c4` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 85 | `0x5fb8c4` | **COPY** | `(unique, 0x10000053, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 86 | `0x5fb8c4` | **COPY** | `(unique, 0x10000057, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 87 | `0x5fb8cc` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x3b200, 4), (ram, 0xcd5eb8, 4)` | Signed integer less-than-or-equal (<=) |
| 88 | `0x5fb8cc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 89 | `0x5fb8cc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000004b, 4), (unique, 0x1000004f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x5fb8cc` | **COPY** | `(unique, 0x1000004b, 4)` | `(ram, 0xcd5eb8, 4)` | Direct copy/assignment of a value |
| 91 | `0x5fb8cc` | **COPY** | `(unique, 0x1000004f, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 92 | `0x5fb8d4` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x3b200, 4), (ram, 0xcd5eb8, 4)` | Signed integer less-than-or-equal (<=) |
| 93 | `0x5fb8d4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 94 | `0x5fb8d4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000043, 4), (unique, 0x10000047, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x5fb8d4` | **COPY** | `(register, 0x4058, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 96 | `0x5fb8d4` | **COPY** | `(unique, 0x10000043, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 97 | `0x5fb8d4` | **COPY** | `(unique, 0x10000047, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 98 | `0x5fb8e0` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x3b200, 4), (ram, 0xcd5ebc, 4)` | Signed integer less-than-or-equal (<=) |
| 99 | `0x5fb8e0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 100 | `0x5fb8e0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000003b, 4), (unique, 0x1000003f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x5fb8e0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 102 | `0x5fb8e0` | **COPY** | `(unique, 0x1000003b, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 103 | `0x5fb8e0` | **COPY** | `(unique, 0x1000003f, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 104 | `0x5fb8e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 105 | `0x5fb8e4` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 106 | `0x5fb8e4` | **COPY** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4)` | Direct copy/assignment of a value |
| 107 | `0x5fb8e4` | **COPY** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4)` | Direct copy/assignment of a value |
| 108 | `0x5fb8e4` | **COPY** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4)` | Direct copy/assignment of a value |
| 109 | `0x5fb8e4` | **COPY** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4)` | Direct copy/assignment of a value |
| 110 | `0x5fb8e4` | **COPY** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4)` | Direct copy/assignment of a value |
| 111 | `0x5fb8e4` | **COPY** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4)` | Direct copy/assignment of a value |
| 112 | `0x5fb8e4` | **COPY** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4)` | Direct copy/assignment of a value |
| 113 | `0x5fb8e4` | **COPY** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4)` | Direct copy/assignment of a value |
| 114 | `0x5fb8e4` | **COPY** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4)` | Direct copy/assignment of a value |
| 115 | `0x5fb8e4` | **COPY** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4)` | Direct copy/assignment of a value |
| 116 | `0x5fb8e4` | **COPY** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar3 | (unique, 0x3b200, 4) | ? | — | 266 | 478 | 212 |
| IVar3 | (unique, 0x3b200, 4) | ? | — | 262 | 470 | 208 |
| IVar3 | (unique, 0x3b200, 4) | ? | — | 258 | 462 | 204 |
| IVar3 | (unique, 0x3b200, 4) | ? | — | 254 | 454 | 200 |
| IVar3 | (unique, 0x3b200, 4) | ? | — | 251 | 269 | 18 |
| IVar3 | (unique, 0x1000003b, 4) | ? | — | 251 | 451 | 200 |
| IVar3 | (unique, 0x1000003f, 4) | ? | — | 251 | 452 | 201 |
| IVar3 | (unique, 0x10000053, 4) | ? | — | 254 | 457 | 203 |
| IVar3 | (unique, 0x10000057, 4) | ? | — | 254 | 458 | 204 |
| IVar3 | (unique, 0x10000073, 4) | ? | — | 258 | 465 | 207 |
| IVar3 | (unique, 0x10000077, 4) | ? | — | 258 | 466 | 208 |
| IVar3 | (unique, 0x10000093, 4) | ? | — | 262 | 473 | 211 |
| IVar3 | (unique, 0x10000097, 4) | ? | — | 262 | 474 | 212 |
| IVar3 | (unique, 0x100000b3, 4) | ? | — | 266 | 481 | 215 |
| IVar3 | (unique, 0x100000b7, 4) | ? | — | 266 | 482 | 216 |
| IVar4 | (unique, 0x34700, 4) | ? | — | 250 | 482 | 232 |
| IVar4 | (unique, 0x34700, 4) | ? | — | 38 | 250 | 212 |
| IVar4 | (unique, 0x3b200, 4) | ? | — | 264 | 474 | 210 |
| IVar4 | (unique, 0x3b200, 4) | ? | — | 260 | 466 | 206 |
| IVar4 | (unique, 0x3b200, 4) | ? | — | 256 | 458 | 202 |
| IVar4 | (unique, 0x3b200, 4) | ? | — | 252 | 452 | 200 |
| IVar4 | (unique, 0x10000043, 4) | ? | — | 252 | 453 | 201 |
| IVar4 | (unique, 0x10000047, 4) | ? | — | 252 | 454 | 202 |
| IVar4 | (unique, 0x10000063, 4) | ? | — | 256 | 461 | 205 |
| IVar4 | (unique, 0x10000067, 4) | ? | — | 256 | 462 | 206 |
| IVar4 | (unique, 0x10000083, 4) | ? | — | 260 | 469 | 209 |
| IVar4 | (unique, 0x10000087, 4) | ? | — | 260 | 470 | 210 |
| IVar4 | (unique, 0x100000a3, 4) | ? | — | 264 | 477 | 213 |
| IVar4 | (unique, 0x100000a7, 4) | ? | — | 264 | 478 | 214 |
| IVar4 | (register, 0x4058, 4) | ? | — | 250 | 332 | 82 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 72 | 480 | 408 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 119 | 472 | 353 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 171 | 464 | 293 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 222 | 456 | 234 |
| iVar1 | (unique, 0x1000005b, 4) | ? | — | 255 | 459 | 204 |
| iVar1 | (unique, 0x1000005f, 4) | ? | — | 255 | 460 | 205 |
| iVar1 | (unique, 0x1000007b, 4) | ? | — | 259 | 467 | 208 |
| iVar1 | (unique, 0x1000007f, 4) | ? | — | 259 | 468 | 209 |
| iVar1 | (unique, 0x1000009b, 4) | ? | — | 263 | 475 | 212 |
| iVar1 | (unique, 0x1000009f, 4) | ? | — | 263 | 476 | 213 |
| iVar1 | (unique, 0x100000bb, 4) | ? | — | 267 | 483 | 216 |
| iVar1 | (unique, 0x100000bf, 4) | ? | — | 267 | 484 | 217 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 49 | 484 | 435 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 99 | 476 | 377 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 149 | 468 | 319 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 202 | 460 | 258 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 243 | 253 | 10 |
| iVar2 | (unique, 0x1000004b, 4) | ? | — | 253 | 455 | 202 |
| iVar2 | (unique, 0x1000004f, 4) | ? | — | 253 | 456 | 203 |
| iVar2 | (unique, 0x1000006b, 4) | ? | — | 257 | 463 | 206 |
| iVar2 | (unique, 0x1000006f, 4) | ? | — | 257 | 464 | 207 |
| iVar2 | (unique, 0x1000008b, 4) | ? | — | 261 | 471 | 210 |
| iVar2 | (unique, 0x1000008f, 4) | ? | — | 261 | 472 | 211 |
| iVar2 | (unique, 0x100000ab, 4) | ? | — | 265 | 479 | 214 |
| iVar2 | (unique, 0x100000af, 4) | ? | — | 265 | 480 | 215 |
| iVar2 | (unique, 0x100000c3, 4) | ? | — | 268 | 485 | 217 |
| iVar2 | (unique, 0x100000c7, 4) | ? | — | 268 | 486 | 218 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar3 | (unique, 0x3b200, 4) | 0x5fb854 | COPY@0x5fb864 |
| IVar3 | (unique, 0x3b200, 4) | 0x5fb878 | COPY@0x5fb888 |
| IVar3 | (unique, 0x3b200, 4) | 0x5fb89c | COPY@0x5fb8ac |
| IVar3 | (unique, 0x3b200, 4) | 0x5fb8c4 | COPY@0x5fb8d4 |
| IVar3 | (unique, 0x3b200, 4) | 0x5fb8e0 | COPY@0x5fb8e4 |
| IVar4 | (unique, 0x34700, 4) | 0x5fb844 | COPY@0x5fb854 |
| IVar4 | (unique, 0x3b200, 4) | 0x5fb864 | COPY@0x5fb878 |
| IVar4 | (unique, 0x3b200, 4) | 0x5fb888 | COPY@0x5fb89c |
| IVar4 | (unique, 0x3b200, 4) | 0x5fb8ac | COPY@0x5fb8c4 |
| IVar4 | (unique, 0x3b200, 4) | 0x5fb8d4 | COPY@0x5fb8e0 |
| iVar1 | (unique, 0x3b200, 4) | 0x5fb84c | INT_SLESSEQUAL@0x5fb860, COPY@0x5fb860, INT_SLESSEQUAL@0x5fb864 |
| iVar1 | (unique, 0x3b200, 4) | 0x5fb870 | INT_SLESSEQUAL@0x5fb880, COPY@0x5fb880, INT_SLESSEQUAL@0x5fb888 |
| iVar1 | (unique, 0x3b200, 4) | 0x5fb894 | INT_SLESSEQUAL@0x5fb8a4, COPY@0x5fb8a4, INT_SLESSEQUAL@0x5fb8ac |
| iVar1 | (unique, 0x3b200, 4) | 0x5fb8bc | INT_SLESSEQUAL@0x5fb8cc, COPY@0x5fb8cc, INT_SLESSEQUAL@0x5fb8d4 |
| iVar2 | (unique, 0x3b200, 4) | 0x5fb83c | INT_SLESSEQUAL@0x5fb84c, COPY@0x5fb84c, INT_SLESSEQUAL@0x5fb854 |
| iVar2 | (unique, 0x3b200, 4) | 0x5fb860 | INT_SLESSEQUAL@0x5fb870, COPY@0x5fb870, INT_SLESSEQUAL@0x5fb878 |
| iVar2 | (unique, 0x3b200, 4) | 0x5fb880 | INT_SLESSEQUAL@0x5fb894, COPY@0x5fb894, INT_SLESSEQUAL@0x5fb89c |
| iVar2 | (unique, 0x3b200, 4) | 0x5fb8a4 | INT_SLESSEQUAL@0x5fb8bc, COPY@0x5fb8bc, INT_SLESSEQUAL@0x5fb8c4 |
| iVar2 | (unique, 0x3b200, 4) | 0x5fb8cc | INT_SLESSEQUAL@0x5fb8e0 |

### SSA Def-Use Graph

Nodes: 57 | Edges: 130

## Decompiler AST

Nodes: 274 | Edges: 273

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fb828 | — |
| block_1 | BlockNode | B1 | 0x5fb83c | — |
| block_2 | BlockNode | B2 | 0x5fb83c | — |
| block_3 | BlockNode | B3 | 0x5fb844 | — |
| block_4 | BlockNode | B4 | 0x5fb844 | — |
| block_5 | BlockNode | B5 | 0x5fb84c | — |
| block_6 | BlockNode | B6 | 0x5fb84c | — |
| block_7 | BlockNode | B7 | 0x5fb854 | — |
| block_8 | BlockNode | B8 | 0x5fb854 | — |
| block_9 | BlockNode | B9 | 0x5fb860 | — |
| block_10 | BlockNode | B10 | 0x5fb860 | — |
| block_11 | BlockNode | B11 | 0x5fb864 | — |
| block_12 | BlockNode | B12 | 0x5fb864 | — |
| block_13 | BlockNode | B13 | 0x5fb870 | — |
| block_14 | BlockNode | B14 | 0x5fb870 | — |
| block_15 | BlockNode | B15 | 0x5fb878 | — |
| block_16 | BlockNode | B16 | 0x5fb878 | — |
| block_17 | BlockNode | B17 | 0x5fb880 | — |
| block_18 | BlockNode | B18 | 0x5fb880 | — |
| block_19 | BlockNode | B19 | 0x5fb888 | — |
| block_20 | BlockNode | B20 | 0x5fb888 | — |
| block_21 | BlockNode | B21 | 0x5fb894 | — |
| block_22 | BlockNode | B22 | 0x5fb894 | — |
| block_23 | BlockNode | B23 | 0x5fb89c | — |
| block_24 | BlockNode | B24 | 0x5fb89c | — |
| block_25 | BlockNode | B25 | 0x5fb8a4 | — |
| block_26 | BlockNode | B26 | 0x5fb8a4 | — |
| block_27 | BlockNode | B27 | 0x5fb8ac | — |
| block_28 | BlockNode | B28 | 0x5fb8ac | — |
| block_29 | BlockNode | B29 | 0x5fb8bc | — |
| block_30 | BlockNode | B30 | 0x5fb8bc | — |
| block_31 | BlockNode | B31 | 0x5fb8c4 | — |
| block_32 | BlockNode | B32 | 0x5fb8c4 | — |
| block_33 | BlockNode | B33 | 0x5fb8cc | — |
| block_34 | BlockNode | B34 | 0x5fb8cc | — |
| block_35 | BlockNode | B35 | 0x5fb8d4 | — |
| block_36 | BlockNode | B36 | 0x5fb8d4 | — |
| block_37 | BlockNode | B37 | 0x5fb8e0 | — |
| block_38 | BlockNode | B38 | 0x5fb8e0 | — |
| stmt_0 | StmtNode | assignment | 0x5fb83c | 0 |
| expr_1 | ExprNode | (unique, 0x3d00, 1) (ram, 0xcd5e94, 4), (ram, 0xcd5e98, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5fb83c | 1 |
| expr_3 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5fb83c | 2 |
| expr_5 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000c7, 4), (unique, 0x100000c3, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5fb83c | 3 |
| expr_7 | ExprNode | (unique, 0x100000c3, 4) (ram, 0xcd5e94, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5fb83c | 4 |
| expr_9 | ExprNode | (unique, 0x100000c7, 4) (ram, 0xcd5e98, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5fb844 | 5 |
| expr_11 | ExprNode | (unique, 0x5600, 1) (ram, 0xcd5e98, 4), (ram, 0xcd5e94, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x5fb844 | 6 |
| expr_13 | ExprNode | None (const, 0x2, 1), (unique, 0x5600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5fb844 | 7 |
| expr_15 | ExprNode | (unique, 0x34700, 4) (const, 0x2, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5fb844 | 8 |
| expr_17 | ExprNode | (unique, 0x34700, 4) (register, 0x4058, 4), (unique, 0x34700, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5fb844 | 9 |
| expr_19 | ExprNode | (register, 0x4058, 4) (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5fb84c | 10 |
| expr_21 | ExprNode | (unique, 0x3d00, 1) (unique, 0x3b200, 4), (ram, 0xcd5e9c, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x5fb84c | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5fb84c | 12 |
| expr_25 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000bb, 4), (unique, 0x100000bf, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5fb84c | 13 |
| expr_27 | ExprNode | (unique, 0x100000bb, 4) (ram, 0xcd5e9c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5fb84c | 14 |
| expr_29 | ExprNode | (unique, 0x100000bf, 4) (unique, 0x3b200, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5fb850 | 15 |
| expr_31 | ExprNode | (register, 0x4060, 4) (const, 0x3, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5fb854 | 16 |
| expr_33 | ExprNode | (unique, 0x3d00, 1) (unique, 0x3b200, 4), (ram, 0xcd5e9c, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x5fb854 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5fb854 | 18 |
| expr_37 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000b3, 4), (unique, 0x100000b7, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5fb854 | 19 |
| expr_39 | ExprNode | (unique, 0x100000b3, 4) (register, 0x4060, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5fb854 | 20 |
| expr_41 | ExprNode | (unique, 0x100000b7, 4) (unique, 0x34700, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5fb860 | 21 |
| expr_43 | ExprNode | (unique, 0x3d00, 1) (unique, 0x3b200, 4), (ram, 0xcd5ea0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x5fb860 | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5fb860 | 23 |
| expr_47 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000ab, 4), (unique, 0x100000af, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5fb860 | 24 |
| expr_49 | ExprNode | (unique, 0x100000ab, 4) (ram, 0xcd5ea0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5fb860 | 25 |
| expr_51 | ExprNode | (unique, 0x100000af, 4) (unique, 0x3b200, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5fb864 | 26 |
| expr_53 | ExprNode | (unique, 0x3d00, 1) (unique, 0x3b200, 4), (ram, 0xcd5ea0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x5fb864 | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5fb864 | 28 |
| expr_57 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000a3, 4), (unique, 0x100000a7, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5fb864 | 29 |
| expr_59 | ExprNode | (register, 0x4060, 4) (const, 0x4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5fb864 | 30 |
| expr_61 | ExprNode | (unique, 0x100000a3, 4) (register, 0x4060, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5fb864 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a7, 4) (unique, 0x3b200, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5fb870 | 32 |
| expr_65 | ExprNode | (unique, 0x3d00, 1) (unique, 0x3b200, 4), (ram, 0xcd5ea4, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x5fb870 | 33 |
| expr_67 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5fb870 | 34 |
| expr_69 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000009b, 4), (unique, 0x1000009f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5fb870 | 35 |
| expr_71 | ExprNode | (unique, 0x1000009b, 4) (ram, 0xcd5ea4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5fb870 | 36 |
| expr_73 | ExprNode | (unique, 0x1000009f, 4) (unique, 0x3b200, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5fb878 | 37 |
| expr_75 | ExprNode | (unique, 0x3d00, 1) (unique, 0x3b200, 4), (ram, 0xcd5ea4, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x5fb878 | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5fb878 | 39 |
| expr_79 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000093, 4), (unique, 0x10000097, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5fb878 | 40 |
| expr_81 | ExprNode | (register, 0x4050, 4) (const, 0x5, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5fb878 | 41 |
| expr_83 | ExprNode | (unique, 0x10000093, 4) (register, 0x4050, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5fb878 | 42 |
| expr_85 | ExprNode | (unique, 0x10000097, 4) (unique, 0x3b200, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5fb880 | 43 |
| expr_87 | ExprNode | (unique, 0x3d00, 1) (unique, 0x3b200, 4), (ram, 0xcd5ea8, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x5fb880 | 44 |
| expr_89 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5fb880 | 45 |
| expr_91 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000008b, 4), (unique, 0x1000008f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5fb880 | 46 |
| expr_93 | ExprNode | (unique, 0x1000008b, 4) (ram, 0xcd5ea8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5fb880 | 47 |
| expr_95 | ExprNode | (unique, 0x1000008f, 4) (unique, 0x3b200, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5fb884 | 48 |
| expr_97 | ExprNode | (register, 0x4060, 4) (const, 0x6, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5fb888 | 49 |
| expr_99 | ExprNode | (unique, 0x3d00, 1) (unique, 0x3b200, 4), (ram, 0xcd5ea8, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x5fb888 | 50 |
| expr_101 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5fb888 | 51 |
| expr_103 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000083, 4), (unique, 0x10000087, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5fb888 | 52 |
| expr_105 | ExprNode | (unique, 0x10000083, 4) (register, 0x4060, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5fb888 | 53 |
| expr_107 | ExprNode | (unique, 0x10000087, 4) (unique, 0x3b200, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5fb894 | 54 |
| expr_109 | ExprNode | (unique, 0x3d00, 1) (unique, 0x3b200, 4), (ram, 0xcd5eac, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x5fb894 | 55 |
| expr_111 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x5fb894 | 56 |
| expr_113 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000007b, 4), (unique, 0x1000007f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5fb894 | 57 |
| expr_115 | ExprNode | (unique, 0x1000007b, 4) (ram, 0xcd5eac, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5fb894 | 58 |
| expr_117 | ExprNode | (unique, 0x1000007f, 4) (unique, 0x3b200, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5fb898 | 59 |
| expr_119 | ExprNode | (register, 0x4058, 4) (const, 0x7, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5fb89c | 60 |
| expr_121 | ExprNode | (unique, 0x3d00, 1) (unique, 0x3b200, 4), (ram, 0xcd5eac, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x5fb89c | 61 |
| expr_123 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x5fb89c | 62 |
| expr_125 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000073, 4), (unique, 0x10000077, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5fb89c | 63 |
| expr_127 | ExprNode | (unique, 0x10000073, 4) (register, 0x4058, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5fb89c | 64 |
| expr_129 | ExprNode | (unique, 0x10000077, 4) (unique, 0x3b200, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5fb8a4 | 65 |
| expr_131 | ExprNode | (unique, 0x3d00, 1) (unique, 0x3b200, 4), (ram, 0xcd5eb0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x5fb8a4 | 66 |
| expr_133 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x5fb8a4 | 67 |
| expr_135 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000006b, 4), (unique, 0x1000006f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5fb8a4 | 68 |
| expr_137 | ExprNode | (unique, 0x1000006b, 4) (ram, 0xcd5eb0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5fb8a4 | 69 |
| expr_139 | ExprNode | (unique, 0x1000006f, 4) (unique, 0x3b200, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5fb8ac | 70 |
| expr_141 | ExprNode | (unique, 0x3d00, 1) (unique, 0x3b200, 4), (ram, 0xcd5eb0, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x5fb8ac | 71 |
| expr_143 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x5fb8ac | 72 |
| expr_145 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000063, 4), (unique, 0x10000067, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5fb8ac | 73 |
| expr_147 | ExprNode | (register, 0x4060, 4) (const, 0x8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5fb8ac | 74 |
| expr_149 | ExprNode | (unique, 0x10000063, 4) (register, 0x4060, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5fb8ac | 75 |
| expr_151 | ExprNode | (unique, 0x10000067, 4) (unique, 0x3b200, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5fb8bc | 76 |
| expr_153 | ExprNode | (unique, 0x3d00, 1) (unique, 0x3b200, 4), (ram, 0xcd5eb4, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x5fb8bc | 77 |
| expr_155 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x5fb8bc | 78 |
| expr_157 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000005b, 4), (unique, 0x1000005f, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5fb8bc | 79 |
| expr_159 | ExprNode | (unique, 0x1000005b, 4) (ram, 0xcd5eb4, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5fb8bc | 80 |
| expr_161 | ExprNode | (unique, 0x1000005f, 4) (unique, 0x3b200, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5fb8c4 | 81 |
| expr_163 | ExprNode | (unique, 0x3d00, 1) (unique, 0x3b200, 4), (ram, 0xcd5eb4, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x5fb8c4 | 82 |
| expr_165 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x5fb8c4 | 83 |
| expr_167 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000053, 4), (unique, 0x10000057, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5fb8c4 | 84 |
| expr_169 | ExprNode | (register, 0x4058, 4) (const, 0x9, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5fb8c4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000053, 4) (register, 0x4058, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5fb8c4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000057, 4) (unique, 0x3b200, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5fb8cc | 87 |
| expr_175 | ExprNode | (unique, 0x3d00, 1) (unique, 0x3b200, 4), (ram, 0xcd5eb8, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x5fb8cc | 88 |
| expr_177 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x5fb8cc | 89 |
| expr_179 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000004b, 4), (unique, 0x1000004f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5fb8cc | 90 |
| expr_181 | ExprNode | (unique, 0x1000004b, 4) (ram, 0xcd5eb8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5fb8cc | 91 |
| expr_183 | ExprNode | (unique, 0x1000004f, 4) (unique, 0x3b200, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5fb8d4 | 92 |
| expr_185 | ExprNode | (unique, 0x3d00, 1) (unique, 0x3b200, 4), (ram, 0xcd5eb8, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x5fb8d4 | 93 |
| expr_187 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x5fb8d4 | 94 |
| expr_189 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000043, 4), (unique, 0x10000047, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5fb8d4 | 95 |
| expr_191 | ExprNode | (register, 0x4058, 4) (const, 0xa, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5fb8d4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000043, 4) (register, 0x4058, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5fb8d4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000047, 4) (unique, 0x3b200, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5fb8e0 | 98 |
| expr_197 | ExprNode | (unique, 0x3d00, 1) (unique, 0x3b200, 4), (ram, 0xcd5ebc, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x5fb8e0 | 99 |
| expr_199 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x5fb8e0 | 100 |
| expr_201 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000003b, 4), (unique, 0x1000003f, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5fb8e0 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 4) (const, 0xb, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5fb8e0 | 102 |
| expr_205 | ExprNode | (unique, 0x1000003b, 4) (register, 0x4040, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5fb8e0 | 103 |
| expr_207 | ExprNode | (unique, 0x1000003f, 4) (unique, 0x3b200, 4) | — | — |
| stmt_208 | StmtNode | return | 0x5fb8e4 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5fb8e4 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5fb8e4 | 106 |
| expr_213 | ExprNode | (ram, 0xcd5e94, 4) (ram, 0xcd5e94, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5fb8e4 | 107 |
| expr_215 | ExprNode | (ram, 0xcd5e98, 4) (ram, 0xcd5e98, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5fb8e4 | 108 |
| expr_217 | ExprNode | (ram, 0xcd5e9c, 4) (ram, 0xcd5e9c, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5fb8e4 | 109 |
| expr_219 | ExprNode | (ram, 0xcd5ea0, 4) (ram, 0xcd5ea0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5fb8e4 | 110 |
| expr_221 | ExprNode | (ram, 0xcd5ea4, 4) (ram, 0xcd5ea4, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5fb8e4 | 111 |
| expr_223 | ExprNode | (ram, 0xcd5ea8, 4) (ram, 0xcd5ea8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5fb8e4 | 112 |
| expr_225 | ExprNode | (ram, 0xcd5eac, 4) (ram, 0xcd5eac, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5fb8e4 | 113 |
| expr_227 | ExprNode | (ram, 0xcd5eb0, 4) (ram, 0xcd5eb0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5fb8e4 | 114 |
| expr_229 | ExprNode | (ram, 0xcd5eb4, 4) (ram, 0xcd5eb4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5fb8e4 | 115 |
| expr_231 | ExprNode | (ram, 0xcd5eb8, 4) (ram, 0xcd5eb8, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5fb8e4 | 116 |
| expr_233 | ExprNode | (ram, 0xcd5ebc, 4) (ram, 0xcd5ebc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fb83c | (unique, 0x3d00, 1) = int_slessequal((ram, 0xcd5e94, 4), (ram, 0xcd5e98, 4)) | (unique, 0x3d00, 1) | (ram, 0xcd5e94, 4), (ram, 0xcd5e98, 4) | inferred |
| 1 | 0x5fb83c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 2 | 0x5fb83c | (unique, 0x3b200, 4) = phi((unique, 0x100000c7, 4), (unique, 0x100000c3, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000c7, 4), (unique, 0x100000c3, 4) | inferred |
| 3 | 0x5fb83c | (unique, 0x100000c3, 4) = copy((ram, 0xcd5e94, 4)) | (unique, 0x100000c3, 4) | (ram, 0xcd5e94, 4) | inferred |
| 4 | 0x5fb83c | (unique, 0x100000c7, 4) = copy((ram, 0xcd5e98, 4)) | (unique, 0x100000c7, 4) | (ram, 0xcd5e98, 4) | inferred |
| 5 | 0x5fb844 | (unique, 0x5600, 1) = int_sless((ram, 0xcd5e98, 4), (ram, 0xcd5e94, 4)) | (unique, 0x5600, 1) | (ram, 0xcd5e98, 4), (ram, 0xcd5e94, 4) | inferred |
| 6 | 0x5fb844 | if ((unique, 0x5600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x5600, 1) | inferred |
| 7 | 0x5fb844 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 8 | 0x5fb844 | (unique, 0x34700, 4) = phi((register, 0x4058, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4058, 4), (unique, 0x34700, 4) | inferred |
| 9 | 0x5fb844 | (register, 0x4058, 4) = copy((const, 0x1, 4)) | (register, 0x4058, 4) | (const, 0x1, 4) | inferred |
| 10 | 0x5fb84c | (unique, 0x3d00, 1) = int_slessequal((unique, 0x3b200, 4), (ram, 0xcd5e9c, 4)) | (unique, 0x3d00, 1) | (unique, 0x3b200, 4), (ram, 0xcd5e9c, 4) | inferred |
| 11 | 0x5fb84c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 12 | 0x5fb84c | (unique, 0x3b200, 4) = phi((unique, 0x100000bb, 4), (unique, 0x100000bf, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000bb, 4), (unique, 0x100000bf, 4) | inferred |
| 13 | 0x5fb84c | (unique, 0x100000bb, 4) = copy((ram, 0xcd5e9c, 4)) | (unique, 0x100000bb, 4) | (ram, 0xcd5e9c, 4) | inferred |
| 14 | 0x5fb84c | (unique, 0x100000bf, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100000bf, 4) | (unique, 0x3b200, 4) | inferred |
| 15 | 0x5fb850 | (register, 0x4060, 4) = copy((const, 0x3, 4)) | (register, 0x4060, 4) | (const, 0x3, 4) | inferred |
| 16 | 0x5fb854 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x3b200, 4), (ram, 0xcd5e9c, 4)) | (unique, 0x3d00, 1) | (unique, 0x3b200, 4), (ram, 0xcd5e9c, 4) | inferred |
| 17 | 0x5fb854 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 18 | 0x5fb854 | (unique, 0x3b200, 4) = phi((unique, 0x100000b3, 4), (unique, 0x100000b7, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000b3, 4), (unique, 0x100000b7, 4) | inferred |
| 19 | 0x5fb854 | (unique, 0x100000b3, 4) = copy((register, 0x4060, 4)) | (unique, 0x100000b3, 4) | (register, 0x4060, 4) | inferred |
| 20 | 0x5fb854 | (unique, 0x100000b7, 4) = copy((unique, 0x34700, 4)) | (unique, 0x100000b7, 4) | (unique, 0x34700, 4) | inferred |
| 21 | 0x5fb860 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x3b200, 4), (ram, 0xcd5ea0, 4)) | (unique, 0x3d00, 1) | (unique, 0x3b200, 4), (ram, 0xcd5ea0, 4) | inferred |
| 22 | 0x5fb860 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 23 | 0x5fb860 | (unique, 0x3b200, 4) = phi((unique, 0x100000ab, 4), (unique, 0x100000af, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000ab, 4), (unique, 0x100000af, 4) | inferred |
| 24 | 0x5fb860 | (unique, 0x100000ab, 4) = copy((ram, 0xcd5ea0, 4)) | (unique, 0x100000ab, 4) | (ram, 0xcd5ea0, 4) | inferred |
| 25 | 0x5fb860 | (unique, 0x100000af, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100000af, 4) | (unique, 0x3b200, 4) | inferred |
| 26 | 0x5fb864 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x3b200, 4), (ram, 0xcd5ea0, 4)) | (unique, 0x3d00, 1) | (unique, 0x3b200, 4), (ram, 0xcd5ea0, 4) | inferred |
| 27 | 0x5fb864 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 28 | 0x5fb864 | (unique, 0x3b200, 4) = phi((unique, 0x100000a3, 4), (unique, 0x100000a7, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000a3, 4), (unique, 0x100000a7, 4) | inferred |
| 29 | 0x5fb864 | (register, 0x4060, 4) = copy((const, 0x4, 4)) | (register, 0x4060, 4) | (const, 0x4, 4) | inferred |
| 30 | 0x5fb864 | (unique, 0x100000a3, 4) = copy((register, 0x4060, 4)) | (unique, 0x100000a3, 4) | (register, 0x4060, 4) | inferred |
| 31 | 0x5fb864 | (unique, 0x100000a7, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100000a7, 4) | (unique, 0x3b200, 4) | inferred |
| 32 | 0x5fb870 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x3b200, 4), (ram, 0xcd5ea4, 4)) | (unique, 0x3d00, 1) | (unique, 0x3b200, 4), (ram, 0xcd5ea4, 4) | inferred |
| 33 | 0x5fb870 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 34 | 0x5fb870 | (unique, 0x3b200, 4) = phi((unique, 0x1000009b, 4), (unique, 0x1000009f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000009b, 4), (unique, 0x1000009f, 4) | inferred |
| 35 | 0x5fb870 | (unique, 0x1000009b, 4) = copy((ram, 0xcd5ea4, 4)) | (unique, 0x1000009b, 4) | (ram, 0xcd5ea4, 4) | inferred |
| 36 | 0x5fb870 | (unique, 0x1000009f, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000009f, 4) | (unique, 0x3b200, 4) | inferred |
| 37 | 0x5fb878 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x3b200, 4), (ram, 0xcd5ea4, 4)) | (unique, 0x3d00, 1) | (unique, 0x3b200, 4), (ram, 0xcd5ea4, 4) | inferred |
| 38 | 0x5fb878 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 39 | 0x5fb878 | (unique, 0x3b200, 4) = phi((unique, 0x10000093, 4), (unique, 0x10000097, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000093, 4), (unique, 0x10000097, 4) | inferred |
| 40 | 0x5fb878 | (register, 0x4050, 4) = copy((const, 0x5, 4)) | (register, 0x4050, 4) | (const, 0x5, 4) | inferred |
| 41 | 0x5fb878 | (unique, 0x10000093, 4) = copy((register, 0x4050, 4)) | (unique, 0x10000093, 4) | (register, 0x4050, 4) | inferred |
| 42 | 0x5fb878 | (unique, 0x10000097, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000097, 4) | (unique, 0x3b200, 4) | inferred |
| 43 | 0x5fb880 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x3b200, 4), (ram, 0xcd5ea8, 4)) | (unique, 0x3d00, 1) | (unique, 0x3b200, 4), (ram, 0xcd5ea8, 4) | inferred |
| 44 | 0x5fb880 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 45 | 0x5fb880 | (unique, 0x3b200, 4) = phi((unique, 0x1000008b, 4), (unique, 0x1000008f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000008b, 4), (unique, 0x1000008f, 4) | inferred |
| 46 | 0x5fb880 | (unique, 0x1000008b, 4) = copy((ram, 0xcd5ea8, 4)) | (unique, 0x1000008b, 4) | (ram, 0xcd5ea8, 4) | inferred |
| 47 | 0x5fb880 | (unique, 0x1000008f, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000008f, 4) | (unique, 0x3b200, 4) | inferred |
| 48 | 0x5fb884 | (register, 0x4060, 4) = copy((const, 0x6, 4)) | (register, 0x4060, 4) | (const, 0x6, 4) | inferred |
| 49 | 0x5fb888 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x3b200, 4), (ram, 0xcd5ea8, 4)) | (unique, 0x3d00, 1) | (unique, 0x3b200, 4), (ram, 0xcd5ea8, 4) | inferred |
| 50 | 0x5fb888 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 51 | 0x5fb888 | (unique, 0x3b200, 4) = phi((unique, 0x10000083, 4), (unique, 0x10000087, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000083, 4), (unique, 0x10000087, 4) | inferred |
| 52 | 0x5fb888 | (unique, 0x10000083, 4) = copy((register, 0x4060, 4)) | (unique, 0x10000083, 4) | (register, 0x4060, 4) | inferred |
| 53 | 0x5fb888 | (unique, 0x10000087, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000087, 4) | (unique, 0x3b200, 4) | inferred |
| 54 | 0x5fb894 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x3b200, 4), (ram, 0xcd5eac, 4)) | (unique, 0x3d00, 1) | (unique, 0x3b200, 4), (ram, 0xcd5eac, 4) | inferred |
| 55 | 0x5fb894 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 56 | 0x5fb894 | (unique, 0x3b200, 4) = phi((unique, 0x1000007b, 4), (unique, 0x1000007f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000007b, 4), (unique, 0x1000007f, 4) | inferred |
| 57 | 0x5fb894 | (unique, 0x1000007b, 4) = copy((ram, 0xcd5eac, 4)) | (unique, 0x1000007b, 4) | (ram, 0xcd5eac, 4) | inferred |
| 58 | 0x5fb894 | (unique, 0x1000007f, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000007f, 4) | (unique, 0x3b200, 4) | inferred |
| 59 | 0x5fb898 | (register, 0x4058, 4) = copy((const, 0x7, 4)) | (register, 0x4058, 4) | (const, 0x7, 4) | inferred |
| 60 | 0x5fb89c | (unique, 0x3d00, 1) = int_slessequal((unique, 0x3b200, 4), (ram, 0xcd5eac, 4)) | (unique, 0x3d00, 1) | (unique, 0x3b200, 4), (ram, 0xcd5eac, 4) | inferred |
| 61 | 0x5fb89c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 62 | 0x5fb89c | (unique, 0x3b200, 4) = phi((unique, 0x10000073, 4), (unique, 0x10000077, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000073, 4), (unique, 0x10000077, 4) | inferred |
| 63 | 0x5fb89c | (unique, 0x10000073, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000073, 4) | (register, 0x4058, 4) | inferred |
| 64 | 0x5fb89c | (unique, 0x10000077, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000077, 4) | (unique, 0x3b200, 4) | inferred |
| 65 | 0x5fb8a4 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x3b200, 4), (ram, 0xcd5eb0, 4)) | (unique, 0x3d00, 1) | (unique, 0x3b200, 4), (ram, 0xcd5eb0, 4) | inferred |
| 66 | 0x5fb8a4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 67 | 0x5fb8a4 | (unique, 0x3b200, 4) = phi((unique, 0x1000006b, 4), (unique, 0x1000006f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000006b, 4), (unique, 0x1000006f, 4) | inferred |
| 68 | 0x5fb8a4 | (unique, 0x1000006b, 4) = copy((ram, 0xcd5eb0, 4)) | (unique, 0x1000006b, 4) | (ram, 0xcd5eb0, 4) | inferred |
| 69 | 0x5fb8a4 | (unique, 0x1000006f, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000006f, 4) | (unique, 0x3b200, 4) | inferred |
| 70 | 0x5fb8ac | (unique, 0x3d00, 1) = int_slessequal((unique, 0x3b200, 4), (ram, 0xcd5eb0, 4)) | (unique, 0x3d00, 1) | (unique, 0x3b200, 4), (ram, 0xcd5eb0, 4) | inferred |
| 71 | 0x5fb8ac | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 72 | 0x5fb8ac | (unique, 0x3b200, 4) = phi((unique, 0x10000063, 4), (unique, 0x10000067, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000063, 4), (unique, 0x10000067, 4) | inferred |
| 73 | 0x5fb8ac | (register, 0x4060, 4) = copy((const, 0x8, 4)) | (register, 0x4060, 4) | (const, 0x8, 4) | inferred |
| 74 | 0x5fb8ac | (unique, 0x10000063, 4) = copy((register, 0x4060, 4)) | (unique, 0x10000063, 4) | (register, 0x4060, 4) | inferred |
| 75 | 0x5fb8ac | (unique, 0x10000067, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000067, 4) | (unique, 0x3b200, 4) | inferred |
| 76 | 0x5fb8bc | (unique, 0x3d00, 1) = int_slessequal((unique, 0x3b200, 4), (ram, 0xcd5eb4, 4)) | (unique, 0x3d00, 1) | (unique, 0x3b200, 4), (ram, 0xcd5eb4, 4) | inferred |
| 77 | 0x5fb8bc | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 78 | 0x5fb8bc | (unique, 0x3b200, 4) = phi((unique, 0x1000005b, 4), (unique, 0x1000005f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000005b, 4), (unique, 0x1000005f, 4) | inferred |
| 79 | 0x5fb8bc | (unique, 0x1000005b, 4) = copy((ram, 0xcd5eb4, 4)) | (unique, 0x1000005b, 4) | (ram, 0xcd5eb4, 4) | inferred |
| 80 | 0x5fb8bc | (unique, 0x1000005f, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000005f, 4) | (unique, 0x3b200, 4) | inferred |
| 81 | 0x5fb8c4 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x3b200, 4), (ram, 0xcd5eb4, 4)) | (unique, 0x3d00, 1) | (unique, 0x3b200, 4), (ram, 0xcd5eb4, 4) | inferred |
| 82 | 0x5fb8c4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 83 | 0x5fb8c4 | (unique, 0x3b200, 4) = phi((unique, 0x10000053, 4), (unique, 0x10000057, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000053, 4), (unique, 0x10000057, 4) | inferred |
| 84 | 0x5fb8c4 | (register, 0x4058, 4) = copy((const, 0x9, 4)) | (register, 0x4058, 4) | (const, 0x9, 4) | inferred |
| 85 | 0x5fb8c4 | (unique, 0x10000053, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000053, 4) | (register, 0x4058, 4) | inferred |
| 86 | 0x5fb8c4 | (unique, 0x10000057, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000057, 4) | (unique, 0x3b200, 4) | inferred |
| 87 | 0x5fb8cc | (unique, 0x3d00, 1) = int_slessequal((unique, 0x3b200, 4), (ram, 0xcd5eb8, 4)) | (unique, 0x3d00, 1) | (unique, 0x3b200, 4), (ram, 0xcd5eb8, 4) | inferred |
| 88 | 0x5fb8cc | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 89 | 0x5fb8cc | (unique, 0x3b200, 4) = phi((unique, 0x1000004b, 4), (unique, 0x1000004f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000004b, 4), (unique, 0x1000004f, 4) | inferred |
| 90 | 0x5fb8cc | (unique, 0x1000004b, 4) = copy((ram, 0xcd5eb8, 4)) | (unique, 0x1000004b, 4) | (ram, 0xcd5eb8, 4) | inferred |
| 91 | 0x5fb8cc | (unique, 0x1000004f, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000004f, 4) | (unique, 0x3b200, 4) | inferred |
| 92 | 0x5fb8d4 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x3b200, 4), (ram, 0xcd5eb8, 4)) | (unique, 0x3d00, 1) | (unique, 0x3b200, 4), (ram, 0xcd5eb8, 4) | inferred |
| 93 | 0x5fb8d4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 94 | 0x5fb8d4 | (unique, 0x3b200, 4) = phi((unique, 0x10000043, 4), (unique, 0x10000047, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000043, 4), (unique, 0x10000047, 4) | inferred |
| 95 | 0x5fb8d4 | (register, 0x4058, 4) = copy((const, 0xa, 4)) | (register, 0x4058, 4) | (const, 0xa, 4) | inferred |
| 96 | 0x5fb8d4 | (unique, 0x10000043, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000043, 4) | (register, 0x4058, 4) | inferred |
| 97 | 0x5fb8d4 | (unique, 0x10000047, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000047, 4) | (unique, 0x3b200, 4) | inferred |
| 98 | 0x5fb8e0 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x3b200, 4), (ram, 0xcd5ebc, 4)) | (unique, 0x3d00, 1) | (unique, 0x3b200, 4), (ram, 0xcd5ebc, 4) | inferred |
| 99 | 0x5fb8e0 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 100 | 0x5fb8e0 | (unique, 0x3b200, 4) = phi((unique, 0x1000003b, 4), (unique, 0x1000003f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000003b, 4), (unique, 0x1000003f, 4) | inferred |
| 101 | 0x5fb8e0 | (register, 0x4040, 4) = copy((const, 0xb, 4)) | (register, 0x4040, 4) | (const, 0xb, 4) | inferred |
| 102 | 0x5fb8e0 | (unique, 0x1000003b, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000003b, 4) | (register, 0x4040, 4) | inferred |
| 103 | 0x5fb8e0 | (unique, 0x1000003f, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000003f, 4) | (unique, 0x3b200, 4) | inferred |
| 104 | 0x5fb8e4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 105 | 0x5fb8e4 | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |
| 106 | 0x5fb8e4 | (ram, 0xcd5e94, 4) = copy((ram, 0xcd5e94, 4)) | (ram, 0xcd5e94, 4) | (ram, 0xcd5e94, 4) | inferred |
| 107 | 0x5fb8e4 | (ram, 0xcd5e98, 4) = copy((ram, 0xcd5e98, 4)) | (ram, 0xcd5e98, 4) | (ram, 0xcd5e98, 4) | inferred |
| 108 | 0x5fb8e4 | (ram, 0xcd5e9c, 4) = copy((ram, 0xcd5e9c, 4)) | (ram, 0xcd5e9c, 4) | (ram, 0xcd5e9c, 4) | inferred |
| 109 | 0x5fb8e4 | (ram, 0xcd5ea0, 4) = copy((ram, 0xcd5ea0, 4)) | (ram, 0xcd5ea0, 4) | (ram, 0xcd5ea0, 4) | inferred |
| 110 | 0x5fb8e4 | (ram, 0xcd5ea4, 4) = copy((ram, 0xcd5ea4, 4)) | (ram, 0xcd5ea4, 4) | (ram, 0xcd5ea4, 4) | inferred |
| 111 | 0x5fb8e4 | (ram, 0xcd5ea8, 4) = copy((ram, 0xcd5ea8, 4)) | (ram, 0xcd5ea8, 4) | (ram, 0xcd5ea8, 4) | inferred |
| 112 | 0x5fb8e4 | (ram, 0xcd5eac, 4) = copy((ram, 0xcd5eac, 4)) | (ram, 0xcd5eac, 4) | (ram, 0xcd5eac, 4) | inferred |
| 113 | 0x5fb8e4 | (ram, 0xcd5eb0, 4) = copy((ram, 0xcd5eb0, 4)) | (ram, 0xcd5eb0, 4) | (ram, 0xcd5eb0, 4) | inferred |
| 114 | 0x5fb8e4 | (ram, 0xcd5eb4, 4) = copy((ram, 0xcd5eb4, 4)) | (ram, 0xcd5eb4, 4) | (ram, 0xcd5eb4, 4) | inferred |
| 115 | 0x5fb8e4 | (ram, 0xcd5eb8, 4) = copy((ram, 0xcd5eb8, 4)) | (ram, 0xcd5eb8, 4) | (ram, 0xcd5eb8, 4) | inferred |
| 116 | 0x5fb8e4 | (ram, 0xcd5ebc, 4) = copy((ram, 0xcd5ebc, 4)) | (ram, 0xcd5ebc, 4) | (ram, 0xcd5ebc, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x5fb828\n0x5fb83c"]
    BB1["Block 1\n0x5fb83c\n0x5fb83c"]
    BB2["Block 2\n0x5fb83c\n0x5fb844"]
    BB3["Block 3\n0x5fb844\n0x5fb844"]
    BB4["Block 4\n0x5fb844\n0x5fb84c"]
    BB5["Block 5\n0x5fb84c\n0x5fb84c"]
    BB6["Block 6\n0x5fb84c\n0x5fb854"]
    BB7["Block 7\n0x5fb854\n0x5fb854"]
    BB8["Block 8\n0x5fb854\n0x5fb860"]
    BB9["Block 9\n0x5fb860\n0x5fb860"]
    BB10["Block 10\n0x5fb860\n0x5fb864"]
    BB11["Block 11\n0x5fb864\n0x5fb864"]
    BB12["Block 12\n0x5fb864\n0x5fb870"]
    BB13["Block 13\n0x5fb870\n0x5fb870"]
    BB14["Block 14\n0x5fb870\n0x5fb878"]
    BB15["Block 15\n0x5fb878\n0x5fb878"]
    BB16["Block 16\n0x5fb878\n0x5fb880"]
    BB17["Block 17\n0x5fb880\n0x5fb880"]
    BB18["Block 18\n0x5fb880\n0x5fb888"]
    BB19["Block 19\n0x5fb888\n0x5fb888"]
    BB20["Block 20\n0x5fb888\n0x5fb894"]
    BB21["Block 21\n0x5fb894\n0x5fb894"]
    BB22["Block 22\n0x5fb894\n0x5fb89c"]
    BB23["Block 23\n0x5fb89c\n0x5fb89c"]
    BB24["Block 24\n0x5fb89c\n0x5fb8a4"]
    BB25["Block 25\n0x5fb8a4\n0x5fb8a4"]
    BB26["Block 26\n0x5fb8a4\n0x5fb8ac"]
    BB27["Block 27\n0x5fb8ac\n0x5fb8ac"]
    BB28["Block 28\n0x5fb8ac\n0x5fb8bc"]
    BB29["Block 29\n0x5fb8bc\n0x5fb8bc"]
    BB30["Block 30\n0x5fb8bc\n0x5fb8c4"]
    BB31["Block 31\n0x5fb8c4\n0x5fb8c4"]
    BB32["Block 32\n0x5fb8c4\n0x5fb8cc"]
    BB33["Block 33\n0x5fb8cc\n0x5fb8cc"]
    BB34["Block 34\n0x5fb8cc\n0x5fb8d4"]
    BB35["Block 35\n0x5fb8d4\n0x5fb8d4"]
    BB36["Block 36\n0x5fb8d4\n0x5fb8e0"]
    BB37["Block 37\n0x5fb8e0\n0x5fb8e0"]
    BB38["Block 38\n0x5fb8e0\n0x5fb8e4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fb828 | 0x5fb83c | 0 | 2 |
| 1 | 0x5fb83c | 0x5fb83c | 1 | 1 |
| 2 | 0x5fb83c | 0x5fb844 | 2 | 2 |
| 3 | 0x5fb844 | 0x5fb844 | 1 | 1 |
| 4 | 0x5fb844 | 0x5fb84c | 2 | 2 |
| 5 | 0x5fb84c | 0x5fb84c | 1 | 1 |
| 6 | 0x5fb84c | 0x5fb854 | 2 | 2 |
| 7 | 0x5fb854 | 0x5fb854 | 1 | 1 |
| 8 | 0x5fb854 | 0x5fb860 | 2 | 2 |
| 9 | 0x5fb860 | 0x5fb860 | 1 | 1 |
| 10 | 0x5fb860 | 0x5fb864 | 2 | 2 |
| 11 | 0x5fb864 | 0x5fb864 | 1 | 1 |
| 12 | 0x5fb864 | 0x5fb870 | 2 | 2 |
| 13 | 0x5fb870 | 0x5fb870 | 1 | 1 |
| 14 | 0x5fb870 | 0x5fb878 | 2 | 2 |
| 15 | 0x5fb878 | 0x5fb878 | 1 | 1 |
| 16 | 0x5fb878 | 0x5fb880 | 2 | 2 |
| 17 | 0x5fb880 | 0x5fb880 | 1 | 1 |
| 18 | 0x5fb880 | 0x5fb888 | 2 | 2 |
| 19 | 0x5fb888 | 0x5fb888 | 1 | 1 |
| 20 | 0x5fb888 | 0x5fb894 | 2 | 2 |
| 21 | 0x5fb894 | 0x5fb894 | 1 | 1 |
| 22 | 0x5fb894 | 0x5fb89c | 2 | 2 |
| 23 | 0x5fb89c | 0x5fb89c | 1 | 1 |
| 24 | 0x5fb89c | 0x5fb8a4 | 2 | 2 |
| 25 | 0x5fb8a4 | 0x5fb8a4 | 1 | 1 |
| 26 | 0x5fb8a4 | 0x5fb8ac | 2 | 2 |
| 27 | 0x5fb8ac | 0x5fb8ac | 1 | 1 |
| 28 | 0x5fb8ac | 0x5fb8bc | 2 | 2 |
| 29 | 0x5fb8bc | 0x5fb8bc | 1 | 1 |
| 30 | 0x5fb8bc | 0x5fb8c4 | 2 | 2 |
| 31 | 0x5fb8c4 | 0x5fb8c4 | 1 | 1 |
| 32 | 0x5fb8c4 | 0x5fb8cc | 2 | 2 |
| 33 | 0x5fb8cc | 0x5fb8cc | 1 | 1 |
| 34 | 0x5fb8cc | 0x5fb8d4 | 2 | 2 |
| 35 | 0x5fb8d4 | 0x5fb8d4 | 1 | 1 |
| 36 | 0x5fb8d4 | 0x5fb8e0 | 2 | 2 |
| 37 | 0x5fb8e0 | 0x5fb8e0 | 1 | 1 |
| 38 | 0x5fb8e0 | 0x5fb8e4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5fb828\n0x5fb8e7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fb828 | 0x5fb8e7 | 48 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879698` | — | — | INDIRECTION | No | Yes |
| `0x8d3ce8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CStats::FindLeastFavoriteRadioStation | CStats | DATA | Yes | Yes |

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

