# Function: `SetWeatherToAppropriateTypeNow`

> **Qualified Name:** `CWeather::SetWeatherToAppropriateTypeNow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f2510` |
| **Signature** | `void SetWeatherToAppropriateTypeNow(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWeather` |
| **Class** | `CWeather` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x7f2510` .. `0x7f264f` |

## Function Metadata

**Comment:**

weather.cpp:945
DWARF DIE: 12bb740
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f2510
 * Qualified namespace: CWeather
 * Class / struct (namespace): CWeather
 * Signature: void SetWeatherToAppropriateTypeNow(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

/* weather.cpp:945
   DWARF DIE: 12bb740
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWeather::SetWeatherToAppropriateTypeNow(void)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  CVector CVar4;
  
                    /* Unresolved local var: Int8 * pWeatherList@[???]
                       Unresolved local var: CVector Coors@[???] */
  CVar4 = FindPlayerCoors(-1);
  fVar3 = CVar4.super_RwV3d.y;
  fVar2 = CVar4.super_RwV3d.x;
                    /* Begin: inline void UpdateWeatherRegion(CVector * pCoors)
                       Unresolved local var: CVector Coors@[???] */
  if ((fVar2 <= 1000.0) || (fVar3 <= 910.0)) {
    if (((fVar3 <= 1280.0) || (fVar2 <= -850.0)) || (1000.0 <= fVar2)) {
      if (((1430.0 <= fVar3) || (-1430.0 <= fVar2)) || (fVar3 <= -580.0)) {
        uVar1 = (uint)(fVar3 < -850.0 && (-3000.0 < fVar3 && (250.0 < fVar2 && fVar2 < 3000.0)));
      }
      else {
        uVar1 = 2;
      }
    }
    else {
      uVar1 = 4;
    }
  }
  else {
    uVar1 = 3;
  }
                    /* Begin: inline Int8 * FindWeatherTypesList(void) */
  WeatherRegion = (Int16)uVar1;
  ForcedWeatherType = -1;
  OldWeatherType = (short)(char)*(&PTR_WeatherTypesListDesert_0093d520)[uVar1 ^ 4];
  NewWeatherType = (short)(char)*(&PTR_WeatherTypesListDesert_0093d520)[uVar1 ^ 4];
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f251c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x7f251c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7f251c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7f251c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7f251c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7f251c` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7f251c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7f252c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point less-than-or-equal |
| 8 | `0x7f252c` | **CBRANCH** | `` | `(ram, 0x7f2548, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7f253c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x44638000, 4)` | Floating-point less-than-or-equal |
| 10 | `0x7f253c` | **CBRANCH** | `` | `(ram, 0x7f2548, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7f2540` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 12 | `0x7f2544` | **BRANCH** | `` | `(ram, 0x7f25fc, 1)` | Unconditional jump to target address |
| 13 | `0x7f2554` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x44a00000, 4)` | Floating-point less-than-or-equal |
| 14 | `0x7f2554` | **CBRANCH** | `` | `(ram, 0x7f2578, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7f2564` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0xc4548000, 4)` | Floating-point less-than-or-equal |
| 16 | `0x7f2564` | **CBRANCH** | `` | `(ram, 0x7f2578, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7f2568` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x447a0000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 18 | `0x7f256c` | **CBRANCH** | `` | `(ram, 0x7f2578, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7f2570` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 20 | `0x7f2574` | **BRANCH** | `` | `(ram, 0x7f25fc, 1)` | Unconditional jump to target address |
| 21 | `0x7f2580` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x44b2c000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 22 | `0x7f2584` | **CBRANCH** | `` | `(ram, 0x7f25b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7f2590` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc4b2c000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 24 | `0x7f2594` | **CBRANCH** | `` | `(ram, 0x7f25b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7f25a4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0xc4110000, 4)` | Floating-point less-than-or-equal |
| 26 | `0x7f25a4` | **CBRANCH** | `` | `(ram, 0x7f25b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7f25a8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 28 | `0x7f25ac` | **BRANCH** | `` | `(ram, 0x7f25fc, 1)` | Unconditional jump to target address |
| 29 | `0x7f25c8` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x437a0000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 30 | `0x7f25cc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x453b8000, 4)` | Floating-point less-than |
| 31 | `0x7f25e4` | **BOOL_AND** | `(unique, 0x1000004e, 1)` | `(unique, 0x5a00, 1), (register, 0x100, 1)` | Boolean AND |
| 32 | `0x7f25e8` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0xc53b8000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 33 | `0x7f25ec` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0xc4548000, 4)` | Floating-point less-than |
| 34 | `0x7f25f0` | **BOOL_AND** | `(unique, 0x1000004f, 1)` | `(unique, 0x5a00, 1), (unique, 0x1000004e, 1)` | Boolean AND |
| 35 | `0x7f25f8` | **INT_ZEXT** | `(unique, 0x24900, 4)` | `(unique, 0x10000050, 1)` | Zero-extend integer to a larger bit-width |
| 36 | `0x7f25f8` | **BOOL_AND** | `(unique, 0x10000050, 1)` | `(register, 0x100, 1), (unique, 0x1000004f, 1)` | Boolean AND |
| 37 | `0x7f25fc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7f2600` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Bitwise exclusive OR |
| 39 | `0x7f2600` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x3f800, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x7f261c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 41 | `0x7f261c` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(const, 0x0, 8), (const, 0x93d520, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7f261c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007d, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x7f2624` | **COPY** | `(ram, 0xe216f6, 2)` | `(unique, 0x74a00, 2)` | Direct copy/assignment of a value |
| 44 | `0x7f2624` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x7f2628` | **COPY** | `(ram, 0xe216f4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 46 | `0x7f262c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 47 | `0x7f262c` | **INT_SEXT** | `(register, 0x4040, 2)` | `(unique, 0x10000095, 1)` | Sign-extend integer to a larger bit-width |
| 48 | `0x7f262c` | **CAST** | `(unique, 0x10000095, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 49 | `0x7f2640` | **COPY** | `(ram, 0xe216f0, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 50 | `0x7f2644` | **COPY** | `(ram, 0xe216f2, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 51 | `0x7f264c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 52 | `0x7f264c` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 53 | `0x7f264c` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 54 | `0x7f264c` | **COPY** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2)` | Direct copy/assignment of a value |
| 55 | `0x7f264c` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESS | Floating-point less-than |
| BOOL_AND | Boolean AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_XOR | Bitwise exclusive OR |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | ? | — | 30 | 585 | 555 |
| uVar1 | (unique, 0x24900, 4) | ? | — | 331 | 536 | 205 |
| uVar1 | (register, 0x4040, 4) | ? | — | 59 | 536 | 477 |
| uVar1 | (register, 0x4040, 4) | ? | — | 535 | 536 | 1 |
| uVar1 | (register, 0x4040, 4) | ? | — | 536 | 539 | 3 |
| uVar1 | (register, 0x4040, 4) | ? | — | 536 | 538 | 2 |
| CVar4 | (VARIABLE, 0x0, 12) | ? | — | 9 | 338 | 329 |
| fVar3 | (register, 0x5020, 4) | ? | — | 52 | 603 | 551 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4040, 4) | 0x7f25fc | INT_XOR@0x7f2600, SUBPIECE@0x7f2624 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 28

## Decompiler AST

Nodes: 126 | Edges: 125

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f2510 | — |
| block_1 | BlockNode | B1 | 0x7f2530 | — |
| block_2 | BlockNode | B2 | 0x7f2540 | — |
| block_3 | BlockNode | B3 | 0x7f2548 | — |
| block_4 | BlockNode | B4 | 0x7f2558 | — |
| block_5 | BlockNode | B5 | 0x7f2568 | — |
| block_6 | BlockNode | B6 | 0x7f2570 | — |
| block_7 | BlockNode | B7 | 0x7f2578 | — |
| block_8 | BlockNode | B8 | 0x7f2588 | — |
| block_9 | BlockNode | B9 | 0x7f2598 | — |
| block_10 | BlockNode | B10 | 0x7f25a8 | — |
| block_11 | BlockNode | B11 | 0x7f25b0 | — |
| block_12 | BlockNode | B12 | 0x7f25fc | — |
| stmt_0 | StmtNode | call | 0x7f251c | 0 |
| expr_1 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f251c | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f251c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f251c | 3 |
| expr_7 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2), (const, 0x9, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f251c | 4 |
| expr_9 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x9, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f251c | 5 |
| expr_11 | ExprNode | (ram, 0xe216f4, 2) (ram, 0xe216f4, 2), (const, 0x9, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f251c | 6 |
| expr_13 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x9, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f252c | 7 |
| expr_15 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x7f252c | 8 |
| expr_17 | ExprNode | None (ram, 0x7f2548, 1), (unique, 0x2b00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f253c | 9 |
| expr_19 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0x44638000, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x7f253c | 10 |
| expr_21 | ExprNode | None (ram, 0x7f2548, 1), (unique, 0x2b00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f2540 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (const, 0x3, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x7f2544 | 12 |
| expr_25 | ExprNode | None (ram, 0x7f25fc, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f2554 | 13 |
| expr_27 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0x44a00000, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x7f2554 | 14 |
| expr_29 | ExprNode | None (ram, 0x7f2578, 1), (unique, 0x2b00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f2564 | 15 |
| expr_31 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0xc4548000, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x7f2564 | 16 |
| expr_33 | ExprNode | None (ram, 0x7f2578, 1), (unique, 0x2b00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f2568 | 17 |
| expr_35 | ExprNode | (register, 0x100, 1) (const, 0x447a0000, 4), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x7f256c | 18 |
| expr_37 | ExprNode | None (ram, 0x7f2578, 1), (register, 0x100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f2570 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x7f2574 | 20 |
| expr_41 | ExprNode | None (ram, 0x7f25fc, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f2580 | 21 |
| expr_43 | ExprNode | (register, 0x100, 1) (const, 0x44b2c000, 4), (register, 0x5020, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x7f2584 | 22 |
| expr_45 | ExprNode | None (ram, 0x7f25b0, 1), (register, 0x100, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f2590 | 23 |
| expr_47 | ExprNode | (register, 0x100, 1) (const, 0xc4b2c000, 4), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x7f2594 | 24 |
| expr_49 | ExprNode | None (ram, 0x7f25b0, 1), (register, 0x100, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f25a4 | 25 |
| expr_51 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0xc4110000, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x7f25a4 | 26 |
| expr_53 | ExprNode | None (ram, 0x7f25b0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f25a8 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x7f25ac | 28 |
| expr_57 | ExprNode | None (ram, 0x7f25fc, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f25c8 | 29 |
| expr_59 | ExprNode | (unique, 0x5a00, 1) (const, 0x437a0000, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f25cc | 30 |
| expr_61 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x453b8000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f25e4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000004e, 1) (unique, 0x5a00, 1), (register, 0x100, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f25e8 | 32 |
| expr_65 | ExprNode | (unique, 0x5a00, 1) (const, 0xc53b8000, 4), (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f25ec | 33 |
| expr_67 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0xc4548000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f25f0 | 34 |
| expr_69 | ExprNode | (unique, 0x1000004f, 1) (unique, 0x5a00, 1), (unique, 0x1000004e, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f25f8 | 35 |
| expr_71 | ExprNode | (unique, 0x24900, 4) (unique, 0x10000050, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f25f8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000050, 1) (register, 0x100, 1), (unique, 0x1000004f, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f25fc | 37 |
| expr_75 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_76 | StmtNode | assignment | 0x7f2600 | 38 |
| expr_77 | ExprNode | (unique, 0x3f800, 4) (register, 0x4040, 4), (const, 0x4, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f2600 | 39 |
| expr_79 | ExprNode | (register, 0x4050, 8) (unique, 0x3f800, 4) | — | — |
| stmt_80 | StmtNode | load | 0x7f261c | 40 |
| expr_81 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f261c | 41 |
| expr_83 | ExprNode | (unique, 0x1000007d, 8) (const, 0x0, 8), (const, 0x93d520, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f261c | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007d, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_86 | StmtNode | assignment | 0x7f2624 | 43 |
| expr_87 | ExprNode | (ram, 0xe216f6, 2) (unique, 0x74a00, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f2624 | 44 |
| expr_89 | ExprNode | (unique, 0x74a00, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f2628 | 45 |
| expr_91 | ExprNode | (ram, 0xe216f4, 2) (const, 0xffff, 2) | — | — |
| stmt_92 | StmtNode | load | 0x7f262c | 46 |
| expr_93 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f262c | 47 |
| expr_95 | ExprNode | (register, 0x4040, 2) (unique, 0x10000095, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f262c | 48 |
| expr_97 | ExprNode | (unique, 0x10000095, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f2640 | 49 |
| expr_99 | ExprNode | (ram, 0xe216f0, 2) (register, 0x4040, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f2644 | 50 |
| expr_101 | ExprNode | (ram, 0xe216f2, 2) (register, 0x4040, 2) | — | — |
| stmt_102 | StmtNode | return | 0x7f264c | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f264c | 52 |
| expr_105 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f264c | 53 |
| expr_107 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f264c | 54 |
| expr_109 | ExprNode | (ram, 0xe216f4, 2) (ram, 0xe216f4, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f264c | 55 |
| expr_111 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f251c | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x7f251c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x7f251c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x7f251c | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x9, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x9, 4) | inferred |
| 4 | 0x7f251c | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x9, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x9, 4) | inferred |
| 5 | 0x7f251c | (ram, 0xe216f4, 2) = indirect((ram, 0xe216f4, 2), (const, 0x9, 4)) | (ram, 0xe216f4, 2) | (ram, 0xe216f4, 2), (const, 0x9, 4) | inferred |
| 6 | 0x7f251c | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x9, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x9, 4) | inferred |
| 7 | 0x7f252c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x447a0000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 8 | 0x7f252c | if ((unique, 0x2b00, 1)) goto (ram, 0x7f2548, 1) |  | (ram, 0x7f2548, 1), (unique, 0x2b00, 1) | inferred |
| 9 | 0x7f253c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x44638000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x44638000, 4) | inferred |
| 10 | 0x7f253c | if ((unique, 0x2b00, 1)) goto (ram, 0x7f2548, 1) |  | (ram, 0x7f2548, 1), (unique, 0x2b00, 1) | inferred |
| 11 | 0x7f2540 | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 12 | 0x7f2544 | branch((ram, 0x7f25fc, 1)) |  | (ram, 0x7f25fc, 1) | inferred |
| 13 | 0x7f2554 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x44a00000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x44a00000, 4) | inferred |
| 14 | 0x7f2554 | if ((unique, 0x2b00, 1)) goto (ram, 0x7f2578, 1) |  | (ram, 0x7f2578, 1), (unique, 0x2b00, 1) | inferred |
| 15 | 0x7f2564 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xc4548000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0xc4548000, 4) | inferred |
| 16 | 0x7f2564 | if ((unique, 0x2b00, 1)) goto (ram, 0x7f2578, 1) |  | (ram, 0x7f2578, 1), (unique, 0x2b00, 1) | inferred |
| 17 | 0x7f2568 | (register, 0x100, 1) = float_lessequal((const, 0x447a0000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x447a0000, 4), (register, 0x5000, 4) | inferred |
| 18 | 0x7f256c | if ((register, 0x100, 1)) goto (ram, 0x7f2578, 1) |  | (ram, 0x7f2578, 1), (register, 0x100, 1) | inferred |
| 19 | 0x7f2570 | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 20 | 0x7f2574 | branch((ram, 0x7f25fc, 1)) |  | (ram, 0x7f25fc, 1) | inferred |
| 21 | 0x7f2580 | (register, 0x100, 1) = float_lessequal((const, 0x44b2c000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x44b2c000, 4), (register, 0x5020, 4) | inferred |
| 22 | 0x7f2584 | if ((register, 0x100, 1)) goto (ram, 0x7f25b0, 1) |  | (ram, 0x7f25b0, 1), (register, 0x100, 1) | inferred |
| 23 | 0x7f2590 | (register, 0x100, 1) = float_lessequal((const, 0xc4b2c000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0xc4b2c000, 4), (register, 0x5000, 4) | inferred |
| 24 | 0x7f2594 | if ((register, 0x100, 1)) goto (ram, 0x7f25b0, 1) |  | (ram, 0x7f25b0, 1), (register, 0x100, 1) | inferred |
| 25 | 0x7f25a4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0xc4110000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0xc4110000, 4) | inferred |
| 26 | 0x7f25a4 | if ((unique, 0x2b00, 1)) goto (ram, 0x7f25b0, 1) |  | (ram, 0x7f25b0, 1), (unique, 0x2b00, 1) | inferred |
| 27 | 0x7f25a8 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 28 | 0x7f25ac | branch((ram, 0x7f25fc, 1)) |  | (ram, 0x7f25fc, 1) | inferred |
| 29 | 0x7f25c8 | (unique, 0x5a00, 1) = float_less((const, 0x437a0000, 4), (register, 0x5000, 4)) | (unique, 0x5a00, 1) | (const, 0x437a0000, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x7f25cc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x453b8000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x453b8000, 4) | inferred |
| 31 | 0x7f25e4 | (unique, 0x1000004e, 1) = bool_and((unique, 0x5a00, 1), (register, 0x100, 1)) | (unique, 0x1000004e, 1) | (unique, 0x5a00, 1), (register, 0x100, 1) | inferred |
| 32 | 0x7f25e8 | (unique, 0x5a00, 1) = float_less((const, 0xc53b8000, 4), (register, 0x5020, 4)) | (unique, 0x5a00, 1) | (const, 0xc53b8000, 4), (register, 0x5020, 4) | inferred |
| 33 | 0x7f25ec | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0xc4548000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0xc4548000, 4) | inferred |
| 34 | 0x7f25f0 | (unique, 0x1000004f, 1) = bool_and((unique, 0x5a00, 1), (unique, 0x1000004e, 1)) | (unique, 0x1000004f, 1) | (unique, 0x5a00, 1), (unique, 0x1000004e, 1) | inferred |
| 35 | 0x7f25f8 | (unique, 0x24900, 4) = int_zext((unique, 0x10000050, 1)) | (unique, 0x24900, 4) | (unique, 0x10000050, 1) | inferred |
| 36 | 0x7f25f8 | (unique, 0x10000050, 1) = bool_and((register, 0x100, 1), (unique, 0x1000004f, 1)) | (unique, 0x10000050, 1) | (register, 0x100, 1), (unique, 0x1000004f, 1) | inferred |
| 37 | 0x7f25fc | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x24900, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 38 | 0x7f2600 | (unique, 0x3f800, 4) = int_xor((register, 0x4040, 4), (const, 0x4, 4)) | (unique, 0x3f800, 4) | (register, 0x4040, 4), (const, 0x4, 4) | inferred |
| 39 | 0x7f2600 | (register, 0x4050, 8) = int_zext((unique, 0x3f800, 4)) | (register, 0x4050, 8) | (unique, 0x3f800, 4) | inferred |
| 40 | 0x7f261c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 41 | 0x7f261c | (unique, 0x1000007d, 8) = ptrsub((const, 0x0, 8), (const, 0x93d520, 8)) | (unique, 0x1000007d, 8) | (const, 0x0, 8), (const, 0x93d520, 8) | inferred |
| 42 | 0x7f261c | (unique, 0xe300, 8) = ptradd((unique, 0x1000007d, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007d, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 43 | 0x7f2624 | (ram, 0xe216f6, 2) = copy((unique, 0x74a00, 2)) | (ram, 0xe216f6, 2) | (unique, 0x74a00, 2) | inferred |
| 44 | 0x7f2624 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 45 | 0x7f2628 | (ram, 0xe216f4, 2) = copy((const, 0xffff, 2)) | (ram, 0xe216f4, 2) | (const, 0xffff, 2) | inferred |
| 46 | 0x7f262c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 47 | 0x7f262c | (register, 0x4040, 2) = int_sext((unique, 0x10000095, 1)) | (register, 0x4040, 2) | (unique, 0x10000095, 1) | inferred |
| 48 | 0x7f262c | (unique, 0x10000095, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x10000095, 1) | (unique, 0x4ab00, 1) | inferred |
| 49 | 0x7f2640 | (ram, 0xe216f0, 2) = copy((register, 0x4040, 2)) | (ram, 0xe216f0, 2) | (register, 0x4040, 2) | inferred |
| 50 | 0x7f2644 | (ram, 0xe216f2, 2) = copy((register, 0x4040, 2)) | (ram, 0xe216f2, 2) | (register, 0x4040, 2) | inferred |
| 51 | 0x7f264c | return  |  | (const, 0x0, 8) | inferred |
| 52 | 0x7f264c | (ram, 0xe216f0, 2) = copy((ram, 0xe216f0, 2)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2) | inferred |
| 53 | 0x7f264c | (ram, 0xe216f2, 2) = copy((ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2) | inferred |
| 54 | 0x7f264c | (ram, 0xe216f4, 2) = copy((ram, 0xe216f4, 2)) | (ram, 0xe216f4, 2) | (ram, 0xe216f4, 2) | inferred |
| 55 | 0x7f264c | (ram, 0xe216f6, 2) = copy((ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7f2510\n0x7f252c"]
    BB1["Block 1\n0x7f2530\n0x7f253c"]
    BB2["Block 2\n0x7f2540\n0x7f2544"]
    BB3["Block 3\n0x7f2548\n0x7f2554"]
    BB4["Block 4\n0x7f2558\n0x7f2564"]
    BB5["Block 5\n0x7f2568\n0x7f256c"]
    BB6["Block 6\n0x7f2570\n0x7f2574"]
    BB7["Block 7\n0x7f2578\n0x7f2584"]
    BB8["Block 8\n0x7f2588\n0x7f2594"]
    BB9["Block 9\n0x7f2598\n0x7f25a4"]
    BB10["Block 10\n0x7f25a8\n0x7f25ac"]
    BB11["Block 11\n0x7f25b0\n0x7f25f8"]
    BB12["Block 12\n0x7f25fc\n0x7f264c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB12
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB12
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f2510 | 0x7f252c | 0 | 2 |
| 1 | 0x7f2530 | 0x7f253c | 1 | 2 |
| 2 | 0x7f2540 | 0x7f2544 | 1 | 1 |
| 3 | 0x7f2548 | 0x7f2554 | 2 | 2 |
| 4 | 0x7f2558 | 0x7f2564 | 1 | 2 |
| 5 | 0x7f2568 | 0x7f256c | 1 | 2 |
| 6 | 0x7f2570 | 0x7f2574 | 1 | 1 |
| 7 | 0x7f2578 | 0x7f2584 | 3 | 2 |
| 8 | 0x7f2588 | 0x7f2594 | 1 | 2 |
| 9 | 0x7f2598 | 0x7f25a4 | 1 | 2 |
| 10 | 0x7f25a8 | 0x7f25ac | 1 | 1 |
| 11 | 0x7f25b0 | 0x7f25f8 | 3 | 1 |
| 12 | 0x7f25fc | 0x7f264c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7f2510\n0x7f252f"]
    BB1["Block 1\n0x7f2530\n0x7f253f"]
    BB2["Block 2\n0x7f2540\n0x7f2547"]
    BB3["Block 3\n0x7f2548\n0x7f2557"]
    BB4["Block 4\n0x7f2558\n0x7f2567"]
    BB5["Block 5\n0x7f2568\n0x7f256f"]
    BB6["Block 6\n0x7f2570\n0x7f2577"]
    BB7["Block 7\n0x7f2578\n0x7f2587"]
    BB8["Block 8\n0x7f2588\n0x7f2597"]
    BB9["Block 9\n0x7f2598\n0x7f25a7"]
    BB10["Block 10\n0x7f25a8\n0x7f25af"]
    BB11["Block 11\n0x7f25b0\n0x7f25fb"]
    BB12["Block 12\n0x7f25fc\n0x7f264f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB12
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f2510 | 0x7f252f | 8 |
| 1 | 0x7f2530 | 0x7f253f | 4 |
| 2 | 0x7f2540 | 0x7f2547 | 2 |
| 3 | 0x7f2548 | 0x7f2557 | 4 |
| 4 | 0x7f2558 | 0x7f2567 | 4 |
| 5 | 0x7f2568 | 0x7f256f | 2 |
| 6 | 0x7f2570 | 0x7f2577 | 2 |
| 7 | 0x7f2578 | 0x7f2587 | 4 |
| 8 | 0x7f2588 | 0x7f2597 | 4 |
| 9 | 0x7f2598 | 0x7f25a7 | 4 |
| 10 | 0x7f25a8 | 0x7f25af | 2 |
| 11 | 0x7f25b0 | 0x7f25fb | 19 |
| 12 | 0x7f25fc | 0x7f264f | 21 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 7 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eb90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetWeatherToAppropriateTypeNow["SetWeatherToAppropriateTypeNow"]
    SetWeatherToAppropriateTypeNow_caller["SetWeatherToAppropriateTypeNow"]
    SetWeatherToAppropriateTypeNow_caller --> SetWeatherToAppropriateTypeNow
    FindPlayerCoors_callee["FindPlayerCoors"]
    SetWeatherToAppropriateTypeNow -->|"call"| FindPlayerCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetWeatherToAppropriateTypeNow` | `CWeather` | `0x324d40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x7f251c` | No | Yes | FindPlayerCoors |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943750` | — | — | DATA | No | Yes |
| `0x324d4c` | CWeather::SetWeatherToAppropriateTypeNow | CWeather | COMPUTED_CALL | Yes | Yes |
| `0x886ff8` | — | — | INDIRECTION | No | Yes |
| `0x90d690` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CWeather::SetWeatherToAppropriateTypeNow | CWeather | WRITE | Yes | Yes |

## Class Context: `CWeather`

```mermaid
classDiagram
    class CWeather {
        undefined ?
        ForecastWeather()
        ForceWeather()
        Update()
        SetWeatherToAppropriateTypeNow()
        ForceWeatherNow()
    }
    note "No inheritance relations found"
```

