# Function: `FindMostFavoriteRadioStation`

> **Qualified Name:** `CStats::FindMostFavoriteRadioStation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fb754` |
| **Signature** | `Int32 FindMostFavoriteRadioStation(void)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x5fb754` .. `0x5fb827` |

## Function Metadata

**Comment:**

Stats.cpp:571
DWARF DIE: a984af
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fb754
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: Int32 FindMostFavoriteRadioStation(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* Stats.cpp:571
   DWARF DIE: a984af
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int32 CStats::FindMostFavoriteRadioStation(void)

{
  uint uVar1;
  uint uVar2;
  Int32 IVar3;
  Int32 IVar4;
  
                    /* Unresolved local var: Int32 MaxListenTime@[DW_OP_constu: 0;
                       DW_OP_stack_value]
                       Unresolved local var: Int32 FavouriteStation@[???]
                       Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  uVar1 = FavoriteRadioStationList[1] & (FavoriteRadioStationList[1] >> 0x1f ^ 0xffffffffU);
  uVar2 = FavoriteRadioStationList[2];
  if (FavoriteRadioStationList[2] <= (int)uVar1) {
    uVar2 = uVar1;
  }
  IVar4 = 1;
  if ((int)uVar1 < FavoriteRadioStationList[2]) {
    IVar4 = 2;
  }
  uVar1 = FavoriteRadioStationList[3];
  if (FavoriteRadioStationList[3] <= (int)uVar2) {
    uVar1 = uVar2;
  }
  IVar3 = 3;
  if (FavoriteRadioStationList[3] <= (int)uVar2) {
    IVar3 = IVar4;
  }
  uVar2 = FavoriteRadioStationList[4];
  if (FavoriteRadioStationList[4] <= (int)uVar1) {
    uVar2 = uVar1;
  }
  IVar4 = 4;
  if (FavoriteRadioStationList[4] <= (int)uVar1) {
    IVar4 = IVar3;
  }
  uVar1 = FavoriteRadioStationList[5];
  if (FavoriteRadioStationList[5] <= (int)uVar2) {
    uVar1 = uVar2;
  }
  IVar3 = 5;
  if (FavoriteRadioStationList[5] <= (int)uVar2) {
    IVar3 = IVar4;
  }
  uVar2 = FavoriteRadioStationList[6];
  if (FavoriteRadioStationList[6] <= (int)uVar1) {
    uVar2 = uVar1;
  }
  IVar4 = 6;
  if (FavoriteRadioStationList[6] <= (int)uVar1) {
    IVar4 = IVar3;
  }
  uVar1 = FavoriteRadioStationList[7];
  if (FavoriteRadioStationList[7] <= (int)uVar2) {
    uVar1 = uVar2;
  }
  IVar3 = 7;
  if (FavoriteRadioStationList[7] <= (int)uVar2) {
    IVar3 = IVar4;
  }
  uVar2 = FavoriteRadioStationList[8];
  if (FavoriteRadioStationList[8] <= (int)uVar1) {
    uVar2 = uVar1;
  }
  IVar4 = 8;
  if (FavoriteRadioStationList[8] <= (int)uVar1) {
    IVar4 = IVar3;
  }
  uVar1 = FavoriteRadioStationList[9];
  if (FavoriteRadioStationList[9] <= (int)uVar2) {
    uVar1 = uVar2;
  }
  IVar3 = 9;
  if (FavoriteRadioStationList[9] <= (int)uVar2) {
    IVar3 = IVar4;
  }
  uVar2 = FavoriteRadioStationList[10];
  if (FavoriteRadioStationList[10] <= (int)uVar1) {
    uVar2 = uVar1;
  }
  IVar4 = 10;
  if (FavoriteRadioStationList[10] <= (int)uVar1) {
    IVar4 = IVar3;
  }
  uVar1 = FavoriteRadioStationList[0xb];
  if (FavoriteRadioStationList[0xb] <= (int)uVar2) {
    uVar1 = uVar2;
  }
  IVar3 = 0xb;
  if (FavoriteRadioStationList[0xb] <= (int)uVar2) {
    IVar3 = IVar4;
  }
  IVar4 = 0xc;
  if (FavoriteRadioStationList[0xc] <= (int)uVar1) {
    IVar4 = IVar3;
  }
  return IVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fb764` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(ram, 0xcd5e94, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 1 | `0x5fb764` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 2 | `0x5fb764` | **INT_AND** | `(unique, 0x2b900, 4)` | `(ram, 0xcd5e94, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 3 | `0x5fb76c` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xcd5e98, 4), (unique, 0x100000e3, 4)` | Signed integer less-than-or-equal (<=) |
| 4 | `0x5fb76c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5fb76c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000db, 4), (unique, 0x100000df, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x5fb76c` | **COPY** | `(unique, 0x100000db, 4)` | `(ram, 0xcd5e98, 4)` | Direct copy/assignment of a value |
| 7 | `0x5fb76c` | **COPY** | `(unique, 0x100000df, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 8 | `0x5fb76c` | **CAST** | `(unique, 0x100000e3, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 9 | `0x5fb774` | **INT_SLESS** | `(unique, 0x34800, 1)` | `(unique, 0x100000e7, 4), (ram, 0xcd5e98, 4)` | Signed integer less-than (<) |
| 10 | `0x5fb774` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x34800, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5fb774` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 12 | `0x5fb774` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4058, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x5fb774` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 14 | `0x5fb774` | **CAST** | `(unique, 0x100000e7, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 15 | `0x5fb77c` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xcd5e9c, 4), (unique, 0x100000eb, 4)` | Signed integer less-than-or-equal (<=) |
| 16 | `0x5fb77c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5fb77c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000d3, 4), (unique, 0x100000d7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x5fb77c` | **COPY** | `(unique, 0x100000d3, 4)` | `(ram, 0xcd5e9c, 4)` | Direct copy/assignment of a value |
| 19 | `0x5fb77c` | **COPY** | `(unique, 0x100000d7, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 20 | `0x5fb77c` | **CAST** | `(unique, 0x100000eb, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 21 | `0x5fb780` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 22 | `0x5fb784` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xcd5e9c, 4), (unique, 0x100000ef, 4)` | Signed integer less-than-or-equal (<=) |
| 23 | `0x5fb784` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5fb784` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000cb, 4), (unique, 0x100000cf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x5fb784` | **COPY** | `(unique, 0x100000cb, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 26 | `0x5fb784` | **COPY** | `(unique, 0x100000cf, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 27 | `0x5fb784` | **CAST** | `(unique, 0x100000ef, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 28 | `0x5fb790` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xcd5ea0, 4), (unique, 0x100000f3, 4)` | Signed integer less-than-or-equal (<=) |
| 29 | `0x5fb790` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5fb790` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000c3, 4), (unique, 0x100000c7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x5fb790` | **COPY** | `(unique, 0x100000c3, 4)` | `(ram, 0xcd5ea0, 4)` | Direct copy/assignment of a value |
| 32 | `0x5fb790` | **COPY** | `(unique, 0x100000c7, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 33 | `0x5fb790` | **CAST** | `(unique, 0x100000f3, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 34 | `0x5fb794` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xcd5ea0, 4), (unique, 0x100000f7, 4)` | Signed integer less-than-or-equal (<=) |
| 35 | `0x5fb794` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5fb794` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000bb, 4), (unique, 0x100000bf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5fb794` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 38 | `0x5fb794` | **COPY** | `(unique, 0x100000bb, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 39 | `0x5fb794` | **COPY** | `(unique, 0x100000bf, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 40 | `0x5fb794` | **CAST** | `(unique, 0x100000f7, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 41 | `0x5fb7a0` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xcd5ea4, 4), (unique, 0x100000fb, 4)` | Signed integer less-than-or-equal (<=) |
| 42 | `0x5fb7a0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5fb7a0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000b3, 4), (unique, 0x100000b7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5fb7a0` | **COPY** | `(unique, 0x100000b3, 4)` | `(ram, 0xcd5ea4, 4)` | Direct copy/assignment of a value |
| 45 | `0x5fb7a0` | **COPY** | `(unique, 0x100000b7, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 46 | `0x5fb7a0` | **CAST** | `(unique, 0x100000fb, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 47 | `0x5fb7a8` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xcd5ea4, 4), (unique, 0x100000ff, 4)` | Signed integer less-than-or-equal (<=) |
| 48 | `0x5fb7a8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 49 | `0x5fb7a8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000ab, 4), (unique, 0x100000af, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x5fb7a8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 51 | `0x5fb7a8` | **COPY** | `(unique, 0x100000ab, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 52 | `0x5fb7a8` | **COPY** | `(unique, 0x100000af, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 53 | `0x5fb7a8` | **CAST** | `(unique, 0x100000ff, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 54 | `0x5fb7b0` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xcd5ea8, 4), (unique, 0x10000103, 4)` | Signed integer less-than-or-equal (<=) |
| 55 | `0x5fb7b0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 56 | `0x5fb7b0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000a3, 4), (unique, 0x100000a7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5fb7b0` | **COPY** | `(unique, 0x100000a3, 4)` | `(ram, 0xcd5ea8, 4)` | Direct copy/assignment of a value |
| 58 | `0x5fb7b0` | **COPY** | `(unique, 0x100000a7, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 59 | `0x5fb7b0` | **CAST** | `(unique, 0x10000103, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 60 | `0x5fb7b4` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 61 | `0x5fb7b8` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xcd5ea8, 4), (unique, 0x10000107, 4)` | Signed integer less-than-or-equal (<=) |
| 62 | `0x5fb7b8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 63 | `0x5fb7b8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000009b, 4), (unique, 0x1000009f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5fb7b8` | **COPY** | `(unique, 0x1000009b, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 65 | `0x5fb7b8` | **COPY** | `(unique, 0x1000009f, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 66 | `0x5fb7b8` | **CAST** | `(unique, 0x10000107, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 67 | `0x5fb7c4` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xcd5eac, 4), (unique, 0x1000010b, 4)` | Signed integer less-than-or-equal (<=) |
| 68 | `0x5fb7c4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 69 | `0x5fb7c4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000093, 4), (unique, 0x10000097, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5fb7c4` | **COPY** | `(unique, 0x10000093, 4)` | `(ram, 0xcd5eac, 4)` | Direct copy/assignment of a value |
| 71 | `0x5fb7c4` | **COPY** | `(unique, 0x10000097, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 72 | `0x5fb7c4` | **CAST** | `(unique, 0x1000010b, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 73 | `0x5fb7c8` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 74 | `0x5fb7cc` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xcd5eac, 4), (unique, 0x1000010f, 4)` | Signed integer less-than-or-equal (<=) |
| 75 | `0x5fb7cc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 76 | `0x5fb7cc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000008b, 4), (unique, 0x1000008f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5fb7cc` | **COPY** | `(unique, 0x1000008b, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 78 | `0x5fb7cc` | **COPY** | `(unique, 0x1000008f, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 79 | `0x5fb7cc` | **CAST** | `(unique, 0x1000010f, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 80 | `0x5fb7d4` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xcd5eb0, 4), (unique, 0x10000113, 4)` | Signed integer less-than-or-equal (<=) |
| 81 | `0x5fb7d4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 82 | `0x5fb7d4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000083, 4), (unique, 0x10000087, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x5fb7d4` | **COPY** | `(unique, 0x10000083, 4)` | `(ram, 0xcd5eb0, 4)` | Direct copy/assignment of a value |
| 84 | `0x5fb7d4` | **COPY** | `(unique, 0x10000087, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 85 | `0x5fb7d4` | **CAST** | `(unique, 0x10000113, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 86 | `0x5fb7dc` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xcd5eb0, 4), (unique, 0x10000117, 4)` | Signed integer less-than-or-equal (<=) |
| 87 | `0x5fb7dc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 88 | `0x5fb7dc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000007b, 4), (unique, 0x1000007f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x5fb7dc` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 90 | `0x5fb7dc` | **COPY** | `(unique, 0x1000007b, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 91 | `0x5fb7dc` | **COPY** | `(unique, 0x1000007f, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 92 | `0x5fb7dc` | **CAST** | `(unique, 0x10000117, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 93 | `0x5fb7e8` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xcd5eb4, 4), (unique, 0x1000011b, 4)` | Signed integer less-than-or-equal (<=) |
| 94 | `0x5fb7e8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 95 | `0x5fb7e8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000073, 4), (unique, 0x10000077, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x5fb7e8` | **COPY** | `(unique, 0x10000073, 4)` | `(ram, 0xcd5eb4, 4)` | Direct copy/assignment of a value |
| 97 | `0x5fb7e8` | **COPY** | `(unique, 0x10000077, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 98 | `0x5fb7e8` | **CAST** | `(unique, 0x1000011b, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 99 | `0x5fb7f0` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xcd5eb4, 4), (unique, 0x1000011f, 4)` | Signed integer less-than-or-equal (<=) |
| 100 | `0x5fb7f0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 101 | `0x5fb7f0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000006b, 4), (unique, 0x1000006f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x5fb7f0` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 103 | `0x5fb7f0` | **COPY** | `(unique, 0x1000006b, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 104 | `0x5fb7f0` | **COPY** | `(unique, 0x1000006f, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 105 | `0x5fb7f0` | **CAST** | `(unique, 0x1000011f, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 106 | `0x5fb7fc` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xcd5eb8, 4), (unique, 0x10000123, 4)` | Signed integer less-than-or-equal (<=) |
| 107 | `0x5fb7fc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 108 | `0x5fb7fc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000063, 4), (unique, 0x10000067, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x5fb7fc` | **COPY** | `(unique, 0x10000063, 4)` | `(ram, 0xcd5eb8, 4)` | Direct copy/assignment of a value |
| 110 | `0x5fb7fc` | **COPY** | `(unique, 0x10000067, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 111 | `0x5fb7fc` | **CAST** | `(unique, 0x10000123, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 112 | `0x5fb804` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xcd5eb8, 4), (unique, 0x10000127, 4)` | Signed integer less-than-or-equal (<=) |
| 113 | `0x5fb804` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 114 | `0x5fb804` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000005b, 4), (unique, 0x1000005f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x5fb804` | **COPY** | `(register, 0x4060, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 116 | `0x5fb804` | **COPY** | `(unique, 0x1000005b, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 117 | `0x5fb804` | **COPY** | `(unique, 0x1000005f, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 118 | `0x5fb804` | **CAST** | `(unique, 0x10000127, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 119 | `0x5fb80c` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xcd5ebc, 4), (unique, 0x1000012b, 4)` | Signed integer less-than-or-equal (<=) |
| 120 | `0x5fb80c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 121 | `0x5fb80c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000053, 4), (unique, 0x10000057, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x5fb80c` | **COPY** | `(unique, 0x10000053, 4)` | `(ram, 0xcd5ebc, 4)` | Direct copy/assignment of a value |
| 123 | `0x5fb80c` | **COPY** | `(unique, 0x10000057, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 124 | `0x5fb80c` | **CAST** | `(unique, 0x1000012b, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 125 | `0x5fb814` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xcd5ebc, 4), (unique, 0x1000012f, 4)` | Signed integer less-than-or-equal (<=) |
| 126 | `0x5fb814` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 127 | `0x5fb814` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000004b, 4), (unique, 0x1000004f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x5fb814` | **COPY** | `(register, 0x4058, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 129 | `0x5fb814` | **COPY** | `(unique, 0x1000004b, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 130 | `0x5fb814` | **COPY** | `(unique, 0x1000004f, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 131 | `0x5fb814` | **CAST** | `(unique, 0x1000012f, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 132 | `0x5fb81c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 133 | `0x5fb820` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xcd5ec0, 4), (unique, 0x10000133, 4)` | Signed integer less-than-or-equal (<=) |
| 134 | `0x5fb820` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 135 | `0x5fb820` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000043, 4), (unique, 0x10000047, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x5fb820` | **COPY** | `(unique, 0x10000043, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 137 | `0x5fb820` | **COPY** | `(unique, 0x10000047, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 138 | `0x5fb820` | **CAST** | `(unique, 0x10000133, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 139 | `0x5fb824` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 140 | `0x5fb824` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 141 | `0x5fb824` | **COPY** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4)` | Direct copy/assignment of a value |
| 142 | `0x5fb824` | **COPY** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4)` | Direct copy/assignment of a value |
| 143 | `0x5fb824` | **COPY** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4)` | Direct copy/assignment of a value |
| 144 | `0x5fb824` | **COPY** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4)` | Direct copy/assignment of a value |
| 145 | `0x5fb824` | **COPY** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4)` | Direct copy/assignment of a value |
| 146 | `0x5fb824` | **COPY** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4)` | Direct copy/assignment of a value |
| 147 | `0x5fb824` | **COPY** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4)` | Direct copy/assignment of a value |
| 148 | `0x5fb824` | **COPY** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4)` | Direct copy/assignment of a value |
| 149 | `0x5fb824` | **COPY** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4)` | Direct copy/assignment of a value |
| 150 | `0x5fb824` | **COPY** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4)` | Direct copy/assignment of a value |
| 151 | `0x5fb824` | **COPY** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4)` | Direct copy/assignment of a value |
| 152 | `0x5fb824` | **COPY** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x2b900, 4) | ? | — | 15 | 593 | 578 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 343 | 597 | 254 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 339 | 601 | 262 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 335 | 605 | 270 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 331 | 609 | 278 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 327 | 612 | 285 |
| uVar1 | (unique, 0x10000053, 4) | ? | — | 327 | 556 | 229 |
| uVar1 | (unique, 0x10000057, 4) | ? | — | 327 | 557 | 230 |
| uVar1 | (unique, 0x10000073, 4) | ? | — | 331 | 564 | 233 |
| uVar1 | (unique, 0x10000077, 4) | ? | — | 331 | 565 | 234 |
| uVar1 | (unique, 0x10000093, 4) | ? | — | 335 | 572 | 237 |
| uVar1 | (unique, 0x10000097, 4) | ? | — | 335 | 573 | 238 |
| uVar1 | (unique, 0x100000b3, 4) | ? | — | 339 | 580 | 241 |
| uVar1 | (unique, 0x100000b7, 4) | ? | — | 339 | 581 | 242 |
| uVar1 | (unique, 0x100000d3, 4) | ? | — | 343 | 588 | 245 |
| uVar1 | (unique, 0x100000d7, 4) | ? | — | 343 | 589 | 246 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 344 | 595 | 251 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 341 | 599 | 258 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 337 | 603 | 266 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 333 | 607 | 274 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 329 | 611 | 282 |
| uVar2 | (unique, 0x10000063, 4) | ? | — | 329 | 560 | 231 |
| uVar2 | (unique, 0x10000067, 4) | ? | — | 329 | 561 | 232 |
| uVar2 | (unique, 0x10000083, 4) | ? | — | 333 | 568 | 235 |
| uVar2 | (unique, 0x10000087, 4) | ? | — | 333 | 569 | 236 |
| uVar2 | (unique, 0x100000a3, 4) | ? | — | 337 | 576 | 239 |
| uVar2 | (unique, 0x100000a7, 4) | ? | — | 337 | 577 | 240 |
| uVar2 | (unique, 0x100000c3, 4) | ? | — | 341 | 584 | 243 |
| uVar2 | (unique, 0x100000c7, 4) | ? | — | 341 | 585 | 244 |
| uVar2 | (unique, 0x100000db, 4) | ? | — | 344 | 590 | 246 |
| uVar2 | (unique, 0x100000df, 4) | ? | — | 344 | 591 | 247 |
| IVar3 | (unique, 0x3b200, 4) | ? | — | 342 | 583 | 241 |
| IVar3 | (unique, 0x3b200, 4) | ? | — | 338 | 575 | 237 |
| IVar3 | (unique, 0x3b200, 4) | ? | — | 334 | 567 | 233 |
| IVar3 | (unique, 0x3b200, 4) | ? | — | 330 | 559 | 229 |
| IVar3 | (unique, 0x3b200, 4) | ? | — | 326 | 553 | 227 |
| IVar3 | (unique, 0x1000004b, 4) | ? | — | 326 | 554 | 228 |
| IVar3 | (unique, 0x1000004f, 4) | ? | — | 326 | 555 | 229 |
| IVar3 | (unique, 0x1000006b, 4) | ? | — | 330 | 562 | 232 |
| IVar3 | (unique, 0x1000006f, 4) | ? | — | 330 | 563 | 233 |
| IVar3 | (unique, 0x1000008b, 4) | ? | — | 334 | 570 | 236 |
| IVar3 | (unique, 0x1000008f, 4) | ? | — | 334 | 571 | 237 |
| IVar3 | (unique, 0x100000ab, 4) | ? | — | 338 | 578 | 240 |
| IVar3 | (unique, 0x100000af, 4) | ? | — | 338 | 579 | 241 |
| IVar3 | (unique, 0x100000cb, 4) | ? | — | 342 | 586 | 244 |
| IVar3 | (unique, 0x100000cf, 4) | ? | — | 342 | 587 | 245 |
| IVar4 | (unique, 0x34700, 4) | ? | — | 324 | 587 | 263 |
| IVar4 | (unique, 0x34700, 4) | ? | — | 47 | 324 | 277 |
| IVar4 | (unique, 0x3b200, 4) | ? | — | 340 | 579 | 239 |
| IVar4 | (unique, 0x3b200, 4) | ? | — | 336 | 571 | 235 |
| IVar4 | (unique, 0x3b200, 4) | ? | — | 332 | 563 | 231 |
| IVar4 | (unique, 0x3b200, 4) | ? | — | 328 | 555 | 227 |
| IVar4 | (unique, 0x3b200, 4) | ? | — | 325 | 345 | 20 |
| IVar4 | (unique, 0x10000043, 4) | ? | — | 325 | 552 | 227 |
| IVar4 | (unique, 0x10000047, 4) | ? | — | 325 | 553 | 228 |
| IVar4 | (unique, 0x1000005b, 4) | ? | — | 328 | 558 | 230 |
| IVar4 | (unique, 0x1000005f, 4) | ? | — | 328 | 559 | 231 |
| IVar4 | (unique, 0x1000007b, 4) | ? | — | 332 | 566 | 234 |
| IVar4 | (unique, 0x1000007f, 4) | ? | — | 332 | 567 | 235 |
| IVar4 | (unique, 0x1000009b, 4) | ? | — | 336 | 574 | 238 |
| IVar4 | (unique, 0x1000009f, 4) | ? | — | 336 | 575 | 239 |
| IVar4 | (unique, 0x100000bb, 4) | ? | — | 340 | 582 | 242 |
| IVar4 | (unique, 0x100000bf, 4) | ? | — | 340 | 583 | 243 |
| IVar4 | (register, 0x4058, 4) | ? | — | 324 | 415 | 91 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x5fb77c | CAST@0x5fb790, COPY@0x5fb790, CAST@0x5fb794 |
| uVar1 | (unique, 0x3b200, 4) | 0x5fb7a0 | CAST@0x5fb7b0, COPY@0x5fb7b0, CAST@0x5fb7b8 |
| uVar1 | (unique, 0x3b200, 4) | 0x5fb7c4 | CAST@0x5fb7d4, COPY@0x5fb7d4, CAST@0x5fb7dc |
| uVar1 | (unique, 0x3b200, 4) | 0x5fb7e8 | CAST@0x5fb7fc, COPY@0x5fb7fc, CAST@0x5fb804 |
| uVar1 | (unique, 0x3b200, 4) | 0x5fb80c | CAST@0x5fb820 |
| uVar2 | (unique, 0x3b200, 4) | 0x5fb76c | CAST@0x5fb77c, COPY@0x5fb77c, CAST@0x5fb784 |
| uVar2 | (unique, 0x3b200, 4) | 0x5fb790 | CAST@0x5fb7a0, COPY@0x5fb7a0, CAST@0x5fb7a8 |
| uVar2 | (unique, 0x3b200, 4) | 0x5fb7b0 | CAST@0x5fb7c4, COPY@0x5fb7c4, CAST@0x5fb7cc |
| uVar2 | (unique, 0x3b200, 4) | 0x5fb7d4 | CAST@0x5fb7e8, COPY@0x5fb7e8, CAST@0x5fb7f0 |
| uVar2 | (unique, 0x3b200, 4) | 0x5fb7fc | CAST@0x5fb80c, COPY@0x5fb80c, CAST@0x5fb814 |
| IVar3 | (unique, 0x3b200, 4) | 0x5fb784 | COPY@0x5fb794 |
| IVar3 | (unique, 0x3b200, 4) | 0x5fb7a8 | COPY@0x5fb7b8 |
| IVar3 | (unique, 0x3b200, 4) | 0x5fb7cc | COPY@0x5fb7dc |
| IVar3 | (unique, 0x3b200, 4) | 0x5fb7f0 | COPY@0x5fb804 |
| IVar3 | (unique, 0x3b200, 4) | 0x5fb814 | COPY@0x5fb820 |
| IVar4 | (unique, 0x34700, 4) | 0x5fb774 | COPY@0x5fb784 |
| IVar4 | (unique, 0x3b200, 4) | 0x5fb794 | COPY@0x5fb7a8 |
| IVar4 | (unique, 0x3b200, 4) | 0x5fb7b8 | COPY@0x5fb7cc |
| IVar4 | (unique, 0x3b200, 4) | 0x5fb7dc | COPY@0x5fb7f0 |
| IVar4 | (unique, 0x3b200, 4) | 0x5fb804 | COPY@0x5fb814 |
| IVar4 | (unique, 0x3b200, 4) | 0x5fb820 | COPY@0x5fb824 |

### SSA Def-Use Graph

Nodes: 64 | Edges: 148

## Decompiler AST

Nodes: 350 | Edges: 349

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fb754 | — |
| block_1 | BlockNode | B1 | 0x5fb76c | — |
| block_2 | BlockNode | B2 | 0x5fb76c | — |
| block_3 | BlockNode | B3 | 0x5fb774 | — |
| block_4 | BlockNode | B4 | 0x5fb774 | — |
| block_5 | BlockNode | B5 | 0x5fb77c | — |
| block_6 | BlockNode | B6 | 0x5fb77c | — |
| block_7 | BlockNode | B7 | 0x5fb784 | — |
| block_8 | BlockNode | B8 | 0x5fb784 | — |
| block_9 | BlockNode | B9 | 0x5fb790 | — |
| block_10 | BlockNode | B10 | 0x5fb790 | — |
| block_11 | BlockNode | B11 | 0x5fb794 | — |
| block_12 | BlockNode | B12 | 0x5fb794 | — |
| block_13 | BlockNode | B13 | 0x5fb7a0 | — |
| block_14 | BlockNode | B14 | 0x5fb7a0 | — |
| block_15 | BlockNode | B15 | 0x5fb7a8 | — |
| block_16 | BlockNode | B16 | 0x5fb7a8 | — |
| block_17 | BlockNode | B17 | 0x5fb7b0 | — |
| block_18 | BlockNode | B18 | 0x5fb7b0 | — |
| block_19 | BlockNode | B19 | 0x5fb7b8 | — |
| block_20 | BlockNode | B20 | 0x5fb7b8 | — |
| block_21 | BlockNode | B21 | 0x5fb7c4 | — |
| block_22 | BlockNode | B22 | 0x5fb7c4 | — |
| block_23 | BlockNode | B23 | 0x5fb7cc | — |
| block_24 | BlockNode | B24 | 0x5fb7cc | — |
| block_25 | BlockNode | B25 | 0x5fb7d4 | — |
| block_26 | BlockNode | B26 | 0x5fb7d4 | — |
| block_27 | BlockNode | B27 | 0x5fb7dc | — |
| block_28 | BlockNode | B28 | 0x5fb7dc | — |
| block_29 | BlockNode | B29 | 0x5fb7e8 | — |
| block_30 | BlockNode | B30 | 0x5fb7e8 | — |
| block_31 | BlockNode | B31 | 0x5fb7f0 | — |
| block_32 | BlockNode | B32 | 0x5fb7f0 | — |
| block_33 | BlockNode | B33 | 0x5fb7fc | — |
| block_34 | BlockNode | B34 | 0x5fb7fc | — |
| block_35 | BlockNode | B35 | 0x5fb804 | — |
| block_36 | BlockNode | B36 | 0x5fb804 | — |
| block_37 | BlockNode | B37 | 0x5fb80c | — |
| block_38 | BlockNode | B38 | 0x5fb80c | — |
| block_39 | BlockNode | B39 | 0x5fb814 | — |
| block_40 | BlockNode | B40 | 0x5fb814 | — |
| block_41 | BlockNode | B41 | 0x5fb820 | — |
| block_42 | BlockNode | B42 | 0x5fb820 | — |
| stmt_0 | StmtNode | assignment | 0x5fb764 | 0 |
| expr_1 | ExprNode | (unique, 0x8100, 4) (ram, 0xcd5e94, 4), (const, 0x1f, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5fb764 | 1 |
| expr_3 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5fb764 | 2 |
| expr_5 | ExprNode | (unique, 0x2b900, 4) (ram, 0xcd5e94, 4), (unique, 0x2b700, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5fb76c | 3 |
| expr_7 | ExprNode | (unique, 0x4100, 1) (ram, 0xcd5e98, 4), (unique, 0x100000e3, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x5fb76c | 4 |
| expr_9 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5fb76c | 5 |
| expr_11 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000db, 4), (unique, 0x100000df, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5fb76c | 6 |
| expr_13 | ExprNode | (unique, 0x100000db, 4) (ram, 0xcd5e98, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5fb76c | 7 |
| expr_15 | ExprNode | (unique, 0x100000df, 4) (unique, 0x2b900, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5fb76c | 8 |
| expr_17 | ExprNode | (unique, 0x100000e3, 4) (unique, 0x2b900, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5fb774 | 9 |
| expr_19 | ExprNode | (unique, 0x34800, 1) (unique, 0x100000e7, 4), (ram, 0xcd5e98, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x5fb774 | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (unique, 0x34800, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5fb774 | 11 |
| expr_23 | ExprNode | (unique, 0x34700, 4) (const, 0x2, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5fb774 | 12 |
| expr_25 | ExprNode | (unique, 0x34700, 4) (register, 0x4058, 4), (unique, 0x34700, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5fb774 | 13 |
| expr_27 | ExprNode | (register, 0x4058, 4) (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5fb774 | 14 |
| expr_29 | ExprNode | (unique, 0x100000e7, 4) (unique, 0x2b900, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5fb77c | 15 |
| expr_31 | ExprNode | (unique, 0x4100, 1) (ram, 0xcd5e9c, 4), (unique, 0x100000eb, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x5fb77c | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5fb77c | 17 |
| expr_35 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000d3, 4), (unique, 0x100000d7, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5fb77c | 18 |
| expr_37 | ExprNode | (unique, 0x100000d3, 4) (ram, 0xcd5e9c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5fb77c | 19 |
| expr_39 | ExprNode | (unique, 0x100000d7, 4) (unique, 0x3b200, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5fb77c | 20 |
| expr_41 | ExprNode | (unique, 0x100000eb, 4) (unique, 0x3b200, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5fb780 | 21 |
| expr_43 | ExprNode | (register, 0x4060, 4) (const, 0x3, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5fb784 | 22 |
| expr_45 | ExprNode | (unique, 0x4100, 1) (ram, 0xcd5e9c, 4), (unique, 0x100000ef, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x5fb784 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5fb784 | 24 |
| expr_49 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000cb, 4), (unique, 0x100000cf, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5fb784 | 25 |
| expr_51 | ExprNode | (unique, 0x100000cb, 4) (register, 0x4060, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5fb784 | 26 |
| expr_53 | ExprNode | (unique, 0x100000cf, 4) (unique, 0x34700, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5fb784 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ef, 4) (unique, 0x3b200, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5fb790 | 28 |
| expr_57 | ExprNode | (unique, 0x4100, 1) (ram, 0xcd5ea0, 4), (unique, 0x100000f3, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x5fb790 | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5fb790 | 30 |
| expr_61 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000c3, 4), (unique, 0x100000c7, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5fb790 | 31 |
| expr_63 | ExprNode | (unique, 0x100000c3, 4) (ram, 0xcd5ea0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5fb790 | 32 |
| expr_65 | ExprNode | (unique, 0x100000c7, 4) (unique, 0x3b200, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5fb790 | 33 |
| expr_67 | ExprNode | (unique, 0x100000f3, 4) (unique, 0x3b200, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5fb794 | 34 |
| expr_69 | ExprNode | (unique, 0x4100, 1) (ram, 0xcd5ea0, 4), (unique, 0x100000f7, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x5fb794 | 35 |
| expr_71 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5fb794 | 36 |
| expr_73 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000bb, 4), (unique, 0x100000bf, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5fb794 | 37 |
| expr_75 | ExprNode | (register, 0x4060, 4) (const, 0x4, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5fb794 | 38 |
| expr_77 | ExprNode | (unique, 0x100000bb, 4) (register, 0x4060, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5fb794 | 39 |
| expr_79 | ExprNode | (unique, 0x100000bf, 4) (unique, 0x3b200, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5fb794 | 40 |
| expr_81 | ExprNode | (unique, 0x100000f7, 4) (unique, 0x3b200, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5fb7a0 | 41 |
| expr_83 | ExprNode | (unique, 0x4100, 1) (ram, 0xcd5ea4, 4), (unique, 0x100000fb, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x5fb7a0 | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5fb7a0 | 43 |
| expr_87 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000b3, 4), (unique, 0x100000b7, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5fb7a0 | 44 |
| expr_89 | ExprNode | (unique, 0x100000b3, 4) (ram, 0xcd5ea4, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5fb7a0 | 45 |
| expr_91 | ExprNode | (unique, 0x100000b7, 4) (unique, 0x3b200, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5fb7a0 | 46 |
| expr_93 | ExprNode | (unique, 0x100000fb, 4) (unique, 0x3b200, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5fb7a8 | 47 |
| expr_95 | ExprNode | (unique, 0x4100, 1) (ram, 0xcd5ea4, 4), (unique, 0x100000ff, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x5fb7a8 | 48 |
| expr_97 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5fb7a8 | 49 |
| expr_99 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000ab, 4), (unique, 0x100000af, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5fb7a8 | 50 |
| expr_101 | ExprNode | (register, 0x4050, 4) (const, 0x5, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5fb7a8 | 51 |
| expr_103 | ExprNode | (unique, 0x100000ab, 4) (register, 0x4050, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5fb7a8 | 52 |
| expr_105 | ExprNode | (unique, 0x100000af, 4) (unique, 0x3b200, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5fb7a8 | 53 |
| expr_107 | ExprNode | (unique, 0x100000ff, 4) (unique, 0x3b200, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5fb7b0 | 54 |
| expr_109 | ExprNode | (unique, 0x4100, 1) (ram, 0xcd5ea8, 4), (unique, 0x10000103, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x5fb7b0 | 55 |
| expr_111 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x5fb7b0 | 56 |
| expr_113 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000a3, 4), (unique, 0x100000a7, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5fb7b0 | 57 |
| expr_115 | ExprNode | (unique, 0x100000a3, 4) (ram, 0xcd5ea8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5fb7b0 | 58 |
| expr_117 | ExprNode | (unique, 0x100000a7, 4) (unique, 0x3b200, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5fb7b0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000103, 4) (unique, 0x3b200, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5fb7b4 | 60 |
| expr_121 | ExprNode | (register, 0x4060, 4) (const, 0x6, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5fb7b8 | 61 |
| expr_123 | ExprNode | (unique, 0x4100, 1) (ram, 0xcd5ea8, 4), (unique, 0x10000107, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x5fb7b8 | 62 |
| expr_125 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x5fb7b8 | 63 |
| expr_127 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000009b, 4), (unique, 0x1000009f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5fb7b8 | 64 |
| expr_129 | ExprNode | (unique, 0x1000009b, 4) (register, 0x4060, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5fb7b8 | 65 |
| expr_131 | ExprNode | (unique, 0x1000009f, 4) (unique, 0x3b200, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5fb7b8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000107, 4) (unique, 0x3b200, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5fb7c4 | 67 |
| expr_135 | ExprNode | (unique, 0x4100, 1) (ram, 0xcd5eac, 4), (unique, 0x1000010b, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x5fb7c4 | 68 |
| expr_137 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5fb7c4 | 69 |
| expr_139 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000093, 4), (unique, 0x10000097, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5fb7c4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000093, 4) (ram, 0xcd5eac, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5fb7c4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000097, 4) (unique, 0x3b200, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5fb7c4 | 72 |
| expr_145 | ExprNode | (unique, 0x1000010b, 4) (unique, 0x3b200, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5fb7c8 | 73 |
| expr_147 | ExprNode | (register, 0x4058, 4) (const, 0x7, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5fb7cc | 74 |
| expr_149 | ExprNode | (unique, 0x4100, 1) (ram, 0xcd5eac, 4), (unique, 0x1000010f, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x5fb7cc | 75 |
| expr_151 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x5fb7cc | 76 |
| expr_153 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000008b, 4), (unique, 0x1000008f, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5fb7cc | 77 |
| expr_155 | ExprNode | (unique, 0x1000008b, 4) (register, 0x4058, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5fb7cc | 78 |
| expr_157 | ExprNode | (unique, 0x1000008f, 4) (unique, 0x3b200, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5fb7cc | 79 |
| expr_159 | ExprNode | (unique, 0x1000010f, 4) (unique, 0x3b200, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5fb7d4 | 80 |
| expr_161 | ExprNode | (unique, 0x4100, 1) (ram, 0xcd5eb0, 4), (unique, 0x10000113, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x5fb7d4 | 81 |
| expr_163 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5fb7d4 | 82 |
| expr_165 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000083, 4), (unique, 0x10000087, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5fb7d4 | 83 |
| expr_167 | ExprNode | (unique, 0x10000083, 4) (ram, 0xcd5eb0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5fb7d4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000087, 4) (unique, 0x3b200, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5fb7d4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000113, 4) (unique, 0x3b200, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5fb7dc | 86 |
| expr_173 | ExprNode | (unique, 0x4100, 1) (ram, 0xcd5eb0, 4), (unique, 0x10000117, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x5fb7dc | 87 |
| expr_175 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x5fb7dc | 88 |
| expr_177 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000007b, 4), (unique, 0x1000007f, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5fb7dc | 89 |
| expr_179 | ExprNode | (register, 0x4060, 4) (const, 0x8, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5fb7dc | 90 |
| expr_181 | ExprNode | (unique, 0x1000007b, 4) (register, 0x4060, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5fb7dc | 91 |
| expr_183 | ExprNode | (unique, 0x1000007f, 4) (unique, 0x3b200, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5fb7dc | 92 |
| expr_185 | ExprNode | (unique, 0x10000117, 4) (unique, 0x3b200, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5fb7e8 | 93 |
| expr_187 | ExprNode | (unique, 0x4100, 1) (ram, 0xcd5eb4, 4), (unique, 0x1000011b, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x5fb7e8 | 94 |
| expr_189 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x5fb7e8 | 95 |
| expr_191 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000073, 4), (unique, 0x10000077, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5fb7e8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000073, 4) (ram, 0xcd5eb4, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5fb7e8 | 97 |
| expr_195 | ExprNode | (unique, 0x10000077, 4) (unique, 0x3b200, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5fb7e8 | 98 |
| expr_197 | ExprNode | (unique, 0x1000011b, 4) (unique, 0x3b200, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5fb7f0 | 99 |
| expr_199 | ExprNode | (unique, 0x4100, 1) (ram, 0xcd5eb4, 4), (unique, 0x1000011f, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x5fb7f0 | 100 |
| expr_201 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x5fb7f0 | 101 |
| expr_203 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000006b, 4), (unique, 0x1000006f, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5fb7f0 | 102 |
| expr_205 | ExprNode | (register, 0x4058, 4) (const, 0x9, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5fb7f0 | 103 |
| expr_207 | ExprNode | (unique, 0x1000006b, 4) (register, 0x4058, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5fb7f0 | 104 |
| expr_209 | ExprNode | (unique, 0x1000006f, 4) (unique, 0x3b200, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5fb7f0 | 105 |
| expr_211 | ExprNode | (unique, 0x1000011f, 4) (unique, 0x3b200, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5fb7fc | 106 |
| expr_213 | ExprNode | (unique, 0x4100, 1) (ram, 0xcd5eb8, 4), (unique, 0x10000123, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x5fb7fc | 107 |
| expr_215 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x5fb7fc | 108 |
| expr_217 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000063, 4), (unique, 0x10000067, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5fb7fc | 109 |
| expr_219 | ExprNode | (unique, 0x10000063, 4) (ram, 0xcd5eb8, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5fb7fc | 110 |
| expr_221 | ExprNode | (unique, 0x10000067, 4) (unique, 0x3b200, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5fb7fc | 111 |
| expr_223 | ExprNode | (unique, 0x10000123, 4) (unique, 0x3b200, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5fb804 | 112 |
| expr_225 | ExprNode | (unique, 0x4100, 1) (ram, 0xcd5eb8, 4), (unique, 0x10000127, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x5fb804 | 113 |
| expr_227 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x5fb804 | 114 |
| expr_229 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000005b, 4), (unique, 0x1000005f, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5fb804 | 115 |
| expr_231 | ExprNode | (register, 0x4060, 4) (const, 0xa, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5fb804 | 116 |
| expr_233 | ExprNode | (unique, 0x1000005b, 4) (register, 0x4060, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5fb804 | 117 |
| expr_235 | ExprNode | (unique, 0x1000005f, 4) (unique, 0x3b200, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5fb804 | 118 |
| expr_237 | ExprNode | (unique, 0x10000127, 4) (unique, 0x3b200, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5fb80c | 119 |
| expr_239 | ExprNode | (unique, 0x4100, 1) (ram, 0xcd5ebc, 4), (unique, 0x1000012b, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x5fb80c | 120 |
| expr_241 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x5fb80c | 121 |
| expr_243 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000053, 4), (unique, 0x10000057, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5fb80c | 122 |
| expr_245 | ExprNode | (unique, 0x10000053, 4) (ram, 0xcd5ebc, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5fb80c | 123 |
| expr_247 | ExprNode | (unique, 0x10000057, 4) (unique, 0x3b200, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5fb80c | 124 |
| expr_249 | ExprNode | (unique, 0x1000012b, 4) (unique, 0x3b200, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5fb814 | 125 |
| expr_251 | ExprNode | (unique, 0x4100, 1) (ram, 0xcd5ebc, 4), (unique, 0x1000012f, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x5fb814 | 126 |
| expr_253 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x5fb814 | 127 |
| expr_255 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000004b, 4), (unique, 0x1000004f, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5fb814 | 128 |
| expr_257 | ExprNode | (register, 0x4058, 4) (const, 0xb, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5fb814 | 129 |
| expr_259 | ExprNode | (unique, 0x1000004b, 4) (register, 0x4058, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5fb814 | 130 |
| expr_261 | ExprNode | (unique, 0x1000004f, 4) (unique, 0x3b200, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5fb814 | 131 |
| expr_263 | ExprNode | (unique, 0x1000012f, 4) (unique, 0x3b200, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5fb81c | 132 |
| expr_265 | ExprNode | (register, 0x4040, 4) (const, 0xc, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5fb820 | 133 |
| expr_267 | ExprNode | (unique, 0x4100, 1) (ram, 0xcd5ec0, 4), (unique, 0x10000133, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x5fb820 | 134 |
| expr_269 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x5fb820 | 135 |
| expr_271 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000043, 4), (unique, 0x10000047, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5fb820 | 136 |
| expr_273 | ExprNode | (unique, 0x10000043, 4) (register, 0x4040, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5fb820 | 137 |
| expr_275 | ExprNode | (unique, 0x10000047, 4) (unique, 0x3b200, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5fb820 | 138 |
| expr_277 | ExprNode | (unique, 0x10000133, 4) (unique, 0x3b200, 4) | — | — |
| stmt_278 | StmtNode | return | 0x5fb824 | 139 |
| expr_279 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5fb824 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5fb824 | 141 |
| expr_283 | ExprNode | (ram, 0xcd5e94, 4) (ram, 0xcd5e94, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5fb824 | 142 |
| expr_285 | ExprNode | (ram, 0xcd5e98, 4) (ram, 0xcd5e98, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5fb824 | 143 |
| expr_287 | ExprNode | (ram, 0xcd5e9c, 4) (ram, 0xcd5e9c, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5fb824 | 144 |
| expr_289 | ExprNode | (ram, 0xcd5ea0, 4) (ram, 0xcd5ea0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5fb824 | 145 |
| expr_291 | ExprNode | (ram, 0xcd5ea4, 4) (ram, 0xcd5ea4, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5fb824 | 146 |
| expr_293 | ExprNode | (ram, 0xcd5ea8, 4) (ram, 0xcd5ea8, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5fb824 | 147 |
| expr_295 | ExprNode | (ram, 0xcd5eac, 4) (ram, 0xcd5eac, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5fb824 | 148 |
| expr_297 | ExprNode | (ram, 0xcd5eb0, 4) (ram, 0xcd5eb0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5fb824 | 149 |
| expr_299 | ExprNode | (ram, 0xcd5eb4, 4) (ram, 0xcd5eb4, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5fb824 | 150 |
| expr_301 | ExprNode | (ram, 0xcd5eb8, 4) (ram, 0xcd5eb8, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5fb824 | 151 |
| expr_303 | ExprNode | (ram, 0xcd5ebc, 4) (ram, 0xcd5ebc, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5fb824 | 152 |
| expr_305 | ExprNode | (ram, 0xcd5ec0, 4) (ram, 0xcd5ec0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fb764 | (unique, 0x8100, 4) = int_sright((ram, 0xcd5e94, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (ram, 0xcd5e94, 4), (const, 0x1f, 4) | inferred |
| 1 | 0x5fb764 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 2 | 0x5fb764 | (unique, 0x2b900, 4) = int_and((ram, 0xcd5e94, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (ram, 0xcd5e94, 4), (unique, 0x2b700, 4) | inferred |
| 3 | 0x5fb76c | (unique, 0x4100, 1) = int_slessequal((ram, 0xcd5e98, 4), (unique, 0x100000e3, 4)) | (unique, 0x4100, 1) | (ram, 0xcd5e98, 4), (unique, 0x100000e3, 4) | inferred |
| 4 | 0x5fb76c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 5 | 0x5fb76c | (unique, 0x3b200, 4) = phi((unique, 0x100000db, 4), (unique, 0x100000df, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000db, 4), (unique, 0x100000df, 4) | inferred |
| 6 | 0x5fb76c | (unique, 0x100000db, 4) = copy((ram, 0xcd5e98, 4)) | (unique, 0x100000db, 4) | (ram, 0xcd5e98, 4) | inferred |
| 7 | 0x5fb76c | (unique, 0x100000df, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x100000df, 4) | (unique, 0x2b900, 4) | inferred |
| 8 | 0x5fb76c | (unique, 0x100000e3, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100000e3, 4) | (unique, 0x2b900, 4) | inferred |
| 9 | 0x5fb774 | (unique, 0x34800, 1) = int_sless((unique, 0x100000e7, 4), (ram, 0xcd5e98, 4)) | (unique, 0x34800, 1) | (unique, 0x100000e7, 4), (ram, 0xcd5e98, 4) | inferred |
| 10 | 0x5fb774 | if ((unique, 0x34800, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x34800, 1) | inferred |
| 11 | 0x5fb774 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 12 | 0x5fb774 | (unique, 0x34700, 4) = phi((register, 0x4058, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4058, 4), (unique, 0x34700, 4) | inferred |
| 13 | 0x5fb774 | (register, 0x4058, 4) = copy((const, 0x1, 4)) | (register, 0x4058, 4) | (const, 0x1, 4) | inferred |
| 14 | 0x5fb774 | (unique, 0x100000e7, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100000e7, 4) | (unique, 0x2b900, 4) | inferred |
| 15 | 0x5fb77c | (unique, 0x4100, 1) = int_slessequal((ram, 0xcd5e9c, 4), (unique, 0x100000eb, 4)) | (unique, 0x4100, 1) | (ram, 0xcd5e9c, 4), (unique, 0x100000eb, 4) | inferred |
| 16 | 0x5fb77c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 17 | 0x5fb77c | (unique, 0x3b200, 4) = phi((unique, 0x100000d3, 4), (unique, 0x100000d7, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000d3, 4), (unique, 0x100000d7, 4) | inferred |
| 18 | 0x5fb77c | (unique, 0x100000d3, 4) = copy((ram, 0xcd5e9c, 4)) | (unique, 0x100000d3, 4) | (ram, 0xcd5e9c, 4) | inferred |
| 19 | 0x5fb77c | (unique, 0x100000d7, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100000d7, 4) | (unique, 0x3b200, 4) | inferred |
| 20 | 0x5fb77c | (unique, 0x100000eb, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100000eb, 4) | (unique, 0x3b200, 4) | inferred |
| 21 | 0x5fb780 | (register, 0x4060, 4) = copy((const, 0x3, 4)) | (register, 0x4060, 4) | (const, 0x3, 4) | inferred |
| 22 | 0x5fb784 | (unique, 0x4100, 1) = int_slessequal((ram, 0xcd5e9c, 4), (unique, 0x100000ef, 4)) | (unique, 0x4100, 1) | (ram, 0xcd5e9c, 4), (unique, 0x100000ef, 4) | inferred |
| 23 | 0x5fb784 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 24 | 0x5fb784 | (unique, 0x3b200, 4) = phi((unique, 0x100000cb, 4), (unique, 0x100000cf, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000cb, 4), (unique, 0x100000cf, 4) | inferred |
| 25 | 0x5fb784 | (unique, 0x100000cb, 4) = copy((register, 0x4060, 4)) | (unique, 0x100000cb, 4) | (register, 0x4060, 4) | inferred |
| 26 | 0x5fb784 | (unique, 0x100000cf, 4) = copy((unique, 0x34700, 4)) | (unique, 0x100000cf, 4) | (unique, 0x34700, 4) | inferred |
| 27 | 0x5fb784 | (unique, 0x100000ef, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100000ef, 4) | (unique, 0x3b200, 4) | inferred |
| 28 | 0x5fb790 | (unique, 0x4100, 1) = int_slessequal((ram, 0xcd5ea0, 4), (unique, 0x100000f3, 4)) | (unique, 0x4100, 1) | (ram, 0xcd5ea0, 4), (unique, 0x100000f3, 4) | inferred |
| 29 | 0x5fb790 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 30 | 0x5fb790 | (unique, 0x3b200, 4) = phi((unique, 0x100000c3, 4), (unique, 0x100000c7, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000c3, 4), (unique, 0x100000c7, 4) | inferred |
| 31 | 0x5fb790 | (unique, 0x100000c3, 4) = copy((ram, 0xcd5ea0, 4)) | (unique, 0x100000c3, 4) | (ram, 0xcd5ea0, 4) | inferred |
| 32 | 0x5fb790 | (unique, 0x100000c7, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100000c7, 4) | (unique, 0x3b200, 4) | inferred |
| 33 | 0x5fb790 | (unique, 0x100000f3, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100000f3, 4) | (unique, 0x3b200, 4) | inferred |
| 34 | 0x5fb794 | (unique, 0x4100, 1) = int_slessequal((ram, 0xcd5ea0, 4), (unique, 0x100000f7, 4)) | (unique, 0x4100, 1) | (ram, 0xcd5ea0, 4), (unique, 0x100000f7, 4) | inferred |
| 35 | 0x5fb794 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 36 | 0x5fb794 | (unique, 0x3b200, 4) = phi((unique, 0x100000bb, 4), (unique, 0x100000bf, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000bb, 4), (unique, 0x100000bf, 4) | inferred |
| 37 | 0x5fb794 | (register, 0x4060, 4) = copy((const, 0x4, 4)) | (register, 0x4060, 4) | (const, 0x4, 4) | inferred |
| 38 | 0x5fb794 | (unique, 0x100000bb, 4) = copy((register, 0x4060, 4)) | (unique, 0x100000bb, 4) | (register, 0x4060, 4) | inferred |
| 39 | 0x5fb794 | (unique, 0x100000bf, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100000bf, 4) | (unique, 0x3b200, 4) | inferred |
| 40 | 0x5fb794 | (unique, 0x100000f7, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100000f7, 4) | (unique, 0x3b200, 4) | inferred |
| 41 | 0x5fb7a0 | (unique, 0x4100, 1) = int_slessequal((ram, 0xcd5ea4, 4), (unique, 0x100000fb, 4)) | (unique, 0x4100, 1) | (ram, 0xcd5ea4, 4), (unique, 0x100000fb, 4) | inferred |
| 42 | 0x5fb7a0 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 43 | 0x5fb7a0 | (unique, 0x3b200, 4) = phi((unique, 0x100000b3, 4), (unique, 0x100000b7, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000b3, 4), (unique, 0x100000b7, 4) | inferred |
| 44 | 0x5fb7a0 | (unique, 0x100000b3, 4) = copy((ram, 0xcd5ea4, 4)) | (unique, 0x100000b3, 4) | (ram, 0xcd5ea4, 4) | inferred |
| 45 | 0x5fb7a0 | (unique, 0x100000b7, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100000b7, 4) | (unique, 0x3b200, 4) | inferred |
| 46 | 0x5fb7a0 | (unique, 0x100000fb, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100000fb, 4) | (unique, 0x3b200, 4) | inferred |
| 47 | 0x5fb7a8 | (unique, 0x4100, 1) = int_slessequal((ram, 0xcd5ea4, 4), (unique, 0x100000ff, 4)) | (unique, 0x4100, 1) | (ram, 0xcd5ea4, 4), (unique, 0x100000ff, 4) | inferred |
| 48 | 0x5fb7a8 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 49 | 0x5fb7a8 | (unique, 0x3b200, 4) = phi((unique, 0x100000ab, 4), (unique, 0x100000af, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000ab, 4), (unique, 0x100000af, 4) | inferred |
| 50 | 0x5fb7a8 | (register, 0x4050, 4) = copy((const, 0x5, 4)) | (register, 0x4050, 4) | (const, 0x5, 4) | inferred |
| 51 | 0x5fb7a8 | (unique, 0x100000ab, 4) = copy((register, 0x4050, 4)) | (unique, 0x100000ab, 4) | (register, 0x4050, 4) | inferred |
| 52 | 0x5fb7a8 | (unique, 0x100000af, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100000af, 4) | (unique, 0x3b200, 4) | inferred |
| 53 | 0x5fb7a8 | (unique, 0x100000ff, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100000ff, 4) | (unique, 0x3b200, 4) | inferred |
| 54 | 0x5fb7b0 | (unique, 0x4100, 1) = int_slessequal((ram, 0xcd5ea8, 4), (unique, 0x10000103, 4)) | (unique, 0x4100, 1) | (ram, 0xcd5ea8, 4), (unique, 0x10000103, 4) | inferred |
| 55 | 0x5fb7b0 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 56 | 0x5fb7b0 | (unique, 0x3b200, 4) = phi((unique, 0x100000a3, 4), (unique, 0x100000a7, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000a3, 4), (unique, 0x100000a7, 4) | inferred |
| 57 | 0x5fb7b0 | (unique, 0x100000a3, 4) = copy((ram, 0xcd5ea8, 4)) | (unique, 0x100000a3, 4) | (ram, 0xcd5ea8, 4) | inferred |
| 58 | 0x5fb7b0 | (unique, 0x100000a7, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100000a7, 4) | (unique, 0x3b200, 4) | inferred |
| 59 | 0x5fb7b0 | (unique, 0x10000103, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000103, 4) | (unique, 0x3b200, 4) | inferred |
| 60 | 0x5fb7b4 | (register, 0x4060, 4) = copy((const, 0x6, 4)) | (register, 0x4060, 4) | (const, 0x6, 4) | inferred |
| 61 | 0x5fb7b8 | (unique, 0x4100, 1) = int_slessequal((ram, 0xcd5ea8, 4), (unique, 0x10000107, 4)) | (unique, 0x4100, 1) | (ram, 0xcd5ea8, 4), (unique, 0x10000107, 4) | inferred |
| 62 | 0x5fb7b8 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 63 | 0x5fb7b8 | (unique, 0x3b200, 4) = phi((unique, 0x1000009b, 4), (unique, 0x1000009f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000009b, 4), (unique, 0x1000009f, 4) | inferred |
| 64 | 0x5fb7b8 | (unique, 0x1000009b, 4) = copy((register, 0x4060, 4)) | (unique, 0x1000009b, 4) | (register, 0x4060, 4) | inferred |
| 65 | 0x5fb7b8 | (unique, 0x1000009f, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000009f, 4) | (unique, 0x3b200, 4) | inferred |
| 66 | 0x5fb7b8 | (unique, 0x10000107, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000107, 4) | (unique, 0x3b200, 4) | inferred |
| 67 | 0x5fb7c4 | (unique, 0x4100, 1) = int_slessequal((ram, 0xcd5eac, 4), (unique, 0x1000010b, 4)) | (unique, 0x4100, 1) | (ram, 0xcd5eac, 4), (unique, 0x1000010b, 4) | inferred |
| 68 | 0x5fb7c4 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 69 | 0x5fb7c4 | (unique, 0x3b200, 4) = phi((unique, 0x10000093, 4), (unique, 0x10000097, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000093, 4), (unique, 0x10000097, 4) | inferred |
| 70 | 0x5fb7c4 | (unique, 0x10000093, 4) = copy((ram, 0xcd5eac, 4)) | (unique, 0x10000093, 4) | (ram, 0xcd5eac, 4) | inferred |
| 71 | 0x5fb7c4 | (unique, 0x10000097, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000097, 4) | (unique, 0x3b200, 4) | inferred |
| 72 | 0x5fb7c4 | (unique, 0x1000010b, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000010b, 4) | (unique, 0x3b200, 4) | inferred |
| 73 | 0x5fb7c8 | (register, 0x4058, 4) = copy((const, 0x7, 4)) | (register, 0x4058, 4) | (const, 0x7, 4) | inferred |
| 74 | 0x5fb7cc | (unique, 0x4100, 1) = int_slessequal((ram, 0xcd5eac, 4), (unique, 0x1000010f, 4)) | (unique, 0x4100, 1) | (ram, 0xcd5eac, 4), (unique, 0x1000010f, 4) | inferred |
| 75 | 0x5fb7cc | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 76 | 0x5fb7cc | (unique, 0x3b200, 4) = phi((unique, 0x1000008b, 4), (unique, 0x1000008f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000008b, 4), (unique, 0x1000008f, 4) | inferred |
| 77 | 0x5fb7cc | (unique, 0x1000008b, 4) = copy((register, 0x4058, 4)) | (unique, 0x1000008b, 4) | (register, 0x4058, 4) | inferred |
| 78 | 0x5fb7cc | (unique, 0x1000008f, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000008f, 4) | (unique, 0x3b200, 4) | inferred |
| 79 | 0x5fb7cc | (unique, 0x1000010f, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000010f, 4) | (unique, 0x3b200, 4) | inferred |
| 80 | 0x5fb7d4 | (unique, 0x4100, 1) = int_slessequal((ram, 0xcd5eb0, 4), (unique, 0x10000113, 4)) | (unique, 0x4100, 1) | (ram, 0xcd5eb0, 4), (unique, 0x10000113, 4) | inferred |
| 81 | 0x5fb7d4 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 82 | 0x5fb7d4 | (unique, 0x3b200, 4) = phi((unique, 0x10000083, 4), (unique, 0x10000087, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000083, 4), (unique, 0x10000087, 4) | inferred |
| 83 | 0x5fb7d4 | (unique, 0x10000083, 4) = copy((ram, 0xcd5eb0, 4)) | (unique, 0x10000083, 4) | (ram, 0xcd5eb0, 4) | inferred |
| 84 | 0x5fb7d4 | (unique, 0x10000087, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000087, 4) | (unique, 0x3b200, 4) | inferred |
| 85 | 0x5fb7d4 | (unique, 0x10000113, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000113, 4) | (unique, 0x3b200, 4) | inferred |
| 86 | 0x5fb7dc | (unique, 0x4100, 1) = int_slessequal((ram, 0xcd5eb0, 4), (unique, 0x10000117, 4)) | (unique, 0x4100, 1) | (ram, 0xcd5eb0, 4), (unique, 0x10000117, 4) | inferred |
| 87 | 0x5fb7dc | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 88 | 0x5fb7dc | (unique, 0x3b200, 4) = phi((unique, 0x1000007b, 4), (unique, 0x1000007f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000007b, 4), (unique, 0x1000007f, 4) | inferred |
| 89 | 0x5fb7dc | (register, 0x4060, 4) = copy((const, 0x8, 4)) | (register, 0x4060, 4) | (const, 0x8, 4) | inferred |
| 90 | 0x5fb7dc | (unique, 0x1000007b, 4) = copy((register, 0x4060, 4)) | (unique, 0x1000007b, 4) | (register, 0x4060, 4) | inferred |
| 91 | 0x5fb7dc | (unique, 0x1000007f, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000007f, 4) | (unique, 0x3b200, 4) | inferred |
| 92 | 0x5fb7dc | (unique, 0x10000117, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000117, 4) | (unique, 0x3b200, 4) | inferred |
| 93 | 0x5fb7e8 | (unique, 0x4100, 1) = int_slessequal((ram, 0xcd5eb4, 4), (unique, 0x1000011b, 4)) | (unique, 0x4100, 1) | (ram, 0xcd5eb4, 4), (unique, 0x1000011b, 4) | inferred |
| 94 | 0x5fb7e8 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 95 | 0x5fb7e8 | (unique, 0x3b200, 4) = phi((unique, 0x10000073, 4), (unique, 0x10000077, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000073, 4), (unique, 0x10000077, 4) | inferred |
| 96 | 0x5fb7e8 | (unique, 0x10000073, 4) = copy((ram, 0xcd5eb4, 4)) | (unique, 0x10000073, 4) | (ram, 0xcd5eb4, 4) | inferred |
| 97 | 0x5fb7e8 | (unique, 0x10000077, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000077, 4) | (unique, 0x3b200, 4) | inferred |
| 98 | 0x5fb7e8 | (unique, 0x1000011b, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000011b, 4) | (unique, 0x3b200, 4) | inferred |
| 99 | 0x5fb7f0 | (unique, 0x4100, 1) = int_slessequal((ram, 0xcd5eb4, 4), (unique, 0x1000011f, 4)) | (unique, 0x4100, 1) | (ram, 0xcd5eb4, 4), (unique, 0x1000011f, 4) | inferred |
| 100 | 0x5fb7f0 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 101 | 0x5fb7f0 | (unique, 0x3b200, 4) = phi((unique, 0x1000006b, 4), (unique, 0x1000006f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000006b, 4), (unique, 0x1000006f, 4) | inferred |
| 102 | 0x5fb7f0 | (register, 0x4058, 4) = copy((const, 0x9, 4)) | (register, 0x4058, 4) | (const, 0x9, 4) | inferred |
| 103 | 0x5fb7f0 | (unique, 0x1000006b, 4) = copy((register, 0x4058, 4)) | (unique, 0x1000006b, 4) | (register, 0x4058, 4) | inferred |
| 104 | 0x5fb7f0 | (unique, 0x1000006f, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000006f, 4) | (unique, 0x3b200, 4) | inferred |
| 105 | 0x5fb7f0 | (unique, 0x1000011f, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000011f, 4) | (unique, 0x3b200, 4) | inferred |
| 106 | 0x5fb7fc | (unique, 0x4100, 1) = int_slessequal((ram, 0xcd5eb8, 4), (unique, 0x10000123, 4)) | (unique, 0x4100, 1) | (ram, 0xcd5eb8, 4), (unique, 0x10000123, 4) | inferred |
| 107 | 0x5fb7fc | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 108 | 0x5fb7fc | (unique, 0x3b200, 4) = phi((unique, 0x10000063, 4), (unique, 0x10000067, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000063, 4), (unique, 0x10000067, 4) | inferred |
| 109 | 0x5fb7fc | (unique, 0x10000063, 4) = copy((ram, 0xcd5eb8, 4)) | (unique, 0x10000063, 4) | (ram, 0xcd5eb8, 4) | inferred |
| 110 | 0x5fb7fc | (unique, 0x10000067, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000067, 4) | (unique, 0x3b200, 4) | inferred |
| 111 | 0x5fb7fc | (unique, 0x10000123, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000123, 4) | (unique, 0x3b200, 4) | inferred |
| 112 | 0x5fb804 | (unique, 0x4100, 1) = int_slessequal((ram, 0xcd5eb8, 4), (unique, 0x10000127, 4)) | (unique, 0x4100, 1) | (ram, 0xcd5eb8, 4), (unique, 0x10000127, 4) | inferred |
| 113 | 0x5fb804 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 114 | 0x5fb804 | (unique, 0x3b200, 4) = phi((unique, 0x1000005b, 4), (unique, 0x1000005f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000005b, 4), (unique, 0x1000005f, 4) | inferred |
| 115 | 0x5fb804 | (register, 0x4060, 4) = copy((const, 0xa, 4)) | (register, 0x4060, 4) | (const, 0xa, 4) | inferred |
| 116 | 0x5fb804 | (unique, 0x1000005b, 4) = copy((register, 0x4060, 4)) | (unique, 0x1000005b, 4) | (register, 0x4060, 4) | inferred |
| 117 | 0x5fb804 | (unique, 0x1000005f, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000005f, 4) | (unique, 0x3b200, 4) | inferred |
| 118 | 0x5fb804 | (unique, 0x10000127, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000127, 4) | (unique, 0x3b200, 4) | inferred |
| 119 | 0x5fb80c | (unique, 0x4100, 1) = int_slessequal((ram, 0xcd5ebc, 4), (unique, 0x1000012b, 4)) | (unique, 0x4100, 1) | (ram, 0xcd5ebc, 4), (unique, 0x1000012b, 4) | inferred |
| 120 | 0x5fb80c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 121 | 0x5fb80c | (unique, 0x3b200, 4) = phi((unique, 0x10000053, 4), (unique, 0x10000057, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000053, 4), (unique, 0x10000057, 4) | inferred |
| 122 | 0x5fb80c | (unique, 0x10000053, 4) = copy((ram, 0xcd5ebc, 4)) | (unique, 0x10000053, 4) | (ram, 0xcd5ebc, 4) | inferred |
| 123 | 0x5fb80c | (unique, 0x10000057, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000057, 4) | (unique, 0x3b200, 4) | inferred |
| 124 | 0x5fb80c | (unique, 0x1000012b, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000012b, 4) | (unique, 0x3b200, 4) | inferred |
| 125 | 0x5fb814 | (unique, 0x4100, 1) = int_slessequal((ram, 0xcd5ebc, 4), (unique, 0x1000012f, 4)) | (unique, 0x4100, 1) | (ram, 0xcd5ebc, 4), (unique, 0x1000012f, 4) | inferred |
| 126 | 0x5fb814 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 127 | 0x5fb814 | (unique, 0x3b200, 4) = phi((unique, 0x1000004b, 4), (unique, 0x1000004f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000004b, 4), (unique, 0x1000004f, 4) | inferred |
| 128 | 0x5fb814 | (register, 0x4058, 4) = copy((const, 0xb, 4)) | (register, 0x4058, 4) | (const, 0xb, 4) | inferred |
| 129 | 0x5fb814 | (unique, 0x1000004b, 4) = copy((register, 0x4058, 4)) | (unique, 0x1000004b, 4) | (register, 0x4058, 4) | inferred |
| 130 | 0x5fb814 | (unique, 0x1000004f, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000004f, 4) | (unique, 0x3b200, 4) | inferred |
| 131 | 0x5fb814 | (unique, 0x1000012f, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000012f, 4) | (unique, 0x3b200, 4) | inferred |
| 132 | 0x5fb81c | (register, 0x4040, 4) = copy((const, 0xc, 4)) | (register, 0x4040, 4) | (const, 0xc, 4) | inferred |
| 133 | 0x5fb820 | (unique, 0x4100, 1) = int_slessequal((ram, 0xcd5ec0, 4), (unique, 0x10000133, 4)) | (unique, 0x4100, 1) | (ram, 0xcd5ec0, 4), (unique, 0x10000133, 4) | inferred |
| 134 | 0x5fb820 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 135 | 0x5fb820 | (unique, 0x3b200, 4) = phi((unique, 0x10000043, 4), (unique, 0x10000047, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000043, 4), (unique, 0x10000047, 4) | inferred |
| 136 | 0x5fb820 | (unique, 0x10000043, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000043, 4) | (register, 0x4040, 4) | inferred |
| 137 | 0x5fb820 | (unique, 0x10000047, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000047, 4) | (unique, 0x3b200, 4) | inferred |
| 138 | 0x5fb820 | (unique, 0x10000133, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000133, 4) | (unique, 0x3b200, 4) | inferred |
| 139 | 0x5fb824 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 140 | 0x5fb824 | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |
| 141 | 0x5fb824 | (ram, 0xcd5e94, 4) = copy((ram, 0xcd5e94, 4)) | (ram, 0xcd5e94, 4) | (ram, 0xcd5e94, 4) | inferred |
| 142 | 0x5fb824 | (ram, 0xcd5e98, 4) = copy((ram, 0xcd5e98, 4)) | (ram, 0xcd5e98, 4) | (ram, 0xcd5e98, 4) | inferred |
| 143 | 0x5fb824 | (ram, 0xcd5e9c, 4) = copy((ram, 0xcd5e9c, 4)) | (ram, 0xcd5e9c, 4) | (ram, 0xcd5e9c, 4) | inferred |
| 144 | 0x5fb824 | (ram, 0xcd5ea0, 4) = copy((ram, 0xcd5ea0, 4)) | (ram, 0xcd5ea0, 4) | (ram, 0xcd5ea0, 4) | inferred |
| 145 | 0x5fb824 | (ram, 0xcd5ea4, 4) = copy((ram, 0xcd5ea4, 4)) | (ram, 0xcd5ea4, 4) | (ram, 0xcd5ea4, 4) | inferred |
| 146 | 0x5fb824 | (ram, 0xcd5ea8, 4) = copy((ram, 0xcd5ea8, 4)) | (ram, 0xcd5ea8, 4) | (ram, 0xcd5ea8, 4) | inferred |
| 147 | 0x5fb824 | (ram, 0xcd5eac, 4) = copy((ram, 0xcd5eac, 4)) | (ram, 0xcd5eac, 4) | (ram, 0xcd5eac, 4) | inferred |
| 148 | 0x5fb824 | (ram, 0xcd5eb0, 4) = copy((ram, 0xcd5eb0, 4)) | (ram, 0xcd5eb0, 4) | (ram, 0xcd5eb0, 4) | inferred |
| 149 | 0x5fb824 | (ram, 0xcd5eb4, 4) = copy((ram, 0xcd5eb4, 4)) | (ram, 0xcd5eb4, 4) | (ram, 0xcd5eb4, 4) | inferred |
| 150 | 0x5fb824 | (ram, 0xcd5eb8, 4) = copy((ram, 0xcd5eb8, 4)) | (ram, 0xcd5eb8, 4) | (ram, 0xcd5eb8, 4) | inferred |
| 151 | 0x5fb824 | (ram, 0xcd5ebc, 4) = copy((ram, 0xcd5ebc, 4)) | (ram, 0xcd5ebc, 4) | (ram, 0xcd5ebc, 4) | inferred |
| 152 | 0x5fb824 | (ram, 0xcd5ec0, 4) = copy((ram, 0xcd5ec0, 4)) | (ram, 0xcd5ec0, 4) | (ram, 0xcd5ec0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x5fb754\n0x5fb76c"]
    BB1["Block 1\n0x5fb76c\n0x5fb76c"]
    BB2["Block 2\n0x5fb76c\n0x5fb774"]
    BB3["Block 3\n0x5fb774\n0x5fb774"]
    BB4["Block 4\n0x5fb774\n0x5fb77c"]
    BB5["Block 5\n0x5fb77c\n0x5fb77c"]
    BB6["Block 6\n0x5fb77c\n0x5fb784"]
    BB7["Block 7\n0x5fb784\n0x5fb784"]
    BB8["Block 8\n0x5fb784\n0x5fb790"]
    BB9["Block 9\n0x5fb790\n0x5fb790"]
    BB10["Block 10\n0x5fb790\n0x5fb794"]
    BB11["Block 11\n0x5fb794\n0x5fb794"]
    BB12["Block 12\n0x5fb794\n0x5fb7a0"]
    BB13["Block 13\n0x5fb7a0\n0x5fb7a0"]
    BB14["Block 14\n0x5fb7a0\n0x5fb7a8"]
    BB15["Block 15\n0x5fb7a8\n0x5fb7a8"]
    BB16["Block 16\n0x5fb7a8\n0x5fb7b0"]
    BB17["Block 17\n0x5fb7b0\n0x5fb7b0"]
    BB18["Block 18\n0x5fb7b0\n0x5fb7b8"]
    BB19["Block 19\n0x5fb7b8\n0x5fb7b8"]
    BB20["Block 20\n0x5fb7b8\n0x5fb7c4"]
    BB21["Block 21\n0x5fb7c4\n0x5fb7c4"]
    BB22["Block 22\n0x5fb7c4\n0x5fb7cc"]
    BB23["Block 23\n0x5fb7cc\n0x5fb7cc"]
    BB24["Block 24\n0x5fb7cc\n0x5fb7d4"]
    BB25["Block 25\n0x5fb7d4\n0x5fb7d4"]
    BB26["Block 26\n0x5fb7d4\n0x5fb7dc"]
    BB27["Block 27\n0x5fb7dc\n0x5fb7dc"]
    BB28["Block 28\n0x5fb7dc\n0x5fb7e8"]
    BB29["Block 29\n0x5fb7e8\n0x5fb7e8"]
    BB30["Block 30\n0x5fb7e8\n0x5fb7f0"]
    BB31["Block 31\n0x5fb7f0\n0x5fb7f0"]
    BB32["Block 32\n0x5fb7f0\n0x5fb7fc"]
    BB33["Block 33\n0x5fb7fc\n0x5fb7fc"]
    BB34["Block 34\n0x5fb7fc\n0x5fb804"]
    BB35["Block 35\n0x5fb804\n0x5fb804"]
    BB36["Block 36\n0x5fb804\n0x5fb80c"]
    BB37["Block 37\n0x5fb80c\n0x5fb80c"]
    BB38["Block 38\n0x5fb80c\n0x5fb814"]
    BB39["Block 39\n0x5fb814\n0x5fb814"]
    BB40["Block 40\n0x5fb814\n0x5fb820"]
    BB41["Block 41\n0x5fb820\n0x5fb820"]
    BB42["Block 42\n0x5fb820\n0x5fb824"]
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
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fb754 | 0x5fb76c | 0 | 2 |
| 1 | 0x5fb76c | 0x5fb76c | 1 | 1 |
| 2 | 0x5fb76c | 0x5fb774 | 2 | 2 |
| 3 | 0x5fb774 | 0x5fb774 | 1 | 1 |
| 4 | 0x5fb774 | 0x5fb77c | 2 | 2 |
| 5 | 0x5fb77c | 0x5fb77c | 1 | 1 |
| 6 | 0x5fb77c | 0x5fb784 | 2 | 2 |
| 7 | 0x5fb784 | 0x5fb784 | 1 | 1 |
| 8 | 0x5fb784 | 0x5fb790 | 2 | 2 |
| 9 | 0x5fb790 | 0x5fb790 | 1 | 1 |
| 10 | 0x5fb790 | 0x5fb794 | 2 | 2 |
| 11 | 0x5fb794 | 0x5fb794 | 1 | 1 |
| 12 | 0x5fb794 | 0x5fb7a0 | 2 | 2 |
| 13 | 0x5fb7a0 | 0x5fb7a0 | 1 | 1 |
| 14 | 0x5fb7a0 | 0x5fb7a8 | 2 | 2 |
| 15 | 0x5fb7a8 | 0x5fb7a8 | 1 | 1 |
| 16 | 0x5fb7a8 | 0x5fb7b0 | 2 | 2 |
| 17 | 0x5fb7b0 | 0x5fb7b0 | 1 | 1 |
| 18 | 0x5fb7b0 | 0x5fb7b8 | 2 | 2 |
| 19 | 0x5fb7b8 | 0x5fb7b8 | 1 | 1 |
| 20 | 0x5fb7b8 | 0x5fb7c4 | 2 | 2 |
| 21 | 0x5fb7c4 | 0x5fb7c4 | 1 | 1 |
| 22 | 0x5fb7c4 | 0x5fb7cc | 2 | 2 |
| 23 | 0x5fb7cc | 0x5fb7cc | 1 | 1 |
| 24 | 0x5fb7cc | 0x5fb7d4 | 2 | 2 |
| 25 | 0x5fb7d4 | 0x5fb7d4 | 1 | 1 |
| 26 | 0x5fb7d4 | 0x5fb7dc | 2 | 2 |
| 27 | 0x5fb7dc | 0x5fb7dc | 1 | 1 |
| 28 | 0x5fb7dc | 0x5fb7e8 | 2 | 2 |
| 29 | 0x5fb7e8 | 0x5fb7e8 | 1 | 1 |
| 30 | 0x5fb7e8 | 0x5fb7f0 | 2 | 2 |
| 31 | 0x5fb7f0 | 0x5fb7f0 | 1 | 1 |
| 32 | 0x5fb7f0 | 0x5fb7fc | 2 | 2 |
| 33 | 0x5fb7fc | 0x5fb7fc | 1 | 1 |
| 34 | 0x5fb7fc | 0x5fb804 | 2 | 2 |
| 35 | 0x5fb804 | 0x5fb804 | 1 | 1 |
| 36 | 0x5fb804 | 0x5fb80c | 2 | 2 |
| 37 | 0x5fb80c | 0x5fb80c | 1 | 1 |
| 38 | 0x5fb80c | 0x5fb814 | 2 | 2 |
| 39 | 0x5fb814 | 0x5fb814 | 1 | 1 |
| 40 | 0x5fb814 | 0x5fb820 | 2 | 2 |
| 41 | 0x5fb820 | 0x5fb820 | 1 | 1 |
| 42 | 0x5fb820 | 0x5fb824 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5fb754\n0x5fb827"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fb754 | 0x5fb827 | 53 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindMostFavoriteRadioStation["FindMostFavoriteRadioStation"]
    FindMostFavoriteRadioStation_caller["FindMostFavoriteRadioStation"]
    FindMostFavoriteRadioStation_caller --> FindMostFavoriteRadioStation
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindMostFavoriteRadioStation` | `CStats` | `0x32aa40` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9465d0` | — | — | DATA | No | Yes |
| `0x32aa4c` | CStats::FindMostFavoriteRadioStation | CStats | COMPUTED_CALL | Yes | Yes |
| `0x879690` | — | — | INDIRECTION | No | Yes |
| `0x8d3cd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CStats::FindMostFavoriteRadioStation | CStats | DATA | Yes | Yes |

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

