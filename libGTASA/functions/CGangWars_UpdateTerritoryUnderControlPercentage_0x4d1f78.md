# Function: `UpdateTerritoryUnderControlPercentage`

> **Qualified Name:** `CGangWars::UpdateTerritoryUnderControlPercentage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d1f78` |
| **Signature** | `void UpdateTerritoryUnderControlPercentage(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 109 |
| **Body Range** | `0x4d1f78` .. `0x4d212b` |

## Function Metadata

**Comment:**

gangwars.cpp:1599
DWARF DIE: 56f4d4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d1f78
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: void UpdateTerritoryUnderControlPercentage(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetStatValue @ 0x3257a0 | CStats
 * CALLEE: GetStatValue @ 0x32a930 | CStats
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: undefined4 * | undefined4
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: UInt16 * | UInt16
 * TYPE: float | float
 */

/* gangwars.cpp:1599
   DWARF DIE: 56f4d4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGangWars::UpdateTerritoryUnderControlPercentage(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  bool bVar8;
  bool bVar9;
  undefined4 *puVar10;
  int *piVar11;
  long lVar12;
  UInt16 *pUVar13;
  ulong uVar14;
  undefined4 *puVar15;
  ulong uVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  float fVar21;
  float NewValue;
  float NewValue_00;
  
                    /* Unresolved local var: Int32 PlayerControlledZones@[???]
                       Unresolved local var: Int32 Enemy1ControlledZones@[???]
                       Unresolved local var: Int32 Enemy2ControlledZones@[???]
                       Unresolved local var: bool bChangeMade@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 Zone@[???] */
  if ((ulong)CTheZones::TotalNumberOfNavigationZones == 0) {
    iVar18 = 0;
    iVar19 = 0;
    iVar20 = 0;
  }
  else {
    lVar12 = 0;
    iVar20 = 0;
    iVar19 = 0;
    iVar18 = 0;
    pUVar13 = &CTheZones::NavigationZoneArray[0].ZoneInfoIndex;
    do {
      uVar14 = (ulong)*pUVar13;
      if (uVar14 != 0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: Int32 TotalEnemyStrength@[???]
                       Unresolved local var: Int32 PlayerStrength@[???]
                       Unresolved local var: UInt32 InfoZoneToTry@[???] */
        bVar5 = CTheZones::ZoneInfoArray[uVar14].aGangStrengths[0];
        bVar6 = CTheZones::ZoneInfoArray[uVar14].aGangStrengths[2];
        bVar7 = CTheZones::ZoneInfoArray[uVar14].aGangStrengths[1];
        uVar1 = (uint)bVar6 + (uint)bVar5;
        if ((bVar7 != 0) || (uVar1 != 0)) {
          if (uVar1 < bVar7 || uVar1 == bVar7) {
            iVar20 = iVar20 + 1;
          }
          else if ((uint)bVar5 < (uint)bVar6 || bVar5 == bVar6) {
            iVar18 = iVar18 + 1;
          }
          else {
            iVar19 = iVar19 + 1;
          }
        }
      }
      lVar12 = lVar12 + 1;
      pUVar13 = pUVar13 + 0x10;
    } while (lVar12 < (long)(ulong)CTheZones::TotalNumberOfNavigationZones);
  }
  NewValue_00 = (float)iVar20;
  CStats::SetStatValue(0xec,NewValue_00);
  fVar21 = CStats::GetStatValue(0xed);
  NewValue = NewValue_00;
  if (NewValue_00 <= fVar21) {
    NewValue = CStats::GetStatValue(0xed);
  }
  CStats::SetStatValue(0xed,NewValue);
  iVar2 = iVar19 + iVar18 + iVar20;
  if (iVar2 == 0) {
    TerritoryUnderControlPercentage = 0.0;
    return;
  }
  uVar14 = 0;
  TerritoryUnderControlPercentage = NewValue_00 / (float)iVar2;
  GangRatings[0] = 1;
  GangRatings[1] = 0;
  GangRatings[2] = 2;
  bVar8 = false;
  GangRatingStrength[0] = iVar20;
  GangRatingStrength[1] = iVar19;
  GangRatingStrength[2] = iVar18;
LAB_004d20d8:
  do {
    uVar16 = -(uVar14 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar14 & 0xffffffff) << 2;
    uVar14 = (ulong)(int)uVar14;
    puVar10 = (undefined4 *)((long)GangRatings + uVar16);
    piVar11 = (int *)((long)GangRatingStrength + uVar16);
    do {
      piVar17 = piVar11;
      puVar15 = puVar10;
      if (1 < (long)uVar14) {
        uVar14 = 0;
        bVar9 = !bVar8;
        bVar8 = false;
        if (bVar9) {
          return;
        }
        goto LAB_004d20d8;
      }
      iVar19 = *piVar17;
      iVar20 = piVar17[1];
      uVar14 = uVar14 + 1;
      puVar10 = puVar15 + 1;
      piVar11 = piVar17 + 1;
    } while (iVar20 <= iVar19);
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32 C@[???]
                       Begin: lexical_block_1_0
                       Unresolved local var: Int32 Temp@[???] */
    uVar3 = *puVar15;
    uVar4 = *puVar10;
    *piVar17 = iVar20;
    piVar17[1] = iVar19;
    *puVar15 = uVar4;
    *puVar10 = uVar3;
    bVar8 = true;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d1f94` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xd1bf90, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4d1f98` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x4d1f98` | **CBRANCH** | `` | `(ram, 0x4d2020, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4d1fac` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x4d1fb0` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x4d1fb4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x4d1fb8` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x4d1fbc` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4d1fbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000081, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4d1fc0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 10 | `0x4d1fc0` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 11 | `0x4d1fc0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4d1fc0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4d1fc0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4d1fc0` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4d1fc0` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4d1fc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x4d1fc4` | **CBRANCH** | `` | `(ram, 0x4d200c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4d1fcc` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4d1fcc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000089, 8), (register, 0x4060, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4d1fd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000123, 8)` | Load value from memory address |
| 21 | `0x4d1fd0` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4d1fd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x4d1fd4` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4d1fd4` | **PTRADD** | `(unique, 0x100000f1, 8)` | `(unique, 0x100000a1, 8), (register, 0x4060, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4d1fd4` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4d1fd4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f9, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4d1fd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x4d1fd8` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4d1fd8` | **PTRADD** | `(unique, 0x10000109, 8)` | `(unique, 0x10000091, 8), (register, 0x4060, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4d1fd8` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4d1fd8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000111, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4d1fdc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (register, 0x4060, 4)` | Integer addition |
| 33 | `0x4d1fdc` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x4d1fdc` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x4d1fe0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x4d1fe0` | **CBRANCH** | `` | `(ram, 0x4d1fe8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4d1fe0` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0x4d1fe4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x4d1fe4` | **CBRANCH** | `` | `(ram, 0x4d200c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4d1fe8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (register, 0x4070, 4)` | Unsigned integer less-than (<) |
| 41 | `0x4d1fe8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23d00, 4), (register, 0x4070, 4)` | Integer equality comparison (==) |
| 42 | `0x4d1fe8` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x4d1fec` | **BOOL_OR** | `(unique, 0x2000, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 44 | `0x4d1fec` | **CBRANCH** | `` | `(ram, 0x4d2000, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4d1ff0` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4060, 4), (register, 0x4068, 4)` | Unsigned integer less-than (<) |
| 46 | `0x4d1ff0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 47 | `0x4d1ff4` | **BOOL_OR** | `(unique, 0x2000, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 48 | `0x4d1ff4` | **CBRANCH** | `` | `(ram, 0x4d2008, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 49 | `0x4d1ff8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 50 | `0x4d1ffc` | **BRANCH** | `` | `(ram, 0x4d200c, 1)` | Unconditional jump to target address |
| 51 | `0x4d2000` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 52 | `0x4d2004` | **BRANCH** | `` | `(ram, 0x4d200c, 1)` | Unconditional jump to target address |
| 53 | `0x4d2008` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 54 | `0x4d200c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 55 | `0x4d200c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4d200c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (unique, 0x22f00, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4d200c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4d2014` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x10, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4d2018` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000172, 8)` | Signed integer less-than (<) |
| 60 | `0x4d2018` | **CBRANCH** | `` | `(ram, 0x4d1fc0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4d2018` | **CAST** | `(unique, 0x10000172, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 62 | `0x4d2020` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x4d2024` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 64 | `0x4d2028` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 65 | `0x4d202c` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x40a8, 4)` | P-code operation |
| 66 | `0x4d202c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4d202c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x4d202c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x4d2038` | **CALL** | `` | `(ram, 0x3257a0, 8), (const, 0xec, 2), (register, 0x5100, 4)` | Direct function call |
| 70 | `0x4d2038` | **INDIRECT** | `(ram, 0xa82588, 4)` | `(ram, 0xa82588, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4d2038` | **INDIRECT** | `(ram, 0xa8258c, 8)` | `(ram, 0xa8258c, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4d2038` | **INDIRECT** | `(ram, 0xa82594, 4)` | `(ram, 0xa82594, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4d2038` | **INDIRECT** | `(ram, 0xa82598, 4)` | `(ram, 0xa82598, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4d2038` | **INDIRECT** | `(ram, 0xa8259c, 4)` | `(ram, 0xa8259c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4d2038` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4d2038` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4d2040` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0xed, 2)` | Direct function call |
| 78 | `0x4d2040` | **INDIRECT** | `(ram, 0xa82588, 4)` | `(ram, 0xa82588, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4d2040` | **INDIRECT** | `(ram, 0xa8258c, 8)` | `(ram, 0xa8258c, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4d2040` | **INDIRECT** | `(ram, 0xa82594, 4)` | `(ram, 0xa82594, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4d2040` | **INDIRECT** | `(ram, 0xa82598, 4)` | `(ram, 0xa82598, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4d2040` | **INDIRECT** | `(ram, 0xa8259c, 4)` | `(ram, 0xa8259c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4d2040` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4d2040` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4d2044` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 86 | `0x4d204c` | **CBRANCH** | `` | `(ram, 0x4d2058, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 87 | `0x4d204c` | **COPY** | `(unique, 0x1000015f, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 88 | `0x4d2054` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0xed, 2)` | Direct function call |
| 89 | `0x4d2054` | **INDIRECT** | `(ram, 0xa82588, 4)` | `(ram, 0xa82588, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4d2054` | **INDIRECT** | `(ram, 0xa8258c, 8)` | `(ram, 0xa8258c, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4d2054` | **INDIRECT** | `(ram, 0xa82594, 4)` | `(ram, 0xa82594, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4d2054` | **INDIRECT** | `(ram, 0xa82598, 4)` | `(ram, 0xa82598, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4d2054` | **INDIRECT** | `(ram, 0xa8259c, 4)` | `(ram, 0xa8259c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4d2054` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4d2054` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4d2058` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000015f, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x4d2058` | **MULTIEQUAL** | `(ram, 0xa82588, 4)` | `(ram, 0xa82588, 4), (ram, 0xa82588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x4d2058` | **MULTIEQUAL** | `(ram, 0xa8258c, 8)` | `(ram, 0xa8258c, 8), (ram, 0xa8258c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x4d2058` | **MULTIEQUAL** | `(ram, 0xa82594, 4)` | `(ram, 0xa82594, 4), (ram, 0xa82594, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x4d2058` | **MULTIEQUAL** | `(ram, 0xa82598, 4)` | `(ram, 0xa82598, 4), (ram, 0xa82598, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x4d2058` | **MULTIEQUAL** | `(ram, 0xa8259c, 4)` | `(ram, 0xa8259c, 4), (ram, 0xa8259c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x4d2058` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x4d2058` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x4d205c` | **CALL** | `` | `(ram, 0x3257a0, 8), (const, 0xed, 2), (register, 0x5000, 4)` | Direct function call |
| 105 | `0x4d205c` | **INDIRECT** | `(ram, 0xa82588, 4)` | `(ram, 0xa82588, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4d205c` | **INDIRECT** | `(ram, 0xa8258c, 8)` | `(ram, 0xa8258c, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4d205c` | **INDIRECT** | `(ram, 0xa82594, 4)` | `(ram, 0xa82594, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4d205c` | **INDIRECT** | `(ram, 0xa82598, 4)` | `(ram, 0xa82598, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4d205c` | **INDIRECT** | `(ram, 0xa8259c, 4)` | `(ram, 0xa8259c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4d205c` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4d205c` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4d2060` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a0, 4), (register, 0x4098, 4)` | Integer addition |
| 113 | `0x4d2064` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x40a8, 4)` | Integer addition |
| 114 | `0x4d2068` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 115 | `0x4d2068` | **CBRANCH** | `` | `(ram, 0x4d210c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 116 | `0x4d206c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x23d00, 4)` | P-code operation |
| 117 | `0x4d2088` | **COPY** | `(unique, 0x1000003d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 118 | `0x4d208c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 119 | `0x4d2098` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point division |
| 120 | `0x4d209c` | **COPY** | `(ram, 0xa82588, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 121 | `0x4d20a0` | **PIECE** | `(ram, 0xa8258c, 8)` | `(ram, 0xa82590, 4), (ram, 0xa8258c, 4)` | Concatenate two values into a larger one |
| 122 | `0x4d20a0` | **COPY** | `(ram, 0xa8258c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 123 | `0x4d20a0` | **COPY** | `(ram, 0xa82590, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 124 | `0x4d20b0` | **BRANCH** | `` | `(ram, 0x4d20d8, 1)` | Unconditional jump to target address |
| 125 | `0x4d20b0` | **COPY** | `(unique, 0x10000163, 1)` | `(unique, 0x1000003d, 1)` | Direct copy/assignment of a value |
| 126 | `0x4d20b0` | **COPY** | `(unique, 0x10000166, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 127 | `0x4d20b0` | **COPY** | `(unique, 0x1000016a, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 128 | `0x4d20b0` | **COPY** | `(unique, 0x1000016e, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 129 | `0x4d20b8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 130 | `0x4d20bc` | **COPY** | `(unique, 0x1000003b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 131 | `0x4d20c0` | **CBRANCH** | `` | `(ram, 0x4d20d8, 1), (unique, 0x1000012e, 1)` | Conditional branch based on boolean condition |
| 132 | `0x4d20c0` | **BOOL_NEGATE** | `(unique, 0x1000012e, 1)` | `(unique, 0x10000039, 1)` | Boolean NOT (logical negation) |
| 133 | `0x4d20c0` | **COPY** | `(unique, 0x10000165, 1)` | `(unique, 0x1000003b, 1)` | Direct copy/assignment of a value |
| 134 | `0x4d20c8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 135 | `0x4d20c8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 136 | `0x4d20cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 137 | `0x4d20cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 138 | `0x4d20cc` | **INDIRECT** | `(ram, 0xa82588, 4)` | `(ram, 0xa82588, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4d20cc` | **INDIRECT** | `(ram, 0xa82588, 4)` | `(ram, 0xa82588, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4d20cc` | **INDIRECT** | `(ram, 0xa8258c, 8)` | `(ram, 0xa8258c, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4d20cc` | **INDIRECT** | `(ram, 0xa8258c, 8)` | `(ram, 0xa8258c, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4d20cc` | **INDIRECT** | `(ram, 0xa82594, 4)` | `(ram, 0xa82594, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4d20cc` | **INDIRECT** | `(ram, 0xa82594, 4)` | `(ram, 0xa82594, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4d20cc` | **INDIRECT** | `(ram, 0xa82598, 4)` | `(ram, 0xa82598, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4d20cc` | **INDIRECT** | `(ram, 0xa82598, 4)` | `(ram, 0xa82598, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4d20cc` | **INDIRECT** | `(ram, 0xa8259c, 4)` | `(ram, 0xa8259c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4d20cc` | **INDIRECT** | `(ram, 0xa8259c, 4)` | `(ram, 0xa8259c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4d20cc` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4d20cc` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4d20cc` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4d20cc` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4d20cc` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x4d20d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 154 | `0x4d20d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 155 | `0x4d20d0` | **INDIRECT** | `(ram, 0xa82588, 4)` | `(ram, 0xa82588, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4d20d0` | **INDIRECT** | `(ram, 0xa82588, 4)` | `(ram, 0xa82588, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4d20d0` | **INDIRECT** | `(ram, 0xa8258c, 8)` | `(ram, 0xa8258c, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4d20d0` | **INDIRECT** | `(ram, 0xa8258c, 8)` | `(ram, 0xa8258c, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4d20d0` | **INDIRECT** | `(ram, 0xa82594, 4)` | `(ram, 0xa82594, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4d20d0` | **INDIRECT** | `(ram, 0xa82594, 4)` | `(ram, 0xa82594, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4d20d0` | **INDIRECT** | `(ram, 0xa82598, 4)` | `(ram, 0xa82598, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4d20d0` | **INDIRECT** | `(ram, 0xa82598, 4)` | `(ram, 0xa82598, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4d20d0` | **INDIRECT** | `(ram, 0xa8259c, 4)` | `(ram, 0xa8259c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4d20d0` | **INDIRECT** | `(ram, 0xa8259c, 4)` | `(ram, 0xa8259c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4d20d0` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4d20d0` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4d20d0` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4d20d0` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4d20d4` | **COPY** | `(unique, 0x1000003c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 170 | `0x4d20d8` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x10000062, 8), (const, 0x2, 8)` | Left bit shift |
| 171 | `0x4d20d8` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x4050, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 172 | `0x4d20d8` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 173 | `0x4d20d8` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 174 | `0x4d20d8` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 175 | `0x4d20d8` | **INT_OR** | `(register, 0x4068, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 176 | `0x4d20d8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x4d20d8` | **MULTIEQUAL** | `(unique, 0x10000039, 1)` | `(unique, 0x10000163, 1), (unique, 0x10000164, 1), (unique, 0x10000165...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x4d20d8` | **INT_AND** | `(unique, 0x10000062, 8)` | `(register, 0x4050, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 179 | `0x4d20d8` | **MULTIEQUAL** | `(ram, 0xa82588, 4)` | `(ram, 0xa82588, 4), (ram, 0xa82588, 4), (ram, 0xa82588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x4d20d8` | **MULTIEQUAL** | `(ram, 0xa8258c, 8)` | `(ram, 0xa8258c, 8), (ram, 0xa8258c, 8), (ram, 0xa8258c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x4d20d8` | **MULTIEQUAL** | `(ram, 0xa82594, 4)` | `(unique, 0x10000166, 4), (ram, 0xa82594, 4), (ram, 0xa82594, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x4d20d8` | **MULTIEQUAL** | `(ram, 0xa82598, 4)` | `(unique, 0x1000016a, 4), (ram, 0xa82598, 4), (ram, 0xa82598, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x4d20d8` | **MULTIEQUAL** | `(ram, 0xa8259c, 4)` | `(unique, 0x1000016e, 4), (ram, 0xa8259c, 4), (ram, 0xa8259c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x4d20d8` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(register, 0x5000, 4), (ram, 0xa825a0, 4), (ram, 0xa825a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x4d20d8` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x4d20dc` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 187 | `0x4d20dc` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 188 | `0x4d20e0` | **INT_ADD** | `(unique, 0x10000182, 8)` | `(unique, 0x1000017a, 8), (register, 0x4068, 8)` | Integer addition |
| 189 | `0x4d20e0` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(const, 0x0, 8), (const, 0xa82588, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4d20e0` | **CAST** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000071, 8)` | Type cast without changing bit representation |
| 191 | `0x4d20e0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000182, 8)` | Type cast without changing bit representation |
| 192 | `0x4d20e4` | **INT_ADD** | `(unique, 0x10000192, 8)` | `(unique, 0x1000018a, 8), (register, 0x4068, 8)` | Integer addition |
| 193 | `0x4d20e4` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(const, 0x0, 8), (const, 0xa82594, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x4d20e4` | **COPY** | `(unique, 0x1000012f, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 195 | `0x4d20e4` | **COPY** | `(unique, 0x10000147, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 196 | `0x4d20e4` | **CAST** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000079, 8)` | Type cast without changing bit representation |
| 197 | `0x4d20e4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000192, 8)` | Type cast without changing bit representation |
| 198 | `0x4d20e8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x4d20e8` | **MULTIEQUAL** | `(unique, 0x1000013f, 8)` | `(unique, 0x1000012f, 8), (unique, 0x10000137, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x4d20e8` | **MULTIEQUAL** | `(unique, 0x10000157, 8)` | `(unique, 0x10000147, 8), (unique, 0x1000014f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x4d20e8` | **COPY** | `(register, 0x4060, 8)` | `(unique, 0x1000013f, 8)` | Direct copy/assignment of a value |
| 202 | `0x4d20e8` | **COPY** | `(register, 0x4068, 8)` | `(unique, 0x10000157, 8)` | Direct copy/assignment of a value |
| 203 | `0x4d20ec` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x1, 8), (unique, 0x1000019a, 8)` | Signed integer less-than (<) |
| 204 | `0x4d20ec` | **CBRANCH** | `` | `(ram, 0x4d20b4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 205 | `0x4d20ec` | **CAST** | `(unique, 0x1000019a, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 206 | `0x4d20f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 207 | `0x4d20f4` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 208 | `0x4d20f4` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x4d20f8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 210 | `0x4d20fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x4d2104` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0x49300, 4), (unique, 0x48f00, 4)` | Signed integer less-than-or-equal (<=) |
| 212 | `0x4d2104` | **CBRANCH** | `` | `(ram, 0x4d20e8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 213 | `0x4d2104` | **COPY** | `(unique, 0x10000137, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 214 | `0x4d2104` | **COPY** | `(unique, 0x1000014f, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 215 | `0x4d2108` | **COPY** | `(unique, 0x10000164, 1)` | `(unique, 0x1000003c, 1)` | Direct copy/assignment of a value |
| 216 | `0x4d2118` | **COPY** | `(ram, 0xa82588, 4)` | `(ram, 0xa82588, 4)` | Direct copy/assignment of a value |
| 217 | `0x4d2118` | **COPY** | `(ram, 0xa8258c, 8)` | `(ram, 0xa8258c, 8)` | Direct copy/assignment of a value |
| 218 | `0x4d2118` | **COPY** | `(ram, 0xa82594, 4)` | `(ram, 0xa82594, 4)` | Direct copy/assignment of a value |
| 219 | `0x4d2118` | **COPY** | `(ram, 0xa82598, 4)` | `(ram, 0xa82598, 4)` | Direct copy/assignment of a value |
| 220 | `0x4d2118` | **COPY** | `(ram, 0xa8259c, 4)` | `(ram, 0xa8259c, 4)` | Direct copy/assignment of a value |
| 221 | `0x4d2118` | **COPY** | `(ram, 0xa825a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 222 | `0x4d2118` | **COPY** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2)` | Direct copy/assignment of a value |
| 223 | `0x4d2128` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 224 | `0x4d2128` | **COPY** | `(ram, 0xa82588, 4)` | `(ram, 0xa82588, 4)` | Direct copy/assignment of a value |
| 225 | `0x4d2128` | **COPY** | `(ram, 0xa8258c, 8)` | `(ram, 0xa8258c, 8)` | Direct copy/assignment of a value |
| 226 | `0x4d2128` | **COPY** | `(ram, 0xa82594, 4)` | `(ram, 0xa82594, 4)` | Direct copy/assignment of a value |
| 227 | `0x4d2128` | **COPY** | `(ram, 0xa82598, 4)` | `(ram, 0xa82598, 4)` | Direct copy/assignment of a value |
| 228 | `0x4d2128` | **COPY** | `(ram, 0xa8259c, 4)` | `(ram, 0xa8259c, 4)` | Direct copy/assignment of a value |
| 229 | `0x4d2128` | **COPY** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4)` | Direct copy/assignment of a value |
| 230 | `0x4d2128` | **COPY** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2)` | Direct copy/assignment of a value |
| 231 | `0x4d2128` | **COPY** | `(ram, 0xa82588, 4)` | `(ram, 0xa82588, 4)` | Direct copy/assignment of a value |
| 232 | `0x4d2128` | **COPY** | `(ram, 0xa8258c, 8)` | `(ram, 0xa8258c, 8)` | Direct copy/assignment of a value |
| 233 | `0x4d2128` | **COPY** | `(ram, 0xa82594, 4)` | `(ram, 0xa82594, 4)` | Direct copy/assignment of a value |
| 234 | `0x4d2128` | **COPY** | `(ram, 0xa82598, 4)` | `(ram, 0xa82598, 4)` | Direct copy/assignment of a value |
| 235 | `0x4d2128` | **COPY** | `(ram, 0xa8259c, 4)` | `(ram, 0xa8259c, 4)` | Direct copy/assignment of a value |
| 236 | `0x4d2128` | **COPY** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4)` | Direct copy/assignment of a value |
| 237 | `0x4d2128` | **COPY** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2)` | Direct copy/assignment of a value |
| 238 | `0x4d2128` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_OR | Boolean OR |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_DIV | Floating-point division |
| PIECE | Concatenate two values into a larger one |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 196 | 202 | 6 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 83 | 95 | 12 |
| bVar8 | (unique, 0x10000039, 1) | ? | — | 927 | 1110 | 183 |
| bVar8 | (unique, 0x10000163, 1) | ? | — | 927 | 1121 | 194 |
| bVar8 | (unique, 0x10000164, 1) | ? | — | 927 | 1122 | 195 |
| bVar8 | (unique, 0x10000165, 1) | ? | — | 927 | 1123 | 196 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 78 | 742 | 664 |
| puVar10 | (unique, 0x23700, 8) | ? | — | 321 | 1115 | 794 |
| puVar10 | (unique, 0x1000012f, 8) | ? | — | 714 | 1114 | 400 |
| puVar10 | (unique, 0x10000137, 8) | ? | — | 714 | 1115 | 401 |
| puVar10 | (unique, 0x1000013f, 8) | ? | — | 714 | 1116 | 402 |
| bVar9 | (unique, 0x1000012e, 1) | ? | — | 344 | 1110 | 766 |
| uVar4 | (unique, 0x48000, 4) | ? | — | 321 | 334 | 13 |
| uVar3 | (unique, 0x47c00, 4) | ? | — | 318 | 336 | 18 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 75 | 723 | 648 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 72 | 705 | 633 |
| uVar16 | (register, 0x4068, 8) | ? | — | 257 | 269 | 12 |
| puVar15 | (register, 0x4060, 8) | ? | — | 318 | 1116 | 798 |
| iVar18 | (unique, 0x22f00, 4) | ? | — | 377 | 895 | 518 |
| iVar18 | (register, 0x4098, 4) | ? | — | 189 | 1126 | 937 |
| iVar18 | (register, 0x4098, 4) | ? | — | 896 | 897 | 1 |
| iVar18 | (register, 0x4098, 4) | ? | — | 377 | 895 | 518 |
| iVar18 | (register, 0x4098, 4) | ? | — | 893 | 894 | 1 |
| iVar18 | (register, 0x4098, 4) | ? | — | 894 | 896 | 2 |
| piVar17 | (register, 0x4068, 8) | ? | — | 286 | 1119 | 833 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 126 | 682 | 556 |
| lVar12 | (register, 0x4048, 8) | ? | — | 126 | 682 | 556 |
| lVar12 | (register, 0x4048, 8) | ? | — | 37 | 682 | 645 |
| piVar11 | (unique, 0x10000147, 8) | ? | — | 732 | 1117 | 385 |
| piVar11 | (unique, 0x1000014f, 8) | ? | — | 732 | 1118 | 386 |
| piVar11 | (unique, 0x10000157, 8) | ? | — | 732 | 1119 | 387 |
| uVar14 | (unique, 0x23700, 8) | ? | — | 294 | 690 | 396 |
| uVar14 | (register, 0x4050, 8) | ? | — | 250 | 943 | 693 |
| uVar14 | (register, 0x4050, 8) | ? | — | 218 | 690 | 472 |
| uVar14 | (register, 0x4050, 8) | ? | — | 294 | 1132 | 838 |
| uVar14 | (register, 0x4050, 8) | ? | — | 258 | 689 | 431 |
| uVar14 | (register, 0x4050, 8) | ? | — | 340 | 690 | 350 |
| uVar14 | (register, 0x4060, 8) | ? | — | 53 | 1086 | 1033 |
| pUVar13 | (unique, 0x23700, 8) | ? | — | 693 | 1075 | 382 |
| pUVar13 | (unique, 0x23700, 8) | ? | — | 693 | 1079 | 386 |
| pUVar13 | (register, 0x4050, 8) | ? | — | 52 | 1079 | 1027 |
| NewValue_00 | (register, 0x5100, 4) | ? | — | 149 | 1120 | 971 |
| iVar20 | (unique, 0x22f00, 4) | ? | — | 384 | 883 | 499 |
| iVar20 | (unique, 0x49300, 4) | ? | — | 289 | 328 | 39 |
| iVar20 | (register, 0x40a8, 4) | ? | — | 149 | 1124 | 975 |
| iVar20 | (register, 0x40a8, 4) | ? | — | 884 | 885 | 1 |
| iVar20 | (register, 0x40a8, 4) | ? | — | 384 | 883 | 499 |
| iVar20 | (register, 0x40a8, 4) | ? | — | 881 | 882 | 1 |
| iVar20 | (register, 0x40a8, 4) | ? | — | 882 | 884 | 2 |
| iVar19 | (unique, 0x22f00, 4) | ? | — | 118 | 889 | 771 |
| iVar19 | (unique, 0x48f00, 4) | ? | — | 286 | 330 | 44 |
| iVar19 | (register, 0x40a0, 4) | ? | — | 189 | 1125 | 936 |
| iVar19 | (register, 0x40a0, 4) | ? | — | 890 | 891 | 1 |
| iVar19 | (register, 0x40a0, 4) | ? | — | 118 | 889 | 771 |
| iVar19 | (register, 0x40a0, 4) | ? | — | 887 | 888 | 1 |
| iVar19 | (register, 0x40a0, 4) | ? | — | 888 | 890 | 2 |
| NewValue | (unique, 0x1000015f, 4) | ? | — | 907 | 1120 | 213 |
| NewValue | (register, 0x5000, 4) | ? | — | 185 | 907 | 722 |
| NewValue | (register, 0x5000, 4) | ? | — | 182 | 907 | 725 |
| fVar21 | (register, 0x5000, 4) | ? | — | 162 | 912 | 750 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar8 | (unique, 0x10000039, 1) | 0x4d20d8 | BOOL_NEGATE@0x4d20c0 |
| puVar10 | (unique, 0x1000013f, 8) | 0x4d20e8 | COPY@0x4d20e8 |
| iVar18 | (register, 0x4098, 4) | 0x4d202c | INT_ADD@0x4d2060, COPY@0x4d20b0 |
| iVar18 | (register, 0x4098, 4) | 0x4d1fc0 | INT_ADD@0x4d2008, MULTIEQUAL@0x4d200c, MULTIEQUAL@0x4d200c, MULTIEQUAL@0x4d200c, MULTIE... |
| iVar18 | (register, 0x4098, 4) | 0x4d200c | MULTIEQUAL@0x4d1fc0, MULTIEQUAL@0x4d202c |
| lVar12 | (register, 0x4048, 8) | 0x4d1fc0 | INT_ADD@0x4d200c |
| piVar11 | (unique, 0x10000157, 8) | 0x4d20e8 | COPY@0x4d20e8 |
| uVar14 | (register, 0x4050, 8) | 0x4d20d8 | INT_AND@0x4d20d8, INT_RIGHT@0x4d20d8, SUBPIECE@0x4d20dc |
| uVar14 | (register, 0x4050, 8) | 0x4d20e8 | CAST@0x4d20ec, INT_ADD@0x4d20f8 |
| pUVar13 | (register, 0x4050, 8) | 0x4d1fc0 | LOAD@0x4d1fc0, PTRADD@0x4d2014 |
| iVar20 | (register, 0x40a8, 4) | 0x4d202c | INT2FLOAT@0x4d202c, INT_ADD@0x4d2064, COPY@0x4d20b0 |
| iVar20 | (register, 0x40a8, 4) | 0x4d1fc0 | INT_ADD@0x4d2000, MULTIEQUAL@0x4d200c, MULTIEQUAL@0x4d200c, MULTIEQUAL@0x4d200c, MULTIE... |
| iVar20 | (register, 0x40a8, 4) | 0x4d200c | MULTIEQUAL@0x4d1fc0, MULTIEQUAL@0x4d202c |
| iVar19 | (register, 0x40a0, 4) | 0x4d202c | INT_ADD@0x4d2060, COPY@0x4d20b0 |
| iVar19 | (register, 0x40a0, 4) | 0x4d1fc0 | INT_ADD@0x4d1ff8, MULTIEQUAL@0x4d200c, MULTIEQUAL@0x4d200c, MULTIEQUAL@0x4d200c, MULTIE... |
| iVar19 | (register, 0x40a0, 4) | 0x4d200c | MULTIEQUAL@0x4d1fc0, MULTIEQUAL@0x4d202c |
| NewValue | (register, 0x5000, 4) | 0x4d2058 | CALL@0x4d205c |

### SSA Def-Use Graph

Nodes: 60 | Edges: 167

## Decompiler AST

Nodes: 502 | Edges: 501

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d1f78 | — |
| block_1 | BlockNode | B1 | 0x4d2020 | — |
| block_2 | BlockNode | B2 | 0x4d1f9c | — |
| block_3 | BlockNode | B3 | 0x4d1fc0 | — |
| block_4 | BlockNode | B4 | 0x4d1fc8 | — |
| block_5 | BlockNode | B5 | 0x4d1fe4 | — |
| block_6 | BlockNode | B6 | 0x4d1fe8 | — |
| block_7 | BlockNode | B7 | 0x4d2000 | — |
| block_8 | BlockNode | B8 | 0x4d1ff0 | — |
| block_9 | BlockNode | B9 | 0x4d2008 | — |
| block_10 | BlockNode | B10 | 0x4d1ff8 | — |
| block_11 | BlockNode | B11 | 0x4d200c | — |
| block_12 | BlockNode | B12 | 0x4d202c | — |
| block_13 | BlockNode | B13 | 0x4d2050 | — |
| block_14 | BlockNode | B14 | 0x4d2058 | — |
| block_15 | BlockNode | B15 | 0x4d206c | — |
| block_16 | BlockNode | B16 | 0x4d20d8 | — |
| block_17 | BlockNode | B17 | 0x4d20e8 | — |
| block_18 | BlockNode | B18 | 0x4d20b4 | — |
| block_19 | BlockNode | B19 | 0x4d2118 | — |
| block_20 | BlockNode | B20 | 0x4d20f0 | — |
| block_21 | BlockNode | B21 | 0x4d20c8 | — |
| block_22 | BlockNode | B22 | 0x4d210c | — |
| stmt_0 | StmtNode | assignment | 0x4d1f94 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xd1bf90, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d1f98 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x4d1f98 | 2 |
| expr_5 | ExprNode | None (ram, 0x4d2020, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d1fac | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d1fb0 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d1fb4 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d1fb8 | 6 |
| expr_13 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d1fbc | 7 |
| expr_15 | ExprNode | (unique, 0x10000081, 8) (const, 0x0, 8), (const, 0xd19010, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d1fbc | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000081, 8), (const, 0x1c, 8) | — | — |
| stmt_18 | StmtNode | load | 0x4d1fc0 | 9 |
| expr_19 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d1fc0 | 10 |
| expr_21 | ExprNode | (register, 0x4060, 8) (unique, 0x4a500, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d1fc0 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d1fc0 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d1fc0 | 13 |
| expr_27 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d1fc0 | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d1fc0 | 15 |
| expr_31 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (register, 0x4098, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d1fc4 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x4d1fc4 | 17 |
| expr_35 | ExprNode | None (ram, 0x4d200c, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d1fcc | 18 |
| expr_37 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0xd1bffc, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d1fcc | 19 |
| expr_39 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000089, 8), (register, 0x4060, 8), (const, ... | — | — |
| stmt_40 | StmtNode | load | 0x4d1fd0 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000123, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d1fd0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000123, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x4d1fd4 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d1fd4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000a1, 8) (const, 0x0, 8), (const, 0xd1bffc, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d1fd4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x100000a1, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_50 | StmtNode | assignment | 0x4d1fd4 | 25 |
| expr_51 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d1fd4 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f9, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4d1fd8 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4d1fd8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000091, 8) (const, 0x0, 8), (const, 0xd1bffc, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d1fd8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000091, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_60 | StmtNode | assignment | 0x4d1fd8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000111, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4d1fd8 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000111, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4d1fdc | 32 |
| expr_65 | ExprNode | (unique, 0x23d00, 4) (register, 0x4068, 4), (register, 0x4060, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4d1fdc | 33 |
| expr_67 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4d1fdc | 34 |
| expr_69 | ExprNode | (register, 0x4068, 4) (unique, 0x4a100, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4d1fe0 | 35 |
| expr_71 | ExprNode | (unique, 0x31300, 1) (register, 0x4070, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x4d1fe0 | 36 |
| expr_73 | ExprNode | None (ram, 0x4d1fe8, 1), (unique, 0x31300, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d1fe0 | 37 |
| expr_75 | ExprNode | (register, 0x4070, 4) (unique, 0x4a100, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d1fe4 | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (unique, 0x23d00, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x4d1fe4 | 39 |
| expr_79 | ExprNode | None (ram, 0x4d200c, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4d1fe8 | 40 |
| expr_81 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (register, 0x4070, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4d1fe8 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x23d00, 4), (register, 0x4070, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4d1fe8 | 42 |
| expr_85 | ExprNode | (register, 0x4070, 4) (unique, 0x4a100, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4d1fec | 43 |
| expr_87 | ExprNode | (unique, 0x2000, 1) (register, 0x105, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x4d1fec | 44 |
| expr_89 | ExprNode | None (ram, 0x4d2000, 1), (unique, 0x2000, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4d1ff0 | 45 |
| expr_91 | ExprNode | (register, 0x105, 1) (register, 0x4060, 4), (register, 0x4068, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4d1ff0 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4d1ff4 | 47 |
| expr_95 | ExprNode | (unique, 0x2000, 1) (register, 0x105, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x4d1ff4 | 48 |
| expr_97 | ExprNode | None (ram, 0x4d2008, 1), (unique, 0x2000, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4d1ff8 | 49 |
| expr_99 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x4d1ffc | 50 |
| expr_101 | ExprNode | None (ram, 0x4d200c, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4d2000 | 51 |
| expr_103 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x4d2004 | 52 |
| expr_105 | ExprNode | None (ram, 0x4d200c, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4d2008 | 53 |
| expr_107 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4d200c | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4d200c | 55 |
| expr_111 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4), (register... | — | — |
| stmt_112 | StmtNode | assignment | 0x4d200c | 56 |
| expr_113 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4), (unique, ... | — | — |
| stmt_114 | StmtNode | assignment | 0x4d200c | 57 |
| expr_115 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (register, 0x4098, 4), (register... | — | — |
| stmt_116 | StmtNode | assignment | 0x4d2014 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x10, 8), (const, 0x2, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4d2018 | 59 |
| expr_119 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x10000172, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x4d2018 | 60 |
| expr_121 | ExprNode | None (ram, 0x4d1fc0, 1), (unique, 0x2400, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4d2018 | 61 |
| expr_123 | ExprNode | (unique, 0x10000172, 8) (register, 0x4040, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4d2020 | 62 |
| expr_125 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4d2024 | 63 |
| expr_127 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4d2028 | 64 |
| expr_129 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4d202c | 65 |
| expr_131 | ExprNode | (register, 0x5100, 4) (register, 0x40a8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4d202c | 66 |
| expr_133 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4d202c | 67 |
| expr_135 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4d202c | 68 |
| expr_137 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (register, 0x4098, 4) | — | — |
| stmt_138 | StmtNode | call | 0x4d2038 | 69 |
| expr_139 | ExprNode | None (ram, 0x3257a0, 8), (const, 0xec, 2), (register, 0x5100, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4d2038 | 70 |
| expr_141 | ExprNode | (ram, 0xa82588, 4) (ram, 0xa82588, 4), (const, 0x9f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4d2038 | 71 |
| expr_143 | ExprNode | (ram, 0xa8258c, 8) (ram, 0xa8258c, 8), (const, 0x9f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4d2038 | 72 |
| expr_145 | ExprNode | (ram, 0xa82594, 4) (ram, 0xa82594, 4), (const, 0x9f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4d2038 | 73 |
| expr_147 | ExprNode | (ram, 0xa82598, 4) (ram, 0xa82598, 4), (const, 0x9f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4d2038 | 74 |
| expr_149 | ExprNode | (ram, 0xa8259c, 4) (ram, 0xa8259c, 4), (const, 0x9f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4d2038 | 75 |
| expr_151 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4), (const, 0x9f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4d2038 | 76 |
| expr_153 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x9f, 4) | — | — |
| stmt_154 | StmtNode | call | 0x4d2040 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0xed, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x4d2040 | 78 |
| expr_157 | ExprNode | (ram, 0xa82588, 4) (ram, 0xa82588, 4), (const, 0xa2, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4d2040 | 79 |
| expr_159 | ExprNode | (ram, 0xa8258c, 8) (ram, 0xa8258c, 8), (const, 0xa2, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4d2040 | 80 |
| expr_161 | ExprNode | (ram, 0xa82594, 4) (ram, 0xa82594, 4), (const, 0xa2, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4d2040 | 81 |
| expr_163 | ExprNode | (ram, 0xa82598, 4) (ram, 0xa82598, 4), (const, 0xa2, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4d2040 | 82 |
| expr_165 | ExprNode | (ram, 0xa8259c, 4) (ram, 0xa8259c, 4), (const, 0xa2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4d2040 | 83 |
| expr_167 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4), (const, 0xa2, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4d2040 | 84 |
| expr_169 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0xa2, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4d2044 | 85 |
| expr_171 | ExprNode | (register, 0x100, 1) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x4d204c | 86 |
| expr_173 | ExprNode | None (ram, 0x4d2058, 1), (register, 0x100, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x4d204c | 87 |
| expr_175 | ExprNode | (unique, 0x1000015f, 4) (register, 0x5100, 4) | — | — |
| stmt_176 | StmtNode | call | 0x4d2054 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0xed, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x4d2054 | 89 |
| expr_179 | ExprNode | (ram, 0xa82588, 4) (ram, 0xa82588, 4), (const, 0xb6, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4d2054 | 90 |
| expr_181 | ExprNode | (ram, 0xa8258c, 8) (ram, 0xa8258c, 8), (const, 0xb6, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4d2054 | 91 |
| expr_183 | ExprNode | (ram, 0xa82594, 4) (ram, 0xa82594, 4), (const, 0xb6, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4d2054 | 92 |
| expr_185 | ExprNode | (ram, 0xa82598, 4) (ram, 0xa82598, 4), (const, 0xb6, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4d2054 | 93 |
| expr_187 | ExprNode | (ram, 0xa8259c, 4) (ram, 0xa8259c, 4), (const, 0xb6, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4d2054 | 94 |
| expr_189 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4), (const, 0xb6, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4d2054 | 95 |
| expr_191 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0xb6, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4d2058 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (unique, 0x1000015f, 4), (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4d2058 | 97 |
| expr_195 | ExprNode | (ram, 0xa82588, 4) (ram, 0xa82588, 4), (ram, 0xa82588, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4d2058 | 98 |
| expr_197 | ExprNode | (ram, 0xa8258c, 8) (ram, 0xa8258c, 8), (ram, 0xa8258c, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4d2058 | 99 |
| expr_199 | ExprNode | (ram, 0xa82594, 4) (ram, 0xa82594, 4), (ram, 0xa82594, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4d2058 | 100 |
| expr_201 | ExprNode | (ram, 0xa82598, 4) (ram, 0xa82598, 4), (ram, 0xa82598, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4d2058 | 101 |
| expr_203 | ExprNode | (ram, 0xa8259c, 4) (ram, 0xa8259c, 4), (ram, 0xa8259c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4d2058 | 102 |
| expr_205 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4), (ram, 0xa825a0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4d2058 | 103 |
| expr_207 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | — | — |
| stmt_208 | StmtNode | call | 0x4d205c | 104 |
| expr_209 | ExprNode | None (ram, 0x3257a0, 8), (const, 0xed, 2), (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4d205c | 105 |
| expr_211 | ExprNode | (ram, 0xa82588, 4) (ram, 0xa82588, 4), (const, 0xb9, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4d205c | 106 |
| expr_213 | ExprNode | (ram, 0xa8258c, 8) (ram, 0xa8258c, 8), (const, 0xb9, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4d205c | 107 |
| expr_215 | ExprNode | (ram, 0xa82594, 4) (ram, 0xa82594, 4), (const, 0xb9, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4d205c | 108 |
| expr_217 | ExprNode | (ram, 0xa82598, 4) (ram, 0xa82598, 4), (const, 0xb9, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4d205c | 109 |
| expr_219 | ExprNode | (ram, 0xa8259c, 4) (ram, 0xa8259c, 4), (const, 0xb9, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4d205c | 110 |
| expr_221 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4), (const, 0xb9, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4d205c | 111 |
| expr_223 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0xb9, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4d2060 | 112 |
| expr_225 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a0, 4), (register, 0x4098, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4d2064 | 113 |
| expr_227 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x40a8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4d2068 | 114 |
| expr_229 | ExprNode | (unique, 0x31500, 1) (unique, 0x23d00, 4), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x4d2068 | 115 |
| expr_231 | ExprNode | None (ram, 0x4d210c, 1), (unique, 0x31500, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x4d206c | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (unique, 0x23d00, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4d2088 | 117 |
| expr_235 | ExprNode | (unique, 0x1000003d, 1) (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x4d208c | 118 |
| expr_237 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4d2098 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4d209c | 120 |
| expr_241 | ExprNode | (ram, 0xa82588, 4) (const, 0x1, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4d20a0 | 121 |
| expr_243 | ExprNode | (ram, 0xa8258c, 8) (ram, 0xa82590, 4), (ram, 0xa8258c, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4d20a0 | 122 |
| expr_245 | ExprNode | (ram, 0xa8258c, 4) (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4d20a0 | 123 |
| expr_247 | ExprNode | (ram, 0xa82590, 4) (const, 0x2, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x4d20b0 | 124 |
| expr_249 | ExprNode | None (ram, 0x4d20d8, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x4d20b0 | 125 |
| expr_251 | ExprNode | (unique, 0x10000163, 1) (unique, 0x1000003d, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x4d20b0 | 126 |
| expr_253 | ExprNode | (unique, 0x10000166, 4) (register, 0x40a8, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4d20b0 | 127 |
| expr_255 | ExprNode | (unique, 0x1000016a, 4) (register, 0x40a0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4d20b0 | 128 |
| expr_257 | ExprNode | (unique, 0x1000016e, 4) (register, 0x4098, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4d20b8 | 129 |
| expr_259 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4d20bc | 130 |
| expr_261 | ExprNode | (unique, 0x1000003b, 1) (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | branch | 0x4d20c0 | 131 |
| expr_263 | ExprNode | None (ram, 0x4d20d8, 1), (unique, 0x1000012e, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x4d20c0 | 132 |
| expr_265 | ExprNode | (unique, 0x1000012e, 1) (unique, 0x10000039, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x4d20c0 | 133 |
| expr_267 | ExprNode | (unique, 0x10000165, 1) (unique, 0x1000003b, 1) | — | — |
| stmt_268 | StmtNode | load | 0x4d20c8 | 134 |
| expr_269 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_270 | StmtNode | load | 0x4d20c8 | 135 |
| expr_271 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_272 | StmtNode | store | 0x4d20cc | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x49300, 4) | — | — |
| stmt_274 | StmtNode | store | 0x4d20cc | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4d20cc | 138 |
| expr_277 | ExprNode | (ram, 0xa82588, 4) (ram, 0xa82588, 4), (const, 0x148, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4d20cc | 139 |
| expr_279 | ExprNode | (ram, 0xa82588, 4) (ram, 0xa82588, 4), (const, 0x14a, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4d20cc | 140 |
| expr_281 | ExprNode | (ram, 0xa8258c, 8) (ram, 0xa8258c, 8), (const, 0x148, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4d20cc | 141 |
| expr_283 | ExprNode | (ram, 0xa8258c, 8) (ram, 0xa8258c, 8), (const, 0x14a, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4d20cc | 142 |
| expr_285 | ExprNode | (ram, 0xa82594, 4) (ram, 0xa82594, 4), (const, 0x148, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4d20cc | 143 |
| expr_287 | ExprNode | (ram, 0xa82594, 4) (ram, 0xa82594, 4), (const, 0x14a, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4d20cc | 144 |
| expr_289 | ExprNode | (ram, 0xa82598, 4) (ram, 0xa82598, 4), (const, 0x148, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4d20cc | 145 |
| expr_291 | ExprNode | (ram, 0xa82598, 4) (ram, 0xa82598, 4), (const, 0x14a, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4d20cc | 146 |
| expr_293 | ExprNode | (ram, 0xa8259c, 4) (ram, 0xa8259c, 4), (const, 0x148, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4d20cc | 147 |
| expr_295 | ExprNode | (ram, 0xa8259c, 4) (ram, 0xa8259c, 4), (const, 0x14a, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4d20cc | 148 |
| expr_297 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4), (const, 0x148, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4d20cc | 149 |
| expr_299 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4), (const, 0x14a, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4d20cc | 150 |
| expr_301 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x148, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4d20cc | 151 |
| expr_303 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x14a, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4d20cc | 152 |
| expr_305 | ExprNode | (unique, 0x73e00, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | store | 0x4d20d0 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x48000, 4) | — | — |
| stmt_308 | StmtNode | store | 0x4d20d0 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x47c00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4d20d0 | 155 |
| expr_311 | ExprNode | (ram, 0xa82588, 4) (ram, 0xa82588, 4), (const, 0x14e, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4d20d0 | 156 |
| expr_313 | ExprNode | (ram, 0xa82588, 4) (ram, 0xa82588, 4), (const, 0x150, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4d20d0 | 157 |
| expr_315 | ExprNode | (ram, 0xa8258c, 8) (ram, 0xa8258c, 8), (const, 0x14e, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4d20d0 | 158 |
| expr_317 | ExprNode | (ram, 0xa8258c, 8) (ram, 0xa8258c, 8), (const, 0x150, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4d20d0 | 159 |
| expr_319 | ExprNode | (ram, 0xa82594, 4) (ram, 0xa82594, 4), (const, 0x14e, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4d20d0 | 160 |
| expr_321 | ExprNode | (ram, 0xa82594, 4) (ram, 0xa82594, 4), (const, 0x150, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4d20d0 | 161 |
| expr_323 | ExprNode | (ram, 0xa82598, 4) (ram, 0xa82598, 4), (const, 0x14e, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4d20d0 | 162 |
| expr_325 | ExprNode | (ram, 0xa82598, 4) (ram, 0xa82598, 4), (const, 0x150, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4d20d0 | 163 |
| expr_327 | ExprNode | (ram, 0xa8259c, 4) (ram, 0xa8259c, 4), (const, 0x14e, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4d20d0 | 164 |
| expr_329 | ExprNode | (ram, 0xa8259c, 4) (ram, 0xa8259c, 4), (const, 0x150, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4d20d0 | 165 |
| expr_331 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4), (const, 0x14e, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4d20d0 | 166 |
| expr_333 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4), (const, 0x150, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4d20d0 | 167 |
| expr_335 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x14e, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4d20d0 | 168 |
| expr_337 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x150, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4d20d4 | 169 |
| expr_339 | ExprNode | (unique, 0x1000003c, 1) (const, 0x1, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x4d20d8 | 170 |
| expr_341 | ExprNode | (unique, 0x67500, 8) (unique, 0x10000062, 8), (const, 0x2, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4d20d8 | 171 |
| expr_343 | ExprNode | (unique, 0x67600, 8) (register, 0x4050, 8), (const, 0x1f, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4d20d8 | 172 |
| expr_345 | ExprNode | (unique, 0x67700, 8) (unique, 0x67600, 8), (const, 0x1, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4d20d8 | 173 |
| expr_347 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67700, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4d20d8 | 174 |
| expr_349 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4d20d8 | 175 |
| expr_351 | ExprNode | (register, 0x4068, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4d20d8 | 176 |
| expr_353 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_354 | StmtNode | assignment | 0x4d20d8 | 177 |
| expr_355 | ExprNode | (unique, 0x10000039, 1) (unique, 0x10000163, 1), (unique, 0x10000164, 1), (un... | — | — |
| stmt_356 | StmtNode | assignment | 0x4d20d8 | 178 |
| expr_357 | ExprNode | (unique, 0x10000062, 8) (register, 0x4050, 8), (const, 0xffffffff, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4d20d8 | 179 |
| expr_359 | ExprNode | (ram, 0xa82588, 4) (ram, 0xa82588, 4), (ram, 0xa82588, 4), (ram, 0xa82588, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4d20d8 | 180 |
| expr_361 | ExprNode | (ram, 0xa8258c, 8) (ram, 0xa8258c, 8), (ram, 0xa8258c, 8), (ram, 0xa8258c, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4d20d8 | 181 |
| expr_363 | ExprNode | (ram, 0xa82594, 4) (unique, 0x10000166, 4), (ram, 0xa82594, 4), (ram, 0xa8259... | — | — |
| stmt_364 | StmtNode | assignment | 0x4d20d8 | 182 |
| expr_365 | ExprNode | (ram, 0xa82598, 4) (unique, 0x1000016a, 4), (ram, 0xa82598, 4), (ram, 0xa8259... | — | — |
| stmt_366 | StmtNode | assignment | 0x4d20d8 | 183 |
| expr_367 | ExprNode | (ram, 0xa8259c, 4) (unique, 0x1000016e, 4), (ram, 0xa8259c, 4), (ram, 0xa8259... | — | — |
| stmt_368 | StmtNode | assignment | 0x4d20d8 | 184 |
| expr_369 | ExprNode | (ram, 0xa825a0, 4) (register, 0x5000, 4), (ram, 0xa825a0, 4), (ram, 0xa825a0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4d20d8 | 185 |
| expr_371 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | — | — |
| stmt_372 | StmtNode | assignment | 0x4d20dc | 186 |
| expr_373 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4d20dc | 187 |
| expr_375 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4d20e0 | 188 |
| expr_377 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000017a, 8), (register, 0x4068, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4d20e0 | 189 |
| expr_379 | ExprNode | (unique, 0x10000071, 8) (const, 0x0, 8), (const, 0xa82588, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4d20e0 | 190 |
| expr_381 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000071, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4d20e0 | 191 |
| expr_383 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000182, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4d20e4 | 192 |
| expr_385 | ExprNode | (unique, 0x10000192, 8) (unique, 0x1000018a, 8), (register, 0x4068, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4d20e4 | 193 |
| expr_387 | ExprNode | (unique, 0x10000079, 8) (const, 0x0, 8), (const, 0xa82594, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4d20e4 | 194 |
| expr_389 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x24100, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4d20e4 | 195 |
| expr_391 | ExprNode | (unique, 0x10000147, 8) (unique, 0x24100, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4d20e4 | 196 |
| expr_393 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000079, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4d20e4 | 197 |
| expr_395 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000192, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4d20e8 | 198 |
| expr_397 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4d20e8 | 199 |
| expr_399 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x1000012f, 8), (unique, 0x10000137, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4d20e8 | 200 |
| expr_401 | ExprNode | (unique, 0x10000157, 8) (unique, 0x10000147, 8), (unique, 0x1000014f, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4d20e8 | 201 |
| expr_403 | ExprNode | (register, 0x4060, 8) (unique, 0x1000013f, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4d20e8 | 202 |
| expr_405 | ExprNode | (register, 0x4068, 8) (unique, 0x10000157, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4d20ec | 203 |
| expr_407 | ExprNode | (unique, 0x2200, 1) (const, 0x1, 8), (unique, 0x1000019a, 8) | — | — |
| stmt_408 | StmtNode | branch | 0x4d20ec | 204 |
| expr_409 | ExprNode | None (ram, 0x4d20b4, 1), (unique, 0x2200, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x4d20ec | 205 |
| expr_411 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4050, 8) | — | — |
| stmt_412 | StmtNode | load | 0x4d20f0 | 206 |
| expr_413 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_414 | StmtNode | load | 0x4d20f4 | 207 |
| expr_415 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4d20f4 | 208 |
| expr_417 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4d20f8 | 209 |
| expr_419 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4d20fc | 210 |
| expr_421 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4d2104 | 211 |
| expr_423 | ExprNode | (unique, 0x2200, 1) (unique, 0x49300, 4), (unique, 0x48f00, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x4d2104 | 212 |
| expr_425 | ExprNode | None (ram, 0x4d20e8, 1), (unique, 0x2200, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x4d2104 | 213 |
| expr_427 | ExprNode | (unique, 0x10000137, 8) (unique, 0x23700, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4d2104 | 214 |
| expr_429 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4068, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x4d2108 | 215 |
| expr_431 | ExprNode | (unique, 0x10000164, 1) (unique, 0x1000003c, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x4d2118 | 216 |
| expr_433 | ExprNode | (ram, 0xa82588, 4) (ram, 0xa82588, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4d2118 | 217 |
| expr_435 | ExprNode | (ram, 0xa8258c, 8) (ram, 0xa8258c, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4d2118 | 218 |
| expr_437 | ExprNode | (ram, 0xa82594, 4) (ram, 0xa82594, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4d2118 | 219 |
| expr_439 | ExprNode | (ram, 0xa82598, 4) (ram, 0xa82598, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4d2118 | 220 |
| expr_441 | ExprNode | (ram, 0xa8259c, 4) (ram, 0xa8259c, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4d2118 | 221 |
| expr_443 | ExprNode | (ram, 0xa825a0, 4) (const, 0x0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4d2118 | 222 |
| expr_445 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2) | — | — |
| stmt_446 | StmtNode | return | 0x4d2128 | 223 |
| expr_447 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4d2128 | 224 |
| expr_449 | ExprNode | (ram, 0xa82588, 4) (ram, 0xa82588, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4d2128 | 225 |
| expr_451 | ExprNode | (ram, 0xa8258c, 8) (ram, 0xa8258c, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x4d2128 | 226 |
| expr_453 | ExprNode | (ram, 0xa82594, 4) (ram, 0xa82594, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4d2128 | 227 |
| expr_455 | ExprNode | (ram, 0xa82598, 4) (ram, 0xa82598, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4d2128 | 228 |
| expr_457 | ExprNode | (ram, 0xa8259c, 4) (ram, 0xa8259c, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4d2128 | 229 |
| expr_459 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x4d2128 | 230 |
| expr_461 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2) | — | — |
| stmt_462 | StmtNode | assignment | 0x4d2128 | 231 |
| expr_463 | ExprNode | (ram, 0xa82588, 4) (ram, 0xa82588, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x4d2128 | 232 |
| expr_465 | ExprNode | (ram, 0xa8258c, 8) (ram, 0xa8258c, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x4d2128 | 233 |
| expr_467 | ExprNode | (ram, 0xa82594, 4) (ram, 0xa82594, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x4d2128 | 234 |
| expr_469 | ExprNode | (ram, 0xa82598, 4) (ram, 0xa82598, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x4d2128 | 235 |
| expr_471 | ExprNode | (ram, 0xa8259c, 4) (ram, 0xa8259c, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x4d2128 | 236 |
| expr_473 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x4d2128 | 237 |
| expr_475 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d1f94 | (register, 0x4040, 8) = int_zext((ram, 0xd1bf90, 2)) | (register, 0x4040, 8) | (ram, 0xd1bf90, 2) | inferred |
| 1 | 0x4d1f98 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4d1f98 | if ((unique, 0x31600, 1)) goto (ram, 0x4d2020, 1) |  | (ram, 0x4d2020, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x4d1fac | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x4d1fb0 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x4d1fb4 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x4d1fb8 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x4d1fbc | (unique, 0x10000081, 8) = ptrsub((const, 0x0, 8), (const, 0xd19010, 8)) | (unique, 0x10000081, 8) | (const, 0x0, 8), (const, 0xd19010, 8) | inferred |
| 8 | 0x4d1fbc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000081, 8), (const, 0x1c, 8) | inferred |
| 9 | 0x4d1fc0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 10 | 0x4d1fc0 | (register, 0x4060, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4060, 8) | (unique, 0x4a500, 2) | inferred |
| 11 | 0x4d1fc0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x4d1fc0 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x4d1fc0 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 14 | 0x4d1fc0 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 15 | 0x4d1fc0 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4) | inferred |
| 16 | 0x4d1fc4 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4d1fc4 | if ((unique, 0x31600, 1)) goto (ram, 0x4d200c, 1) |  | (ram, 0x4d200c, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x4d1fcc | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bffc, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0xd1bffc, 8) | inferred |
| 19 | 0x4d1fcc | (unique, 0x24100, 8) = ptradd((unique, 0x10000089, 8), (register, 0x4060, 8), (const, 0x11, 8)) | (unique, 0x24100, 8) | (unique, 0x10000089, 8), (register, 0x4060, 8), (const, 0x11, 8) | inferred |
| 20 | 0x4d1fd0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000123, 8) | exact |
| 21 | 0x4d1fd0 | (unique, 0x10000123, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4d1fd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x4d1fd4 | (unique, 0x100000a1, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bffc, 8)) | (unique, 0x100000a1, 8) | (const, 0x0, 8), (const, 0xd1bffc, 8) | inferred |
| 24 | 0x4d1fd4 | (unique, 0x100000f1, 8) = ptradd((unique, 0x100000a1, 8), (register, 0x4060, 8), (const, 0x11, 8)) | (unique, 0x100000f1, 8) | (unique, 0x100000a1, 8), (register, 0x4060, 8), (const, 0x11, 8) | inferred |
| 25 | 0x4d1fd4 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4d1fd4 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000f9, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f9, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 27 | 0x4d1fd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x4d1fd8 | (unique, 0x10000091, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bffc, 8)) | (unique, 0x10000091, 8) | (const, 0x0, 8), (const, 0xd1bffc, 8) | inferred |
| 29 | 0x4d1fd8 | (unique, 0x10000109, 8) = ptradd((unique, 0x10000091, 8), (register, 0x4060, 8), (const, 0x11, 8)) | (unique, 0x10000109, 8) | (unique, 0x10000091, 8), (register, 0x4060, 8), (const, 0x11, 8) | inferred |
| 30 | 0x4d1fd8 | (unique, 0x10000111, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4d1fd8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000111, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000111, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 32 | 0x4d1fdc | (unique, 0x23d00, 4) = (register, 0x4068, 4) + (register, 0x4060, 4) | (unique, 0x23d00, 4) | (register, 0x4068, 4), (register, 0x4060, 4) | exact |
| 33 | 0x4d1fdc | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 34 | 0x4d1fdc | (register, 0x4068, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4068, 4) | (unique, 0x4a100, 1) | inferred |
| 35 | 0x4d1fe0 | (unique, 0x31300, 1) = int_notequal((register, 0x4070, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4070, 4), (const, 0x0, 4) | inferred |
| 36 | 0x4d1fe0 | if ((unique, 0x31300, 1)) goto (ram, 0x4d1fe8, 1) |  | (ram, 0x4d1fe8, 1), (unique, 0x31300, 1) | inferred |
| 37 | 0x4d1fe0 | (register, 0x4070, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4070, 4) | (unique, 0x4a100, 1) | inferred |
| 38 | 0x4d1fe4 | (unique, 0x31500, 1) = int_notequal((unique, 0x23d00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 39 | 0x4d1fe4 | if ((unique, 0x31500, 1)) goto (ram, 0x4d200c, 1) |  | (ram, 0x4d200c, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x4d1fe8 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (register, 0x4070, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (register, 0x4070, 4) | inferred |
| 41 | 0x4d1fe8 | (register, 0x108, 1) = int_equal((unique, 0x23d00, 4), (register, 0x4070, 4)) | (register, 0x108, 1) | (unique, 0x23d00, 4), (register, 0x4070, 4) | inferred |
| 42 | 0x4d1fe8 | (register, 0x4070, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4070, 4) | (unique, 0x4a100, 1) | inferred |
| 43 | 0x4d1fec | (unique, 0x2000, 1) = bool_or((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x2000, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 44 | 0x4d1fec | if ((unique, 0x2000, 1)) goto (ram, 0x4d2000, 1) |  | (ram, 0x4d2000, 1), (unique, 0x2000, 1) | inferred |
| 45 | 0x4d1ff0 | (register, 0x105, 1) = int_less((register, 0x4060, 4), (register, 0x4068, 4)) | (register, 0x105, 1) | (register, 0x4060, 4), (register, 0x4068, 4) | inferred |
| 46 | 0x4d1ff0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 47 | 0x4d1ff4 | (unique, 0x2000, 1) = bool_or((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x2000, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 48 | 0x4d1ff4 | if ((unique, 0x2000, 1)) goto (ram, 0x4d2008, 1) |  | (ram, 0x4d2008, 1), (unique, 0x2000, 1) | inferred |
| 49 | 0x4d1ff8 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 50 | 0x4d1ffc | branch((ram, 0x4d200c, 1)) |  | (ram, 0x4d200c, 1) | inferred |
| 51 | 0x4d2000 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 52 | 0x4d2004 | branch((ram, 0x4d200c, 1)) |  | (ram, 0x4d200c, 1) | inferred |
| 53 | 0x4d2008 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 54 | 0x4d200c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 55 | 0x4d200c | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)... | inferred |
| 56 | 0x4d200c | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (unique, 0x22f00, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (unique, 0x22f00, 4),... | inferred |
| 57 | 0x4d200c | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), (unique, 0x22f00, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4)... | inferred |
| 58 | 0x4d2014 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x10, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x10, 8), (const, 0x2, 8) | inferred |
| 59 | 0x4d2018 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000172, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000172, 8) | inferred |
| 60 | 0x4d2018 | if ((unique, 0x2400, 1)) goto (ram, 0x4d1fc0, 1) |  | (ram, 0x4d1fc0, 1), (unique, 0x2400, 1) | inferred |
| 61 | 0x4d2018 | (unique, 0x10000172, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000172, 8) | (register, 0x4040, 8) | inferred |
| 62 | 0x4d2020 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 63 | 0x4d2024 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 64 | 0x4d2028 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 65 | 0x4d202c | (register, 0x5100, 4) = int2float((register, 0x40a8, 4)) | (register, 0x5100, 4) | (register, 0x40a8, 4) | inferred |
| 66 | 0x4d202c | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 67 | 0x4d202c | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 68 | 0x4d202c | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4) | inferred |
| 69 | 0x4d2038 | (ram, 0x3257a0, 8)((const, 0xec, 2), (register, 0x5100, 4)) |  | (ram, 0x3257a0, 8), (const, 0xec, 2), (register, 0x5100, 4) | inferred |
| 70 | 0x4d2038 | (ram, 0xa82588, 4) = indirect((ram, 0xa82588, 4), (const, 0x9f, 4)) | (ram, 0xa82588, 4) | (ram, 0xa82588, 4), (const, 0x9f, 4) | inferred |
| 71 | 0x4d2038 | (ram, 0xa8258c, 8) = indirect((ram, 0xa8258c, 8), (const, 0x9f, 4)) | (ram, 0xa8258c, 8) | (ram, 0xa8258c, 8), (const, 0x9f, 4) | inferred |
| 72 | 0x4d2038 | (ram, 0xa82594, 4) = indirect((ram, 0xa82594, 4), (const, 0x9f, 4)) | (ram, 0xa82594, 4) | (ram, 0xa82594, 4), (const, 0x9f, 4) | inferred |
| 73 | 0x4d2038 | (ram, 0xa82598, 4) = indirect((ram, 0xa82598, 4), (const, 0x9f, 4)) | (ram, 0xa82598, 4) | (ram, 0xa82598, 4), (const, 0x9f, 4) | inferred |
| 74 | 0x4d2038 | (ram, 0xa8259c, 4) = indirect((ram, 0xa8259c, 4), (const, 0x9f, 4)) | (ram, 0xa8259c, 4) | (ram, 0xa8259c, 4), (const, 0x9f, 4) | inferred |
| 75 | 0x4d2038 | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x9f, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x9f, 4) | inferred |
| 76 | 0x4d2038 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x9f, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x9f, 4) | inferred |
| 77 | 0x4d2040 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0xed, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0xed, 2) | inferred |
| 78 | 0x4d2040 | (ram, 0xa82588, 4) = indirect((ram, 0xa82588, 4), (const, 0xa2, 4)) | (ram, 0xa82588, 4) | (ram, 0xa82588, 4), (const, 0xa2, 4) | inferred |
| 79 | 0x4d2040 | (ram, 0xa8258c, 8) = indirect((ram, 0xa8258c, 8), (const, 0xa2, 4)) | (ram, 0xa8258c, 8) | (ram, 0xa8258c, 8), (const, 0xa2, 4) | inferred |
| 80 | 0x4d2040 | (ram, 0xa82594, 4) = indirect((ram, 0xa82594, 4), (const, 0xa2, 4)) | (ram, 0xa82594, 4) | (ram, 0xa82594, 4), (const, 0xa2, 4) | inferred |
| 81 | 0x4d2040 | (ram, 0xa82598, 4) = indirect((ram, 0xa82598, 4), (const, 0xa2, 4)) | (ram, 0xa82598, 4) | (ram, 0xa82598, 4), (const, 0xa2, 4) | inferred |
| 82 | 0x4d2040 | (ram, 0xa8259c, 4) = indirect((ram, 0xa8259c, 4), (const, 0xa2, 4)) | (ram, 0xa8259c, 4) | (ram, 0xa8259c, 4), (const, 0xa2, 4) | inferred |
| 83 | 0x4d2040 | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0xa2, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0xa2, 4) | inferred |
| 84 | 0x4d2040 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0xa2, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0xa2, 4) | inferred |
| 85 | 0x4d2044 | (register, 0x100, 1) = float_lessequal((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 86 | 0x4d204c | if ((register, 0x100, 1)) goto (ram, 0x4d2058, 1) |  | (ram, 0x4d2058, 1), (register, 0x100, 1) | inferred |
| 87 | 0x4d204c | (unique, 0x1000015f, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000015f, 4) | (register, 0x5100, 4) | inferred |
| 88 | 0x4d2054 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0xed, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0xed, 2) | inferred |
| 89 | 0x4d2054 | (ram, 0xa82588, 4) = indirect((ram, 0xa82588, 4), (const, 0xb6, 4)) | (ram, 0xa82588, 4) | (ram, 0xa82588, 4), (const, 0xb6, 4) | inferred |
| 90 | 0x4d2054 | (ram, 0xa8258c, 8) = indirect((ram, 0xa8258c, 8), (const, 0xb6, 4)) | (ram, 0xa8258c, 8) | (ram, 0xa8258c, 8), (const, 0xb6, 4) | inferred |
| 91 | 0x4d2054 | (ram, 0xa82594, 4) = indirect((ram, 0xa82594, 4), (const, 0xb6, 4)) | (ram, 0xa82594, 4) | (ram, 0xa82594, 4), (const, 0xb6, 4) | inferred |
| 92 | 0x4d2054 | (ram, 0xa82598, 4) = indirect((ram, 0xa82598, 4), (const, 0xb6, 4)) | (ram, 0xa82598, 4) | (ram, 0xa82598, 4), (const, 0xb6, 4) | inferred |
| 93 | 0x4d2054 | (ram, 0xa8259c, 4) = indirect((ram, 0xa8259c, 4), (const, 0xb6, 4)) | (ram, 0xa8259c, 4) | (ram, 0xa8259c, 4), (const, 0xb6, 4) | inferred |
| 94 | 0x4d2054 | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0xb6, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0xb6, 4) | inferred |
| 95 | 0x4d2054 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0xb6, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0xb6, 4) | inferred |
| 96 | 0x4d2058 | (register, 0x5000, 4) = phi((unique, 0x1000015f, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x1000015f, 4), (register, 0x5000, 4) | inferred |
| 97 | 0x4d2058 | (ram, 0xa82588, 4) = phi((ram, 0xa82588, 4), (ram, 0xa82588, 4)) | (ram, 0xa82588, 4) | (ram, 0xa82588, 4), (ram, 0xa82588, 4) | inferred |
| 98 | 0x4d2058 | (ram, 0xa8258c, 8) = phi((ram, 0xa8258c, 8), (ram, 0xa8258c, 8)) | (ram, 0xa8258c, 8) | (ram, 0xa8258c, 8), (ram, 0xa8258c, 8) | inferred |
| 99 | 0x4d2058 | (ram, 0xa82594, 4) = phi((ram, 0xa82594, 4), (ram, 0xa82594, 4)) | (ram, 0xa82594, 4) | (ram, 0xa82594, 4), (ram, 0xa82594, 4) | inferred |
| 100 | 0x4d2058 | (ram, 0xa82598, 4) = phi((ram, 0xa82598, 4), (ram, 0xa82598, 4)) | (ram, 0xa82598, 4) | (ram, 0xa82598, 4), (ram, 0xa82598, 4) | inferred |
| 101 | 0x4d2058 | (ram, 0xa8259c, 4) = phi((ram, 0xa8259c, 4), (ram, 0xa8259c, 4)) | (ram, 0xa8259c, 4) | (ram, 0xa8259c, 4), (ram, 0xa8259c, 4) | inferred |
| 102 | 0x4d2058 | (ram, 0xa825a0, 4) = phi((ram, 0xa825a0, 4), (ram, 0xa825a0, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (ram, 0xa825a0, 4) | inferred |
| 103 | 0x4d2058 | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 104 | 0x4d205c | (ram, 0x3257a0, 8)((const, 0xed, 2), (register, 0x5000, 4)) |  | (ram, 0x3257a0, 8), (const, 0xed, 2), (register, 0x5000, 4) | inferred |
| 105 | 0x4d205c | (ram, 0xa82588, 4) = indirect((ram, 0xa82588, 4), (const, 0xb9, 4)) | (ram, 0xa82588, 4) | (ram, 0xa82588, 4), (const, 0xb9, 4) | inferred |
| 106 | 0x4d205c | (ram, 0xa8258c, 8) = indirect((ram, 0xa8258c, 8), (const, 0xb9, 4)) | (ram, 0xa8258c, 8) | (ram, 0xa8258c, 8), (const, 0xb9, 4) | inferred |
| 107 | 0x4d205c | (ram, 0xa82594, 4) = indirect((ram, 0xa82594, 4), (const, 0xb9, 4)) | (ram, 0xa82594, 4) | (ram, 0xa82594, 4), (const, 0xb9, 4) | inferred |
| 108 | 0x4d205c | (ram, 0xa82598, 4) = indirect((ram, 0xa82598, 4), (const, 0xb9, 4)) | (ram, 0xa82598, 4) | (ram, 0xa82598, 4), (const, 0xb9, 4) | inferred |
| 109 | 0x4d205c | (ram, 0xa8259c, 4) = indirect((ram, 0xa8259c, 4), (const, 0xb9, 4)) | (ram, 0xa8259c, 4) | (ram, 0xa8259c, 4), (const, 0xb9, 4) | inferred |
| 110 | 0x4d205c | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0xb9, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0xb9, 4) | inferred |
| 111 | 0x4d205c | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0xb9, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0xb9, 4) | inferred |
| 112 | 0x4d2060 | (unique, 0x23d00, 4) = (register, 0x40a0, 4) + (register, 0x4098, 4) | (unique, 0x23d00, 4) | (register, 0x40a0, 4), (register, 0x4098, 4) | exact |
| 113 | 0x4d2064 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x40a8, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x40a8, 4) | exact |
| 114 | 0x4d2068 | (unique, 0x31500, 1) = int_equal((unique, 0x23d00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 115 | 0x4d2068 | if ((unique, 0x31500, 1)) goto (ram, 0x4d210c, 1) |  | (ram, 0x4d210c, 1), (unique, 0x31500, 1) | inferred |
| 116 | 0x4d206c | (register, 0x5000, 4) = int2float((unique, 0x23d00, 4)) | (register, 0x5000, 4) | (unique, 0x23d00, 4) | inferred |
| 117 | 0x4d2088 | (unique, 0x1000003d, 1) = copy((const, 0x0, 1)) | (unique, 0x1000003d, 1) | (const, 0x0, 1) | inferred |
| 118 | 0x4d208c | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 119 | 0x4d2098 | (register, 0x5000, 4) = float_div((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 120 | 0x4d209c | (ram, 0xa82588, 4) = copy((const, 0x1, 4)) | (ram, 0xa82588, 4) | (const, 0x1, 4) | inferred |
| 121 | 0x4d20a0 | (ram, 0xa8258c, 8) = piece((ram, 0xa82590, 4), (ram, 0xa8258c, 4)) | (ram, 0xa8258c, 8) | (ram, 0xa82590, 4), (ram, 0xa8258c, 4) | inferred |
| 122 | 0x4d20a0 | (ram, 0xa8258c, 4) = copy((const, 0x0, 4)) | (ram, 0xa8258c, 4) | (const, 0x0, 4) | inferred |
| 123 | 0x4d20a0 | (ram, 0xa82590, 4) = copy((const, 0x2, 4)) | (ram, 0xa82590, 4) | (const, 0x2, 4) | inferred |
| 124 | 0x4d20b0 | branch((ram, 0x4d20d8, 1)) |  | (ram, 0x4d20d8, 1) | inferred |
| 125 | 0x4d20b0 | (unique, 0x10000163, 1) = copy((unique, 0x1000003d, 1)) | (unique, 0x10000163, 1) | (unique, 0x1000003d, 1) | inferred |
| 126 | 0x4d20b0 | (unique, 0x10000166, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000166, 4) | (register, 0x40a8, 4) | inferred |
| 127 | 0x4d20b0 | (unique, 0x1000016a, 4) = copy((register, 0x40a0, 4)) | (unique, 0x1000016a, 4) | (register, 0x40a0, 4) | inferred |
| 128 | 0x4d20b0 | (unique, 0x1000016e, 4) = copy((register, 0x4098, 4)) | (unique, 0x1000016e, 4) | (register, 0x4098, 4) | inferred |
| 129 | 0x4d20b8 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 130 | 0x4d20bc | (unique, 0x1000003b, 1) = copy((const, 0x0, 1)) | (unique, 0x1000003b, 1) | (const, 0x0, 1) | inferred |
| 131 | 0x4d20c0 | if ((unique, 0x1000012e, 1)) goto (ram, 0x4d20d8, 1) |  | (ram, 0x4d20d8, 1), (unique, 0x1000012e, 1) | inferred |
| 132 | 0x4d20c0 | (unique, 0x1000012e, 1) = bool_negate((unique, 0x10000039, 1)) | (unique, 0x1000012e, 1) | (unique, 0x10000039, 1) | inferred |
| 133 | 0x4d20c0 | (unique, 0x10000165, 1) = copy((unique, 0x1000003b, 1)) | (unique, 0x10000165, 1) | (unique, 0x1000003b, 1) | inferred |
| 134 | 0x4d20c8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 135 | 0x4d20c8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 136 | 0x4d20cc | *((register, 0x4068, 8)) = (unique, 0x49300, 4) |  | (const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x49300, 4) | exact |
| 137 | 0x4d20cc | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 138 | 0x4d20cc | (ram, 0xa82588, 4) = indirect((ram, 0xa82588, 4), (const, 0x148, 4)) | (ram, 0xa82588, 4) | (ram, 0xa82588, 4), (const, 0x148, 4) | inferred |
| 139 | 0x4d20cc | (ram, 0xa82588, 4) = indirect((ram, 0xa82588, 4), (const, 0x14a, 4)) | (ram, 0xa82588, 4) | (ram, 0xa82588, 4), (const, 0x14a, 4) | inferred |
| 140 | 0x4d20cc | (ram, 0xa8258c, 8) = indirect((ram, 0xa8258c, 8), (const, 0x148, 4)) | (ram, 0xa8258c, 8) | (ram, 0xa8258c, 8), (const, 0x148, 4) | inferred |
| 141 | 0x4d20cc | (ram, 0xa8258c, 8) = indirect((ram, 0xa8258c, 8), (const, 0x14a, 4)) | (ram, 0xa8258c, 8) | (ram, 0xa8258c, 8), (const, 0x14a, 4) | inferred |
| 142 | 0x4d20cc | (ram, 0xa82594, 4) = indirect((ram, 0xa82594, 4), (const, 0x148, 4)) | (ram, 0xa82594, 4) | (ram, 0xa82594, 4), (const, 0x148, 4) | inferred |
| 143 | 0x4d20cc | (ram, 0xa82594, 4) = indirect((ram, 0xa82594, 4), (const, 0x14a, 4)) | (ram, 0xa82594, 4) | (ram, 0xa82594, 4), (const, 0x14a, 4) | inferred |
| 144 | 0x4d20cc | (ram, 0xa82598, 4) = indirect((ram, 0xa82598, 4), (const, 0x148, 4)) | (ram, 0xa82598, 4) | (ram, 0xa82598, 4), (const, 0x148, 4) | inferred |
| 145 | 0x4d20cc | (ram, 0xa82598, 4) = indirect((ram, 0xa82598, 4), (const, 0x14a, 4)) | (ram, 0xa82598, 4) | (ram, 0xa82598, 4), (const, 0x14a, 4) | inferred |
| 146 | 0x4d20cc | (ram, 0xa8259c, 4) = indirect((ram, 0xa8259c, 4), (const, 0x148, 4)) | (ram, 0xa8259c, 4) | (ram, 0xa8259c, 4), (const, 0x148, 4) | inferred |
| 147 | 0x4d20cc | (ram, 0xa8259c, 4) = indirect((ram, 0xa8259c, 4), (const, 0x14a, 4)) | (ram, 0xa8259c, 4) | (ram, 0xa8259c, 4), (const, 0x14a, 4) | inferred |
| 148 | 0x4d20cc | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x148, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x148, 4) | inferred |
| 149 | 0x4d20cc | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x14a, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x14a, 4) | inferred |
| 150 | 0x4d20cc | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x148, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x148, 4) | inferred |
| 151 | 0x4d20cc | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x14a, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x14a, 4) | inferred |
| 152 | 0x4d20cc | (unique, 0x73e00, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 153 | 0x4d20d0 | *((register, 0x4060, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x48000, 4) | exact |
| 154 | 0x4d20d0 | *((unique, 0x23700, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x47c00, 4) | exact |
| 155 | 0x4d20d0 | (ram, 0xa82588, 4) = indirect((ram, 0xa82588, 4), (const, 0x14e, 4)) | (ram, 0xa82588, 4) | (ram, 0xa82588, 4), (const, 0x14e, 4) | inferred |
| 156 | 0x4d20d0 | (ram, 0xa82588, 4) = indirect((ram, 0xa82588, 4), (const, 0x150, 4)) | (ram, 0xa82588, 4) | (ram, 0xa82588, 4), (const, 0x150, 4) | inferred |
| 157 | 0x4d20d0 | (ram, 0xa8258c, 8) = indirect((ram, 0xa8258c, 8), (const, 0x14e, 4)) | (ram, 0xa8258c, 8) | (ram, 0xa8258c, 8), (const, 0x14e, 4) | inferred |
| 158 | 0x4d20d0 | (ram, 0xa8258c, 8) = indirect((ram, 0xa8258c, 8), (const, 0x150, 4)) | (ram, 0xa8258c, 8) | (ram, 0xa8258c, 8), (const, 0x150, 4) | inferred |
| 159 | 0x4d20d0 | (ram, 0xa82594, 4) = indirect((ram, 0xa82594, 4), (const, 0x14e, 4)) | (ram, 0xa82594, 4) | (ram, 0xa82594, 4), (const, 0x14e, 4) | inferred |
| 160 | 0x4d20d0 | (ram, 0xa82594, 4) = indirect((ram, 0xa82594, 4), (const, 0x150, 4)) | (ram, 0xa82594, 4) | (ram, 0xa82594, 4), (const, 0x150, 4) | inferred |
| 161 | 0x4d20d0 | (ram, 0xa82598, 4) = indirect((ram, 0xa82598, 4), (const, 0x14e, 4)) | (ram, 0xa82598, 4) | (ram, 0xa82598, 4), (const, 0x14e, 4) | inferred |
| 162 | 0x4d20d0 | (ram, 0xa82598, 4) = indirect((ram, 0xa82598, 4), (const, 0x150, 4)) | (ram, 0xa82598, 4) | (ram, 0xa82598, 4), (const, 0x150, 4) | inferred |
| 163 | 0x4d20d0 | (ram, 0xa8259c, 4) = indirect((ram, 0xa8259c, 4), (const, 0x14e, 4)) | (ram, 0xa8259c, 4) | (ram, 0xa8259c, 4), (const, 0x14e, 4) | inferred |
| 164 | 0x4d20d0 | (ram, 0xa8259c, 4) = indirect((ram, 0xa8259c, 4), (const, 0x150, 4)) | (ram, 0xa8259c, 4) | (ram, 0xa8259c, 4), (const, 0x150, 4) | inferred |
| 165 | 0x4d20d0 | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x14e, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x14e, 4) | inferred |
| 166 | 0x4d20d0 | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x150, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x150, 4) | inferred |
| 167 | 0x4d20d0 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x14e, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x14e, 4) | inferred |
| 168 | 0x4d20d0 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x150, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x150, 4) | inferred |
| 169 | 0x4d20d4 | (unique, 0x1000003c, 1) = copy((const, 0x1, 1)) | (unique, 0x1000003c, 1) | (const, 0x1, 1) | inferred |
| 170 | 0x4d20d8 | (unique, 0x67500, 8) = int_left((unique, 0x10000062, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (unique, 0x10000062, 8), (const, 0x2, 8) | inferred |
| 171 | 0x4d20d8 | (unique, 0x67600, 8) = int_right((register, 0x4050, 8), (const, 0x1f, 8)) | (unique, 0x67600, 8) | (register, 0x4050, 8), (const, 0x1f, 8) | inferred |
| 172 | 0x4d20d8 | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 173 | 0x4d20d8 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 174 | 0x4d20d8 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | inferred |
| 175 | 0x4d20d8 | (register, 0x4068, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4068, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 176 | 0x4d20d8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 177 | 0x4d20d8 | (unique, 0x10000039, 1) = phi((unique, 0x10000163, 1), (unique, 0x10000164, 1), (unique, 0x10000165, 1)) | (unique, 0x10000039, 1) | (unique, 0x10000163, 1), (unique, 0x10000164, 1), (unique, 0x100001... | inferred |
| 178 | 0x4d20d8 | (unique, 0x10000062, 8) = int_and((register, 0x4050, 8), (const, 0xffffffff, 8)) | (unique, 0x10000062, 8) | (register, 0x4050, 8), (const, 0xffffffff, 8) | inferred |
| 179 | 0x4d20d8 | (ram, 0xa82588, 4) = phi((ram, 0xa82588, 4), (ram, 0xa82588, 4), (ram, 0xa82588, 4)) | (ram, 0xa82588, 4) | (ram, 0xa82588, 4), (ram, 0xa82588, 4), (ram, 0xa82588, 4) | inferred |
| 180 | 0x4d20d8 | (ram, 0xa8258c, 8) = phi((ram, 0xa8258c, 8), (ram, 0xa8258c, 8), (ram, 0xa8258c, 8)) | (ram, 0xa8258c, 8) | (ram, 0xa8258c, 8), (ram, 0xa8258c, 8), (ram, 0xa8258c, 8) | inferred |
| 181 | 0x4d20d8 | (ram, 0xa82594, 4) = phi((unique, 0x10000166, 4), (ram, 0xa82594, 4), (ram, 0xa82594, 4)) | (ram, 0xa82594, 4) | (unique, 0x10000166, 4), (ram, 0xa82594, 4), (ram, 0xa82594, 4) | inferred |
| 182 | 0x4d20d8 | (ram, 0xa82598, 4) = phi((unique, 0x1000016a, 4), (ram, 0xa82598, 4), (ram, 0xa82598, 4)) | (ram, 0xa82598, 4) | (unique, 0x1000016a, 4), (ram, 0xa82598, 4), (ram, 0xa82598, 4) | inferred |
| 183 | 0x4d20d8 | (ram, 0xa8259c, 4) = phi((unique, 0x1000016e, 4), (ram, 0xa8259c, 4), (ram, 0xa8259c, 4)) | (ram, 0xa8259c, 4) | (unique, 0x1000016e, 4), (ram, 0xa8259c, 4), (ram, 0xa8259c, 4) | inferred |
| 184 | 0x4d20d8 | (ram, 0xa825a0, 4) = phi((register, 0x5000, 4), (ram, 0xa825a0, 4), (ram, 0xa825a0, 4)) | (ram, 0xa825a0, 4) | (register, 0x5000, 4), (ram, 0xa825a0, 4), (ram, 0xa825a0, 4) | inferred |
| 185 | 0x4d20d8 | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 186 | 0x4d20dc | (register, 0x4050, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4050, 4) | inferred |
| 187 | 0x4d20dc | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 188 | 0x4d20e0 | (unique, 0x10000182, 8) = (unique, 0x1000017a, 8) + (register, 0x4068, 8) | (unique, 0x10000182, 8) | (unique, 0x1000017a, 8), (register, 0x4068, 8) | exact |
| 189 | 0x4d20e0 | (unique, 0x10000071, 8) = ptrsub((const, 0x0, 8), (const, 0xa82588, 8)) | (unique, 0x10000071, 8) | (const, 0x0, 8), (const, 0xa82588, 8) | inferred |
| 190 | 0x4d20e0 | (unique, 0x1000017a, 8) = cast((unique, 0x10000071, 8)) | (unique, 0x1000017a, 8) | (unique, 0x10000071, 8) | inferred |
| 191 | 0x4d20e0 | (unique, 0x24100, 8) = cast((unique, 0x10000182, 8)) | (unique, 0x24100, 8) | (unique, 0x10000182, 8) | inferred |
| 192 | 0x4d20e4 | (unique, 0x10000192, 8) = (unique, 0x1000018a, 8) + (register, 0x4068, 8) | (unique, 0x10000192, 8) | (unique, 0x1000018a, 8), (register, 0x4068, 8) | exact |
| 193 | 0x4d20e4 | (unique, 0x10000079, 8) = ptrsub((const, 0x0, 8), (const, 0xa82594, 8)) | (unique, 0x10000079, 8) | (const, 0x0, 8), (const, 0xa82594, 8) | inferred |
| 194 | 0x4d20e4 | (unique, 0x1000012f, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000012f, 8) | (unique, 0x24100, 8) | inferred |
| 195 | 0x4d20e4 | (unique, 0x10000147, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000147, 8) | (unique, 0x24100, 8) | inferred |
| 196 | 0x4d20e4 | (unique, 0x1000018a, 8) = cast((unique, 0x10000079, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000079, 8) | inferred |
| 197 | 0x4d20e4 | (unique, 0x24100, 8) = cast((unique, 0x10000192, 8)) | (unique, 0x24100, 8) | (unique, 0x10000192, 8) | inferred |
| 198 | 0x4d20e8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 199 | 0x4d20e8 | (unique, 0x1000013f, 8) = phi((unique, 0x1000012f, 8), (unique, 0x10000137, 8)) | (unique, 0x1000013f, 8) | (unique, 0x1000012f, 8), (unique, 0x10000137, 8) | inferred |
| 200 | 0x4d20e8 | (unique, 0x10000157, 8) = phi((unique, 0x10000147, 8), (unique, 0x1000014f, 8)) | (unique, 0x10000157, 8) | (unique, 0x10000147, 8), (unique, 0x1000014f, 8) | inferred |
| 201 | 0x4d20e8 | (register, 0x4060, 8) = copy((unique, 0x1000013f, 8)) | (register, 0x4060, 8) | (unique, 0x1000013f, 8) | inferred |
| 202 | 0x4d20e8 | (register, 0x4068, 8) = copy((unique, 0x10000157, 8)) | (register, 0x4068, 8) | (unique, 0x10000157, 8) | inferred |
| 203 | 0x4d20ec | (unique, 0x2200, 1) = int_sless((const, 0x1, 8), (unique, 0x1000019a, 8)) | (unique, 0x2200, 1) | (const, 0x1, 8), (unique, 0x1000019a, 8) | inferred |
| 204 | 0x4d20ec | if ((unique, 0x2200, 1)) goto (ram, 0x4d20b4, 1) |  | (ram, 0x4d20b4, 1), (unique, 0x2200, 1) | inferred |
| 205 | 0x4d20ec | (unique, 0x1000019a, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000019a, 8) | (register, 0x4050, 8) | inferred |
| 206 | 0x4d20f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 207 | 0x4d20f4 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 208 | 0x4d20f4 | (register, 0x4068, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 209 | 0x4d20f8 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 210 | 0x4d20fc | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 211 | 0x4d2104 | (unique, 0x2200, 1) = int_slessequal((unique, 0x49300, 4), (unique, 0x48f00, 4)) | (unique, 0x2200, 1) | (unique, 0x49300, 4), (unique, 0x48f00, 4) | inferred |
| 212 | 0x4d2104 | if ((unique, 0x2200, 1)) goto (ram, 0x4d20e8, 1) |  | (ram, 0x4d20e8, 1), (unique, 0x2200, 1) | inferred |
| 213 | 0x4d2104 | (unique, 0x10000137, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000137, 8) | (unique, 0x23700, 8) | inferred |
| 214 | 0x4d2104 | (unique, 0x1000014f, 8) = copy((register, 0x4068, 8)) | (unique, 0x1000014f, 8) | (register, 0x4068, 8) | inferred |
| 215 | 0x4d2108 | (unique, 0x10000164, 1) = copy((unique, 0x1000003c, 1)) | (unique, 0x10000164, 1) | (unique, 0x1000003c, 1) | inferred |
| 216 | 0x4d2118 | (ram, 0xa82588, 4) = copy((ram, 0xa82588, 4)) | (ram, 0xa82588, 4) | (ram, 0xa82588, 4) | inferred |
| 217 | 0x4d2118 | (ram, 0xa8258c, 8) = copy((ram, 0xa8258c, 8)) | (ram, 0xa8258c, 8) | (ram, 0xa8258c, 8) | inferred |
| 218 | 0x4d2118 | (ram, 0xa82594, 4) = copy((ram, 0xa82594, 4)) | (ram, 0xa82594, 4) | (ram, 0xa82594, 4) | inferred |
| 219 | 0x4d2118 | (ram, 0xa82598, 4) = copy((ram, 0xa82598, 4)) | (ram, 0xa82598, 4) | (ram, 0xa82598, 4) | inferred |
| 220 | 0x4d2118 | (ram, 0xa8259c, 4) = copy((ram, 0xa8259c, 4)) | (ram, 0xa8259c, 4) | (ram, 0xa8259c, 4) | inferred |
| 221 | 0x4d2118 | (ram, 0xa825a0, 4) = copy((const, 0x0, 4)) | (ram, 0xa825a0, 4) | (const, 0x0, 4) | inferred |
| 222 | 0x4d2118 | (ram, 0xd1bf90, 2) = copy((ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2) | inferred |
| 223 | 0x4d2128 | return  |  | (const, 0x0, 8) | inferred |
| 224 | 0x4d2128 | (ram, 0xa82588, 4) = copy((ram, 0xa82588, 4)) | (ram, 0xa82588, 4) | (ram, 0xa82588, 4) | inferred |
| 225 | 0x4d2128 | (ram, 0xa8258c, 8) = copy((ram, 0xa8258c, 8)) | (ram, 0xa8258c, 8) | (ram, 0xa8258c, 8) | inferred |
| 226 | 0x4d2128 | (ram, 0xa82594, 4) = copy((ram, 0xa82594, 4)) | (ram, 0xa82594, 4) | (ram, 0xa82594, 4) | inferred |
| 227 | 0x4d2128 | (ram, 0xa82598, 4) = copy((ram, 0xa82598, 4)) | (ram, 0xa82598, 4) | (ram, 0xa82598, 4) | inferred |
| 228 | 0x4d2128 | (ram, 0xa8259c, 4) = copy((ram, 0xa8259c, 4)) | (ram, 0xa8259c, 4) | (ram, 0xa8259c, 4) | inferred |
| 229 | 0x4d2128 | (ram, 0xa825a0, 4) = copy((ram, 0xa825a0, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4) | inferred |
| 230 | 0x4d2128 | (ram, 0xd1bf90, 2) = copy((ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2) | inferred |
| 231 | 0x4d2128 | (ram, 0xa82588, 4) = copy((ram, 0xa82588, 4)) | (ram, 0xa82588, 4) | (ram, 0xa82588, 4) | inferred |
| 232 | 0x4d2128 | (ram, 0xa8258c, 8) = copy((ram, 0xa8258c, 8)) | (ram, 0xa8258c, 8) | (ram, 0xa8258c, 8) | inferred |
| 233 | 0x4d2128 | (ram, 0xa82594, 4) = copy((ram, 0xa82594, 4)) | (ram, 0xa82594, 4) | (ram, 0xa82594, 4) | inferred |
| 234 | 0x4d2128 | (ram, 0xa82598, 4) = copy((ram, 0xa82598, 4)) | (ram, 0xa82598, 4) | (ram, 0xa82598, 4) | inferred |
| 235 | 0x4d2128 | (ram, 0xa8259c, 4) = copy((ram, 0xa8259c, 4)) | (ram, 0xa8259c, 4) | (ram, 0xa8259c, 4) | inferred |
| 236 | 0x4d2128 | (ram, 0xa825a0, 4) = copy((ram, 0xa825a0, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4) | inferred |
| 237 | 0x4d2128 | (ram, 0xd1bf90, 2) = copy((ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2) | inferred |
| 238 | 0x4d2128 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x4d1f78\n0x4d1f98"]
    BB1["Block 1\n0x4d2020\n0x4d2028"]
    BB2["Block 2\n0x4d1f9c\n0x4d1fbc"]
    BB3["Block 3\n0x4d1fc0\n0x4d1fc4"]
    BB4["Block 4\n0x4d1fc8\n0x4d1fe0"]
    BB5["Block 5\n0x4d1fe4\n0x4d1fe4"]
    BB6["Block 6\n0x4d1fe8\n0x4d1fec"]
    BB7["Block 7\n0x4d2000\n0x4d2004"]
    BB8["Block 8\n0x4d1ff0\n0x4d1ff4"]
    BB9["Block 9\n0x4d2008\n0x4d2008"]
    BB10["Block 10\n0x4d1ff8\n0x4d1ffc"]
    BB11["Block 11\n0x4d200c\n0x4d2018"]
    BB12["Block 12\n0x4d202c\n0x4d204c"]
    BB13["Block 13\n0x4d2050\n0x4d2054"]
    BB14["Block 14\n0x4d2058\n0x4d2068"]
    BB15["Block 15\n0x4d206c\n0x4d20b0"]
    BB16["Block 16\n0x4d20d8\n0x4d20e4"]
    BB17["Block 17\n0x4d20e8\n0x4d20ec"]
    BB18["Block 18\n0x4d20b4\n0x4d20c0"]
    BB19["Block 19\n0x4d2118\n0x4d2128"]
    BB20["Block 20\n0x4d20f0\n0x4d2104"]
    BB21["Block 21\n0x4d20c8\n0x4d2108"]
    BB22["Block 22\n0x4d210c\n0x4d2128"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB12
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB3
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB22
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB16
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB17
    BB21 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d1f78 | 0x4d1f98 | 0 | 2 |
| 1 | 0x4d2020 | 0x4d2028 | 1 | 1 |
| 2 | 0x4d1f9c | 0x4d1fbc | 1 | 1 |
| 3 | 0x4d1fc0 | 0x4d1fc4 | 2 | 2 |
| 4 | 0x4d1fc8 | 0x4d1fe0 | 1 | 2 |
| 5 | 0x4d1fe4 | 0x4d1fe4 | 1 | 2 |
| 6 | 0x4d1fe8 | 0x4d1fec | 2 | 2 |
| 7 | 0x4d2000 | 0x4d2004 | 1 | 1 |
| 8 | 0x4d1ff0 | 0x4d1ff4 | 1 | 2 |
| 9 | 0x4d2008 | 0x4d2008 | 1 | 1 |
| 10 | 0x4d1ff8 | 0x4d1ffc | 1 | 1 |
| 11 | 0x4d200c | 0x4d2018 | 5 | 2 |
| 12 | 0x4d202c | 0x4d204c | 2 | 2 |
| 13 | 0x4d2050 | 0x4d2054 | 1 | 1 |
| 14 | 0x4d2058 | 0x4d2068 | 2 | 2 |
| 15 | 0x4d206c | 0x4d20b0 | 1 | 1 |
| 16 | 0x4d20d8 | 0x4d20e4 | 3 | 1 |
| 17 | 0x4d20e8 | 0x4d20ec | 2 | 2 |
| 18 | 0x4d20b4 | 0x4d20c0 | 1 | 2 |
| 19 | 0x4d2118 | 0x4d2128 | 1 | 0 |
| 20 | 0x4d20f0 | 0x4d2104 | 1 | 2 |
| 21 | 0x4d20c8 | 0x4d2108 | 1 | 1 |
| 22 | 0x4d210c | 0x4d2128 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x4d1f78\n0x4d1f9b"]
    BB1["Block 1\n0x4d1f9c\n0x4d1fbf"]
    BB2["Block 2\n0x4d1fc0\n0x4d1fc7"]
    BB3["Block 3\n0x4d1fc8\n0x4d1fe3"]
    BB4["Block 4\n0x4d1fe4\n0x4d1fe7"]
    BB5["Block 5\n0x4d1fe8\n0x4d1fef"]
    BB6["Block 6\n0x4d1ff0\n0x4d1ff7"]
    BB7["Block 7\n0x4d1ff8\n0x4d1fff"]
    BB8["Block 8\n0x4d2000\n0x4d2007"]
    BB9["Block 9\n0x4d2008\n0x4d200b"]
    BB10["Block 10\n0x4d200c\n0x4d201b"]
    BB11["Block 11\n0x4d201c\n0x4d201f"]
    BB12["Block 12\n0x4d2020\n0x4d202b"]
    BB13["Block 13\n0x4d202c\n0x4d204f"]
    BB14["Block 14\n0x4d2050\n0x4d2057"]
    BB15["Block 15\n0x4d2058\n0x4d206b"]
    BB16["Block 16\n0x4d206c\n0x4d20b3"]
    BB17["Block 17\n0x4d20b4\n0x4d20c3"]
    BB18["Block 18\n0x4d20c4\n0x4d20c7"]
    BB19["Block 19\n0x4d20c8\n0x4d20d7"]
    BB20["Block 20\n0x4d20d8\n0x4d20e7"]
    BB21["Block 21\n0x4d20e8\n0x4d20ef"]
    BB22["Block 22\n0x4d20f0\n0x4d2107"]
    BB23["Block 23\n0x4d2108\n0x4d210b"]
    BB24["Block 24\n0x4d210c\n0x4d2117"]
    BB25["Block 25\n0x4d2118\n0x4d212b"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB24
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB20
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB17
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB21
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB19
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d1f78 | 0x4d1f9b | 9 |
| 1 | 0x4d1f9c | 0x4d1fbf | 9 |
| 2 | 0x4d1fc0 | 0x4d1fc7 | 2 |
| 3 | 0x4d1fc8 | 0x4d1fe3 | 7 |
| 4 | 0x4d1fe4 | 0x4d1fe7 | 1 |
| 5 | 0x4d1fe8 | 0x4d1fef | 2 |
| 6 | 0x4d1ff0 | 0x4d1ff7 | 2 |
| 7 | 0x4d1ff8 | 0x4d1fff | 2 |
| 8 | 0x4d2000 | 0x4d2007 | 2 |
| 9 | 0x4d2008 | 0x4d200b | 1 |
| 10 | 0x4d200c | 0x4d201b | 4 |
| 11 | 0x4d201c | 0x4d201f | 1 |
| 12 | 0x4d2020 | 0x4d202b | 3 |
| 13 | 0x4d202c | 0x4d204f | 9 |
| 14 | 0x4d2050 | 0x4d2057 | 2 |
| 15 | 0x4d2058 | 0x4d206b | 5 |
| 16 | 0x4d206c | 0x4d20b3 | 18 |
| 17 | 0x4d20b4 | 0x4d20c3 | 4 |
| 18 | 0x4d20c4 | 0x4d20c7 | 1 |
| 19 | 0x4d20c8 | 0x4d20d7 | 4 |
| 20 | 0x4d20d8 | 0x4d20e7 | 4 |
| 21 | 0x4d20e8 | 0x4d20ef | 2 |
| 22 | 0x4d20f0 | 0x4d2107 | 6 |
| 23 | 0x4d2108 | 0x4d210b | 1 |
| 24 | 0x4d210c | 0x4d2117 | 3 |
| 25 | 0x4d2118 | 0x4d212b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 3 | 11 |
| 0 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 20 | 21 |
| 14 | 22 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3257a0, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x3257a0, 8) |
| global_write | addr: (register, 0x4068, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateTerritoryUnderControlPercentage["UpdateTerritoryUnderControlPercentage"]
    Update_caller["Update"]
    Update_caller --> UpdateTerritoryUnderControlPercentage
    SetStatValue_callee["SetStatValue"]
    UpdateTerritoryUnderControlPercentage -->|"call"| SetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    UpdateTerritoryUnderControlPercentage -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    UpdateTerritoryUnderControlPercentage -->|"call"| GetStatValue_callee
    SetStatValue_callee["SetStatValue"]
    UpdateTerritoryUnderControlPercentage -->|"call"| SetStatValue_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGangWars` | `0x4d0fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetStatValue` | `CStats` | `0x3257a0` | `0x4d2038` | No | Yes | SetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x4d2040` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x4d2054` | No | Yes | GetStatValue |
| `SetStatValue` | `CStats` | `0x3257a0` | `0x4d205c` | No | Yes | SetStatValue |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871e48` | — | — | INDIRECTION | No | Yes |
| `0x8b58f0` | — | — | DATA | No | Yes |
| `0x4d1050` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CGangWars::UpdateTerritoryUnderControlPercentage | CGangWars | WRITE | Yes | Yes |

## Class Context: `CGangWars`

```mermaid
classDiagram
    class CGangWars {
        undefined ?
        GangWarFightingGoingOn()
        TellStreamingWhichGangsAreNeeded()
        AddKillToProvocation()
        GangWarGoingOn()
        Load()
    }
    note "No inheritance relations found"
```

