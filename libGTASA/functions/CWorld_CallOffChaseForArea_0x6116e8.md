# Function: `CallOffChaseForArea`

> **Qualified Name:** `CWorld::CallOffChaseForArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6116e8` |
| **Signature** | `void CallOffChaseForArea(float MinX, float MinY, float MaxX, float MaxY)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 99 |
| **Body Range** | `0x6116e8` .. `0x611873` |

## Function Metadata

**Comment:**

World.cpp:5228
DWARF DIE: adce9e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6116e8
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void CallOffChaseForArea(float MinX, float MinY, float MaxX, float MaxY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearScanCodes @ 0x60ce20 | CWorld
 * CALLEE: CallOffChaseForAreaSectorListVehicles @ 0x611874 | CWorld
 * CALLEE: CallOffChaseForAreaSectorListPeds @ 0x611ac8 | CWorld
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: bool | bool
 */

/* World.cpp:5228
   DWARF DIE: adce9e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWorld::CallOffChaseForArea(float MinX,float MinY,float MaxX,float MaxY)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  float BiggerMinX;
  float BiggerMinY;
  float BiggerMaxX;
  float BiggerMaxY;
  float BiggerMinY_00;
  float BiggerMaxY_00;
  float BiggerMinX_00;
  float BiggerMaxX_00;
  
                    /* Unresolved local var: float BiggerMinY@[???]
                       Unresolved local var: float BiggerMaxY@[???]
                       Unresolved local var: int32 nBottom@[???]
                       Unresolved local var: int32 nTop@[???]
                       Unresolved local var: float BiggerMinX@[???]
                       Unresolved local var: float BiggerMaxX@[???]
                       Unresolved local var: int32 nLeft@[???]
                       Unresolved local var: int32 nRight@[???] */
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
  BiggerMinY_00 = MinY + -10.0;
  BiggerMaxY_00 = MaxY + 10.0;
  uVar4 = (uint)(BiggerMinY_00 / 50.0 + 60.0);
  iVar5 = (int)(BiggerMaxY_00 / 50.0 + 60.0);
  if (ms_nCurrentScanCode == 0xffff) {
    ClearScanCodes();
    ms_nCurrentScanCode = 1;
  }
  else {
    ms_nCurrentScanCode = ms_nCurrentScanCode + 1;
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int32 y@[???] */
  if ((int)uVar4 <= iVar5) {
    BiggerMinX_00 = MinX + -10.0;
    BiggerMaxX_00 = MaxX + 10.0;
    uVar6 = (uint)(BiggerMinX_00 / 50.0 + 60.0);
    iVar7 = (int)(BiggerMaxX_00 / 50.0 + 60.0);
    do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: int32 x@[???] */
      if ((int)uVar6 <= iVar7) {
        uVar3 = uVar6;
        do {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: CRepeatSector * rsector@[???]
                       Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
          uVar2 = uVar3 & 0xf | (uVar4 & 0xf) << 4;
          BiggerMinX = BiggerMinX_00;
          BiggerMinY = BiggerMinY_00;
          BiggerMaxX = BiggerMaxX_00;
          BiggerMaxY = BiggerMaxY_00;
          CallOffChaseForAreaSectorListVehicles
                    ((CPtrList *)(ms_aRepeatSectors + uVar2),MinX,MinY,MaxX,MaxY,BiggerMinX_00,
                     BiggerMinY_00,BiggerMaxX_00,BiggerMaxY_00);
          CallOffChaseForAreaSectorListPeds
                    (&ms_aRepeatSectors[uVar2].m_ptrListArray[1].super_CPtrList,MinX,MinY,MaxX,MaxY,
                     BiggerMinX,BiggerMinY,BiggerMaxX,BiggerMaxY);
          bVar1 = (int)uVar3 < iVar7;
          uVar3 = uVar3 + 1;
        } while (bVar1);
      }
      bVar1 = (int)uVar4 < iVar5;
      uVar4 = uVar4 + 1;
    } while (bVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61173c` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (const, 0xc1200000, 4)` | Floating-point addition |
| 1 | `0x61174c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (const, 0x42480000, 4)` | Floating-point division |
| 2 | `0x611750` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5060, 4), (const, 0x41200000, 4)` | Floating-point addition |
| 3 | `0x611754` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 4 | `0x611758` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 5 | `0x61175c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (const, 0x42480000, 4)` | Floating-point division |
| 6 | `0x611764` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 7 | `0x611768` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 8 | `0x61176c` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 9 | `0x611770` | **CBRANCH** | `` | `(ram, 0x61177c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x611774` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 11 | `0x611778` | **BRANCH** | `` | `(ram, 0x61179c, 1)` | Unconditional jump to target address |
| 12 | `0x611784` | **CALL** | `` | `(ram, 0x60ce20, 8)` | Direct function call |
| 13 | `0x611784` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x611798` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 15 | `0x61179c` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6117a4` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100000b9, 4), (register, 0x40a8, 4)` | Signed integer less-than-or-equal (<=) |
| 17 | `0x6117a4` | **CBRANCH** | `` | `(ram, 0x611848, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6117a4` | **CAST** | `(unique, 0x100000b9, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 19 | `0x6117ac` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (const, 0xc1200000, 4)` | Floating-point addition |
| 20 | `0x6117b0` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5040, 4), (const, 0x41200000, 4)` | Floating-point addition |
| 21 | `0x6117b8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (const, 0x42480000, 4)` | Floating-point division |
| 22 | `0x6117bc` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4), (const, 0x42480000, 4)` | Floating-point division |
| 23 | `0x6117c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 24 | `0x6117c4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 25 | `0x6117c8` | **TRUNC** | `(register, 0x40b8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 26 | `0x6117cc` | **TRUNC** | `(register, 0x40c0, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 27 | `0x6117d0` | **COPY** | `(unique, 0x10000099, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 28 | `0x6117d4` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10000099, 4), (unique, 0x1000009d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x6117d4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x6117d8` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100000bd, 4), (register, 0x40c0, 4)` | Signed integer less-than-or-equal (<=) |
| 31 | `0x6117d8` | **CBRANCH** | `` | `(ram, 0x61183c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6117d8` | **CAST** | `(unique, 0x100000bd, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 33 | `0x6117dc` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x1000003b, 4), (const, 0x4, 4)` | Left bit shift |
| 34 | `0x6117dc` | **INT_AND** | `(unique, 0x1000003b, 4)` | `(register, 0x40a0, 4), (const, 0xf, 4)` | Bitwise AND |
| 35 | `0x6117e0` | **COPY** | `(unique, 0x100000a1, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 36 | `0x6117e4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000002b, 4), (const, 0xf, 4)` | Bitwise AND |
| 37 | `0x6117e4` | **MULTIEQUAL** | `(unique, 0x1000002b, 4)` | `(unique, 0x100000a1, 4), (unique, 0x100000a5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6117e4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6117e8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 40 | `0x6117ec` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6117ec` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x10000041, 8), (unique, 0x10000089, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6117ec` | **INT_ZEXT** | `(unique, 0x10000089, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 43 | `0x6117ec` | **INT_ZEXT** | `(unique, 0x10000091, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 44 | `0x611814` | **CALL** | `` | `(ram, 0x611874, 8), (unique, 0x100000c1, 8), (register, 0x5000, 4), (...` | Direct function call |
| 45 | `0x611814` | **INDIRECT** | `(register, 0x5080, 4)` | `(unique, 0x100000a9, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x611814` | **INDIRECT** | `(register, 0x50a0, 4)` | `(unique, 0x100000ad, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x611814` | **INDIRECT** | `(register, 0x50c0, 4)` | `(unique, 0x100000b1, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x611814` | **INDIRECT** | `(register, 0x50e0, 4)` | `(unique, 0x100000b5, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x611814` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x611814` | **COPY** | `(unique, 0x100000a9, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 51 | `0x611814` | **COPY** | `(unique, 0x100000ad, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 52 | `0x611814` | **COPY** | `(unique, 0x100000b1, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 53 | `0x611814` | **COPY** | `(unique, 0x100000b5, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 54 | `0x611814` | **CAST** | `(unique, 0x100000c1, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 55 | `0x611818` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x611818` | **PTRADD** | `(unique, 0x10000069, 8)` | `(unique, 0x10000049, 8), (unique, 0x10000091, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x611818` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x611818` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000071, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x61182c` | **CALL** | `` | `(ram, 0x611ac8, 8), (unique, 0x100000c9, 8), (register, 0x5000, 4), (...` | Direct function call |
| 60 | `0x61182c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x61182c` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x611834` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000002b, 4), (const, 0x1, 4)` | Integer addition |
| 63 | `0x611838` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100000d1, 4), (register, 0x40c0, 4)` | Signed integer less-than (<) |
| 64 | `0x611838` | **CBRANCH** | `` | `(ram, 0x6117e4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 65 | `0x611838` | **COPY** | `(unique, 0x100000a5, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 66 | `0x611838` | **CAST** | `(unique, 0x100000d1, 4)` | `(unique, 0x1000002b, 4)` | Type cast without changing bit representation |
| 67 | `0x61183c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x611840` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 69 | `0x611844` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100000d5, 4), (register, 0x40a8, 4)` | Signed integer less-than (<) |
| 70 | `0x611844` | **CBRANCH** | `` | `(ram, 0x6117d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 71 | `0x611844` | **COPY** | `(unique, 0x1000009d, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 72 | `0x611844` | **CAST** | `(unique, 0x100000d5, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 73 | `0x611848` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x611870` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 75 | `0x611870` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CAST | Type cast without changing bit representation |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar6 | (register, 0x40b8, 4) | ? | — | 201 | 1564 | 1363 |
| iVar7 | (register, 0x40c0, 4) | ? | — | 203 | 302 | 99 |
| BiggerMinX | (unique, 0x100000a9, 4) | ? | — | 1366 | 1559 | 193 |
| BiggerMinX | (register, 0x5080, 4) | ? | — | 285 | 1366 | 1081 |
| BiggerMinY | (unique, 0x100000ad, 4) | ? | — | 1368 | 1560 | 192 |
| BiggerMinY | (register, 0x50a0, 4) | ? | — | 285 | 1368 | 1083 |
| BiggerMaxX | (unique, 0x100000b1, 4) | ? | — | 1370 | 1561 | 191 |
| BiggerMaxX | (register, 0x50c0, 4) | ? | — | 285 | 1370 | 1085 |
| BiggerMaxY | (unique, 0x100000b5, 4) | ? | — | 1372 | 1562 | 190 |
| BiggerMaxY | (register, 0x50e0, 4) | ? | — | 285 | 1372 | 1087 |
| BiggerMinY_00 | (register, 0x5180, 4) | ? | — | 86 | 1560 | 1474 |
| MinY | (register, 0x5020, 4) | ? | — | 86 | 285 | 199 |
| BiggerMaxY_00 | (register, 0x51a0, 4) | ? | — | 107 | 1562 | 1455 |
| MinX | (register, 0x5000, 4) | ? | — | 169 | 285 | 116 |
| MaxY | (register, 0x5060, 4) | ? | — | 107 | 285 | 178 |
| MaxX | (register, 0x5040, 4) | ? | — | 174 | 285 | 111 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 302 | 303 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 320 | 321 | 1 |
| uVar2 | (unique, 0x5a100, 4) | ? | — | 232 | 1554 | 1322 |
| uVar3 | (unique, 0x1000002b, 4) | ? | — | 230 | 1567 | 1337 |
| uVar3 | (unique, 0x100000a1, 4) | ? | — | 1363 | 1557 | 194 |
| uVar3 | (unique, 0x100000a5, 4) | ? | — | 1363 | 1558 | 195 |
| uVar4 | (unique, 0x10000099, 4) | ? | — | 1330 | 1555 | 225 |
| uVar4 | (unique, 0x1000009d, 4) | ? | — | 1330 | 1556 | 226 |
| uVar4 | (register, 0x40a0, 4) | ? | — | 316 | 1568 | 1252 |
| uVar4 | (register, 0x40a0, 4) | ? | — | 117 | 1563 | 1446 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 141 | 320 | 179 |
| BiggerMinX_00 | (register, 0x51c0, 4) | ? | — | 169 | 1559 | 1390 |
| BiggerMaxX_00 | (register, 0x51e0, 4) | ? | — | 174 | 1561 | 1387 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MinY | float | 1 |
| MinX | float | 1 |
| MaxY | float | 1 |
| MaxX | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x1000002b, 4) | 0x6117e4 | INT_AND@0x6117e4, INT_ADD@0x611834, CAST@0x611838 |
| uVar4 | (register, 0x40a0, 4) | 0x6117d4 | INT_AND@0x6117dc, INT_ADD@0x611840, CAST@0x611844 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 79

## Decompiler AST

Nodes: 163 | Edges: 162

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6116e8 | — |
| block_1 | BlockNode | B1 | 0x61177c | — |
| block_2 | BlockNode | B2 | 0x611774 | — |
| block_3 | BlockNode | B3 | 0x61179c | — |
| block_4 | BlockNode | B4 | 0x6117a8 | — |
| block_5 | BlockNode | B5 | 0x6117d4 | — |
| block_6 | BlockNode | B6 | 0x6117dc | — |
| block_7 | BlockNode | B7 | 0x6117e4 | — |
| block_8 | BlockNode | B8 | 0x61183c | — |
| block_9 | BlockNode | B9 | 0x611848 | — |
| stmt_0 | StmtNode | assignment | 0x61173c | 0 |
| expr_1 | ExprNode | (register, 0x5180, 4) (register, 0x5020, 4), (const, 0xc1200000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x61174c | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (const, 0x42480000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x611750 | 2 |
| expr_5 | ExprNode | (register, 0x51a0, 4) (register, 0x5060, 4), (const, 0x41200000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x611754 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x611758 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 4) (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x61175c | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x51a0, 4), (const, 0x42480000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x611764 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x611768 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (ram, 0xd18350, 2), (const, 0xffff, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x61176c | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x611770 | 9 |
| expr_19 | ExprNode | None (ram, 0x61177c, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x611774 | 10 |
| expr_21 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x611778 | 11 |
| expr_23 | ExprNode | None (ram, 0x61179c, 1) | — | — |
| stmt_24 | StmtNode | call | 0x611784 | 12 |
| expr_25 | ExprNode | None (ram, 0x60ce20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x611784 | 13 |
| expr_27 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x194, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x611798 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x61179c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 2) (unique, 0x22f00, 2), (register, 0x4040, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x6117a4 | 16 |
| expr_33 | ExprNode | (unique, 0x2800, 1) (unique, 0x100000b9, 4), (register, 0x40a8, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x6117a4 | 17 |
| expr_35 | ExprNode | None (ram, 0x611848, 1), (unique, 0x2800, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6117a4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000b9, 4) (register, 0x40a0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6117ac | 19 |
| expr_39 | ExprNode | (register, 0x51c0, 4) (register, 0x5000, 4), (const, 0xc1200000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6117b0 | 20 |
| expr_41 | ExprNode | (register, 0x51e0, 4) (register, 0x5040, 4), (const, 0x41200000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6117b8 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x51c0, 4), (const, 0x42480000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6117bc | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (register, 0x51e0, 4), (const, 0x42480000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6117c0 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6117c4 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6117c8 | 25 |
| expr_51 | ExprNode | (register, 0x40b8, 4) (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6117cc | 26 |
| expr_53 | ExprNode | (register, 0x40c0, 4) (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6117d0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000099, 4) (register, 0x40a0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6117d4 | 28 |
| expr_57 | ExprNode | (register, 0x40a0, 4) (unique, 0x10000099, 4), (unique, 0x1000009d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6117d4 | 29 |
| expr_59 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2), (ram, 0xd18350, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x6117d8 | 30 |
| expr_61 | ExprNode | (unique, 0x2800, 1) (unique, 0x100000bd, 4), (register, 0x40c0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x6117d8 | 31 |
| expr_63 | ExprNode | None (ram, 0x61183c, 1), (unique, 0x2800, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6117d8 | 32 |
| expr_65 | ExprNode | (unique, 0x100000bd, 4) (register, 0x40b8, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6117dc | 33 |
| expr_67 | ExprNode | (unique, 0x7f400, 4) (unique, 0x1000003b, 4), (const, 0x4, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6117dc | 34 |
| expr_69 | ExprNode | (unique, 0x1000003b, 4) (register, 0x40a0, 4), (const, 0xf, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6117e0 | 35 |
| expr_71 | ExprNode | (unique, 0x100000a1, 4) (register, 0x40b8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6117e4 | 36 |
| expr_73 | ExprNode | (unique, 0x24300, 4) (unique, 0x1000002b, 4), (const, 0xf, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6117e4 | 37 |
| expr_75 | ExprNode | (unique, 0x1000002b, 4) (unique, 0x100000a1, 4), (unique, 0x100000a5, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6117e4 | 38 |
| expr_77 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x6117e8 | 39 |
| expr_79 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x7f400, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6117ec | 40 |
| expr_81 | ExprNode | (unique, 0x10000041, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6117ec | 41 |
| expr_83 | ExprNode | (register, 0x4098, 8) (unique, 0x10000041, 8), (unique, 0x10000089, 8), (cons... | — | — |
| stmt_84 | StmtNode | assignment | 0x6117ec | 42 |
| expr_85 | ExprNode | (unique, 0x10000089, 8) (unique, 0x5a100, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6117ec | 43 |
| expr_87 | ExprNode | (unique, 0x10000091, 8) (unique, 0x5a100, 4) | — | — |
| stmt_88 | StmtNode | call | 0x611814 | 44 |
| expr_89 | ExprNode | None (ram, 0x611874, 8), (unique, 0x100000c1, 8), (register, 0x5000, 4), (reg... | — | — |
| stmt_90 | StmtNode | assignment | 0x611814 | 45 |
| expr_91 | ExprNode | (register, 0x5080, 4) (unique, 0x100000a9, 4), (const, 0x108, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x611814 | 46 |
| expr_93 | ExprNode | (register, 0x50a0, 4) (unique, 0x100000ad, 4), (const, 0x108, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x611814 | 47 |
| expr_95 | ExprNode | (register, 0x50c0, 4) (unique, 0x100000b1, 4), (const, 0x108, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x611814 | 48 |
| expr_97 | ExprNode | (register, 0x50e0, 4) (unique, 0x100000b5, 4), (const, 0x108, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x611814 | 49 |
| expr_99 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x108, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x611814 | 50 |
| expr_101 | ExprNode | (unique, 0x100000a9, 4) (register, 0x51c0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x611814 | 51 |
| expr_103 | ExprNode | (unique, 0x100000ad, 4) (register, 0x5180, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x611814 | 52 |
| expr_105 | ExprNode | (unique, 0x100000b1, 4) (register, 0x51e0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x611814 | 53 |
| expr_107 | ExprNode | (unique, 0x100000b5, 4) (register, 0x51a0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x611814 | 54 |
| expr_109 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4098, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x611818 | 55 |
| expr_111 | ExprNode | (unique, 0x10000049, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x611818 | 56 |
| expr_113 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000049, 8), (unique, 0x10000091, 8), (co... | — | — |
| stmt_114 | StmtNode | assignment | 0x611818 | 57 |
| expr_115 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x611818 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000071, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | call | 0x61182c | 59 |
| expr_119 | ExprNode | None (ram, 0x611ac8, 8), (unique, 0x100000c9, 8), (register, 0x5000, 4), (reg... | — | — |
| stmt_120 | StmtNode | assignment | 0x61182c | 60 |
| expr_121 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x11d, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x61182c | 61 |
| expr_123 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x611834 | 62 |
| expr_125 | ExprNode | (unique, 0x22f00, 4) (unique, 0x1000002b, 4), (const, 0x1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x611838 | 63 |
| expr_127 | ExprNode | (unique, 0x2400, 1) (unique, 0x100000d1, 4), (register, 0x40c0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x611838 | 64 |
| expr_129 | ExprNode | None (ram, 0x6117e4, 1), (unique, 0x2400, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x611838 | 65 |
| expr_131 | ExprNode | (unique, 0x100000a5, 4) (unique, 0x22f00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x611838 | 66 |
| expr_133 | ExprNode | (unique, 0x100000d1, 4) (unique, 0x1000002b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x61183c | 67 |
| expr_135 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x611840 | 68 |
| expr_137 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x611844 | 69 |
| expr_139 | ExprNode | (unique, 0x2400, 1) (unique, 0x100000d5, 4), (register, 0x40a8, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x611844 | 70 |
| expr_141 | ExprNode | None (ram, 0x6117d4, 1), (unique, 0x2400, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x611844 | 71 |
| expr_143 | ExprNode | (unique, 0x1000009d, 4) (unique, 0x22f00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x611844 | 72 |
| expr_145 | ExprNode | (unique, 0x100000d5, 4) (register, 0x40a0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x611848 | 73 |
| expr_147 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2), (ram, 0xd18350, 2) | — | — |
| stmt_148 | StmtNode | return | 0x611870 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x611870 | 75 |
| expr_151 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61173c | (register, 0x5180, 4) = float_add((register, 0x5020, 4), (const, 0xc1200000, 4)) | (register, 0x5180, 4) | (register, 0x5020, 4), (const, 0xc1200000, 4) | inferred |
| 1 | 0x61174c | (register, 0x5000, 4) = float_div((register, 0x5180, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (const, 0x42480000, 4) | inferred |
| 2 | 0x611750 | (register, 0x51a0, 4) = float_add((register, 0x5060, 4), (const, 0x41200000, 4)) | (register, 0x51a0, 4) | (register, 0x5060, 4), (const, 0x41200000, 4) | inferred |
| 3 | 0x611754 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 4 | 0x611758 | (register, 0x40a0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a0, 4) | (register, 0x5000, 4) | inferred |
| 5 | 0x61175c | (register, 0x5000, 4) = float_div((register, 0x51a0, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (const, 0x42480000, 4) | inferred |
| 6 | 0x611764 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 7 | 0x611768 | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 8 | 0x61176c | (register, 0x40a8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a8, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x611770 | if ((register, 0x108, 1)) goto (ram, 0x61177c, 1) |  | (ram, 0x61177c, 1), (register, 0x108, 1) | inferred |
| 10 | 0x611774 | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 11 | 0x611778 | branch((ram, 0x61179c, 1)) |  | (ram, 0x61179c, 1) | inferred |
| 12 | 0x611784 | (ram, 0x60ce20, 8)() |  | (ram, 0x60ce20, 8) | inferred |
| 13 | 0x611784 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x194, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x194, 4) | inferred |
| 14 | 0x611798 | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 15 | 0x61179c | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 16 | 0x6117a4 | (unique, 0x2800, 1) = int_slessequal((unique, 0x100000b9, 4), (register, 0x40a8, 4)) | (unique, 0x2800, 1) | (unique, 0x100000b9, 4), (register, 0x40a8, 4) | inferred |
| 17 | 0x6117a4 | if ((unique, 0x2800, 1)) goto (ram, 0x611848, 1) |  | (ram, 0x611848, 1), (unique, 0x2800, 1) | inferred |
| 18 | 0x6117a4 | (unique, 0x100000b9, 4) = cast((register, 0x40a0, 4)) | (unique, 0x100000b9, 4) | (register, 0x40a0, 4) | inferred |
| 19 | 0x6117ac | (register, 0x51c0, 4) = float_add((register, 0x5000, 4), (const, 0xc1200000, 4)) | (register, 0x51c0, 4) | (register, 0x5000, 4), (const, 0xc1200000, 4) | inferred |
| 20 | 0x6117b0 | (register, 0x51e0, 4) = float_add((register, 0x5040, 4), (const, 0x41200000, 4)) | (register, 0x51e0, 4) | (register, 0x5040, 4), (const, 0x41200000, 4) | inferred |
| 21 | 0x6117b8 | (register, 0x5000, 4) = float_div((register, 0x51c0, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (const, 0x42480000, 4) | inferred |
| 22 | 0x6117bc | (register, 0x5020, 4) = float_div((register, 0x51e0, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x51e0, 4), (const, 0x42480000, 4) | inferred |
| 23 | 0x6117c0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 24 | 0x6117c4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 25 | 0x6117c8 | (register, 0x40b8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b8, 4) | (register, 0x5000, 4) | inferred |
| 26 | 0x6117cc | (register, 0x40c0, 4) = trunc((register, 0x5020, 4)) | (register, 0x40c0, 4) | (register, 0x5020, 4) | inferred |
| 27 | 0x6117d0 | (unique, 0x10000099, 4) = copy((register, 0x40a0, 4)) | (unique, 0x10000099, 4) | (register, 0x40a0, 4) | inferred |
| 28 | 0x6117d4 | (register, 0x40a0, 4) = phi((unique, 0x10000099, 4), (unique, 0x1000009d, 4)) | (register, 0x40a0, 4) | (unique, 0x10000099, 4), (unique, 0x1000009d, 4) | inferred |
| 29 | 0x6117d4 | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2) | inferred |
| 30 | 0x6117d8 | (unique, 0x2800, 1) = int_slessequal((unique, 0x100000bd, 4), (register, 0x40c0, 4)) | (unique, 0x2800, 1) | (unique, 0x100000bd, 4), (register, 0x40c0, 4) | inferred |
| 31 | 0x6117d8 | if ((unique, 0x2800, 1)) goto (ram, 0x61183c, 1) |  | (ram, 0x61183c, 1), (unique, 0x2800, 1) | inferred |
| 32 | 0x6117d8 | (unique, 0x100000bd, 4) = cast((register, 0x40b8, 4)) | (unique, 0x100000bd, 4) | (register, 0x40b8, 4) | inferred |
| 33 | 0x6117dc | (unique, 0x7f400, 4) = int_left((unique, 0x1000003b, 4), (const, 0x4, 4)) | (unique, 0x7f400, 4) | (unique, 0x1000003b, 4), (const, 0x4, 4) | inferred |
| 34 | 0x6117dc | (unique, 0x1000003b, 4) = int_and((register, 0x40a0, 4), (const, 0xf, 4)) | (unique, 0x1000003b, 4) | (register, 0x40a0, 4), (const, 0xf, 4) | inferred |
| 35 | 0x6117e0 | (unique, 0x100000a1, 4) = copy((register, 0x40b8, 4)) | (unique, 0x100000a1, 4) | (register, 0x40b8, 4) | inferred |
| 36 | 0x6117e4 | (unique, 0x24300, 4) = int_and((unique, 0x1000002b, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x1000002b, 4), (const, 0xf, 4) | inferred |
| 37 | 0x6117e4 | (unique, 0x1000002b, 4) = phi((unique, 0x100000a1, 4), (unique, 0x100000a5, 4)) | (unique, 0x1000002b, 4) | (unique, 0x100000a1, 4), (unique, 0x100000a5, 4) | inferred |
| 38 | 0x6117e4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 39 | 0x6117e8 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 40 | 0x6117ec | (unique, 0x10000041, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x10000041, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 41 | 0x6117ec | (register, 0x4098, 8) = ptradd((unique, 0x10000041, 8), (unique, 0x10000089, 8), (const, 0x18, 8)) | (register, 0x4098, 8) | (unique, 0x10000041, 8), (unique, 0x10000089, 8), (const, 0x18, 8) | inferred |
| 42 | 0x6117ec | (unique, 0x10000089, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0x10000089, 8) | (unique, 0x5a100, 4) | inferred |
| 43 | 0x6117ec | (unique, 0x10000091, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0x10000091, 8) | (unique, 0x5a100, 4) | inferred |
| 44 | 0x611814 | (ram, 0x611874, 8)((unique, 0x100000c1, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x51c0, 4), (register, 0x5180, 4), (register, 0x51e0, 4), (register, 0x51a0, 4)) |  | (ram, 0x611874, 8), (unique, 0x100000c1, 8), (register, 0x5000, 4),... | inferred |
| 45 | 0x611814 | (register, 0x5080, 4) = indirect((unique, 0x100000a9, 4), (const, 0x108, 4)) | (register, 0x5080, 4) | (unique, 0x100000a9, 4), (const, 0x108, 4) | inferred |
| 46 | 0x611814 | (register, 0x50a0, 4) = indirect((unique, 0x100000ad, 4), (const, 0x108, 4)) | (register, 0x50a0, 4) | (unique, 0x100000ad, 4), (const, 0x108, 4) | inferred |
| 47 | 0x611814 | (register, 0x50c0, 4) = indirect((unique, 0x100000b1, 4), (const, 0x108, 4)) | (register, 0x50c0, 4) | (unique, 0x100000b1, 4), (const, 0x108, 4) | inferred |
| 48 | 0x611814 | (register, 0x50e0, 4) = indirect((unique, 0x100000b5, 4), (const, 0x108, 4)) | (register, 0x50e0, 4) | (unique, 0x100000b5, 4), (const, 0x108, 4) | inferred |
| 49 | 0x611814 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x108, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x108, 4) | inferred |
| 50 | 0x611814 | (unique, 0x100000a9, 4) = copy((register, 0x51c0, 4)) | (unique, 0x100000a9, 4) | (register, 0x51c0, 4) | inferred |
| 51 | 0x611814 | (unique, 0x100000ad, 4) = copy((register, 0x5180, 4)) | (unique, 0x100000ad, 4) | (register, 0x5180, 4) | inferred |
| 52 | 0x611814 | (unique, 0x100000b1, 4) = copy((register, 0x51e0, 4)) | (unique, 0x100000b1, 4) | (register, 0x51e0, 4) | inferred |
| 53 | 0x611814 | (unique, 0x100000b5, 4) = copy((register, 0x51a0, 4)) | (unique, 0x100000b5, 4) | (register, 0x51a0, 4) | inferred |
| 54 | 0x611814 | (unique, 0x100000c1, 8) = cast((register, 0x4098, 8)) | (unique, 0x100000c1, 8) | (register, 0x4098, 8) | inferred |
| 55 | 0x611818 | (unique, 0x10000049, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x10000049, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 56 | 0x611818 | (unique, 0x10000069, 8) = ptradd((unique, 0x10000049, 8), (unique, 0x10000091, 8), (const, 0x18, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000049, 8), (unique, 0x10000091, 8), (const, 0x18, 8) | inferred |
| 57 | 0x611818 | (unique, 0x10000071, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 58 | 0x611818 | (unique, 0x23700, 8) = ptradd((unique, 0x10000071, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000071, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 59 | 0x61182c | (ram, 0x611ac8, 8)((unique, 0x100000c9, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x50c0, 4), (register, 0x50e0, 4)) |  | (ram, 0x611ac8, 8), (unique, 0x100000c9, 8), (register, 0x5000, 4),... | inferred |
| 60 | 0x61182c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x11d, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x11d, 4) | inferred |
| 61 | 0x61182c | (unique, 0x100000c9, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000c9, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 62 | 0x611834 | (unique, 0x22f00, 4) = (unique, 0x1000002b, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x1000002b, 4), (const, 0x1, 4) | exact |
| 63 | 0x611838 | (unique, 0x2400, 1) = int_sless((unique, 0x100000d1, 4), (register, 0x40c0, 4)) | (unique, 0x2400, 1) | (unique, 0x100000d1, 4), (register, 0x40c0, 4) | inferred |
| 64 | 0x611838 | if ((unique, 0x2400, 1)) goto (ram, 0x6117e4, 1) |  | (ram, 0x6117e4, 1), (unique, 0x2400, 1) | inferred |
| 65 | 0x611838 | (unique, 0x100000a5, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000a5, 4) | (unique, 0x22f00, 4) | inferred |
| 66 | 0x611838 | (unique, 0x100000d1, 4) = cast((unique, 0x1000002b, 4)) | (unique, 0x100000d1, 4) | (unique, 0x1000002b, 4) | inferred |
| 67 | 0x61183c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 68 | 0x611840 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 69 | 0x611844 | (unique, 0x2400, 1) = int_sless((unique, 0x100000d5, 4), (register, 0x40a8, 4)) | (unique, 0x2400, 1) | (unique, 0x100000d5, 4), (register, 0x40a8, 4) | inferred |
| 70 | 0x611844 | if ((unique, 0x2400, 1)) goto (ram, 0x6117d4, 1) |  | (ram, 0x6117d4, 1), (unique, 0x2400, 1) | inferred |
| 71 | 0x611844 | (unique, 0x1000009d, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000009d, 4) | (unique, 0x22f00, 4) | inferred |
| 72 | 0x611844 | (unique, 0x100000d5, 4) = cast((register, 0x40a0, 4)) | (unique, 0x100000d5, 4) | (register, 0x40a0, 4) | inferred |
| 73 | 0x611848 | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2) | inferred |
| 74 | 0x611870 | return  |  | (const, 0x0, 8) | inferred |
| 75 | 0x611870 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6116e8\n0x611770"]
    BB1["Block 1\n0x61177c\n0x611798"]
    BB2["Block 2\n0x611774\n0x611778"]
    BB3["Block 3\n0x61179c\n0x6117a4"]
    BB4["Block 4\n0x6117a8\n0x6117d0"]
    BB5["Block 5\n0x6117d4\n0x6117d8"]
    BB6["Block 6\n0x6117dc\n0x6117e0"]
    BB7["Block 7\n0x6117e4\n0x611838"]
    BB8["Block 8\n0x61183c\n0x611844"]
    BB9["Block 9\n0x611848\n0x611870"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6116e8 | 0x611770 | 0 | 2 |
| 1 | 0x61177c | 0x611798 | 1 | 1 |
| 2 | 0x611774 | 0x611778 | 1 | 1 |
| 3 | 0x61179c | 0x6117a4 | 2 | 2 |
| 4 | 0x6117a8 | 0x6117d0 | 1 | 1 |
| 5 | 0x6117d4 | 0x6117d8 | 2 | 2 |
| 6 | 0x6117dc | 0x6117e0 | 1 | 1 |
| 7 | 0x6117e4 | 0x611838 | 2 | 2 |
| 8 | 0x61183c | 0x611844 | 2 | 2 |
| 9 | 0x611848 | 0x611870 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6116e8\n0x611773"]
    BB1["Block 1\n0x611774\n0x61177b"]
    BB2["Block 2\n0x61177c\n0x61179b"]
    BB3["Block 3\n0x61179c\n0x6117a7"]
    BB4["Block 4\n0x6117a8\n0x6117d3"]
    BB5["Block 5\n0x6117d4\n0x6117db"]
    BB6["Block 6\n0x6117dc\n0x6117e3"]
    BB7["Block 7\n0x6117e4\n0x61183b"]
    BB8["Block 8\n0x61183c\n0x611847"]
    BB9["Block 9\n0x611848\n0x611873"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6116e8 | 0x611773 | 35 |
| 1 | 0x611774 | 0x61177b | 2 |
| 2 | 0x61177c | 0x61179b | 8 |
| 3 | 0x61179c | 0x6117a7 | 3 |
| 4 | 0x6117a8 | 0x6117d3 | 11 |
| 5 | 0x6117d4 | 0x6117db | 2 |
| 6 | 0x6117dc | 0x6117e3 | 2 |
| 7 | 0x6117e4 | 0x61183b | 22 |
| 8 | 0x61183c | 0x611847 | 3 |
| 9 | 0x611848 | 0x611873 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 3 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MinY | float |
| parameter | MinX | float |
| parameter | MaxY | float |
| parameter | MaxX | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60ce20, 8) |
| call_arg | callee: (ram, 0x611874, 8) |
| call_arg | callee: (ram, 0x611ac8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CallOffChaseForArea["CallOffChaseForArea"]
    CallOffChaseForArea_caller["CallOffChaseForArea"]
    CallOffChaseForArea_caller --> CallOffChaseForArea
    ClearScanCodes_callee["ClearScanCodes"]
    CallOffChaseForArea -->|"call"| ClearScanCodes_callee
    CallOffChaseForAreaSectorListVehicles_callee["CallOffChaseForAreaSectorListVehicles"]
    CallOffChaseForArea -->|"call"| CallOffChaseForAreaSectorListVehicles_callee
    CallOffChaseForAreaSectorListPeds_callee["CallOffChaseForAreaSectorListPeds"]
    CallOffChaseForArea -->|"call"| CallOffChaseForAreaSectorListPeds_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CallOffChaseForArea` | `CWorld` | `0x321dc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearScanCodes` | `CWorld` | `0x60ce20` | `0x611784` | No | No |  |
| `CallOffChaseForAreaSectorListVehicles` | `CWorld` | `0x611874` | `0x611814` | No | No |  |
| `CallOffChaseForAreaSectorListPeds` | `CWorld` | `0x611ac8` | `0x61182c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941f90` | — | — | DATA | No | Yes |
| `0x321dcc` | CWorld::CallOffChaseForArea | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879de0` | — | — | INDIRECTION | No | Yes |
| `0x8d5c88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff60` | — | CWorld::CallOffChaseForArea | CWorld | WRITE | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

