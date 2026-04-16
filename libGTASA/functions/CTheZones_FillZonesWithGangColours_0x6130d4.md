# Function: `FillZonesWithGangColours`

> **Qualified Name:** `CTheZones::FillZonesWithGangColours`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6130d4` |
| **Signature** | `void FillZonesWithGangColours(bool bSwitchOff)` |
| **Return Type** | `void` |
| **Namespace** | `CTheZones` |
| **Class** | `CTheZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x6130d4` .. `0x613247` |

## Function Metadata

**Comment:**

zones.cpp:1266
DWARF DIE: ae21d6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6130d4
 * Qualified namespace: CTheZones
 * Class / struct (namespace): CTheZones
 * Signature: void FillZonesWithGangColours(bool bSwitchOff)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanPlayerStartAGangWarHere @ 0x326250 | CGangWars
 * TYPE: uint | uint
 * TYPE: CZoneInfo * | CZoneInfo
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: bool | bool
 * TYPE: ushort | ushort
 * TYPE: byte | byte
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* zones.cpp:1266
   DWARF DIE: ae21d6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheZones::FillZonesWithGangColours(bool bSwitchOff)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  UInt8 UVar7;
  UInt8 UVar8;
  UInt8 UVar9;
  bool bVar10;
  ushort uVar11;
  uint uVar12;
  ulong uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  CZoneInfo *pZoneToTest;
  long lVar22;
  
                    /* Unresolved local var: Int32 I@[???]
                       Unresolved local var: CZone * pSmallestZone@[???] */
  if (TotalNumberOfZoneInfos != 0) {
    pZoneToTest = ZoneInfoArray;
    lVar22 = 0;
    do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: Int32 TotalGangStrength@[???]
                       Unresolved local var: Int32 ResultB@[???]
                       Unresolved local var: Int32 ResultG@[???]
                       Unresolved local var: Int32 ResultR@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: Int32 Gang@[???]
                       Begin: lexical_block_0_0_0
                       Unresolved local var: Int32 StrengthOfThisGang@[???] */
      bVar4 = pZoneToTest->aGangStrengths[0];
      bVar5 = pZoneToTest->aGangStrengths[1];
      uVar12 = (uint)gaGangColoursR[0];
      uVar14 = (uint)gaGangColoursG[0];
      uVar15 = (uint)gaGangColoursB[0];
      uVar17 = (uint)gaGangColoursR[1];
      bVar6 = pZoneToTest->aGangStrengths[2];
      uVar18 = (uint)gaGangColoursG[1];
      uVar20 = (uint)gaGangColoursB[1];
      uVar19 = (uint)gaGangColoursR[2];
      uVar21 = (uint)gaGangColoursG[2];
      uVar1 = (uint)bVar4 + (uint)bVar5 + (uint)bVar6;
      uVar16 = (uint)gaGangColoursB[2];
      if (((uVar1 == 0) || (bSwitchOff)) ||
         (bVar10 = CGangWars::CanPlayerStartAGangWarHere(pZoneToTest), !bVar10)) {
        uVar11 = *(ushort *)&pZoneToTest->field_0xf & 0xff9f;
      }
      else {
        uVar11 = *(ushort *)&pZoneToTest->field_0xf & 0xff9f | 0x20;
      }
      *(ushort *)&pZoneToTest->field_0xf = uVar11;
      uVar2 = uVar1 * 3;
      if (0x77 < uVar2) {
        uVar2 = 0x78;
      }
      uVar3 = uVar2;
      if (uVar2 < 0x38) {
        uVar3 = 0x37;
      }
      if (uVar1 == 0) {
        uVar3 = uVar2;
      }
      uVar13 = (ulong)TotalNumberOfZoneInfos;
      lVar22 = lVar22 + 1;
      pZoneToTest->RadarAlpha = (UInt8)uVar3;
      if (uVar1 < 2) {
        uVar1 = 1;
      }
      UVar7 = '\0';
      if (uVar1 != 0) {
        UVar7 = (UInt8)((uVar12 * bVar4 + uVar17 * bVar5 + uVar19 * bVar6) / uVar1);
      }
      UVar8 = '\0';
      if (uVar1 != 0) {
        UVar8 = (UInt8)((uVar14 * bVar4 + uVar18 * bVar5 + uVar21 * bVar6) / uVar1);
      }
      UVar9 = '\0';
      if (uVar1 != 0) {
        UVar9 = (UInt8)((uVar15 * bVar4 + uVar20 * bVar5 + uVar16 * bVar6) / uVar1);
      }
      pZoneToTest->RadarRed = UVar7;
      pZoneToTest->RadarGreen = UVar8;
      pZoneToTest->RadarBlue = UVar9;
      pZoneToTest = pZoneToTest + 1;
    } while (lVar22 < (long)uVar13);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x613104` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd1d938, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1 | `0x613104` | **CBRANCH** | `` | `(ram, 0x613228, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x613118` | **PTRSUB** | `(register, 0x40a0, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x613128` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x613138` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 5 | `0x613138` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x613138` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x613138` | **MULTIEQUAL** | `(ram, 0x98bdd0, 1)` | `(ram, 0x98bdd0, 1), (ram, 0x98bdd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x613138` | **MULTIEQUAL** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x613138` | **MULTIEQUAL** | `(ram, 0x98bdd2, 1)` | `(ram, 0x98bdd2, 1), (ram, 0x98bdd2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x613138` | **MULTIEQUAL** | `(ram, 0x98bdda, 1)` | `(ram, 0x98bdda, 1), (ram, 0x98bdda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x613138` | **MULTIEQUAL** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (ram, 0x98bddb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x613138` | **MULTIEQUAL** | `(ram, 0x98bddc, 1)` | `(ram, 0x98bddc, 1), (ram, 0x98bddc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x613138` | **MULTIEQUAL** | `(ram, 0x98bde4, 1)` | `(ram, 0x98bde4, 1), (ram, 0x98bde4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x613138` | **MULTIEQUAL** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (ram, 0x98bde5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x613138` | **MULTIEQUAL** | `(ram, 0x98bde6, 1)` | `(ram, 0x98bde6, 1), (ram, 0x98bde6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x613138` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x613138` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x613148` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x613148` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x613148` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000003a, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x613158` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer multiplication |
| 22 | `0x613158` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x613158` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x98bdd0, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0x61315c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4050, 4), (register, 0x4040, 4)` | Integer multiplication |
| 25 | `0x61315c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x98bdda, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x613160` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4058, 4), (register, 0x4040, 4)` | Integer multiplication |
| 27 | `0x613160` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x613160` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(ram, 0x98bde4, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x613164` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4068, 4), (register, 0x4060, 4)` | Integer multiplication |
| 30 | `0x613164` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 31 | `0x613164` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x613164` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(ram, 0x98bdd1, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x613168` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x613168` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x613168` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004a, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x61316c` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4070, 4), (register, 0x4060, 4)` | Integer multiplication |
| 37 | `0x61316c` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 38 | `0x61316c` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(ram, 0x98bddb, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x613174` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4078, 4), (register, 0x4060, 4)` | Integer multiplication |
| 40 | `0x613174` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 41 | `0x613174` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x613174` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(ram, 0x98bde5, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x61317c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4060, 4)` | Integer addition |
| 44 | `0x613184` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4070, 4), (register, 0x4068, 4)` | Integer multiplication |
| 45 | `0x613184` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x51400, 4), (unique, 0x51200, 4)` | Integer addition |
| 46 | `0x613184` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 47 | `0x613184` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(ram, 0x98bdd2, 1)` | Zero-extend integer to a larger bit-width |
| 48 | `0x613188` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4078, 4), (register, 0x4068, 4)` | Integer multiplication |
| 49 | `0x613188` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x51400, 4), (unique, 0x51200, 4)` | Integer addition |
| 50 | `0x613188` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(ram, 0x98bddc, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0x61318c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4068, 4)` | Integer addition |
| 52 | `0x61318c` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x613190` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4060, 4), (register, 0x4068, 4)` | Integer multiplication |
| 54 | `0x613190` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x51400, 4), (unique, 0x51200, 4)` | Integer addition |
| 55 | `0x613190` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(ram, 0x98bde6, 1)` | Zero-extend integer to a larger bit-width |
| 56 | `0x613194` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 57 | `0x613194` | **CBRANCH** | `` | `(ram, 0x6131c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x61319c` | **CBRANCH** | `` | `(ram, 0x6131c8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6131a4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326250, 8), (register, 0x40a0, 8)` | Direct function call |
| 60 | `0x6131a4` | **INDIRECT** | `(ram, 0x98bdd0, 1)` | `(ram, 0x98bdd0, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6131a4` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6131a4` | **INDIRECT** | `(ram, 0x98bdd2, 1)` | `(ram, 0x98bdd2, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6131a4` | **INDIRECT** | `(ram, 0x98bdda, 1)` | `(ram, 0x98bdda, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6131a4` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6131a4` | **INDIRECT** | `(ram, 0x98bddc, 1)` | `(ram, 0x98bddc, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6131a4` | **INDIRECT** | `(ram, 0x98bde4, 1)` | `(ram, 0x98bde4, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6131a4` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6131a4` | **INDIRECT** | `(ram, 0x98bde6, 1)` | `(ram, 0x98bde6, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6131a4` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6131b4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 71 | `0x6131b4` | **CBRANCH** | `` | `(ram, 0x6131c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 72 | `0x6131b8` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100000ae, 8)` | Load value from memory address |
| 73 | `0x6131b8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xf, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6131b8` | **CAST** | `(unique, 0x100000ae, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 75 | `0x6131bc` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4d600, 2), (const, 0xff9f, 2)` | Bitwise AND |
| 76 | `0x6131c0` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x24900, 2), (const, 0x20, 2)` | Bitwise OR |
| 77 | `0x6131c4` | **BRANCH** | `` | `(ram, 0x6131d0, 1)` | Unconditional jump to target address |
| 78 | `0x6131c8` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8)` | Load value from memory address |
| 79 | `0x6131c8` | **MULTIEQUAL** | `(ram, 0x98bdd0, 1)` | `(ram, 0x98bdd0, 1), (ram, 0x98bdd0, 1), (ram, 0x98bdd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x6131c8` | **MULTIEQUAL** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x6131c8` | **MULTIEQUAL** | `(ram, 0x98bdd2, 1)` | `(ram, 0x98bdd2, 1), (ram, 0x98bdd2, 1), (ram, 0x98bdd2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x6131c8` | **MULTIEQUAL** | `(ram, 0x98bdda, 1)` | `(ram, 0x98bdda, 1), (ram, 0x98bdda, 1), (ram, 0x98bdda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x6131c8` | **MULTIEQUAL** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (ram, 0x98bddb, 1), (ram, 0x98bddb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x6131c8` | **MULTIEQUAL** | `(ram, 0x98bddc, 1)` | `(ram, 0x98bddc, 1), (ram, 0x98bddc, 1), (ram, 0x98bddc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x6131c8` | **MULTIEQUAL** | `(ram, 0x98bde4, 1)` | `(ram, 0x98bde4, 1), (ram, 0x98bde4, 1), (ram, 0x98bde4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x6131c8` | **MULTIEQUAL** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (ram, 0x98bde5, 1), (ram, 0x98bde5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x6131c8` | **MULTIEQUAL** | `(ram, 0x98bde6, 1)` | `(ram, 0x98bde6, 1), (ram, 0x98bde6, 1), (ram, 0x98bde6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x6131c8` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x6131c8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xf, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6131c8` | **CAST** | `(unique, 0x100000a6, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 91 | `0x6131cc` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4d600, 2), (const, 0xff9f, 2)` | Bitwise AND |
| 92 | `0x6131d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b6, 8), (register, 0x4040, 2)` | Store value to memory address |
| 93 | `0x6131d0` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x59b00, 2), (unique, 0x24900, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x6131d0` | **INDIRECT** | `(ram, 0x98bdd0, 1)` | `(ram, 0x98bdd0, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6131d0` | **MULTIEQUAL** | `(ram, 0x98bdd0, 1)` | `(ram, 0x98bdd0, 1), (ram, 0x98bdd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x6131d0` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6131d0` | **MULTIEQUAL** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x6131d0` | **INDIRECT** | `(ram, 0x98bdd2, 1)` | `(ram, 0x98bdd2, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6131d0` | **MULTIEQUAL** | `(ram, 0x98bdd2, 1)` | `(ram, 0x98bdd2, 1), (ram, 0x98bdd2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x6131d0` | **INDIRECT** | `(ram, 0x98bdda, 1)` | `(ram, 0x98bdda, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6131d0` | **MULTIEQUAL** | `(ram, 0x98bdda, 1)` | `(ram, 0x98bdda, 1), (ram, 0x98bdda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x6131d0` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6131d0` | **MULTIEQUAL** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (ram, 0x98bddb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x6131d0` | **INDIRECT** | `(ram, 0x98bddc, 1)` | `(ram, 0x98bddc, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6131d0` | **MULTIEQUAL** | `(ram, 0x98bddc, 1)` | `(ram, 0x98bddc, 1), (ram, 0x98bddc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x6131d0` | **INDIRECT** | `(ram, 0x98bde4, 1)` | `(ram, 0x98bde4, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6131d0` | **MULTIEQUAL** | `(ram, 0x98bde4, 1)` | `(ram, 0x98bde4, 1), (ram, 0x98bde4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x6131d0` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6131d0` | **MULTIEQUAL** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (ram, 0x98bde5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x6131d0` | **INDIRECT** | `(ram, 0x98bde6, 1)` | `(ram, 0x98bde6, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6131d0` | **MULTIEQUAL** | `(ram, 0x98bde6, 1)` | `(ram, 0x98bde6, 1), (ram, 0x98bde6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x6131d0` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6131d0` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x6131d0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xf, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6131d0` | **CAST** | `(unique, 0x100000b6, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 116 | `0x6131d4` | **INT_MULT** | `(unique, 0x10000025, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer multiplication |
| 117 | `0x6131d8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x77, 4), (unique, 0x10000025, 4)` | Unsigned integer less-than (<) |
| 118 | `0x6131dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 119 | `0x6131dc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x78, 4)` | Direct copy/assignment of a value |
| 120 | `0x6131dc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000025, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x6131e4` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (const, 0x38, 4)` | Unsigned integer less-than (<) |
| 122 | `0x6131e4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 123 | `0x6131e4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x37, 4)` | Direct copy/assignment of a value |
| 124 | `0x6131e4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000a2, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x6131e4` | **COPY** | `(unique, 0x100000a2, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 126 | `0x6131e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 127 | `0x6131ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x6131ec` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000009a, 4), (unique, 0x1000009e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x6131ec` | **COPY** | `(unique, 0x1000009a, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 130 | `0x6131ec` | **COPY** | `(unique, 0x1000009e, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 131 | `0x6131f0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xd1d938, 2)` | Zero-extend integer to a larger bit-width |
| 132 | `0x6131f8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 133 | `0x6131fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 134 | `0x6131fc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 135 | `0x6131fc` | **INDIRECT** | `(ram, 0x98bdd0, 1)` | `(ram, 0x98bdd0, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6131fc` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6131fc` | **INDIRECT** | `(ram, 0x98bdd2, 1)` | `(ram, 0x98bdd2, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6131fc` | **INDIRECT** | `(ram, 0x98bdda, 1)` | `(ram, 0x98bdda, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6131fc` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6131fc` | **INDIRECT** | `(ram, 0x98bddc, 1)` | `(ram, 0x98bddc, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6131fc` | **INDIRECT** | `(ram, 0x98bde4, 1)` | `(ram, 0x98bde4, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6131fc` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6131fc` | **INDIRECT** | `(ram, 0x98bde6, 1)` | `(ram, 0x98bde6, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6131fc` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6131fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x613200` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 147 | `0x613200` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 148 | `0x613200` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 149 | `0x613200` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x23d00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x613208` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x3c500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 151 | `0x613208` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 152 | `0x613208` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x51400, 4), (unique, 0x3c500, 4)` | Unsigned integer division |
| 153 | `0x613208` | **COPY** | `(unique, 0x82b00, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 154 | `0x613208` | **SUBPIECE** | `(unique, 0x82b00, 1)` | `(unique, 0x82b00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 155 | `0x613208` | **MULTIEQUAL** | `(unique, 0x82b00, 1)` | `(unique, 0x82b00, 1), (unique, 0x82b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x61320c` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x3c500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 157 | `0x61320c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 158 | `0x61320c` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x51400, 4), (unique, 0x3c500, 4)` | Unsigned integer division |
| 159 | `0x61320c` | **COPY** | `(unique, 0x82b00, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 160 | `0x61320c` | **SUBPIECE** | `(unique, 0x82b00, 1)` | `(unique, 0x82b00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 161 | `0x61320c` | **MULTIEQUAL** | `(unique, 0x82b00, 1)` | `(unique, 0x82b00, 1), (unique, 0x82b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x613210` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x3c500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 163 | `0x613210` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 164 | `0x613210` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x51400, 4), (unique, 0x3c500, 4)` | Unsigned integer division |
| 165 | `0x613210` | **COPY** | `(unique, 0x82b00, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 166 | `0x613210` | **SUBPIECE** | `(unique, 0x82b00, 1)` | `(unique, 0x82b00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 167 | `0x613210` | **MULTIEQUAL** | `(unique, 0x82b00, 1)` | `(unique, 0x82b00, 1), (unique, 0x82b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x613214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x82b00, 1)` | Store value to memory address |
| 169 | `0x613214` | **INDIRECT** | `(ram, 0x98bdd0, 1)` | `(ram, 0x98bdd0, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x613214` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x613214` | **INDIRECT** | `(ram, 0x98bdd2, 1)` | `(ram, 0x98bdd2, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x613214` | **INDIRECT** | `(ram, 0x98bdda, 1)` | `(ram, 0x98bdda, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x613214` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x613214` | **INDIRECT** | `(ram, 0x98bddc, 1)` | `(ram, 0x98bddc, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x613214` | **INDIRECT** | `(ram, 0x98bde4, 1)` | `(ram, 0x98bde4, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x613214` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x613214` | **INDIRECT** | `(ram, 0x98bde6, 1)` | `(ram, 0x98bde6, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x613214` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x613214` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x613218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x82b00, 1)` | Store value to memory address |
| 181 | `0x613218` | **INDIRECT** | `(ram, 0x98bdd0, 1)` | `(ram, 0x98bdd0, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x613218` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x613218` | **INDIRECT** | `(ram, 0x98bdd2, 1)` | `(ram, 0x98bdd2, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x613218` | **INDIRECT** | `(ram, 0x98bdda, 1)` | `(ram, 0x98bdda, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x613218` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x613218` | **INDIRECT** | `(ram, 0x98bddc, 1)` | `(ram, 0x98bddc, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x613218` | **INDIRECT** | `(ram, 0x98bde4, 1)` | `(ram, 0x98bde4, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x613218` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x613218` | **INDIRECT** | `(ram, 0x98bde6, 1)` | `(ram, 0x98bde6, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x613218` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x613218` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x61321c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x82b00, 1)` | Store value to memory address |
| 193 | `0x61321c` | **INDIRECT** | `(ram, 0x98bdd0, 1)` | `(ram, 0x98bdd0, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x61321c` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x61321c` | **INDIRECT** | `(ram, 0x98bdd2, 1)` | `(ram, 0x98bdd2, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x61321c` | **INDIRECT** | `(ram, 0x98bdda, 1)` | `(ram, 0x98bdda, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x61321c` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x61321c` | **INDIRECT** | `(ram, 0x98bddc, 1)` | `(ram, 0x98bddc, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x61321c` | **INDIRECT** | `(ram, 0x98bde4, 1)` | `(ram, 0x98bde4, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x61321c` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x61321c` | **INDIRECT** | `(ram, 0x98bde6, 1)` | `(ram, 0x98bde6, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x61321c` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x61321c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x613220` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x613224` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100000be, 8)` | Signed integer less-than (<) |
| 206 | `0x613224` | **CBRANCH** | `` | `(ram, 0x613138, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 207 | `0x613224` | **CAST** | `(unique, 0x100000be, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 208 | `0x613228` | **MULTIEQUAL** | `(ram, 0x98bdd0, 1)` | `(ram, 0x98bdd0, 1), (ram, 0x98bdd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x613228` | **MULTIEQUAL** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x613228` | **MULTIEQUAL** | `(ram, 0x98bdd2, 1)` | `(ram, 0x98bdd2, 1), (ram, 0x98bdd2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x613228` | **MULTIEQUAL** | `(ram, 0x98bdda, 1)` | `(ram, 0x98bdda, 1), (ram, 0x98bdda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x613228` | **MULTIEQUAL** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (ram, 0x98bddb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x613228` | **MULTIEQUAL** | `(ram, 0x98bddc, 1)` | `(ram, 0x98bddc, 1), (ram, 0x98bddc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x613228` | **MULTIEQUAL** | `(ram, 0x98bde4, 1)` | `(ram, 0x98bde4, 1), (ram, 0x98bde4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x613228` | **MULTIEQUAL** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (ram, 0x98bde5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x613228` | **MULTIEQUAL** | `(ram, 0x98bde6, 1)` | `(ram, 0x98bde6, 1), (ram, 0x98bde6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x613228` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x613244` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 219 | `0x613244` | **COPY** | `(ram, 0x98bdd0, 1)` | `(ram, 0x98bdd0, 1)` | Direct copy/assignment of a value |
| 220 | `0x613244` | **COPY** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1)` | Direct copy/assignment of a value |
| 221 | `0x613244` | **COPY** | `(ram, 0x98bdd2, 1)` | `(ram, 0x98bdd2, 1)` | Direct copy/assignment of a value |
| 222 | `0x613244` | **COPY** | `(ram, 0x98bdda, 1)` | `(ram, 0x98bdda, 1)` | Direct copy/assignment of a value |
| 223 | `0x613244` | **COPY** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1)` | Direct copy/assignment of a value |
| 224 | `0x613244` | **COPY** | `(ram, 0x98bddc, 1)` | `(ram, 0x98bddc, 1)` | Direct copy/assignment of a value |
| 225 | `0x613244` | **COPY** | `(ram, 0x98bde4, 1)` | `(ram, 0x98bde4, 1)` | Direct copy/assignment of a value |
| 226 | `0x613244` | **COPY** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1)` | Direct copy/assignment of a value |
| 227 | `0x613244` | **COPY** | `(ram, 0x98bde6, 1)` | `(ram, 0x98bde6, 1)` | Direct copy/assignment of a value |
| 228 | `0x613244` | **COPY** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_DIV | Unsigned integer division |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 149 | 764 | 615 |
| uVar1 | (unique, 0x3c500, 4) | ? | — | 286 | 440 | 154 |
| uVar1 | (unique, 0x3c500, 4) | ? | — | 274 | 440 | 166 |
| uVar20 | (register, 0x4078, 4) | ? | — | 118 | 649 | 531 |
| uVar21 | (register, 0x4078, 4) | ? | — | 141 | 650 | 509 |
| uVar18 | (register, 0x4070, 4) | ? | — | 110 | 642 | 532 |
| uVar19 | (register, 0x4070, 4) | ? | — | 136 | 643 | 507 |
| pZoneToTest | (unique, 0x23700, 8) | ? | — | 670 | 961 | 291 |
| pZoneToTest | (register, 0x40a0, 8) | ? | — | 170 | 961 | 791 |
| pZoneToTest | (register, 0x40a0, 8) | ? | — | 59 | 670 | 611 |
| lVar22 | (unique, 0x23700, 8) | ? | — | 262 | 675 | 413 |
| lVar22 | (register, 0x40b0, 8) | ? | — | 262 | 675 | 413 |
| lVar22 | (register, 0x40b0, 8) | ? | — | 66 | 675 | 609 |
| uVar12 | (register, 0x4048, 4) | ? | — | 96 | 583 | 487 |
| uVar13 | (register, 0x4048, 8) | ? | — | 248 | 968 | 720 |
| bVar10 | (register, 0x4000, 1) | ? | — | 170 | 178 | 8 |
| bSwitchOff | (register, 0x4000, 1) | ? | — | 167 | 167 | 0 |
| uVar11 | (unique, 0x24900, 2) | ? | — | 728 | 732 | 4 |
| uVar11 | (unique, 0x59b00, 2) | ? | — | 726 | 728 | 2 |
| uVar11 | (register, 0x4040, 2) | ? | — | 191 | 728 | 537 |
| uVar16 | (register, 0x4060, 4) | ? | — | 153 | 626 | 473 |
| uVar17 | (register, 0x4068, 4) | ? | — | 102 | 632 | 530 |
| uVar14 | (register, 0x4050, 4) | ? | — | 98 | 597 | 499 |
| uVar15 | (register, 0x4058, 4) | ? | — | 100 | 610 | 510 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 73 | 549 | 476 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 85 | 624 | 539 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 226 | 964 | 738 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 213 | 439 | 226 |
| uVar2 | (unique, 0x10000025, 4) | ? | — | 201 | 764 | 563 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 435 | 464 | 29 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 438 | 962 | 524 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 229 | 438 | 209 |
| uVar3 | (unique, 0x1000009a, 4) | ? | — | 435 | 962 | 527 |
| uVar3 | (unique, 0x1000009e, 4) | ? | — | 435 | 963 | 528 |
| uVar3 | (unique, 0x100000a2, 4) | ? | — | 438 | 964 | 526 |
| UVar8 | (unique, 0x82b00, 1) | ? | — | 305 | 760 | 455 |
| UVar8 | (unique, 0x82b00, 1) | ? | — | 758 | 760 | 2 |
| UVar8 | (unique, 0x82b00, 1) | ? | — | 759 | 760 | 1 |
| UVar9 | (unique, 0x82b00, 1) | ? | — | 308 | 763 | 455 |
| UVar9 | (unique, 0x82b00, 1) | ? | — | 761 | 763 | 2 |
| UVar9 | (unique, 0x82b00, 1) | ? | — | 762 | 763 | 1 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 108 | 635 | 527 |
| UVar7 | (unique, 0x82b00, 1) | ? | — | 302 | 757 | 455 |
| UVar7 | (unique, 0x82b00, 1) | ? | — | 755 | 757 | 2 |
| UVar7 | (unique, 0x82b00, 1) | ? | — | 756 | 757 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bSwitchOff | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3c500, 4) | 0x613200 | INT_NOTEQUAL@0x613208, INT_DIV@0x613208, INT_NOTEQUAL@0x61320c, INT_DIV@0x61320c, INT_N... |
| pZoneToTest | (register, 0x40a0, 8) | 0x613138 | PTRSUB@0x613138, PTRSUB@0x613148, PTRSUB@0x613168, CALL@0x6131a4, PTRSUB@0x6131c8, PTRS... |
| lVar22 | (register, 0x40b0, 8) | 0x613138 | INT_ADD@0x6131f8 |
| uVar11 | (register, 0x4040, 2) | 0x6131d0 | STORE@0x6131d0 |
| uVar2 | (unique, 0x3b200, 4) | 0x6131dc | INT_LESS@0x6131e4, COPY@0x6131e4, COPY@0x6131ec |
| uVar3 | (unique, 0x3b200, 4) | 0x6131ec | SUBPIECE@0x6131fc |
| uVar3 | (unique, 0x3b200, 4) | 0x6131e4 | COPY@0x6131ec |
| UVar8 | (unique, 0x82b00, 1) | 0x61320c | STORE@0x613218 |
| UVar9 | (unique, 0x82b00, 1) | 0x613210 | STORE@0x61321c |
| UVar7 | (unique, 0x82b00, 1) | 0x613208 | STORE@0x613214 |

### SSA Def-Use Graph

Nodes: 45 | Edges: 116

## Decompiler AST

Nodes: 482 | Edges: 481

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6130d4 | — |
| block_1 | BlockNode | B1 | 0x613108 | — |
| block_2 | BlockNode | B2 | 0x613138 | — |
| block_3 | BlockNode | B3 | 0x613198 | — |
| block_4 | BlockNode | B4 | 0x6131a0 | — |
| block_5 | BlockNode | B5 | 0x6131c8 | — |
| block_6 | BlockNode | B6 | 0x6131b8 | — |
| block_7 | BlockNode | B7 | 0x6131d0 | — |
| block_8 | BlockNode | B8 | 0x6131dc | — |
| block_9 | BlockNode | B9 | 0x6131dc | — |
| block_10 | BlockNode | B10 | 0x6131e4 | — |
| block_11 | BlockNode | B11 | 0x6131e4 | — |
| block_12 | BlockNode | B12 | 0x6131ec | — |
| block_13 | BlockNode | B13 | 0x6131ec | — |
| block_14 | BlockNode | B14 | 0x613200 | — |
| block_15 | BlockNode | B15 | 0x613200 | — |
| block_16 | BlockNode | B16 | 0x613208 | — |
| block_17 | BlockNode | B17 | 0x613208 | — |
| block_18 | BlockNode | B18 | 0x61320c | — |
| block_19 | BlockNode | B19 | 0x61320c | — |
| block_20 | BlockNode | B20 | 0x613210 | — |
| block_21 | BlockNode | B21 | 0x613210 | — |
| block_22 | BlockNode | B22 | 0x613228 | — |
| stmt_0 | StmtNode | assignment | 0x613104 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xd1d938, 2), (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x613104 | 1 |
| expr_3 | ExprNode | None (ram, 0x613228, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x613118 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8), (const, 0xd1bffc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x613128 | 3 |
| expr_7 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x613138 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x613138 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x613138 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x613138 | 7 |
| expr_15 | ExprNode | (ram, 0x98bdd0, 1) (ram, 0x98bdd0, 1), (ram, 0x98bdd0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x613138 | 8 |
| expr_17 | ExprNode | (ram, 0x98bdd1, 1) (ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x613138 | 9 |
| expr_19 | ExprNode | (ram, 0x98bdd2, 1) (ram, 0x98bdd2, 1), (ram, 0x98bdd2, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x613138 | 10 |
| expr_21 | ExprNode | (ram, 0x98bdda, 1) (ram, 0x98bdda, 1), (ram, 0x98bdda, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x613138 | 11 |
| expr_23 | ExprNode | (ram, 0x98bddb, 1) (ram, 0x98bddb, 1), (ram, 0x98bddb, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x613138 | 12 |
| expr_25 | ExprNode | (ram, 0x98bddc, 1) (ram, 0x98bddc, 1), (ram, 0x98bddc, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x613138 | 13 |
| expr_27 | ExprNode | (ram, 0x98bde4, 1) (ram, 0x98bde4, 1), (ram, 0x98bde4, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x613138 | 14 |
| expr_29 | ExprNode | (ram, 0x98bde5, 1) (ram, 0x98bde5, 1), (ram, 0x98bde5, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x613138 | 15 |
| expr_31 | ExprNode | (ram, 0x98bde6, 1) (ram, 0x98bde6, 1), (ram, 0x98bde6, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x613138 | 16 |
| expr_33 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x613138 | 17 |
| expr_35 | ExprNode | (unique, 0x10000032, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x613148 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x613148 | 19 |
| expr_39 | ExprNode | (unique, 0x1000003a, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x613148 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000003a, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x613158 | 21 |
| expr_43 | ExprNode | (unique, 0x55e00, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x613158 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x613158 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 4) (ram, 0x98bdd0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x61315c | 24 |
| expr_49 | ExprNode | (unique, 0x55e00, 4) (register, 0x4050, 4), (register, 0x4040, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x61315c | 25 |
| expr_51 | ExprNode | (register, 0x4050, 4) (ram, 0x98bdda, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x613160 | 26 |
| expr_53 | ExprNode | (unique, 0x55e00, 4) (register, 0x4058, 4), (register, 0x4040, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x613160 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x613160 | 28 |
| expr_57 | ExprNode | (register, 0x4058, 4) (ram, 0x98bde4, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x613164 | 29 |
| expr_59 | ExprNode | (unique, 0x51200, 4) (register, 0x4068, 4), (register, 0x4060, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x613164 | 30 |
| expr_61 | ExprNode | (unique, 0x51400, 4) (unique, 0x55e00, 4), (unique, 0x51200, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x613164 | 31 |
| expr_63 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x613164 | 32 |
| expr_65 | ExprNode | (register, 0x4068, 4) (ram, 0x98bdd1, 1) | — | — |
| stmt_66 | StmtNode | load | 0x613168 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x613168 | 34 |
| expr_69 | ExprNode | (unique, 0x1000004a, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x613168 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004a, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x61316c | 36 |
| expr_73 | ExprNode | (unique, 0x51200, 4) (register, 0x4070, 4), (register, 0x4060, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x61316c | 37 |
| expr_75 | ExprNode | (unique, 0x51400, 4) (unique, 0x55e00, 4), (unique, 0x51200, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x61316c | 38 |
| expr_77 | ExprNode | (register, 0x4070, 4) (ram, 0x98bddb, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x613174 | 39 |
| expr_79 | ExprNode | (unique, 0x51200, 4) (register, 0x4078, 4), (register, 0x4060, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x613174 | 40 |
| expr_81 | ExprNode | (unique, 0x51400, 4) (unique, 0x55e00, 4), (unique, 0x51200, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x613174 | 41 |
| expr_83 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x613174 | 42 |
| expr_85 | ExprNode | (register, 0x4078, 4) (ram, 0x98bde5, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x61317c | 43 |
| expr_87 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4060, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x613184 | 44 |
| expr_89 | ExprNode | (unique, 0x51200, 4) (register, 0x4070, 4), (register, 0x4068, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x613184 | 45 |
| expr_91 | ExprNode | (unique, 0x51400, 4) (unique, 0x51400, 4), (unique, 0x51200, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x613184 | 46 |
| expr_93 | ExprNode | (register, 0x4068, 4) (unique, 0x4a100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x613184 | 47 |
| expr_95 | ExprNode | (register, 0x4070, 4) (ram, 0x98bdd2, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x613188 | 48 |
| expr_97 | ExprNode | (unique, 0x51200, 4) (register, 0x4078, 4), (register, 0x4068, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x613188 | 49 |
| expr_99 | ExprNode | (unique, 0x51400, 4) (unique, 0x51400, 4), (unique, 0x51200, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x613188 | 50 |
| expr_101 | ExprNode | (register, 0x4078, 4) (ram, 0x98bddc, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x61318c | 51 |
| expr_103 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4068, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x61318c | 52 |
| expr_105 | ExprNode | (register, 0x4068, 4) (unique, 0x4a100, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x613190 | 53 |
| expr_107 | ExprNode | (unique, 0x51200, 4) (register, 0x4060, 4), (register, 0x4068, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x613190 | 54 |
| expr_109 | ExprNode | (unique, 0x51400, 4) (unique, 0x51400, 4), (unique, 0x51200, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x613190 | 55 |
| expr_111 | ExprNode | (register, 0x4060, 4) (ram, 0x98bde6, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x613194 | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (unique, 0x23d00, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x613194 | 57 |
| expr_115 | ExprNode | None (ram, 0x6131c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x61319c | 58 |
| expr_117 | ExprNode | None (ram, 0x6131c8, 1), (register, 0x4000, 1) | — | — |
| stmt_118 | StmtNode | call | 0x6131a4 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 1) (ram, 0x326250, 8), (register, 0x40a0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6131a4 | 60 |
| expr_121 | ExprNode | (ram, 0x98bdd0, 1) (ram, 0x98bdd0, 1), (const, 0xaa, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6131a4 | 61 |
| expr_123 | ExprNode | (ram, 0x98bdd1, 1) (ram, 0x98bdd1, 1), (const, 0xaa, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6131a4 | 62 |
| expr_125 | ExprNode | (ram, 0x98bdd2, 1) (ram, 0x98bdd2, 1), (const, 0xaa, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6131a4 | 63 |
| expr_127 | ExprNode | (ram, 0x98bdda, 1) (ram, 0x98bdda, 1), (const, 0xaa, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6131a4 | 64 |
| expr_129 | ExprNode | (ram, 0x98bddb, 1) (ram, 0x98bddb, 1), (const, 0xaa, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6131a4 | 65 |
| expr_131 | ExprNode | (ram, 0x98bddc, 1) (ram, 0x98bddc, 1), (const, 0xaa, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6131a4 | 66 |
| expr_133 | ExprNode | (ram, 0x98bde4, 1) (ram, 0x98bde4, 1), (const, 0xaa, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6131a4 | 67 |
| expr_135 | ExprNode | (ram, 0x98bde5, 1) (ram, 0x98bde5, 1), (const, 0xaa, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6131a4 | 68 |
| expr_137 | ExprNode | (ram, 0x98bde6, 1) (ram, 0x98bde6, 1), (const, 0xaa, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6131a4 | 69 |
| expr_139 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0xaa, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6131b4 | 70 |
| expr_141 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x6131b4 | 71 |
| expr_143 | ExprNode | None (ram, 0x6131c8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_144 | StmtNode | load | 0x6131b8 | 72 |
| expr_145 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100000ae, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6131b8 | 73 |
| expr_147 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0xf, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6131b8 | 74 |
| expr_149 | ExprNode | (unique, 0x100000ae, 8) (unique, 0xcb00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6131bc | 75 |
| expr_151 | ExprNode | (unique, 0x24900, 2) (unique, 0x4d600, 2), (const, 0xff9f, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x6131c0 | 76 |
| expr_153 | ExprNode | (unique, 0x59b00, 2) (unique, 0x24900, 2), (const, 0x20, 2) | — | — |
| stmt_154 | StmtNode | branch | 0x6131c4 | 77 |
| expr_155 | ExprNode | None (ram, 0x6131d0, 1) | — | — |
| stmt_156 | StmtNode | load | 0x6131c8 | 78 |
| expr_157 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100000a6, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6131c8 | 79 |
| expr_159 | ExprNode | (ram, 0x98bdd0, 1) (ram, 0x98bdd0, 1), (ram, 0x98bdd0, 1), (ram, 0x98bdd0, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6131c8 | 80 |
| expr_161 | ExprNode | (ram, 0x98bdd1, 1) (ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x6131c8 | 81 |
| expr_163 | ExprNode | (ram, 0x98bdd2, 1) (ram, 0x98bdd2, 1), (ram, 0x98bdd2, 1), (ram, 0x98bdd2, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x6131c8 | 82 |
| expr_165 | ExprNode | (ram, 0x98bdda, 1) (ram, 0x98bdda, 1), (ram, 0x98bdda, 1), (ram, 0x98bdda, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6131c8 | 83 |
| expr_167 | ExprNode | (ram, 0x98bddb, 1) (ram, 0x98bddb, 1), (ram, 0x98bddb, 1), (ram, 0x98bddb, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x6131c8 | 84 |
| expr_169 | ExprNode | (ram, 0x98bddc, 1) (ram, 0x98bddc, 1), (ram, 0x98bddc, 1), (ram, 0x98bddc, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x6131c8 | 85 |
| expr_171 | ExprNode | (ram, 0x98bde4, 1) (ram, 0x98bde4, 1), (ram, 0x98bde4, 1), (ram, 0x98bde4, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x6131c8 | 86 |
| expr_173 | ExprNode | (ram, 0x98bde5, 1) (ram, 0x98bde5, 1), (ram, 0x98bde5, 1), (ram, 0x98bde5, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x6131c8 | 87 |
| expr_175 | ExprNode | (ram, 0x98bde6, 1) (ram, 0x98bde6, 1), (ram, 0x98bde6, 1), (ram, 0x98bde6, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x6131c8 | 88 |
| expr_177 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x6131c8 | 89 |
| expr_179 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0xf, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6131c8 | 90 |
| expr_181 | ExprNode | (unique, 0x100000a6, 8) (unique, 0xcb00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6131cc | 91 |
| expr_183 | ExprNode | (unique, 0x24900, 2) (unique, 0x4d600, 2), (const, 0xff9f, 2) | — | — |
| stmt_184 | StmtNode | store | 0x6131d0 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b6, 8), (register, 0x4040, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x6131d0 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 2) (unique, 0x59b00, 2), (unique, 0x24900, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x6131d0 | 94 |
| expr_189 | ExprNode | (ram, 0x98bdd0, 1) (ram, 0x98bdd0, 1), (const, 0xbf, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6131d0 | 95 |
| expr_191 | ExprNode | (ram, 0x98bdd0, 1) (ram, 0x98bdd0, 1), (ram, 0x98bdd0, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x6131d0 | 96 |
| expr_193 | ExprNode | (ram, 0x98bdd1, 1) (ram, 0x98bdd1, 1), (const, 0xbf, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6131d0 | 97 |
| expr_195 | ExprNode | (ram, 0x98bdd1, 1) (ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x6131d0 | 98 |
| expr_197 | ExprNode | (ram, 0x98bdd2, 1) (ram, 0x98bdd2, 1), (const, 0xbf, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6131d0 | 99 |
| expr_199 | ExprNode | (ram, 0x98bdd2, 1) (ram, 0x98bdd2, 1), (ram, 0x98bdd2, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x6131d0 | 100 |
| expr_201 | ExprNode | (ram, 0x98bdda, 1) (ram, 0x98bdda, 1), (const, 0xbf, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6131d0 | 101 |
| expr_203 | ExprNode | (ram, 0x98bdda, 1) (ram, 0x98bdda, 1), (ram, 0x98bdda, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x6131d0 | 102 |
| expr_205 | ExprNode | (ram, 0x98bddb, 1) (ram, 0x98bddb, 1), (const, 0xbf, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6131d0 | 103 |
| expr_207 | ExprNode | (ram, 0x98bddb, 1) (ram, 0x98bddb, 1), (ram, 0x98bddb, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x6131d0 | 104 |
| expr_209 | ExprNode | (ram, 0x98bddc, 1) (ram, 0x98bddc, 1), (const, 0xbf, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6131d0 | 105 |
| expr_211 | ExprNode | (ram, 0x98bddc, 1) (ram, 0x98bddc, 1), (ram, 0x98bddc, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x6131d0 | 106 |
| expr_213 | ExprNode | (ram, 0x98bde4, 1) (ram, 0x98bde4, 1), (const, 0xbf, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6131d0 | 107 |
| expr_215 | ExprNode | (ram, 0x98bde4, 1) (ram, 0x98bde4, 1), (ram, 0x98bde4, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x6131d0 | 108 |
| expr_217 | ExprNode | (ram, 0x98bde5, 1) (ram, 0x98bde5, 1), (const, 0xbf, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6131d0 | 109 |
| expr_219 | ExprNode | (ram, 0x98bde5, 1) (ram, 0x98bde5, 1), (ram, 0x98bde5, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x6131d0 | 110 |
| expr_221 | ExprNode | (ram, 0x98bde6, 1) (ram, 0x98bde6, 1), (const, 0xbf, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6131d0 | 111 |
| expr_223 | ExprNode | (ram, 0x98bde6, 1) (ram, 0x98bde6, 1), (ram, 0x98bde6, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x6131d0 | 112 |
| expr_225 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0xbf, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6131d0 | 113 |
| expr_227 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x6131d0 | 114 |
| expr_229 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0xf, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6131d0 | 115 |
| expr_231 | ExprNode | (unique, 0x100000b6, 8) (unique, 0xcb00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6131d4 | 116 |
| expr_233 | ExprNode | (unique, 0x10000025, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6131d8 | 117 |
| expr_235 | ExprNode | (register, 0x105, 1) (const, 0x77, 4), (unique, 0x10000025, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x6131dc | 118 |
| expr_237 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x6131dc | 119 |
| expr_239 | ExprNode | (unique, 0x3b200, 4) (const, 0x78, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6131dc | 120 |
| expr_241 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000025, 4), (unique, 0x3b200, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6131e4 | 121 |
| expr_243 | ExprNode | (unique, 0x3600, 1) (unique, 0x3b200, 4), (const, 0x38, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x6131e4 | 122 |
| expr_245 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x6131e4 | 123 |
| expr_247 | ExprNode | (unique, 0x3b200, 4) (const, 0x37, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6131e4 | 124 |
| expr_249 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000a2, 4), (unique, 0x3b200, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6131e4 | 125 |
| expr_251 | ExprNode | (unique, 0x100000a2, 4) (unique, 0x3b200, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6131e8 | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (unique, 0x23d00, 4), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x6131ec | 127 |
| expr_255 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x6131ec | 128 |
| expr_257 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000009a, 4), (unique, 0x1000009e, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6131ec | 129 |
| expr_259 | ExprNode | (unique, 0x1000009a, 4) (unique, 0x3b200, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6131ec | 130 |
| expr_261 | ExprNode | (unique, 0x1000009e, 4) (unique, 0x3b200, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6131f0 | 131 |
| expr_263 | ExprNode | (register, 0x4048, 8) (ram, 0xd1d938, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x6131f8 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_266 | StmtNode | store | 0x6131fc | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x6131fc | 134 |
| expr_269 | ExprNode | (unique, 0x74700, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6131fc | 135 |
| expr_271 | ExprNode | (ram, 0x98bdd0, 1) (ram, 0x98bdd0, 1), (const, 0x10c, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6131fc | 136 |
| expr_273 | ExprNode | (ram, 0x98bdd1, 1) (ram, 0x98bdd1, 1), (const, 0x10c, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6131fc | 137 |
| expr_275 | ExprNode | (ram, 0x98bdd2, 1) (ram, 0x98bdd2, 1), (const, 0x10c, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6131fc | 138 |
| expr_277 | ExprNode | (ram, 0x98bdda, 1) (ram, 0x98bdda, 1), (const, 0x10c, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6131fc | 139 |
| expr_279 | ExprNode | (ram, 0x98bddb, 1) (ram, 0x98bddb, 1), (const, 0x10c, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6131fc | 140 |
| expr_281 | ExprNode | (ram, 0x98bddc, 1) (ram, 0x98bddc, 1), (const, 0x10c, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6131fc | 141 |
| expr_283 | ExprNode | (ram, 0x98bde4, 1) (ram, 0x98bde4, 1), (const, 0x10c, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6131fc | 142 |
| expr_285 | ExprNode | (ram, 0x98bde5, 1) (ram, 0x98bde5, 1), (const, 0x10c, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6131fc | 143 |
| expr_287 | ExprNode | (ram, 0x98bde6, 1) (ram, 0x98bde6, 1), (const, 0x10c, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6131fc | 144 |
| expr_289 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x10c, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6131fc | 145 |
| expr_291 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0xe, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x613200 | 146 |
| expr_293 | ExprNode | (unique, 0x3600, 1) (unique, 0x23d00, 4), (const, 0x2, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x613200 | 147 |
| expr_295 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x613200 | 148 |
| expr_297 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x613200 | 149 |
| expr_299 | ExprNode | (unique, 0x3c500, 4) (unique, 0x23d00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x613208 | 150 |
| expr_301 | ExprNode | (unique, 0x82c00, 1) (unique, 0x3c500, 4), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x613208 | 151 |
| expr_303 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x613208 | 152 |
| expr_305 | ExprNode | (unique, 0x82b00, 4) (unique, 0x51400, 4), (unique, 0x3c500, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x613208 | 153 |
| expr_307 | ExprNode | (unique, 0x82b00, 1) (const, 0x0, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x613208 | 154 |
| expr_309 | ExprNode | (unique, 0x82b00, 1) (unique, 0x82b00, 4), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x613208 | 155 |
| expr_311 | ExprNode | (unique, 0x82b00, 1) (unique, 0x82b00, 1), (unique, 0x82b00, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x61320c | 156 |
| expr_313 | ExprNode | (unique, 0x82c00, 1) (unique, 0x3c500, 4), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x61320c | 157 |
| expr_315 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x61320c | 158 |
| expr_317 | ExprNode | (unique, 0x82b00, 4) (unique, 0x51400, 4), (unique, 0x3c500, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x61320c | 159 |
| expr_319 | ExprNode | (unique, 0x82b00, 1) (const, 0x0, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x61320c | 160 |
| expr_321 | ExprNode | (unique, 0x82b00, 1) (unique, 0x82b00, 4), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x61320c | 161 |
| expr_323 | ExprNode | (unique, 0x82b00, 1) (unique, 0x82b00, 1), (unique, 0x82b00, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x613210 | 162 |
| expr_325 | ExprNode | (unique, 0x82c00, 1) (unique, 0x3c500, 4), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x613210 | 163 |
| expr_327 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x613210 | 164 |
| expr_329 | ExprNode | (unique, 0x82b00, 4) (unique, 0x51400, 4), (unique, 0x3c500, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x613210 | 165 |
| expr_331 | ExprNode | (unique, 0x82b00, 1) (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x613210 | 166 |
| expr_333 | ExprNode | (unique, 0x82b00, 1) (unique, 0x82b00, 4), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x613210 | 167 |
| expr_335 | ExprNode | (unique, 0x82b00, 1) (unique, 0x82b00, 1), (unique, 0x82b00, 1) | — | — |
| stmt_336 | StmtNode | store | 0x613214 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x82b00, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x613214 | 169 |
| expr_339 | ExprNode | (ram, 0x98bdd0, 1) (ram, 0x98bdd0, 1), (const, 0x12e, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x613214 | 170 |
| expr_341 | ExprNode | (ram, 0x98bdd1, 1) (ram, 0x98bdd1, 1), (const, 0x12e, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x613214 | 171 |
| expr_343 | ExprNode | (ram, 0x98bdd2, 1) (ram, 0x98bdd2, 1), (const, 0x12e, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x613214 | 172 |
| expr_345 | ExprNode | (ram, 0x98bdda, 1) (ram, 0x98bdda, 1), (const, 0x12e, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x613214 | 173 |
| expr_347 | ExprNode | (ram, 0x98bddb, 1) (ram, 0x98bddb, 1), (const, 0x12e, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x613214 | 174 |
| expr_349 | ExprNode | (ram, 0x98bddc, 1) (ram, 0x98bddc, 1), (const, 0x12e, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x613214 | 175 |
| expr_351 | ExprNode | (ram, 0x98bde4, 1) (ram, 0x98bde4, 1), (const, 0x12e, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x613214 | 176 |
| expr_353 | ExprNode | (ram, 0x98bde5, 1) (ram, 0x98bde5, 1), (const, 0x12e, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x613214 | 177 |
| expr_355 | ExprNode | (ram, 0x98bde6, 1) (ram, 0x98bde6, 1), (const, 0x12e, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x613214 | 178 |
| expr_357 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x12e, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x613214 | 179 |
| expr_359 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0xb, 8) | — | — |
| stmt_360 | StmtNode | store | 0x613218 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x82b00, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x613218 | 181 |
| expr_363 | ExprNode | (ram, 0x98bdd0, 1) (ram, 0x98bdd0, 1), (const, 0x131, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x613218 | 182 |
| expr_365 | ExprNode | (ram, 0x98bdd1, 1) (ram, 0x98bdd1, 1), (const, 0x131, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x613218 | 183 |
| expr_367 | ExprNode | (ram, 0x98bdd2, 1) (ram, 0x98bdd2, 1), (const, 0x131, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x613218 | 184 |
| expr_369 | ExprNode | (ram, 0x98bdda, 1) (ram, 0x98bdda, 1), (const, 0x131, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x613218 | 185 |
| expr_371 | ExprNode | (ram, 0x98bddb, 1) (ram, 0x98bddb, 1), (const, 0x131, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x613218 | 186 |
| expr_373 | ExprNode | (ram, 0x98bddc, 1) (ram, 0x98bddc, 1), (const, 0x131, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x613218 | 187 |
| expr_375 | ExprNode | (ram, 0x98bde4, 1) (ram, 0x98bde4, 1), (const, 0x131, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x613218 | 188 |
| expr_377 | ExprNode | (ram, 0x98bde5, 1) (ram, 0x98bde5, 1), (const, 0x131, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x613218 | 189 |
| expr_379 | ExprNode | (ram, 0x98bde6, 1) (ram, 0x98bde6, 1), (const, 0x131, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x613218 | 190 |
| expr_381 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x131, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x613218 | 191 |
| expr_383 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0xc, 8) | — | — |
| stmt_384 | StmtNode | store | 0x61321c | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x82b00, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x61321c | 193 |
| expr_387 | ExprNode | (ram, 0x98bdd0, 1) (ram, 0x98bdd0, 1), (const, 0x134, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x61321c | 194 |
| expr_389 | ExprNode | (ram, 0x98bdd1, 1) (ram, 0x98bdd1, 1), (const, 0x134, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x61321c | 195 |
| expr_391 | ExprNode | (ram, 0x98bdd2, 1) (ram, 0x98bdd2, 1), (const, 0x134, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x61321c | 196 |
| expr_393 | ExprNode | (ram, 0x98bdda, 1) (ram, 0x98bdda, 1), (const, 0x134, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x61321c | 197 |
| expr_395 | ExprNode | (ram, 0x98bddb, 1) (ram, 0x98bddb, 1), (const, 0x134, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x61321c | 198 |
| expr_397 | ExprNode | (ram, 0x98bddc, 1) (ram, 0x98bddc, 1), (const, 0x134, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x61321c | 199 |
| expr_399 | ExprNode | (ram, 0x98bde4, 1) (ram, 0x98bde4, 1), (const, 0x134, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x61321c | 200 |
| expr_401 | ExprNode | (ram, 0x98bde5, 1) (ram, 0x98bde5, 1), (const, 0x134, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x61321c | 201 |
| expr_403 | ExprNode | (ram, 0x98bde6, 1) (ram, 0x98bde6, 1), (const, 0x134, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x61321c | 202 |
| expr_405 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x134, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x61321c | 203 |
| expr_407 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0xd, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x613220 | 204 |
| expr_409 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x11, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x613224 | 205 |
| expr_411 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x100000be, 8) | — | — |
| stmt_412 | StmtNode | branch | 0x613224 | 206 |
| expr_413 | ExprNode | None (ram, 0x613138, 1), (unique, 0x2400, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x613224 | 207 |
| expr_415 | ExprNode | (unique, 0x100000be, 8) (register, 0x4048, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x613228 | 208 |
| expr_417 | ExprNode | (ram, 0x98bdd0, 1) (ram, 0x98bdd0, 1), (ram, 0x98bdd0, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x613228 | 209 |
| expr_419 | ExprNode | (ram, 0x98bdd1, 1) (ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x613228 | 210 |
| expr_421 | ExprNode | (ram, 0x98bdd2, 1) (ram, 0x98bdd2, 1), (ram, 0x98bdd2, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x613228 | 211 |
| expr_423 | ExprNode | (ram, 0x98bdda, 1) (ram, 0x98bdda, 1), (ram, 0x98bdda, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x613228 | 212 |
| expr_425 | ExprNode | (ram, 0x98bddb, 1) (ram, 0x98bddb, 1), (ram, 0x98bddb, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x613228 | 213 |
| expr_427 | ExprNode | (ram, 0x98bddc, 1) (ram, 0x98bddc, 1), (ram, 0x98bddc, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x613228 | 214 |
| expr_429 | ExprNode | (ram, 0x98bde4, 1) (ram, 0x98bde4, 1), (ram, 0x98bde4, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x613228 | 215 |
| expr_431 | ExprNode | (ram, 0x98bde5, 1) (ram, 0x98bde5, 1), (ram, 0x98bde5, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x613228 | 216 |
| expr_433 | ExprNode | (ram, 0x98bde6, 1) (ram, 0x98bde6, 1), (ram, 0x98bde6, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x613228 | 217 |
| expr_435 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | — | — |
| stmt_436 | StmtNode | return | 0x613244 | 218 |
| expr_437 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x613244 | 219 |
| expr_439 | ExprNode | (ram, 0x98bdd0, 1) (ram, 0x98bdd0, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x613244 | 220 |
| expr_441 | ExprNode | (ram, 0x98bdd1, 1) (ram, 0x98bdd1, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x613244 | 221 |
| expr_443 | ExprNode | (ram, 0x98bdd2, 1) (ram, 0x98bdd2, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x613244 | 222 |
| expr_445 | ExprNode | (ram, 0x98bdda, 1) (ram, 0x98bdda, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x613244 | 223 |
| expr_447 | ExprNode | (ram, 0x98bddb, 1) (ram, 0x98bddb, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x613244 | 224 |
| expr_449 | ExprNode | (ram, 0x98bddc, 1) (ram, 0x98bddc, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x613244 | 225 |
| expr_451 | ExprNode | (ram, 0x98bde4, 1) (ram, 0x98bde4, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x613244 | 226 |
| expr_453 | ExprNode | (ram, 0x98bde5, 1) (ram, 0x98bde5, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x613244 | 227 |
| expr_455 | ExprNode | (ram, 0x98bde6, 1) (ram, 0x98bde6, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x613244 | 228 |
| expr_457 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x613104 | (unique, 0x31500, 1) = int_notequal((ram, 0xd1d938, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xd1d938, 2), (const, 0x0, 2) | inferred |
| 1 | 0x613104 | if ((unique, 0x31500, 1)) goto (ram, 0x613228, 1) |  | (ram, 0x613228, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x613118 | (register, 0x40a0, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bffc, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8), (const, 0xd1bffc, 8) | inferred |
| 3 | 0x613128 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x613138 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 5 | 0x613138 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x613138 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x613138 | (ram, 0x98bdd0, 1) = phi((ram, 0x98bdd0, 1), (ram, 0x98bdd0, 1)) | (ram, 0x98bdd0, 1) | (ram, 0x98bdd0, 1), (ram, 0x98bdd0, 1) | inferred |
| 8 | 0x613138 | (ram, 0x98bdd1, 1) = phi((ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1) | inferred |
| 9 | 0x613138 | (ram, 0x98bdd2, 1) = phi((ram, 0x98bdd2, 1), (ram, 0x98bdd2, 1)) | (ram, 0x98bdd2, 1) | (ram, 0x98bdd2, 1), (ram, 0x98bdd2, 1) | inferred |
| 10 | 0x613138 | (ram, 0x98bdda, 1) = phi((ram, 0x98bdda, 1), (ram, 0x98bdda, 1)) | (ram, 0x98bdda, 1) | (ram, 0x98bdda, 1), (ram, 0x98bdda, 1) | inferred |
| 11 | 0x613138 | (ram, 0x98bddb, 1) = phi((ram, 0x98bddb, 1), (ram, 0x98bddb, 1)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (ram, 0x98bddb, 1) | inferred |
| 12 | 0x613138 | (ram, 0x98bddc, 1) = phi((ram, 0x98bddc, 1), (ram, 0x98bddc, 1)) | (ram, 0x98bddc, 1) | (ram, 0x98bddc, 1), (ram, 0x98bddc, 1) | inferred |
| 13 | 0x613138 | (ram, 0x98bde4, 1) = phi((ram, 0x98bde4, 1), (ram, 0x98bde4, 1)) | (ram, 0x98bde4, 1) | (ram, 0x98bde4, 1), (ram, 0x98bde4, 1) | inferred |
| 14 | 0x613138 | (ram, 0x98bde5, 1) = phi((ram, 0x98bde5, 1), (ram, 0x98bde5, 1)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (ram, 0x98bde5, 1) | inferred |
| 15 | 0x613138 | (ram, 0x98bde6, 1) = phi((ram, 0x98bde6, 1), (ram, 0x98bde6, 1)) | (ram, 0x98bde6, 1) | (ram, 0x98bde6, 1), (ram, 0x98bde6, 1) | inferred |
| 16 | 0x613138 | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | inferred |
| 17 | 0x613138 | (unique, 0x10000032, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 18 | 0x613148 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x613148 | (unique, 0x1000003a, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 20 | 0x613148 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000003a, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000003a, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 21 | 0x613158 | (unique, 0x55e00, 4) = int_mult((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x55e00, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 22 | 0x613158 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 23 | 0x613158 | (register, 0x4048, 4) = int_zext((ram, 0x98bdd0, 1)) | (register, 0x4048, 4) | (ram, 0x98bdd0, 1) | inferred |
| 24 | 0x61315c | (unique, 0x55e00, 4) = int_mult((register, 0x4050, 4), (register, 0x4040, 4)) | (unique, 0x55e00, 4) | (register, 0x4050, 4), (register, 0x4040, 4) | inferred |
| 25 | 0x61315c | (register, 0x4050, 4) = int_zext((ram, 0x98bdda, 1)) | (register, 0x4050, 4) | (ram, 0x98bdda, 1) | inferred |
| 26 | 0x613160 | (unique, 0x55e00, 4) = int_mult((register, 0x4058, 4), (register, 0x4040, 4)) | (unique, 0x55e00, 4) | (register, 0x4058, 4), (register, 0x4040, 4) | inferred |
| 27 | 0x613160 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 28 | 0x613160 | (register, 0x4058, 4) = int_zext((ram, 0x98bde4, 1)) | (register, 0x4058, 4) | (ram, 0x98bde4, 1) | inferred |
| 29 | 0x613164 | (unique, 0x51200, 4) = int_mult((register, 0x4068, 4), (register, 0x4060, 4)) | (unique, 0x51200, 4) | (register, 0x4068, 4), (register, 0x4060, 4) | inferred |
| 30 | 0x613164 | (unique, 0x51400, 4) = (unique, 0x55e00, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x55e00, 4), (unique, 0x51200, 4) | exact |
| 31 | 0x613164 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 32 | 0x613164 | (register, 0x4068, 4) = int_zext((ram, 0x98bdd1, 1)) | (register, 0x4068, 4) | (ram, 0x98bdd1, 1) | inferred |
| 33 | 0x613168 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x613168 | (unique, 0x1000004a, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 35 | 0x613168 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000004a, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004a, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 36 | 0x61316c | (unique, 0x51200, 4) = int_mult((register, 0x4070, 4), (register, 0x4060, 4)) | (unique, 0x51200, 4) | (register, 0x4070, 4), (register, 0x4060, 4) | inferred |
| 37 | 0x61316c | (unique, 0x51400, 4) = (unique, 0x55e00, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x55e00, 4), (unique, 0x51200, 4) | exact |
| 38 | 0x61316c | (register, 0x4070, 4) = int_zext((ram, 0x98bddb, 1)) | (register, 0x4070, 4) | (ram, 0x98bddb, 1) | inferred |
| 39 | 0x613174 | (unique, 0x51200, 4) = int_mult((register, 0x4078, 4), (register, 0x4060, 4)) | (unique, 0x51200, 4) | (register, 0x4078, 4), (register, 0x4060, 4) | inferred |
| 40 | 0x613174 | (unique, 0x51400, 4) = (unique, 0x55e00, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x55e00, 4), (unique, 0x51200, 4) | exact |
| 41 | 0x613174 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 42 | 0x613174 | (register, 0x4078, 4) = int_zext((ram, 0x98bde5, 1)) | (register, 0x4078, 4) | (ram, 0x98bde5, 1) | inferred |
| 43 | 0x61317c | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4060, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4060, 4) | exact |
| 44 | 0x613184 | (unique, 0x51200, 4) = int_mult((register, 0x4070, 4), (register, 0x4068, 4)) | (unique, 0x51200, 4) | (register, 0x4070, 4), (register, 0x4068, 4) | inferred |
| 45 | 0x613184 | (unique, 0x51400, 4) = (unique, 0x51400, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x51400, 4), (unique, 0x51200, 4) | exact |
| 46 | 0x613184 | (register, 0x4068, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4068, 4) | (unique, 0x4a100, 1) | inferred |
| 47 | 0x613184 | (register, 0x4070, 4) = int_zext((ram, 0x98bdd2, 1)) | (register, 0x4070, 4) | (ram, 0x98bdd2, 1) | inferred |
| 48 | 0x613188 | (unique, 0x51200, 4) = int_mult((register, 0x4078, 4), (register, 0x4068, 4)) | (unique, 0x51200, 4) | (register, 0x4078, 4), (register, 0x4068, 4) | inferred |
| 49 | 0x613188 | (unique, 0x51400, 4) = (unique, 0x51400, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x51400, 4), (unique, 0x51200, 4) | exact |
| 50 | 0x613188 | (register, 0x4078, 4) = int_zext((ram, 0x98bddc, 1)) | (register, 0x4078, 4) | (ram, 0x98bddc, 1) | inferred |
| 51 | 0x61318c | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4068, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4068, 4) | exact |
| 52 | 0x61318c | (register, 0x4068, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4068, 4) | (unique, 0x4a100, 1) | inferred |
| 53 | 0x613190 | (unique, 0x51200, 4) = int_mult((register, 0x4060, 4), (register, 0x4068, 4)) | (unique, 0x51200, 4) | (register, 0x4060, 4), (register, 0x4068, 4) | inferred |
| 54 | 0x613190 | (unique, 0x51400, 4) = (unique, 0x51400, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x51400, 4), (unique, 0x51200, 4) | exact |
| 55 | 0x613190 | (register, 0x4060, 4) = int_zext((ram, 0x98bde6, 1)) | (register, 0x4060, 4) | (ram, 0x98bde6, 1) | inferred |
| 56 | 0x613194 | (unique, 0x31500, 1) = int_equal((unique, 0x23d00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 57 | 0x613194 | if ((unique, 0x31500, 1)) goto (ram, 0x6131c8, 1) |  | (ram, 0x6131c8, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x61319c | if ((register, 0x4000, 1)) goto (ram, 0x6131c8, 1) |  | (ram, 0x6131c8, 1), (register, 0x4000, 1) | inferred |
| 59 | 0x6131a4 | (register, 0x4000, 1) = (ram, 0x326250, 8)((register, 0x40a0, 8)) | (register, 0x4000, 1) | (ram, 0x326250, 8), (register, 0x40a0, 8) | inferred |
| 60 | 0x6131a4 | (ram, 0x98bdd0, 1) = indirect((ram, 0x98bdd0, 1), (const, 0xaa, 4)) | (ram, 0x98bdd0, 1) | (ram, 0x98bdd0, 1), (const, 0xaa, 4) | inferred |
| 61 | 0x6131a4 | (ram, 0x98bdd1, 1) = indirect((ram, 0x98bdd1, 1), (const, 0xaa, 4)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (const, 0xaa, 4) | inferred |
| 62 | 0x6131a4 | (ram, 0x98bdd2, 1) = indirect((ram, 0x98bdd2, 1), (const, 0xaa, 4)) | (ram, 0x98bdd2, 1) | (ram, 0x98bdd2, 1), (const, 0xaa, 4) | inferred |
| 63 | 0x6131a4 | (ram, 0x98bdda, 1) = indirect((ram, 0x98bdda, 1), (const, 0xaa, 4)) | (ram, 0x98bdda, 1) | (ram, 0x98bdda, 1), (const, 0xaa, 4) | inferred |
| 64 | 0x6131a4 | (ram, 0x98bddb, 1) = indirect((ram, 0x98bddb, 1), (const, 0xaa, 4)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (const, 0xaa, 4) | inferred |
| 65 | 0x6131a4 | (ram, 0x98bddc, 1) = indirect((ram, 0x98bddc, 1), (const, 0xaa, 4)) | (ram, 0x98bddc, 1) | (ram, 0x98bddc, 1), (const, 0xaa, 4) | inferred |
| 66 | 0x6131a4 | (ram, 0x98bde4, 1) = indirect((ram, 0x98bde4, 1), (const, 0xaa, 4)) | (ram, 0x98bde4, 1) | (ram, 0x98bde4, 1), (const, 0xaa, 4) | inferred |
| 67 | 0x6131a4 | (ram, 0x98bde5, 1) = indirect((ram, 0x98bde5, 1), (const, 0xaa, 4)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (const, 0xaa, 4) | inferred |
| 68 | 0x6131a4 | (ram, 0x98bde6, 1) = indirect((ram, 0x98bde6, 1), (const, 0xaa, 4)) | (ram, 0x98bde6, 1) | (ram, 0x98bde6, 1), (const, 0xaa, 4) | inferred |
| 69 | 0x6131a4 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0xaa, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0xaa, 4) | inferred |
| 70 | 0x6131b4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 71 | 0x6131b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6131c8, 1) |  | (ram, 0x6131c8, 1), (unique, 0x30c00, 1) | inferred |
| 72 | 0x6131b8 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100000ae, 8) | exact |
| 73 | 0x6131b8 | (unique, 0xcb00, 8) = ptrsub((register, 0x40a0, 8), (const, 0xf, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xf, 8) | inferred |
| 74 | 0x6131b8 | (unique, 0x100000ae, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000ae, 8) | (unique, 0xcb00, 8) | inferred |
| 75 | 0x6131bc | (unique, 0x24900, 2) = int_and((unique, 0x4d600, 2), (const, 0xff9f, 2)) | (unique, 0x24900, 2) | (unique, 0x4d600, 2), (const, 0xff9f, 2) | inferred |
| 76 | 0x6131c0 | (unique, 0x59b00, 2) = int_or((unique, 0x24900, 2), (const, 0x20, 2)) | (unique, 0x59b00, 2) | (unique, 0x24900, 2), (const, 0x20, 2) | inferred |
| 77 | 0x6131c4 | branch((ram, 0x6131d0, 1)) |  | (ram, 0x6131d0, 1) | inferred |
| 78 | 0x6131c8 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100000a6, 8) | exact |
| 79 | 0x6131c8 | (ram, 0x98bdd0, 1) = phi((ram, 0x98bdd0, 1), (ram, 0x98bdd0, 1), (ram, 0x98bdd0, 1)) | (ram, 0x98bdd0, 1) | (ram, 0x98bdd0, 1), (ram, 0x98bdd0, 1), (ram, 0x98bdd0, 1) | inferred |
| 80 | 0x6131c8 | (ram, 0x98bdd1, 1) = phi((ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1) | inferred |
| 81 | 0x6131c8 | (ram, 0x98bdd2, 1) = phi((ram, 0x98bdd2, 1), (ram, 0x98bdd2, 1), (ram, 0x98bdd2, 1)) | (ram, 0x98bdd2, 1) | (ram, 0x98bdd2, 1), (ram, 0x98bdd2, 1), (ram, 0x98bdd2, 1) | inferred |
| 82 | 0x6131c8 | (ram, 0x98bdda, 1) = phi((ram, 0x98bdda, 1), (ram, 0x98bdda, 1), (ram, 0x98bdda, 1)) | (ram, 0x98bdda, 1) | (ram, 0x98bdda, 1), (ram, 0x98bdda, 1), (ram, 0x98bdda, 1) | inferred |
| 83 | 0x6131c8 | (ram, 0x98bddb, 1) = phi((ram, 0x98bddb, 1), (ram, 0x98bddb, 1), (ram, 0x98bddb, 1)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (ram, 0x98bddb, 1), (ram, 0x98bddb, 1) | inferred |
| 84 | 0x6131c8 | (ram, 0x98bddc, 1) = phi((ram, 0x98bddc, 1), (ram, 0x98bddc, 1), (ram, 0x98bddc, 1)) | (ram, 0x98bddc, 1) | (ram, 0x98bddc, 1), (ram, 0x98bddc, 1), (ram, 0x98bddc, 1) | inferred |
| 85 | 0x6131c8 | (ram, 0x98bde4, 1) = phi((ram, 0x98bde4, 1), (ram, 0x98bde4, 1), (ram, 0x98bde4, 1)) | (ram, 0x98bde4, 1) | (ram, 0x98bde4, 1), (ram, 0x98bde4, 1), (ram, 0x98bde4, 1) | inferred |
| 86 | 0x6131c8 | (ram, 0x98bde5, 1) = phi((ram, 0x98bde5, 1), (ram, 0x98bde5, 1), (ram, 0x98bde5, 1)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (ram, 0x98bde5, 1), (ram, 0x98bde5, 1) | inferred |
| 87 | 0x6131c8 | (ram, 0x98bde6, 1) = phi((ram, 0x98bde6, 1), (ram, 0x98bde6, 1), (ram, 0x98bde6, 1)) | (ram, 0x98bde6, 1) | (ram, 0x98bde6, 1), (ram, 0x98bde6, 1), (ram, 0x98bde6, 1) | inferred |
| 88 | 0x6131c8 | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | inferred |
| 89 | 0x6131c8 | (unique, 0xcb00, 8) = ptrsub((register, 0x40a0, 8), (const, 0xf, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xf, 8) | inferred |
| 90 | 0x6131c8 | (unique, 0x100000a6, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000a6, 8) | (unique, 0xcb00, 8) | inferred |
| 91 | 0x6131cc | (unique, 0x24900, 2) = int_and((unique, 0x4d600, 2), (const, 0xff9f, 2)) | (unique, 0x24900, 2) | (unique, 0x4d600, 2), (const, 0xff9f, 2) | inferred |
| 92 | 0x6131d0 | *((unique, 0x100000b6, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0x100000b6, 8), (register, 0x4040, 2) | exact |
| 93 | 0x6131d0 | (register, 0x4040, 2) = phi((unique, 0x59b00, 2), (unique, 0x24900, 2)) | (register, 0x4040, 2) | (unique, 0x59b00, 2), (unique, 0x24900, 2) | inferred |
| 94 | 0x6131d0 | (ram, 0x98bdd0, 1) = indirect((ram, 0x98bdd0, 1), (const, 0xbf, 4)) | (ram, 0x98bdd0, 1) | (ram, 0x98bdd0, 1), (const, 0xbf, 4) | inferred |
| 95 | 0x6131d0 | (ram, 0x98bdd0, 1) = phi((ram, 0x98bdd0, 1), (ram, 0x98bdd0, 1)) | (ram, 0x98bdd0, 1) | (ram, 0x98bdd0, 1), (ram, 0x98bdd0, 1) | inferred |
| 96 | 0x6131d0 | (ram, 0x98bdd1, 1) = indirect((ram, 0x98bdd1, 1), (const, 0xbf, 4)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (const, 0xbf, 4) | inferred |
| 97 | 0x6131d0 | (ram, 0x98bdd1, 1) = phi((ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1) | inferred |
| 98 | 0x6131d0 | (ram, 0x98bdd2, 1) = indirect((ram, 0x98bdd2, 1), (const, 0xbf, 4)) | (ram, 0x98bdd2, 1) | (ram, 0x98bdd2, 1), (const, 0xbf, 4) | inferred |
| 99 | 0x6131d0 | (ram, 0x98bdd2, 1) = phi((ram, 0x98bdd2, 1), (ram, 0x98bdd2, 1)) | (ram, 0x98bdd2, 1) | (ram, 0x98bdd2, 1), (ram, 0x98bdd2, 1) | inferred |
| 100 | 0x6131d0 | (ram, 0x98bdda, 1) = indirect((ram, 0x98bdda, 1), (const, 0xbf, 4)) | (ram, 0x98bdda, 1) | (ram, 0x98bdda, 1), (const, 0xbf, 4) | inferred |
| 101 | 0x6131d0 | (ram, 0x98bdda, 1) = phi((ram, 0x98bdda, 1), (ram, 0x98bdda, 1)) | (ram, 0x98bdda, 1) | (ram, 0x98bdda, 1), (ram, 0x98bdda, 1) | inferred |
| 102 | 0x6131d0 | (ram, 0x98bddb, 1) = indirect((ram, 0x98bddb, 1), (const, 0xbf, 4)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (const, 0xbf, 4) | inferred |
| 103 | 0x6131d0 | (ram, 0x98bddb, 1) = phi((ram, 0x98bddb, 1), (ram, 0x98bddb, 1)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (ram, 0x98bddb, 1) | inferred |
| 104 | 0x6131d0 | (ram, 0x98bddc, 1) = indirect((ram, 0x98bddc, 1), (const, 0xbf, 4)) | (ram, 0x98bddc, 1) | (ram, 0x98bddc, 1), (const, 0xbf, 4) | inferred |
| 105 | 0x6131d0 | (ram, 0x98bddc, 1) = phi((ram, 0x98bddc, 1), (ram, 0x98bddc, 1)) | (ram, 0x98bddc, 1) | (ram, 0x98bddc, 1), (ram, 0x98bddc, 1) | inferred |
| 106 | 0x6131d0 | (ram, 0x98bde4, 1) = indirect((ram, 0x98bde4, 1), (const, 0xbf, 4)) | (ram, 0x98bde4, 1) | (ram, 0x98bde4, 1), (const, 0xbf, 4) | inferred |
| 107 | 0x6131d0 | (ram, 0x98bde4, 1) = phi((ram, 0x98bde4, 1), (ram, 0x98bde4, 1)) | (ram, 0x98bde4, 1) | (ram, 0x98bde4, 1), (ram, 0x98bde4, 1) | inferred |
| 108 | 0x6131d0 | (ram, 0x98bde5, 1) = indirect((ram, 0x98bde5, 1), (const, 0xbf, 4)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (const, 0xbf, 4) | inferred |
| 109 | 0x6131d0 | (ram, 0x98bde5, 1) = phi((ram, 0x98bde5, 1), (ram, 0x98bde5, 1)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (ram, 0x98bde5, 1) | inferred |
| 110 | 0x6131d0 | (ram, 0x98bde6, 1) = indirect((ram, 0x98bde6, 1), (const, 0xbf, 4)) | (ram, 0x98bde6, 1) | (ram, 0x98bde6, 1), (const, 0xbf, 4) | inferred |
| 111 | 0x6131d0 | (ram, 0x98bde6, 1) = phi((ram, 0x98bde6, 1), (ram, 0x98bde6, 1)) | (ram, 0x98bde6, 1) | (ram, 0x98bde6, 1), (ram, 0x98bde6, 1) | inferred |
| 112 | 0x6131d0 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0xbf, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0xbf, 4) | inferred |
| 113 | 0x6131d0 | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | inferred |
| 114 | 0x6131d0 | (unique, 0xcb00, 8) = ptrsub((register, 0x40a0, 8), (const, 0xf, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xf, 8) | inferred |
| 115 | 0x6131d0 | (unique, 0x100000b6, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000b6, 8) | (unique, 0xcb00, 8) | inferred |
| 116 | 0x6131d4 | (unique, 0x10000025, 4) = int_mult((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x10000025, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 117 | 0x6131d8 | (register, 0x105, 1) = int_less((const, 0x77, 4), (unique, 0x10000025, 4)) | (register, 0x105, 1) | (const, 0x77, 4), (unique, 0x10000025, 4) | inferred |
| 118 | 0x6131dc | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 119 | 0x6131dc | (unique, 0x3b200, 4) = copy((const, 0x78, 4)) | (unique, 0x3b200, 4) | (const, 0x78, 4) | inferred |
| 120 | 0x6131dc | (unique, 0x3b200, 4) = phi((unique, 0x10000025, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000025, 4), (unique, 0x3b200, 4) | inferred |
| 121 | 0x6131e4 | (unique, 0x3600, 1) = int_less((unique, 0x3b200, 4), (const, 0x38, 4)) | (unique, 0x3600, 1) | (unique, 0x3b200, 4), (const, 0x38, 4) | inferred |
| 122 | 0x6131e4 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 123 | 0x6131e4 | (unique, 0x3b200, 4) = copy((const, 0x37, 4)) | (unique, 0x3b200, 4) | (const, 0x37, 4) | inferred |
| 124 | 0x6131e4 | (unique, 0x3b200, 4) = phi((unique, 0x100000a2, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000a2, 4), (unique, 0x3b200, 4) | inferred |
| 125 | 0x6131e4 | (unique, 0x100000a2, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100000a2, 4) | (unique, 0x3b200, 4) | inferred |
| 126 | 0x6131e8 | (register, 0x108, 1) = int_equal((unique, 0x23d00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 127 | 0x6131ec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 128 | 0x6131ec | (unique, 0x3b200, 4) = phi((unique, 0x1000009a, 4), (unique, 0x1000009e, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000009a, 4), (unique, 0x1000009e, 4) | inferred |
| 129 | 0x6131ec | (unique, 0x1000009a, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000009a, 4) | (unique, 0x3b200, 4) | inferred |
| 130 | 0x6131ec | (unique, 0x1000009e, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000009e, 4) | (unique, 0x3b200, 4) | inferred |
| 131 | 0x6131f0 | (register, 0x4048, 8) = int_zext((ram, 0xd1d938, 2)) | (register, 0x4048, 8) | (ram, 0xd1d938, 2) | inferred |
| 132 | 0x6131f8 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 133 | 0x6131fc | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 134 | 0x6131fc | (unique, 0x74700, 1) = subpiece((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 135 | 0x6131fc | (ram, 0x98bdd0, 1) = indirect((ram, 0x98bdd0, 1), (const, 0x10c, 4)) | (ram, 0x98bdd0, 1) | (ram, 0x98bdd0, 1), (const, 0x10c, 4) | inferred |
| 136 | 0x6131fc | (ram, 0x98bdd1, 1) = indirect((ram, 0x98bdd1, 1), (const, 0x10c, 4)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (const, 0x10c, 4) | inferred |
| 137 | 0x6131fc | (ram, 0x98bdd2, 1) = indirect((ram, 0x98bdd2, 1), (const, 0x10c, 4)) | (ram, 0x98bdd2, 1) | (ram, 0x98bdd2, 1), (const, 0x10c, 4) | inferred |
| 138 | 0x6131fc | (ram, 0x98bdda, 1) = indirect((ram, 0x98bdda, 1), (const, 0x10c, 4)) | (ram, 0x98bdda, 1) | (ram, 0x98bdda, 1), (const, 0x10c, 4) | inferred |
| 139 | 0x6131fc | (ram, 0x98bddb, 1) = indirect((ram, 0x98bddb, 1), (const, 0x10c, 4)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (const, 0x10c, 4) | inferred |
| 140 | 0x6131fc | (ram, 0x98bddc, 1) = indirect((ram, 0x98bddc, 1), (const, 0x10c, 4)) | (ram, 0x98bddc, 1) | (ram, 0x98bddc, 1), (const, 0x10c, 4) | inferred |
| 141 | 0x6131fc | (ram, 0x98bde4, 1) = indirect((ram, 0x98bde4, 1), (const, 0x10c, 4)) | (ram, 0x98bde4, 1) | (ram, 0x98bde4, 1), (const, 0x10c, 4) | inferred |
| 142 | 0x6131fc | (ram, 0x98bde5, 1) = indirect((ram, 0x98bde5, 1), (const, 0x10c, 4)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (const, 0x10c, 4) | inferred |
| 143 | 0x6131fc | (ram, 0x98bde6, 1) = indirect((ram, 0x98bde6, 1), (const, 0x10c, 4)) | (ram, 0x98bde6, 1) | (ram, 0x98bde6, 1), (const, 0x10c, 4) | inferred |
| 144 | 0x6131fc | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x10c, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x10c, 4) | inferred |
| 145 | 0x6131fc | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0xe, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0xe, 8) | inferred |
| 146 | 0x613200 | (unique, 0x3600, 1) = int_less((unique, 0x23d00, 4), (const, 0x2, 4)) | (unique, 0x3600, 1) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 147 | 0x613200 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 148 | 0x613200 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 149 | 0x613200 | (unique, 0x3c500, 4) = phi((unique, 0x23d00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x23d00, 4), (unique, 0x3c500, 4) | inferred |
| 150 | 0x613208 | (unique, 0x82c00, 1) = int_notequal((unique, 0x3c500, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x3c500, 4), (const, 0x0, 4) | inferred |
| 151 | 0x613208 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 152 | 0x613208 | (unique, 0x82b00, 4) = int_div((unique, 0x51400, 4), (unique, 0x3c500, 4)) | (unique, 0x82b00, 4) | (unique, 0x51400, 4), (unique, 0x3c500, 4) | inferred |
| 153 | 0x613208 | (unique, 0x82b00, 1) = copy((const, 0x0, 1)) | (unique, 0x82b00, 1) | (const, 0x0, 1) | inferred |
| 154 | 0x613208 | (unique, 0x82b00, 1) = subpiece((unique, 0x82b00, 4), (const, 0x0, 4)) | (unique, 0x82b00, 1) | (unique, 0x82b00, 4), (const, 0x0, 4) | inferred |
| 155 | 0x613208 | (unique, 0x82b00, 1) = phi((unique, 0x82b00, 1), (unique, 0x82b00, 1)) | (unique, 0x82b00, 1) | (unique, 0x82b00, 1), (unique, 0x82b00, 1) | inferred |
| 156 | 0x61320c | (unique, 0x82c00, 1) = int_notequal((unique, 0x3c500, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x3c500, 4), (const, 0x0, 4) | inferred |
| 157 | 0x61320c | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 158 | 0x61320c | (unique, 0x82b00, 4) = int_div((unique, 0x51400, 4), (unique, 0x3c500, 4)) | (unique, 0x82b00, 4) | (unique, 0x51400, 4), (unique, 0x3c500, 4) | inferred |
| 159 | 0x61320c | (unique, 0x82b00, 1) = copy((const, 0x0, 1)) | (unique, 0x82b00, 1) | (const, 0x0, 1) | inferred |
| 160 | 0x61320c | (unique, 0x82b00, 1) = subpiece((unique, 0x82b00, 4), (const, 0x0, 4)) | (unique, 0x82b00, 1) | (unique, 0x82b00, 4), (const, 0x0, 4) | inferred |
| 161 | 0x61320c | (unique, 0x82b00, 1) = phi((unique, 0x82b00, 1), (unique, 0x82b00, 1)) | (unique, 0x82b00, 1) | (unique, 0x82b00, 1), (unique, 0x82b00, 1) | inferred |
| 162 | 0x613210 | (unique, 0x82c00, 1) = int_notequal((unique, 0x3c500, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x3c500, 4), (const, 0x0, 4) | inferred |
| 163 | 0x613210 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 164 | 0x613210 | (unique, 0x82b00, 4) = int_div((unique, 0x51400, 4), (unique, 0x3c500, 4)) | (unique, 0x82b00, 4) | (unique, 0x51400, 4), (unique, 0x3c500, 4) | inferred |
| 165 | 0x613210 | (unique, 0x82b00, 1) = copy((const, 0x0, 1)) | (unique, 0x82b00, 1) | (const, 0x0, 1) | inferred |
| 166 | 0x613210 | (unique, 0x82b00, 1) = subpiece((unique, 0x82b00, 4), (const, 0x0, 4)) | (unique, 0x82b00, 1) | (unique, 0x82b00, 4), (const, 0x0, 4) | inferred |
| 167 | 0x613210 | (unique, 0x82b00, 1) = phi((unique, 0x82b00, 1), (unique, 0x82b00, 1)) | (unique, 0x82b00, 1) | (unique, 0x82b00, 1), (unique, 0x82b00, 1) | inferred |
| 168 | 0x613214 | *((unique, 0xbc00, 8)) = (unique, 0x82b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x82b00, 1) | exact |
| 169 | 0x613214 | (ram, 0x98bdd0, 1) = indirect((ram, 0x98bdd0, 1), (const, 0x12e, 4)) | (ram, 0x98bdd0, 1) | (ram, 0x98bdd0, 1), (const, 0x12e, 4) | inferred |
| 170 | 0x613214 | (ram, 0x98bdd1, 1) = indirect((ram, 0x98bdd1, 1), (const, 0x12e, 4)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (const, 0x12e, 4) | inferred |
| 171 | 0x613214 | (ram, 0x98bdd2, 1) = indirect((ram, 0x98bdd2, 1), (const, 0x12e, 4)) | (ram, 0x98bdd2, 1) | (ram, 0x98bdd2, 1), (const, 0x12e, 4) | inferred |
| 172 | 0x613214 | (ram, 0x98bdda, 1) = indirect((ram, 0x98bdda, 1), (const, 0x12e, 4)) | (ram, 0x98bdda, 1) | (ram, 0x98bdda, 1), (const, 0x12e, 4) | inferred |
| 173 | 0x613214 | (ram, 0x98bddb, 1) = indirect((ram, 0x98bddb, 1), (const, 0x12e, 4)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (const, 0x12e, 4) | inferred |
| 174 | 0x613214 | (ram, 0x98bddc, 1) = indirect((ram, 0x98bddc, 1), (const, 0x12e, 4)) | (ram, 0x98bddc, 1) | (ram, 0x98bddc, 1), (const, 0x12e, 4) | inferred |
| 175 | 0x613214 | (ram, 0x98bde4, 1) = indirect((ram, 0x98bde4, 1), (const, 0x12e, 4)) | (ram, 0x98bde4, 1) | (ram, 0x98bde4, 1), (const, 0x12e, 4) | inferred |
| 176 | 0x613214 | (ram, 0x98bde5, 1) = indirect((ram, 0x98bde5, 1), (const, 0x12e, 4)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (const, 0x12e, 4) | inferred |
| 177 | 0x613214 | (ram, 0x98bde6, 1) = indirect((ram, 0x98bde6, 1), (const, 0x12e, 4)) | (ram, 0x98bde6, 1) | (ram, 0x98bde6, 1), (const, 0x12e, 4) | inferred |
| 178 | 0x613214 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x12e, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x12e, 4) | inferred |
| 179 | 0x613214 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0xb, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0xb, 8) | inferred |
| 180 | 0x613218 | *((unique, 0xbc00, 8)) = (unique, 0x82b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x82b00, 1) | exact |
| 181 | 0x613218 | (ram, 0x98bdd0, 1) = indirect((ram, 0x98bdd0, 1), (const, 0x131, 4)) | (ram, 0x98bdd0, 1) | (ram, 0x98bdd0, 1), (const, 0x131, 4) | inferred |
| 182 | 0x613218 | (ram, 0x98bdd1, 1) = indirect((ram, 0x98bdd1, 1), (const, 0x131, 4)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (const, 0x131, 4) | inferred |
| 183 | 0x613218 | (ram, 0x98bdd2, 1) = indirect((ram, 0x98bdd2, 1), (const, 0x131, 4)) | (ram, 0x98bdd2, 1) | (ram, 0x98bdd2, 1), (const, 0x131, 4) | inferred |
| 184 | 0x613218 | (ram, 0x98bdda, 1) = indirect((ram, 0x98bdda, 1), (const, 0x131, 4)) | (ram, 0x98bdda, 1) | (ram, 0x98bdda, 1), (const, 0x131, 4) | inferred |
| 185 | 0x613218 | (ram, 0x98bddb, 1) = indirect((ram, 0x98bddb, 1), (const, 0x131, 4)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (const, 0x131, 4) | inferred |
| 186 | 0x613218 | (ram, 0x98bddc, 1) = indirect((ram, 0x98bddc, 1), (const, 0x131, 4)) | (ram, 0x98bddc, 1) | (ram, 0x98bddc, 1), (const, 0x131, 4) | inferred |
| 187 | 0x613218 | (ram, 0x98bde4, 1) = indirect((ram, 0x98bde4, 1), (const, 0x131, 4)) | (ram, 0x98bde4, 1) | (ram, 0x98bde4, 1), (const, 0x131, 4) | inferred |
| 188 | 0x613218 | (ram, 0x98bde5, 1) = indirect((ram, 0x98bde5, 1), (const, 0x131, 4)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (const, 0x131, 4) | inferred |
| 189 | 0x613218 | (ram, 0x98bde6, 1) = indirect((ram, 0x98bde6, 1), (const, 0x131, 4)) | (ram, 0x98bde6, 1) | (ram, 0x98bde6, 1), (const, 0x131, 4) | inferred |
| 190 | 0x613218 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x131, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x131, 4) | inferred |
| 191 | 0x613218 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0xc, 8) | inferred |
| 192 | 0x61321c | *((unique, 0xbc00, 8)) = (unique, 0x82b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x82b00, 1) | exact |
| 193 | 0x61321c | (ram, 0x98bdd0, 1) = indirect((ram, 0x98bdd0, 1), (const, 0x134, 4)) | (ram, 0x98bdd0, 1) | (ram, 0x98bdd0, 1), (const, 0x134, 4) | inferred |
| 194 | 0x61321c | (ram, 0x98bdd1, 1) = indirect((ram, 0x98bdd1, 1), (const, 0x134, 4)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (const, 0x134, 4) | inferred |
| 195 | 0x61321c | (ram, 0x98bdd2, 1) = indirect((ram, 0x98bdd2, 1), (const, 0x134, 4)) | (ram, 0x98bdd2, 1) | (ram, 0x98bdd2, 1), (const, 0x134, 4) | inferred |
| 196 | 0x61321c | (ram, 0x98bdda, 1) = indirect((ram, 0x98bdda, 1), (const, 0x134, 4)) | (ram, 0x98bdda, 1) | (ram, 0x98bdda, 1), (const, 0x134, 4) | inferred |
| 197 | 0x61321c | (ram, 0x98bddb, 1) = indirect((ram, 0x98bddb, 1), (const, 0x134, 4)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (const, 0x134, 4) | inferred |
| 198 | 0x61321c | (ram, 0x98bddc, 1) = indirect((ram, 0x98bddc, 1), (const, 0x134, 4)) | (ram, 0x98bddc, 1) | (ram, 0x98bddc, 1), (const, 0x134, 4) | inferred |
| 199 | 0x61321c | (ram, 0x98bde4, 1) = indirect((ram, 0x98bde4, 1), (const, 0x134, 4)) | (ram, 0x98bde4, 1) | (ram, 0x98bde4, 1), (const, 0x134, 4) | inferred |
| 200 | 0x61321c | (ram, 0x98bde5, 1) = indirect((ram, 0x98bde5, 1), (const, 0x134, 4)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (const, 0x134, 4) | inferred |
| 201 | 0x61321c | (ram, 0x98bde6, 1) = indirect((ram, 0x98bde6, 1), (const, 0x134, 4)) | (ram, 0x98bde6, 1) | (ram, 0x98bde6, 1), (const, 0x134, 4) | inferred |
| 202 | 0x61321c | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x134, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x134, 4) | inferred |
| 203 | 0x61321c | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0xd, 8) | inferred |
| 204 | 0x613220 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x11, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x11, 8) | inferred |
| 205 | 0x613224 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x100000be, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x100000be, 8) | inferred |
| 206 | 0x613224 | if ((unique, 0x2400, 1)) goto (ram, 0x613138, 1) |  | (ram, 0x613138, 1), (unique, 0x2400, 1) | inferred |
| 207 | 0x613224 | (unique, 0x100000be, 8) = cast((register, 0x4048, 8)) | (unique, 0x100000be, 8) | (register, 0x4048, 8) | inferred |
| 208 | 0x613228 | (ram, 0x98bdd0, 1) = phi((ram, 0x98bdd0, 1), (ram, 0x98bdd0, 1)) | (ram, 0x98bdd0, 1) | (ram, 0x98bdd0, 1), (ram, 0x98bdd0, 1) | inferred |
| 209 | 0x613228 | (ram, 0x98bdd1, 1) = phi((ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1) | inferred |
| 210 | 0x613228 | (ram, 0x98bdd2, 1) = phi((ram, 0x98bdd2, 1), (ram, 0x98bdd2, 1)) | (ram, 0x98bdd2, 1) | (ram, 0x98bdd2, 1), (ram, 0x98bdd2, 1) | inferred |
| 211 | 0x613228 | (ram, 0x98bdda, 1) = phi((ram, 0x98bdda, 1), (ram, 0x98bdda, 1)) | (ram, 0x98bdda, 1) | (ram, 0x98bdda, 1), (ram, 0x98bdda, 1) | inferred |
| 212 | 0x613228 | (ram, 0x98bddb, 1) = phi((ram, 0x98bddb, 1), (ram, 0x98bddb, 1)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (ram, 0x98bddb, 1) | inferred |
| 213 | 0x613228 | (ram, 0x98bddc, 1) = phi((ram, 0x98bddc, 1), (ram, 0x98bddc, 1)) | (ram, 0x98bddc, 1) | (ram, 0x98bddc, 1), (ram, 0x98bddc, 1) | inferred |
| 214 | 0x613228 | (ram, 0x98bde4, 1) = phi((ram, 0x98bde4, 1), (ram, 0x98bde4, 1)) | (ram, 0x98bde4, 1) | (ram, 0x98bde4, 1), (ram, 0x98bde4, 1) | inferred |
| 215 | 0x613228 | (ram, 0x98bde5, 1) = phi((ram, 0x98bde5, 1), (ram, 0x98bde5, 1)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (ram, 0x98bde5, 1) | inferred |
| 216 | 0x613228 | (ram, 0x98bde6, 1) = phi((ram, 0x98bde6, 1), (ram, 0x98bde6, 1)) | (ram, 0x98bde6, 1) | (ram, 0x98bde6, 1), (ram, 0x98bde6, 1) | inferred |
| 217 | 0x613228 | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | inferred |
| 218 | 0x613244 | return  |  | (const, 0x0, 8) | inferred |
| 219 | 0x613244 | (ram, 0x98bdd0, 1) = copy((ram, 0x98bdd0, 1)) | (ram, 0x98bdd0, 1) | (ram, 0x98bdd0, 1) | inferred |
| 220 | 0x613244 | (ram, 0x98bdd1, 1) = copy((ram, 0x98bdd1, 1)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1) | inferred |
| 221 | 0x613244 | (ram, 0x98bdd2, 1) = copy((ram, 0x98bdd2, 1)) | (ram, 0x98bdd2, 1) | (ram, 0x98bdd2, 1) | inferred |
| 222 | 0x613244 | (ram, 0x98bdda, 1) = copy((ram, 0x98bdda, 1)) | (ram, 0x98bdda, 1) | (ram, 0x98bdda, 1) | inferred |
| 223 | 0x613244 | (ram, 0x98bddb, 1) = copy((ram, 0x98bddb, 1)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1) | inferred |
| 224 | 0x613244 | (ram, 0x98bddc, 1) = copy((ram, 0x98bddc, 1)) | (ram, 0x98bddc, 1) | (ram, 0x98bddc, 1) | inferred |
| 225 | 0x613244 | (ram, 0x98bde4, 1) = copy((ram, 0x98bde4, 1)) | (ram, 0x98bde4, 1) | (ram, 0x98bde4, 1) | inferred |
| 226 | 0x613244 | (ram, 0x98bde5, 1) = copy((ram, 0x98bde5, 1)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1) | inferred |
| 227 | 0x613244 | (ram, 0x98bde6, 1) = copy((ram, 0x98bde6, 1)) | (ram, 0x98bde6, 1) | (ram, 0x98bde6, 1) | inferred |
| 228 | 0x613244 | (ram, 0xd1d938, 2) = copy((ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x6130d4\n0x613104"]
    BB1["Block 1\n0x613108\n0x613134"]
    BB2["Block 2\n0x613138\n0x613194"]
    BB3["Block 3\n0x613198\n0x61319c"]
    BB4["Block 4\n0x6131a0\n0x6131b4"]
    BB5["Block 5\n0x6131c8\n0x6131cc"]
    BB6["Block 6\n0x6131b8\n0x6131c4"]
    BB7["Block 7\n0x6131d0\n0x6131dc"]
    BB8["Block 8\n0x6131dc\n0x6131dc"]
    BB9["Block 9\n0x6131dc\n0x6131e4"]
    BB10["Block 10\n0x6131e4\n0x6131e4"]
    BB11["Block 11\n0x6131e4\n0x6131ec"]
    BB12["Block 12\n0x6131ec\n0x6131ec"]
    BB13["Block 13\n0x6131ec\n0x613200"]
    BB14["Block 14\n0x613200\n0x613200"]
    BB15["Block 15\n0x613200\n0x613208"]
    BB16["Block 16\n0x613208\n0x613208"]
    BB17["Block 17\n0x613208\n0x61320c"]
    BB18["Block 18\n0x61320c\n0x61320c"]
    BB19["Block 19\n0x61320c\n0x613210"]
    BB20["Block 20\n0x613210\n0x613210"]
    BB21["Block 21\n0x613210\n0x613224"]
    BB22["Block 22\n0x613228\n0x613244"]
    BB0 -->|"branch false"| BB22
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6130d4 | 0x613104 | 0 | 2 |
| 1 | 0x613108 | 0x613134 | 1 | 1 |
| 2 | 0x613138 | 0x613194 | 2 | 2 |
| 3 | 0x613198 | 0x61319c | 1 | 2 |
| 4 | 0x6131a0 | 0x6131b4 | 1 | 2 |
| 5 | 0x6131c8 | 0x6131cc | 3 | 1 |
| 6 | 0x6131b8 | 0x6131c4 | 1 | 1 |
| 7 | 0x6131d0 | 0x6131dc | 2 | 2 |
| 8 | 0x6131dc | 0x6131dc | 1 | 1 |
| 9 | 0x6131dc | 0x6131e4 | 2 | 2 |
| 10 | 0x6131e4 | 0x6131e4 | 1 | 1 |
| 11 | 0x6131e4 | 0x6131ec | 2 | 2 |
| 12 | 0x6131ec | 0x6131ec | 1 | 1 |
| 13 | 0x6131ec | 0x613200 | 2 | 2 |
| 14 | 0x613200 | 0x613200 | 1 | 1 |
| 15 | 0x613200 | 0x613208 | 2 | 2 |
| 16 | 0x613208 | 0x613208 | 1 | 1 |
| 17 | 0x613208 | 0x61320c | 2 | 2 |
| 18 | 0x61320c | 0x61320c | 1 | 1 |
| 19 | 0x61320c | 0x613210 | 2 | 2 |
| 20 | 0x613210 | 0x613210 | 1 | 1 |
| 21 | 0x613210 | 0x613224 | 2 | 2 |
| 22 | 0x613228 | 0x613244 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6130d4\n0x613107"]
    BB1["Block 1\n0x613108\n0x613137"]
    BB2["Block 2\n0x613138\n0x613197"]
    BB3["Block 3\n0x613198\n0x61319f"]
    BB4["Block 4\n0x6131a0\n0x6131b7"]
    BB5["Block 5\n0x6131b8\n0x6131c7"]
    BB6["Block 6\n0x6131c8\n0x6131cf"]
    BB7["Block 7\n0x6131d0\n0x613227"]
    BB8["Block 8\n0x613228\n0x613247"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6130d4 | 0x613107 | 13 |
| 1 | 0x613108 | 0x613137 | 12 |
| 2 | 0x613138 | 0x613197 | 24 |
| 3 | 0x613198 | 0x61319f | 2 |
| 4 | 0x6131a0 | 0x6131b7 | 6 |
| 5 | 0x6131b8 | 0x6131c7 | 4 |
| 6 | 0x6131c8 | 0x6131cf | 2 |
| 7 | 0x6131d0 | 0x613227 | 22 |
| 8 | 0x613228 | 0x613247 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 4 | 6 |
| 2 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bSwitchOff | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326250, 8) |
| global_write | addr: (unique, 0x100000b6, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FillZonesWithGangColours["FillZonesWithGangColours"]
    FillZonesWithGangColours_caller["FillZonesWithGangColours"]
    FillZonesWithGangColours_caller --> FillZonesWithGangColours
    CanPlayerStartAGangWarHere_callee["CanPlayerStartAGangWarHere"]
    FillZonesWithGangColours -->|"call"| CanPlayerStartAGangWarHere_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FillZonesWithGangColours` | `CTheZones` | `0x329bf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanPlayerStartAGangWarHere` | `CGangWars` | `0x326250` | `0x6131a4` | No | Yes | CanPlayerStartAGangWarHere |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945ea8` | — | — | DATA | No | Yes |
| `0x329bfc` | CTheZones::FillZonesWithGangColours | CTheZones | COMPUTED_CALL | Yes | Yes |
| `0x879ee0` | — | — | INDIRECTION | No | Yes |
| `0x8d6088` | — | — | DATA | No | Yes |

## Class Context: `CTheZones`

```mermaid
classDiagram
    class CTheZones {
        undefined ?
        DoesPointLieWithinZoneWithGivenName()
        Calc2DDistanceBetween2Zones()
        ResetZonesRevealed()
        Update()
        Load()
    }
    note "No inheritance relations found"
```

