# Function: `MakePlayerGainInfluenceInZone`

> **Qualified Name:** `CGangWars::MakePlayerGainInfluenceInZone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d2f84` |
| **Signature** | `bool MakePlayerGainInfluenceInZone(float Perc)` |
| **Return Type** | `bool` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x4d2f84` .. `0x4d3077` |

## Function Metadata

**Comment:**

gangwars.cpp:1386
DWARF DIE: 5720b4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d2f84
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: bool MakePlayerGainInfluenceInZone(float Perc)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: float | float
 */

/* gangwars.cpp:1386
   DWARF DIE: 5720b4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CGangWars::MakePlayerGainInfluenceInZone(float Perc)

{
  uint uVar1;
  long lVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  long lVar6;
  int iVar7;
  
                    /* Unresolved local var: Int32 TotalEnemyStrengthRemaining@[???]
                       Unresolved local var: Int32 TotalStrengthGivenToPlayer@[???]
                       Unresolved local var: bool bPlayerControlsZoneInitially@[???] */
                    /* Begin: inline bool DoesPlayerControlThisZone(CZoneInfo * pZoneInfo) */
  bVar3 = pZoneInfoToFightOver->aGangStrengths[1];
  if ((bVar3 == 0) ||
     (uVar1 = (uint)pZoneInfoToFightOver->aGangStrengths[2] +
              (uint)pZoneInfoToFightOver->aGangStrengths[0], bVar3 <= uVar1 && uVar1 != bVar3)) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  lVar6 = 0;
  iVar7 = 0;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32 Gang@[???] */
    lVar2 = 2;
    if (lVar6 != 1) {
      lVar2 = lVar6;
    }
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: Int32 OldStrength@[???] */
    bVar3 = pZoneInfoToFightOver->aGangStrengths[lVar2];
    pZoneInfoToFightOver->aGangStrengths[lVar2] = (UInt8)(int)((1.0 - Perc) * (float)bVar3);
    bVar4 = pZoneInfoToFightOver->aGangStrengths[lVar2];
    if (bVar4 < 4) {
      pZoneInfoToFightOver->aGangStrengths[lVar2] = '\0';
      bVar4 = pZoneInfoToFightOver->aGangStrengths[lVar2];
    }
    pZoneInfoToFightOver->aGangStrengths[1] =
         (bVar3 - bVar4) + pZoneInfoToFightOver->aGangStrengths[1];
    lVar6 = lVar2 + 1;
    iVar7 = iVar7 + (uint)pZoneInfoToFightOver->aGangStrengths[lVar2];
  } while (lVar6 != 10);
  if (!bVar5) {
                    /* Begin: inline bool DoesPlayerControlThisZone(CZoneInfo * pZoneInfo) */
    bVar3 = pZoneInfoToFightOver->aGangStrengths[1];
    if ((bVar3 != 0) &&
       (uVar1 = (uint)pZoneInfoToFightOver->aGangStrengths[2] +
                (uint)pZoneInfoToFightOver->aGangStrengths[0], uVar1 < bVar3 || uVar1 == bVar3)) {
      CStats::IncrementStat(0xea,1.0);
    }
  }
  return iVar7 == 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d2f90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4d2f90` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4d2f90` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x4d2f94` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x4d2f94` | **CBRANCH** | `` | `(ram, 0x4d2fac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4d2f94` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x4d2f98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000050, 8)` | Load value from memory address |
| 7 | `0x4d2f98` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4d2f9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x4d2f9c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4d2f9c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000058, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4d2fa0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (register, 0x4058, 4)` | Integer addition |
| 12 | `0x4d2fa0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x4d2fa0` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x4d2fa4` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4048, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 15 | `0x4d2fa4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23d00, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 16 | `0x4d2fa4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x4d2fa8` | **CBRANCH** | `` | `(ram, 0x4d2fb4, 1), (unique, 0x1000002f, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4d2fa8` | **BOOL_AND** | `(unique, 0x1000002f, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean AND |
| 19 | `0x4d2fac` | **COPY** | `(unique, 0x1000003a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x4d2fb0` | **BRANCH** | `` | `(ram, 0x4d2fb8, 1)` | Unconditional jump to target address |
| 21 | `0x4d2fb4` | **COPY** | `(unique, 0x10000039, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 22 | `0x4d2fb8` | **MULTIEQUAL** | `(unique, 0x10000038, 1)` | `(unique, 0x1000003a, 1), (unique, 0x10000039, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4d2fc8` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x4d2fcc` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x4d2fd0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 26 | `0x4d2fd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer inequality comparison (!=) |
| 27 | `0x4d2fd8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4d2fd8` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4d2fd8` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4d2fdc` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 31 | `0x4d2fdc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4d2fdc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000110, 8), (unique, 0x10000118, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4d2fdc` | **COPY** | `(unique, 0x10000110, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 34 | `0x4d2fdc` | **COPY** | `(unique, 0x10000118, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 35 | `0x4d2fe0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 36 | `0x4d2fe0` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4d2fe0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000068, 8), (unique, 0x3b500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4d2fe4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000033, 4)` | P-code operation |
| 39 | `0x4d2fe4` | **INT_ZEXT** | `(unique, 0x10000033, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x4d2fe8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 41 | `0x4d2fec` | **TRUNC** | `(register, 0x4070, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 42 | `0x4d2ff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 43 | `0x4d2ff0` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x4d2ff0` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4d2ff0` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4d2ff0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000078, 8), (unique, 0x3b500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x4d2ff8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 48 | `0x4d2ff8` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4d2ff8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000088, 8), (unique, 0x3b500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4d2ffc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a300, 1), (const, 0x4, 1)` | Unsigned integer less-than (<) |
| 51 | `0x4d3000` | **CBRANCH** | `` | `(ram, 0x4d3010, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 52 | `0x4d3004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 53 | `0x4d3004` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4d3004` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4d3004` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000098, 8), (unique, 0x3b500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x4d300c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 57 | `0x4d300c` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4d300c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a8, 8), (unique, 0x3b500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4d3010` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 60 | `0x4d3010` | **MULTIEQUAL** | `(unique, 0x4a300, 1)` | `(unique, 0x4a300, 1), (unique, 0x4a300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4d3010` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x4d3010` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4d3010` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x4d3014` | **INT_SUB** | `(unique, 0x10000029, 1)` | `(unique, 0x4a300, 1), (unique, 0x4a300, 1)` | Integer subtraction |
| 65 | `0x4d3018` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x10000029, 1), (unique, 0x4a100, 1)` | Integer addition |
| 66 | `0x4d301c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 67 | `0x4d301c` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4d301c` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4d301c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x4d3024` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 71 | `0x4d3024` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4d3024` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d8, 8), (unique, 0x3b500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x4d3028` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8)` | Integer addition |
| 74 | `0x4d302c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xa, 8)` | Integer inequality comparison (!=) |
| 75 | `0x4d3030` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (register, 0x4068, 4)` | Integer addition |
| 76 | `0x4d3030` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 77 | `0x4d3034` | **CBRANCH** | `` | `(ram, 0x4d2fd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x4d3038` | **CBRANCH** | `` | `(ram, 0x4d3064, 1), (unique, 0x1000003b, 1)` | Conditional branch based on boolean condition |
| 79 | `0x4d3038` | **BOOL_NEGATE** | `(unique, 0x1000003b, 1)` | `(unique, 0x10000038, 1)` | Boolean NOT (logical negation) |
| 80 | `0x4d303c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 81 | `0x4d303c` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4d303c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x4d3040` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 84 | `0x4d3040` | **CBRANCH** | `` | `(ram, 0x4d3064, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x4d3040` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 86 | `0x4d3044` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8)` | Load value from memory address |
| 87 | `0x4d3044` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4d3048` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 89 | `0x4d3048` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4d3048` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x4d304c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | Integer addition |
| 92 | `0x4d304c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 93 | `0x4d304c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 94 | `0x4d3050` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 95 | `0x4d3050` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23d00, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 96 | `0x4d3050` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 97 | `0x4d3054` | **CBRANCH** | `` | `(ram, 0x4d3064, 1), (unique, 0x1000003d, 1)` | Conditional branch based on boolean condition |
| 98 | `0x4d3054` | **BOOL_OR** | `(unique, 0x1000003d, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 99 | `0x4d3060` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0xea, 2), (const, 0x3f800000, 4)` | Direct function call |
| 100 | `0x4d3060` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4d3064` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x4d3068` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 103 | `0x4d3074` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 104 | `0x4d3074` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 105 | `0x4d3074` | **COPY** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_AND | Boolean AND |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BOOL_OR | Boolean OR |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar6 | (unique, 0x23700, 8) | ? | — | 167 | 401 | 234 |
| lVar6 | (register, 0x4060, 8) | ? | — | 73 | 546 | 473 |
| lVar6 | (register, 0x4060, 8) | ? | — | 59 | 401 | 342 |
| iVar7 | (unique, 0x23d00, 4) | ? | — | 184 | 470 | 286 |
| iVar7 | (register, 0x4098, 4) | ? | — | 184 | 470 | 286 |
| iVar7 | (register, 0x4098, 4) | ? | — | 469 | 470 | 1 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 19 | 27 | 8 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 209 | 217 | 8 |
| bVar4 | (unique, 0x4a300, 1) | ? | — | 144 | 475 | 331 |
| bVar4 | (unique, 0x4a300, 1) | ? | — | 113 | 475 | 362 |
| bVar4 | (unique, 0x4a300, 1) | ? | — | 139 | 475 | 336 |
| bVar5 | (unique, 0x10000038, 1) | ? | — | 503 | 506 | 3 |
| bVar5 | (unique, 0x10000039, 1) | ? | — | 503 | 504 | 1 |
| bVar5 | (unique, 0x1000003a, 1) | ? | — | 503 | 505 | 2 |
| lVar2 | (unique, 0x3b500, 8) | ? | — | 167 | 539 | 372 |
| lVar2 | (unique, 0x10000110, 8) | ? | — | 301 | 545 | 244 |
| lVar2 | (unique, 0x10000118, 8) | ? | — | 301 | 546 | 245 |
| Perc | (register, 0x5000, 4) | ? | — | 62 | 62 | 0 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 6 | 372 | 366 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 196 | 366 | 170 |
| bVar3 | (unique, 0x4a300, 1) | ? | — | 86 | 501 | 415 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Perc | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x4060, 8) | 0x4d2fd8 | INT_NOTEQUAL@0x4d2fd8, COPY@0x4d2fdc |
| iVar7 | (register, 0x4098, 4) | 0x4d2fd8 | INT_ADD@0x4d3030 |
| bVar4 | (unique, 0x4a300, 1) | 0x4d3010 | INT_SUB@0x4d3014 |
| bVar5 | (unique, 0x10000038, 1) | 0x4d2fb8 | BOOL_NEGATE@0x4d3038 |
| lVar2 | (unique, 0x3b500, 8) | 0x4d2fdc | PTRADD@0x4d2fe0, PTRADD@0x4d2ff0, PTRADD@0x4d2ff8, PTRADD@0x4d3004, PTRADD@0x4d300c, PT... |

### SSA Def-Use Graph

Nodes: 21 | Edges: 56

## Decompiler AST

Nodes: 228 | Edges: 227

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d2f84 | — |
| block_1 | BlockNode | B1 | 0x4d2f98 | — |
| block_2 | BlockNode | B2 | 0x4d2fb4 | — |
| block_3 | BlockNode | B3 | 0x4d2fac | — |
| block_4 | BlockNode | B4 | 0x4d2fb8 | — |
| block_5 | BlockNode | B5 | 0x4d2fd8 | — |
| block_6 | BlockNode | B6 | 0x4d2fdc | — |
| block_7 | BlockNode | B7 | 0x4d2fdc | — |
| block_8 | BlockNode | B8 | 0x4d3004 | — |
| block_9 | BlockNode | B9 | 0x4d3010 | — |
| block_10 | BlockNode | B10 | 0x4d3038 | — |
| block_11 | BlockNode | B11 | 0x4d303c | — |
| block_12 | BlockNode | B12 | 0x4d3044 | — |
| block_13 | BlockNode | B13 | 0x4d3058 | — |
| block_14 | BlockNode | B14 | 0x4d3064 | — |
| stmt_0 | StmtNode | load | 0x4d2f90 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d2f90 | 1 |
| expr_3 | ExprNode | (unique, 0x10000040, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d2f90 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d2f94 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4d2f94 | 4 |
| expr_9 | ExprNode | None (ram, 0x4d2fac, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d2f94 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_12 | StmtNode | load | 0x4d2f98 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000050, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d2f98 | 7 |
| expr_15 | ExprNode | (unique, 0x10000050, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x4d2f9c | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d2f9c | 9 |
| expr_19 | ExprNode | (unique, 0x10000058, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d2f9c | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000058, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d2fa0 | 11 |
| expr_23 | ExprNode | (unique, 0x23d00, 4) (register, 0x4060, 4), (register, 0x4058, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d2fa0 | 12 |
| expr_25 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d2fa0 | 13 |
| expr_27 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d2fa4 | 14 |
| expr_29 | ExprNode | (register, 0x105, 1) (register, 0x4048, 4), (unique, 0x23d00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d2fa4 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x23d00, 4), (register, 0x4048, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d2fa4 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x4d2fa8 | 17 |
| expr_35 | ExprNode | None (ram, 0x4d2fb4, 1), (unique, 0x1000002f, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d2fa8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000002f, 1) (register, 0x105, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d2fac | 19 |
| expr_39 | ExprNode | (unique, 0x1000003a, 1) (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x4d2fb0 | 20 |
| expr_41 | ExprNode | None (ram, 0x4d2fb8, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d2fb4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000039, 1) (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d2fb8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000038, 1) (unique, 0x1000003a, 1), (unique, 0x10000039, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d2fc8 | 23 |
| expr_47 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d2fcc | 24 |
| expr_49 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d2fd0 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d2fd8 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d2fd8 | 27 |
| expr_55 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4d2fd8 | 28 |
| expr_57 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x23d00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d2fd8 | 29 |
| expr_59 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (ram, 0xa82510, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4d2fdc | 30 |
| expr_61 | ExprNode | (unique, 0x3b500, 8) (const, 0x2, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x4d2fdc | 31 |
| expr_63 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4d2fdc | 32 |
| expr_65 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000110, 8), (unique, 0x10000118, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4d2fdc | 33 |
| expr_67 | ExprNode | (unique, 0x10000110, 8) (unique, 0x3b500, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4d2fdc | 34 |
| expr_69 | ExprNode | (unique, 0x10000118, 8) (register, 0x4060, 8) | — | — |
| stmt_70 | StmtNode | load | 0x4d2fe0 | 35 |
| expr_71 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4d2fe0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000068, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d2fe0 | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000068, 8), (unique, 0x3b500, 8), (const, 0x... | — | — |
| stmt_76 | StmtNode | assignment | 0x4d2fe4 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (unique, 0x10000033, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4d2fe4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000033, 4) (unique, 0x4a300, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4d2fe8 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4d2fec | 41 |
| expr_83 | ExprNode | (register, 0x4070, 4) (register, 0x5020, 4) | — | — |
| stmt_84 | StmtNode | store | 0x4d2ff0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4d2ff0 | 43 |
| expr_87 | ExprNode | (unique, 0x74900, 1) (register, 0x4070, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d2ff0 | 44 |
| expr_89 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x6a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4d2ff0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000078, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4d2ff0 | 46 |
| expr_93 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000078, 8), (unique, 0x3b500, 8), (const, 0x... | — | — |
| stmt_94 | StmtNode | load | 0x4d2ff8 | 47 |
| expr_95 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4d2ff8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000088, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4d2ff8 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000088, 8), (unique, 0x3b500, 8), (const, 0x... | — | — |
| stmt_100 | StmtNode | assignment | 0x4d2ffc | 50 |
| expr_101 | ExprNode | (register, 0x105, 1) (unique, 0x4a300, 1), (const, 0x4, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x4d3000 | 51 |
| expr_103 | ExprNode | None (ram, 0x4d3010, 1), (register, 0x105, 1) | — | — |
| stmt_104 | StmtNode | store | 0x4d3004 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4d3004 | 53 |
| expr_107 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x84, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4d3004 | 54 |
| expr_109 | ExprNode | (unique, 0x10000098, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4d3004 | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000098, 8), (unique, 0x3b500, 8), (const, 0x... | — | — |
| stmt_112 | StmtNode | load | 0x4d300c | 56 |
| expr_113 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4d300c | 57 |
| expr_115 | ExprNode | (unique, 0x100000a8, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4d300c | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a8, 8), (unique, 0x3b500, 8), (const, 0x... | — | — |
| stmt_118 | StmtNode | load | 0x4d3010 | 59 |
| expr_119 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4d3010 | 60 |
| expr_121 | ExprNode | (unique, 0x4a300, 1) (unique, 0x4a300, 1), (unique, 0x4a300, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4d3010 | 61 |
| expr_123 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (ram, 0xa82510, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4d3010 | 62 |
| expr_125 | ExprNode | (unique, 0x100000b8, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4d3010 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b8, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4d3014 | 64 |
| expr_129 | ExprNode | (unique, 0x10000029, 1) (unique, 0x4a300, 1), (unique, 0x4a300, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4d3018 | 65 |
| expr_131 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000029, 1), (unique, 0x4a100, 1) | — | — |
| stmt_132 | StmtNode | store | 0x4d301c | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x4d301c | 67 |
| expr_135 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x9b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4d301c | 68 |
| expr_137 | ExprNode | (unique, 0x100000c8, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4d301c | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_140 | StmtNode | load | 0x4d3024 | 70 |
| expr_141 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4d3024 | 71 |
| expr_143 | ExprNode | (unique, 0x100000d8, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4d3024 | 72 |
| expr_145 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d8, 8), (unique, 0x3b500, 8), (const, 0x... | — | — |
| stmt_146 | StmtNode | assignment | 0x4d3028 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (unique, 0x3b500, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4d302c | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xa, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4d3030 | 75 |
| expr_151 | ExprNode | (unique, 0x23d00, 4) (register, 0x4098, 4), (register, 0x4068, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4d3030 | 76 |
| expr_153 | ExprNode | (register, 0x4068, 4) (unique, 0x4a300, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x4d3034 | 77 |
| expr_155 | ExprNode | None (ram, 0x4d2fd8, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x4d3038 | 78 |
| expr_157 | ExprNode | None (ram, 0x4d3064, 1), (unique, 0x1000003b, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x4d3038 | 79 |
| expr_159 | ExprNode | (unique, 0x1000003b, 1) (unique, 0x10000038, 1) | — | — |
| stmt_160 | StmtNode | load | 0x4d303c | 80 |
| expr_161 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4d303c | 81 |
| expr_163 | ExprNode | (unique, 0x100000e8, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4d303c | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e8, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4d3040 | 83 |
| expr_167 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x4d3040 | 84 |
| expr_169 | ExprNode | None (ram, 0x4d3064, 1), (unique, 0x31500, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x4d3040 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_172 | StmtNode | load | 0x4d3044 | 86 |
| expr_173 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000f8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4d3044 | 87 |
| expr_175 | ExprNode | (unique, 0x100000f8, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | load | 0x4d3048 | 88 |
| expr_177 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4d3048 | 89 |
| expr_179 | ExprNode | (unique, 0x10000100, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4d3048 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000100, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4d304c | 91 |
| expr_183 | ExprNode | (unique, 0x23d00, 4) (register, 0x4050, 4), (register, 0x4048, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4d304c | 92 |
| expr_185 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x4d304c | 93 |
| expr_187 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x4d3050 | 94 |
| expr_189 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (register, 0x4040, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4d3050 | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (unique, 0x23d00, 4), (register, 0x4040, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4d3050 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_194 | StmtNode | branch | 0x4d3054 | 97 |
| expr_195 | ExprNode | None (ram, 0x4d3064, 1), (unique, 0x1000003d, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x4d3054 | 98 |
| expr_197 | ExprNode | (unique, 0x1000003d, 1) (register, 0x105, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | call | 0x4d3060 | 99 |
| expr_199 | ExprNode | None (ram, 0x324570, 8), (const, 0xea, 2), (const, 0x3f800000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4d3060 | 100 |
| expr_201 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0xe8, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4d3064 | 101 |
| expr_203 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8)... | — | — |
| stmt_204 | StmtNode | assignment | 0x4d3068 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (unique, 0x23d00, 4), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | return | 0x4d3074 | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x4d3074 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x4d3074 | 105 |
| expr_211 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d2f90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4d2f90 | (unique, 0x10000040, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4d2f90 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 3 | 0x4d2f94 | (unique, 0x31500, 1) = int_equal((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 4 | 0x4d2f94 | if ((unique, 0x31500, 1)) goto (ram, 0x4d2fac, 1) |  | (ram, 0x4d2fac, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x4d2f94 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 6 | 0x4d2f98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000050, 8) | exact |
| 7 | 0x4d2f98 | (unique, 0x10000050, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4d2f9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x4d2f9c | (unique, 0x10000058, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4d2f9c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000058, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000058, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 11 | 0x4d2fa0 | (unique, 0x23d00, 4) = (register, 0x4060, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (register, 0x4060, 4), (register, 0x4058, 4) | exact |
| 12 | 0x4d2fa0 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 13 | 0x4d2fa0 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x4d2fa4 | (register, 0x105, 1) = int_lessequal((register, 0x4048, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (register, 0x4048, 4), (unique, 0x23d00, 4) | inferred |
| 15 | 0x4d2fa4 | (register, 0x108, 1) = int_notequal((unique, 0x23d00, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x23d00, 4), (register, 0x4048, 4) | inferred |
| 16 | 0x4d2fa4 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 17 | 0x4d2fa8 | if ((unique, 0x1000002f, 1)) goto (ram, 0x4d2fb4, 1) |  | (ram, 0x4d2fb4, 1), (unique, 0x1000002f, 1) | inferred |
| 18 | 0x4d2fa8 | (unique, 0x1000002f, 1) = bool_and((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x1000002f, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 19 | 0x4d2fac | (unique, 0x1000003a, 1) = copy((const, 0x0, 1)) | (unique, 0x1000003a, 1) | (const, 0x0, 1) | inferred |
| 20 | 0x4d2fb0 | branch((ram, 0x4d2fb8, 1)) |  | (ram, 0x4d2fb8, 1) | inferred |
| 21 | 0x4d2fb4 | (unique, 0x10000039, 1) = copy((const, 0x1, 1)) | (unique, 0x10000039, 1) | (const, 0x1, 1) | inferred |
| 22 | 0x4d2fb8 | (unique, 0x10000038, 1) = phi((unique, 0x1000003a, 1), (unique, 0x10000039, 1)) | (unique, 0x10000038, 1) | (unique, 0x1000003a, 1), (unique, 0x10000039, 1) | inferred |
| 23 | 0x4d2fc8 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x4d2fcc | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x4d2fd0 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 26 | 0x4d2fd8 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x1, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 27 | 0x4d2fd8 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x4d2fd8 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x23d00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x23d00, 4) | inferred |
| 29 | 0x4d2fd8 | (ram, 0xa82510, 8) = phi((ram, 0xa82510, 8), (ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (ram, 0xa82510, 8) | inferred |
| 30 | 0x4d2fdc | (unique, 0x3b500, 8) = copy((const, 0x2, 8)) | (unique, 0x3b500, 8) | (const, 0x2, 8) | inferred |
| 31 | 0x4d2fdc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 32 | 0x4d2fdc | (unique, 0x3b500, 8) = phi((unique, 0x10000110, 8), (unique, 0x10000118, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000110, 8), (unique, 0x10000118, 8) | inferred |
| 33 | 0x4d2fdc | (unique, 0x10000110, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000110, 8) | (unique, 0x3b500, 8) | inferred |
| 34 | 0x4d2fdc | (unique, 0x10000118, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000118, 8) | (register, 0x4060, 8) | inferred |
| 35 | 0x4d2fe0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 36 | 0x4d2fe0 | (unique, 0x10000068, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4d2fe0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000068, 8), (unique, 0x3b500, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000068, 8), (unique, 0x3b500, 8), (const, 0x1, 8) | inferred |
| 38 | 0x4d2fe4 | (register, 0x5020, 4) = int2float((unique, 0x10000033, 4)) | (register, 0x5020, 4) | (unique, 0x10000033, 4) | inferred |
| 39 | 0x4d2fe4 | (unique, 0x10000033, 4) = int_zext((unique, 0x4a300, 1)) | (unique, 0x10000033, 4) | (unique, 0x4a300, 1) | inferred |
| 40 | 0x4d2fe8 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 41 | 0x4d2fec | (register, 0x4070, 4) = trunc((register, 0x5020, 4)) | (register, 0x4070, 4) | (register, 0x5020, 4) | inferred |
| 42 | 0x4d2ff0 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 43 | 0x4d2ff0 | (unique, 0x74900, 1) = subpiece((register, 0x4070, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (register, 0x4070, 4), (const, 0x0, 4) | inferred |
| 44 | 0x4d2ff0 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x6a, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x6a, 4) | inferred |
| 45 | 0x4d2ff0 | (unique, 0x10000078, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4d2ff0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000078, 8), (unique, 0x3b500, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000078, 8), (unique, 0x3b500, 8), (const, 0x1, 8) | inferred |
| 47 | 0x4d2ff8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 48 | 0x4d2ff8 | (unique, 0x10000088, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4d2ff8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000088, 8), (unique, 0x3b500, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000088, 8), (unique, 0x3b500, 8), (const, 0x1, 8) | inferred |
| 50 | 0x4d2ffc | (register, 0x105, 1) = int_less((unique, 0x4a300, 1), (const, 0x4, 1)) | (register, 0x105, 1) | (unique, 0x4a300, 1), (const, 0x4, 1) | inferred |
| 51 | 0x4d3000 | if ((register, 0x105, 1)) goto (ram, 0x4d3010, 1) |  | (ram, 0x4d3010, 1), (register, 0x105, 1) | inferred |
| 52 | 0x4d3004 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 53 | 0x4d3004 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x84, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x84, 4) | inferred |
| 54 | 0x4d3004 | (unique, 0x10000098, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4d3004 | (unique, 0xe300, 8) = ptradd((unique, 0x10000098, 8), (unique, 0x3b500, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000098, 8), (unique, 0x3b500, 8), (const, 0x1, 8) | inferred |
| 56 | 0x4d300c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 57 | 0x4d300c | (unique, 0x100000a8, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4d300c | (unique, 0xe300, 8) = ptradd((unique, 0x100000a8, 8), (unique, 0x3b500, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a8, 8), (unique, 0x3b500, 8), (const, 0x1, 8) | inferred |
| 59 | 0x4d3010 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 60 | 0x4d3010 | (unique, 0x4a300, 1) = phi((unique, 0x4a300, 1), (unique, 0x4a300, 1)) | (unique, 0x4a300, 1) | (unique, 0x4a300, 1), (unique, 0x4a300, 1) | inferred |
| 61 | 0x4d3010 | (ram, 0xa82510, 8) = phi((ram, 0xa82510, 8), (ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (ram, 0xa82510, 8) | inferred |
| 62 | 0x4d3010 | (unique, 0x100000b8, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4d3010 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000b8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 64 | 0x4d3014 | (unique, 0x10000029, 1) = (unique, 0x4a300, 1) - (unique, 0x4a300, 1) | (unique, 0x10000029, 1) | (unique, 0x4a300, 1), (unique, 0x4a300, 1) | exact |
| 65 | 0x4d3018 | (unique, 0x74700, 1) = (unique, 0x10000029, 1) + (unique, 0x4a100, 1) | (unique, 0x74700, 1) | (unique, 0x10000029, 1), (unique, 0x4a100, 1) | exact |
| 66 | 0x4d301c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 67 | 0x4d301c | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x9b, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x9b, 4) | inferred |
| 68 | 0x4d301c | (unique, 0x100000c8, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 69 | 0x4d301c | (unique, 0xbc00, 8) = ptradd((unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 70 | 0x4d3024 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 71 | 0x4d3024 | (unique, 0x100000d8, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4d3024 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d8, 8), (unique, 0x3b500, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d8, 8), (unique, 0x3b500, 8), (const, 0x1, 8) | inferred |
| 73 | 0x4d3028 | (unique, 0x23700, 8) = (unique, 0x3b500, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (unique, 0x3b500, 8), (const, 0x1, 8) | exact |
| 74 | 0x4d302c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xa, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xa, 8) | inferred |
| 75 | 0x4d3030 | (unique, 0x23d00, 4) = (register, 0x4098, 4) + (register, 0x4068, 4) | (unique, 0x23d00, 4) | (register, 0x4098, 4), (register, 0x4068, 4) | exact |
| 76 | 0x4d3030 | (register, 0x4068, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4068, 4) | (unique, 0x4a300, 1) | inferred |
| 77 | 0x4d3034 | if ((register, 0x108, 1)) goto (ram, 0x4d2fd8, 1) |  | (ram, 0x4d2fd8, 1), (register, 0x108, 1) | inferred |
| 78 | 0x4d3038 | if ((unique, 0x1000003b, 1)) goto (ram, 0x4d3064, 1) |  | (ram, 0x4d3064, 1), (unique, 0x1000003b, 1) | inferred |
| 79 | 0x4d3038 | (unique, 0x1000003b, 1) = bool_negate((unique, 0x10000038, 1)) | (unique, 0x1000003b, 1) | (unique, 0x10000038, 1) | inferred |
| 80 | 0x4d303c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 81 | 0x4d303c | (unique, 0x100000e8, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4d303c | (unique, 0xbc00, 8) = ptradd((unique, 0x100000e8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 83 | 0x4d3040 | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 84 | 0x4d3040 | if ((unique, 0x31500, 1)) goto (ram, 0x4d3064, 1) |  | (ram, 0x4d3064, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x4d3040 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 86 | 0x4d3044 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000f8, 8) | exact |
| 87 | 0x4d3044 | (unique, 0x100000f8, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4d3048 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 89 | 0x4d3048 | (unique, 0x10000100, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4d3048 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 91 | 0x4d304c | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (register, 0x4048, 4) | exact |
| 92 | 0x4d304c | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 93 | 0x4d304c | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 94 | 0x4d3050 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (register, 0x4040, 4) | inferred |
| 95 | 0x4d3050 | (register, 0x108, 1) = int_equal((unique, 0x23d00, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (unique, 0x23d00, 4), (register, 0x4040, 4) | inferred |
| 96 | 0x4d3050 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 97 | 0x4d3054 | if ((unique, 0x1000003d, 1)) goto (ram, 0x4d3064, 1) |  | (ram, 0x4d3064, 1), (unique, 0x1000003d, 1) | inferred |
| 98 | 0x4d3054 | (unique, 0x1000003d, 1) = bool_or((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x1000003d, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 99 | 0x4d3060 | (ram, 0x324570, 8)((const, 0xea, 2), (const, 0x3f800000, 4)) |  | (ram, 0x324570, 8), (const, 0xea, 2), (const, 0x3f800000, 4) | inferred |
| 100 | 0x4d3060 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0xe8, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0xe8, 4) | inferred |
| 101 | 0x4d3064 | (ram, 0xa82510, 8) = phi((ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0... | inferred |
| 102 | 0x4d3068 | (register, 0x108, 1) = int_equal((unique, 0x23d00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 103 | 0x4d3074 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 104 | 0x4d3074 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 105 | 0x4d3074 | (ram, 0xa82510, 8) = copy((ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x4d2f84\n0x4d2f94"]
    BB1["Block 1\n0x4d2f98\n0x4d2fa8"]
    BB2["Block 2\n0x4d2fb4\n0x4d2fb4"]
    BB3["Block 3\n0x4d2fac\n0x4d2fb0"]
    BB4["Block 4\n0x4d2fb8\n0x4d2fd4"]
    BB5["Block 5\n0x4d2fd8\n0x4d2fdc"]
    BB6["Block 6\n0x4d2fdc\n0x4d2fdc"]
    BB7["Block 7\n0x4d2fdc\n0x4d3000"]
    BB8["Block 8\n0x4d3004\n0x4d300c"]
    BB9["Block 9\n0x4d3010\n0x4d3034"]
    BB10["Block 10\n0x4d3038\n0x4d3038"]
    BB11["Block 11\n0x4d303c\n0x4d3040"]
    BB12["Block 12\n0x4d3044\n0x4d3054"]
    BB13["Block 13\n0x4d3058\n0x4d3060"]
    BB14["Block 14\n0x4d3064\n0x4d3074"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB5
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d2f84 | 0x4d2f94 | 0 | 2 |
| 1 | 0x4d2f98 | 0x4d2fa8 | 1 | 2 |
| 2 | 0x4d2fb4 | 0x4d2fb4 | 1 | 1 |
| 3 | 0x4d2fac | 0x4d2fb0 | 2 | 1 |
| 4 | 0x4d2fb8 | 0x4d2fd4 | 2 | 1 |
| 5 | 0x4d2fd8 | 0x4d2fdc | 2 | 2 |
| 6 | 0x4d2fdc | 0x4d2fdc | 1 | 1 |
| 7 | 0x4d2fdc | 0x4d3000 | 2 | 2 |
| 8 | 0x4d3004 | 0x4d300c | 1 | 1 |
| 9 | 0x4d3010 | 0x4d3034 | 2 | 2 |
| 10 | 0x4d3038 | 0x4d3038 | 1 | 2 |
| 11 | 0x4d303c | 0x4d3040 | 1 | 2 |
| 12 | 0x4d3044 | 0x4d3054 | 1 | 2 |
| 13 | 0x4d3058 | 0x4d3060 | 1 | 1 |
| 14 | 0x4d3064 | 0x4d3074 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x4d2f84\n0x4d2f97"]
    BB1["Block 1\n0x4d2f98\n0x4d2fab"]
    BB2["Block 2\n0x4d2fac\n0x4d2fb3"]
    BB3["Block 3\n0x4d2fb4\n0x4d2fb7"]
    BB4["Block 4\n0x4d2fb8\n0x4d2fd7"]
    BB5["Block 5\n0x4d2fd8\n0x4d3003"]
    BB6["Block 6\n0x4d3004\n0x4d300f"]
    BB7["Block 7\n0x4d3010\n0x4d3037"]
    BB8["Block 8\n0x4d3038\n0x4d303b"]
    BB9["Block 9\n0x4d303c\n0x4d3043"]
    BB10["Block 10\n0x4d3044\n0x4d3057"]
    BB11["Block 11\n0x4d3058\n0x4d3063"]
    BB12["Block 12\n0x4d3064\n0x4d3077"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d2f84 | 0x4d2f97 | 5 |
| 1 | 0x4d2f98 | 0x4d2fab | 5 |
| 2 | 0x4d2fac | 0x4d2fb3 | 2 |
| 3 | 0x4d2fb4 | 0x4d2fb7 | 1 |
| 4 | 0x4d2fb8 | 0x4d2fd7 | 8 |
| 5 | 0x4d2fd8 | 0x4d3003 | 11 |
| 6 | 0x4d3004 | 0x4d300f | 3 |
| 7 | 0x4d3010 | 0x4d3037 | 10 |
| 8 | 0x4d3038 | 0x4d303b | 1 |
| 9 | 0x4d303c | 0x4d3043 | 2 |
| 10 | 0x4d3044 | 0x4d3057 | 5 |
| 11 | 0x4d3058 | 0x4d3063 | 3 |
| 12 | 0x4d3064 | 0x4d3077 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 10 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Perc | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakePlayerGainInfluenceInZone["MakePlayerGainInfluenceInZone"]
    Update_caller["Update"]
    Update_caller --> MakePlayerGainInfluenceInZone
    IncrementStat_callee["IncrementStat"]
    MakePlayerGainInfluenceInZone -->|"call"| IncrementStat_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGangWars` | `0x4d0fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IncrementStat` | `CStats` | `0x324570` | `0x4d3060` | No | Yes | IncrementStat |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871e60` | — | — | INDIRECTION | No | Yes |
| `0x8b5990` | — | — | DATA | No | Yes |
| `0x4d11bc` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1318` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1414` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CGangWars::MakePlayerGainInfluenceInZone | CGangWars | DATA | Yes | Yes |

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

