# Function: `ClearVehiclePopulationCheats`

> **Qualified Name:** `CCheat::ClearVehiclePopulationCheats`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c5464` |
| **Signature** | `void ClearVehiclePopulationCheats(eCheat thisCheat)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x4c5464` .. `0x4c54f3` |

## Function Metadata

**Comment:**

cheat.h:327
DWARF DIE: 51c5a7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c5464
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void ClearVehiclePopulationCheats(eCheat thisCheat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BeachPartyCheat @ 0x31b960 | CCheat
 * CALLEE: FunhouseCheat @ 0x331870 | CCheat
 * CALLEE: CountrysideInvasionCheat @ 0x321300 | CCheat
 * TYPE: eCheat | eCheat
 */

/* cheat.h:327
   DWARF DIE: 51c5a7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::ClearVehiclePopulationCheats(eCheat thisCheat)

{
  if ((thisCheat != BEACHPARTY_CHEAT) && (m_aCheatsActive[0x31] != '\0')) {
    BeachPartyCheat();
  }
  if ((thisCheat != ALLCARSARESHIT_CHEAT) && (m_aCheatsActive[0x36] != '\0')) {
    m_aCheatsActive[0x36] = '\0';
  }
  if ((thisCheat != ALLCARSAREGREAT_CHEAT) && (m_aCheatsActive[0x37] != '\0')) {
    m_aCheatsActive[0x37] = '\0';
  }
  if ((thisCheat != FUNHOUSE_CHEAT) && (m_aCheatsActive[0x4e] != '\0')) {
    FunhouseCheat();
  }
  if ((thisCheat != COUNTRYSIDEINVASION_CHEAT) && (m_aCheatsActive[0x53] != '\0')) {
    CountrysideInvasionCheat();
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c547c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x31, 4)` | Integer inequality comparison (!=) |
| 1 | `0x4c5480` | **CBRANCH** | `` | `(ram, 0x4c5490, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4c5488` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76911, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x4c5488` | **CBRANCH** | `` | `(ram, 0x4c5490, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4c548c` | **CALL** | `` | `(ram, 0x31b960, 8)` | Direct function call |
| 5 | `0x4c548c` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4c548c` | **INDIRECT** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4c548c` | **INDIRECT** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4c548c` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4c548c` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4c5490` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x36, 4)` | Integer inequality comparison (!=) |
| 11 | `0x4c5490` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4c5490` | **MULTIEQUAL** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4c5490` | **MULTIEQUAL** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa76917, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4c5490` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4c5490` | **MULTIEQUAL** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4c5494` | **CBRANCH** | `` | `(ram, 0x4c54a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4c549c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76916, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 18 | `0x4c549c` | **CBRANCH** | `` | `(ram, 0x4c54a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4c54a0` | **COPY** | `(ram, 0xa76916, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x4c54a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| 21 | `0x4c54a4` | **MULTIEQUAL** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4c54a8` | **CBRANCH** | `` | `(ram, 0x4c54b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4c54b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76917, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x4c54b0` | **CBRANCH** | `` | `(ram, 0x4c54b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4c54b4` | **COPY** | `(ram, 0xa76917, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x4c54b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4e, 4)` | Integer inequality comparison (!=) |
| 27 | `0x4c54b8` | **MULTIEQUAL** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa76917, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4c54bc` | **CBRANCH** | `` | `(ram, 0x4c54cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4c54c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa7692e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 30 | `0x4c54c4` | **CBRANCH** | `` | `(ram, 0x4c54cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4c54c8` | **CALL** | `` | `(ram, 0x331870, 8)` | Direct function call |
| 32 | `0x4c54c8` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4c54c8` | **INDIRECT** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4c54c8` | **INDIRECT** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4c54c8` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4c54c8` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4c54cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x53, 4)` | Integer inequality comparison (!=) |
| 38 | `0x4c54cc` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x4c54cc` | **MULTIEQUAL** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x4c54cc` | **MULTIEQUAL** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa76917, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x4c54cc` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x4c54cc` | **MULTIEQUAL** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4c54d0` | **CBRANCH** | `` | `(ram, 0x4c54e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4c54d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76933, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 45 | `0x4c54d8` | **CBRANCH** | `` | `(ram, 0x4c54e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4c54e4` | **CALL** | `` | `(ram, 0x321300, 8)` | Direct function call |
| 47 | `0x4c54e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 48 | `0x4c54e4` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4c54e4` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 50 | `0x4c54e4` | **INDIRECT** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4c54e4` | **COPY** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1)` | Direct copy/assignment of a value |
| 52 | `0x4c54e4` | **INDIRECT** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4c54e4` | **COPY** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1)` | Direct copy/assignment of a value |
| 54 | `0x4c54e4` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4c54e4` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 56 | `0x4c54e4` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4c54e4` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |
| 58 | `0x4c54f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 59 | `0x4c54f0` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 60 | `0x4c54f0` | **COPY** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1)` | Direct copy/assignment of a value |
| 61 | `0x4c54f0` | **COPY** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1)` | Direct copy/assignment of a value |
| 62 | `0x4c54f0` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 63 | `0x4c54f0` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| thisCheat | (register, 0x4000, 4) | ? | — | 28 | 104 | 76 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| thisCheat | eCheat | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 5

## Decompiler AST

Nodes: 145 | Edges: 144

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c5464 | — |
| block_1 | BlockNode | B1 | 0x4c5484 | — |
| block_2 | BlockNode | B2 | 0x4c548c | — |
| block_3 | BlockNode | B3 | 0x4c5490 | — |
| block_4 | BlockNode | B4 | 0x4c5498 | — |
| block_5 | BlockNode | B5 | 0x4c54a0 | — |
| block_6 | BlockNode | B6 | 0x4c54a4 | — |
| block_7 | BlockNode | B7 | 0x4c54ac | — |
| block_8 | BlockNode | B8 | 0x4c54b4 | — |
| block_9 | BlockNode | B9 | 0x4c54b8 | — |
| block_10 | BlockNode | B10 | 0x4c54c0 | — |
| block_11 | BlockNode | B11 | 0x4c54c8 | — |
| block_12 | BlockNode | B12 | 0x4c54cc | — |
| block_13 | BlockNode | B13 | 0x4c54d4 | — |
| block_14 | BlockNode | B14 | 0x4c54e8 | — |
| block_15 | BlockNode | B15 | 0x4c54dc | — |
| stmt_0 | StmtNode | assignment | 0x4c547c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x31, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4c5480 | 1 |
| expr_3 | ExprNode | None (ram, 0x4c5490, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c5488 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (ram, 0xa76911, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x4c5488 | 3 |
| expr_7 | ExprNode | None (ram, 0x4c5490, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x4c548c | 4 |
| expr_9 | ExprNode | None (ram, 0x31b960, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c548c | 5 |
| expr_11 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (const, 0x28, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c548c | 6 |
| expr_13 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1), (const, 0x28, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c548c | 7 |
| expr_15 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1), (const, 0x28, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c548c | 8 |
| expr_17 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0x28, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c548c | 9 |
| expr_19 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (const, 0x28, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c5490 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x36, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c5490 | 11 |
| expr_23 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c5490 | 12 |
| expr_25 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c5490 | 13 |
| expr_27 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa76917, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c5490 | 14 |
| expr_29 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c5490 | 15 |
| expr_31 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x4c5494 | 16 |
| expr_33 | ExprNode | None (ram, 0x4c54a4, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c549c | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (ram, 0xa76916, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x4c549c | 18 |
| expr_37 | ExprNode | None (ram, 0x4c54a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c54a0 | 19 |
| expr_39 | ExprNode | (ram, 0xa76916, 1) (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c54a4 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c54a4 | 21 |
| expr_43 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x4c54a8 | 22 |
| expr_45 | ExprNode | None (ram, 0x4c54b8, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c54b0 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (ram, 0xa76917, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x4c54b0 | 24 |
| expr_49 | ExprNode | None (ram, 0x4c54b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c54b4 | 25 |
| expr_51 | ExprNode | (ram, 0xa76917, 1) (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c54b8 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c54b8 | 27 |
| expr_55 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa76917, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x4c54bc | 28 |
| expr_57 | ExprNode | None (ram, 0x4c54cc, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c54c4 | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (ram, 0xa7692e, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x4c54c4 | 30 |
| expr_61 | ExprNode | None (ram, 0x4c54cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | call | 0x4c54c8 | 31 |
| expr_63 | ExprNode | None (ram, 0x331870, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c54c8 | 32 |
| expr_65 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (const, 0x62, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c54c8 | 33 |
| expr_67 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1), (const, 0x62, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c54c8 | 34 |
| expr_69 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1), (const, 0x62, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c54c8 | 35 |
| expr_71 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0x62, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c54c8 | 36 |
| expr_73 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (const, 0x62, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c54cc | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x53, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c54cc | 38 |
| expr_77 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c54cc | 39 |
| expr_79 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c54cc | 40 |
| expr_81 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa76917, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c54cc | 41 |
| expr_83 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c54cc | 42 |
| expr_85 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x4c54d0 | 43 |
| expr_87 | ExprNode | None (ram, 0x4c54e8, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c54d8 | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (ram, 0xa76933, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x4c54d8 | 45 |
| expr_91 | ExprNode | None (ram, 0x4c54e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | call | 0x4c54e4 | 46 |
| expr_93 | ExprNode | None (ram, 0x321300, 8) | — | — |
| stmt_94 | StmtNode | return | 0x4c54e4 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c54e4 | 48 |
| expr_97 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (const, 0x80, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c54e4 | 49 |
| expr_99 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c54e4 | 50 |
| expr_101 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1), (const, 0x80, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c54e4 | 51 |
| expr_103 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c54e4 | 52 |
| expr_105 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1), (const, 0x80, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c54e4 | 53 |
| expr_107 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c54e4 | 54 |
| expr_109 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0x80, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c54e4 | 55 |
| expr_111 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4c54e4 | 56 |
| expr_113 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (const, 0x80, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4c54e4 | 57 |
| expr_115 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1) | — | — |
| stmt_116 | StmtNode | return | 0x4c54f0 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c54f0 | 59 |
| expr_119 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c54f0 | 60 |
| expr_121 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c54f0 | 61 |
| expr_123 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4c54f0 | 62 |
| expr_125 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c54f0 | 63 |
| expr_127 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c547c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x31, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x31, 4) | inferred |
| 1 | 0x4c5480 | if ((register, 0x108, 1)) goto (ram, 0x4c5490, 1) |  | (ram, 0x4c5490, 1), (register, 0x108, 1) | inferred |
| 2 | 0x4c5488 | (unique, 0x31500, 1) = int_notequal((ram, 0xa76911, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76911, 1), (const, 0x0, 1) | inferred |
| 3 | 0x4c5488 | if ((unique, 0x31500, 1)) goto (ram, 0x4c5490, 1) |  | (ram, 0x4c5490, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x4c548c | (ram, 0x31b960, 8)() |  | (ram, 0x31b960, 8) | inferred |
| 5 | 0x4c548c | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0x28, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0x28, 4) | inferred |
| 6 | 0x4c548c | (ram, 0xa76916, 1) = indirect((ram, 0xa76916, 1), (const, 0x28, 4)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (const, 0x28, 4) | inferred |
| 7 | 0x4c548c | (ram, 0xa76917, 1) = indirect((ram, 0xa76917, 1), (const, 0x28, 4)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1), (const, 0x28, 4) | inferred |
| 8 | 0x4c548c | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0x28, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0x28, 4) | inferred |
| 9 | 0x4c548c | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0x28, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0x28, 4) | inferred |
| 10 | 0x4c5490 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x36, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x36, 4) | inferred |
| 11 | 0x4c5490 | (ram, 0xa76911, 1) = phi((ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1) | inferred |
| 12 | 0x4c5490 | (ram, 0xa76916, 1) = phi((ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1) | inferred |
| 13 | 0x4c5490 | (ram, 0xa76917, 1) = phi((ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa76917, 1)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa76917, 1) | inferred |
| 14 | 0x4c5490 | (ram, 0xa7692e, 1) = phi((ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1) | inferred |
| 15 | 0x4c5490 | (ram, 0xa76933, 1) = phi((ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1) | inferred |
| 16 | 0x4c5494 | if ((register, 0x108, 1)) goto (ram, 0x4c54a4, 1) |  | (ram, 0x4c54a4, 1), (register, 0x108, 1) | inferred |
| 17 | 0x4c549c | (unique, 0x31500, 1) = int_notequal((ram, 0xa76916, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76916, 1), (const, 0x0, 1) | inferred |
| 18 | 0x4c549c | if ((unique, 0x31500, 1)) goto (ram, 0x4c54a4, 1) |  | (ram, 0x4c54a4, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x4c54a0 | (ram, 0xa76916, 1) = copy((const, 0x0, 1)) | (ram, 0xa76916, 1) | (const, 0x0, 1) | inferred |
| 20 | 0x4c54a4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x37, 4) | inferred |
| 21 | 0x4c54a4 | (ram, 0xa76916, 1) = phi((ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1) | inferred |
| 22 | 0x4c54a8 | if ((register, 0x108, 1)) goto (ram, 0x4c54b8, 1) |  | (ram, 0x4c54b8, 1), (register, 0x108, 1) | inferred |
| 23 | 0x4c54b0 | (unique, 0x31500, 1) = int_notequal((ram, 0xa76917, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76917, 1), (const, 0x0, 1) | inferred |
| 24 | 0x4c54b0 | if ((unique, 0x31500, 1)) goto (ram, 0x4c54b8, 1) |  | (ram, 0x4c54b8, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x4c54b4 | (ram, 0xa76917, 1) = copy((const, 0x0, 1)) | (ram, 0xa76917, 1) | (const, 0x0, 1) | inferred |
| 26 | 0x4c54b8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x4e, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4e, 4) | inferred |
| 27 | 0x4c54b8 | (ram, 0xa76917, 1) = phi((ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa76917, 1)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa76917, 1) | inferred |
| 28 | 0x4c54bc | if ((register, 0x108, 1)) goto (ram, 0x4c54cc, 1) |  | (ram, 0x4c54cc, 1), (register, 0x108, 1) | inferred |
| 29 | 0x4c54c4 | (unique, 0x31500, 1) = int_notequal((ram, 0xa7692e, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa7692e, 1), (const, 0x0, 1) | inferred |
| 30 | 0x4c54c4 | if ((unique, 0x31500, 1)) goto (ram, 0x4c54cc, 1) |  | (ram, 0x4c54cc, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x4c54c8 | (ram, 0x331870, 8)() |  | (ram, 0x331870, 8) | inferred |
| 32 | 0x4c54c8 | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0x62, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0x62, 4) | inferred |
| 33 | 0x4c54c8 | (ram, 0xa76916, 1) = indirect((ram, 0xa76916, 1), (const, 0x62, 4)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (const, 0x62, 4) | inferred |
| 34 | 0x4c54c8 | (ram, 0xa76917, 1) = indirect((ram, 0xa76917, 1), (const, 0x62, 4)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1), (const, 0x62, 4) | inferred |
| 35 | 0x4c54c8 | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0x62, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0x62, 4) | inferred |
| 36 | 0x4c54c8 | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0x62, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0x62, 4) | inferred |
| 37 | 0x4c54cc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x53, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x53, 4) | inferred |
| 38 | 0x4c54cc | (ram, 0xa76911, 1) = phi((ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1) | inferred |
| 39 | 0x4c54cc | (ram, 0xa76916, 1) = phi((ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1) | inferred |
| 40 | 0x4c54cc | (ram, 0xa76917, 1) = phi((ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa76917, 1)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa76917, 1) | inferred |
| 41 | 0x4c54cc | (ram, 0xa7692e, 1) = phi((ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1) | inferred |
| 42 | 0x4c54cc | (ram, 0xa76933, 1) = phi((ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1) | inferred |
| 43 | 0x4c54d0 | if ((register, 0x108, 1)) goto (ram, 0x4c54e8, 1) |  | (ram, 0x4c54e8, 1), (register, 0x108, 1) | inferred |
| 44 | 0x4c54d8 | (unique, 0x31500, 1) = int_notequal((ram, 0xa76933, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76933, 1), (const, 0x0, 1) | inferred |
| 45 | 0x4c54d8 | if ((unique, 0x31500, 1)) goto (ram, 0x4c54e8, 1) |  | (ram, 0x4c54e8, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x4c54e4 | (ram, 0x321300, 8)() |  | (ram, 0x321300, 8) | inferred |
| 47 | 0x4c54e4 | return  |  | (const, 0x0, 8) | inferred |
| 48 | 0x4c54e4 | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0x80, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0x80, 4) | inferred |
| 49 | 0x4c54e4 | (ram, 0xa76911, 1) = copy((ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1) | inferred |
| 50 | 0x4c54e4 | (ram, 0xa76916, 1) = indirect((ram, 0xa76916, 1), (const, 0x80, 4)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (const, 0x80, 4) | inferred |
| 51 | 0x4c54e4 | (ram, 0xa76916, 1) = copy((ram, 0xa76916, 1)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1) | inferred |
| 52 | 0x4c54e4 | (ram, 0xa76917, 1) = indirect((ram, 0xa76917, 1), (const, 0x80, 4)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1), (const, 0x80, 4) | inferred |
| 53 | 0x4c54e4 | (ram, 0xa76917, 1) = copy((ram, 0xa76917, 1)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1) | inferred |
| 54 | 0x4c54e4 | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0x80, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0x80, 4) | inferred |
| 55 | 0x4c54e4 | (ram, 0xa7692e, 1) = copy((ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1) | inferred |
| 56 | 0x4c54e4 | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0x80, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0x80, 4) | inferred |
| 57 | 0x4c54e4 | (ram, 0xa76933, 1) = copy((ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1) | inferred |
| 58 | 0x4c54f0 | return  |  | (const, 0x0, 8) | inferred |
| 59 | 0x4c54f0 | (ram, 0xa76911, 1) = copy((ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1) | inferred |
| 60 | 0x4c54f0 | (ram, 0xa76916, 1) = copy((ram, 0xa76916, 1)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1) | inferred |
| 61 | 0x4c54f0 | (ram, 0xa76917, 1) = copy((ram, 0xa76917, 1)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1) | inferred |
| 62 | 0x4c54f0 | (ram, 0xa7692e, 1) = copy((ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1) | inferred |
| 63 | 0x4c54f0 | (ram, 0xa76933, 1) = copy((ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4c5464\n0x4c5480"]
    BB1["Block 1\n0x4c5484\n0x4c5488"]
    BB2["Block 2\n0x4c548c\n0x4c548c"]
    BB3["Block 3\n0x4c5490\n0x4c5494"]
    BB4["Block 4\n0x4c5498\n0x4c549c"]
    BB5["Block 5\n0x4c54a0\n0x4c54a0"]
    BB6["Block 6\n0x4c54a4\n0x4c54a8"]
    BB7["Block 7\n0x4c54ac\n0x4c54b0"]
    BB8["Block 8\n0x4c54b4\n0x4c54b4"]
    BB9["Block 9\n0x4c54b8\n0x4c54bc"]
    BB10["Block 10\n0x4c54c0\n0x4c54c4"]
    BB11["Block 11\n0x4c54c8\n0x4c54c8"]
    BB12["Block 12\n0x4c54cc\n0x4c54d0"]
    BB13["Block 13\n0x4c54d4\n0x4c54d8"]
    BB14["Block 14\n0x4c54e8\n0x4c54f0"]
    BB15["Block 15\n0x4c54dc\n0x4c54e4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c5464 | 0x4c5480 | 0 | 2 |
| 1 | 0x4c5484 | 0x4c5488 | 1 | 2 |
| 2 | 0x4c548c | 0x4c548c | 1 | 1 |
| 3 | 0x4c5490 | 0x4c5494 | 3 | 2 |
| 4 | 0x4c5498 | 0x4c549c | 1 | 2 |
| 5 | 0x4c54a0 | 0x4c54a0 | 1 | 1 |
| 6 | 0x4c54a4 | 0x4c54a8 | 3 | 2 |
| 7 | 0x4c54ac | 0x4c54b0 | 1 | 2 |
| 8 | 0x4c54b4 | 0x4c54b4 | 1 | 1 |
| 9 | 0x4c54b8 | 0x4c54bc | 3 | 2 |
| 10 | 0x4c54c0 | 0x4c54c4 | 1 | 2 |
| 11 | 0x4c54c8 | 0x4c54c8 | 1 | 1 |
| 12 | 0x4c54cc | 0x4c54d0 | 3 | 2 |
| 13 | 0x4c54d4 | 0x4c54d8 | 1 | 2 |
| 14 | 0x4c54e8 | 0x4c54f0 | 2 | 0 |
| 15 | 0x4c54dc | 0x4c54e4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4c5464\n0x4c5483"]
    BB1["Block 1\n0x4c5484\n0x4c548b"]
    BB2["Block 2\n0x4c548c\n0x4c548f"]
    BB3["Block 3\n0x4c5490\n0x4c5497"]
    BB4["Block 4\n0x4c5498\n0x4c549f"]
    BB5["Block 5\n0x4c54a0\n0x4c54a3"]
    BB6["Block 6\n0x4c54a4\n0x4c54ab"]
    BB7["Block 7\n0x4c54ac\n0x4c54b3"]
    BB8["Block 8\n0x4c54b4\n0x4c54b7"]
    BB9["Block 9\n0x4c54b8\n0x4c54bf"]
    BB10["Block 10\n0x4c54c0\n0x4c54c7"]
    BB11["Block 11\n0x4c54c8\n0x4c54cb"]
    BB12["Block 12\n0x4c54cc\n0x4c54d3"]
    BB13["Block 13\n0x4c54d4\n0x4c54db"]
    BB14["Block 14\n0x4c54dc\n0x4c54e7"]
    BB15["Block 15\n0x4c54e8\n0x4c54f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c5464 | 0x4c5483 | 8 |
| 1 | 0x4c5484 | 0x4c548b | 2 |
| 2 | 0x4c548c | 0x4c548f | 1 |
| 3 | 0x4c5490 | 0x4c5497 | 2 |
| 4 | 0x4c5498 | 0x4c549f | 2 |
| 5 | 0x4c54a0 | 0x4c54a3 | 1 |
| 6 | 0x4c54a4 | 0x4c54ab | 2 |
| 7 | 0x4c54ac | 0x4c54b3 | 2 |
| 8 | 0x4c54b4 | 0x4c54b7 | 1 |
| 9 | 0x4c54b8 | 0x4c54bf | 2 |
| 10 | 0x4c54c0 | 0x4c54c7 | 2 |
| 11 | 0x4c54c8 | 0x4c54cb | 1 |
| 12 | 0x4c54cc | 0x4c54d3 | 2 |
| 13 | 0x4c54d4 | 0x4c54db | 2 |
| 14 | 0x4c54dc | 0x4c54e7 | 3 |
| 15 | 0x4c54e8 | 0x4c54f3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 12 | 14 |
| 13 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | thisCheat | eCheat |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b960, 8) |
| call_arg | callee: (ram, 0x331870, 8) |
| call_arg | callee: (ram, 0x321300, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearVehiclePopulationCheats["ClearVehiclePopulationCheats"]
    ClearVehiclePopulationCheats_caller["ClearVehiclePopulationCheats"]
    ClearVehiclePopulationCheats_caller --> ClearVehiclePopulationCheats
    BeachPartyCheat_callee["BeachPartyCheat"]
    ClearVehiclePopulationCheats -->|"call"| BeachPartyCheat_callee
    FunhouseCheat_callee["FunhouseCheat"]
    ClearVehiclePopulationCheats -->|"call"| FunhouseCheat_callee
    CountrysideInvasionCheat_callee["CountrysideInvasionCheat"]
    ClearVehiclePopulationCheats -->|"call"| CountrysideInvasionCheat_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearVehiclePopulationCheats` | `CCheat` | `0x322770` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BeachPartyCheat` | `CCheat` | `0x31b960` | `0x4c548c` | No | Yes | BeachPartyCheat |
| `FunhouseCheat` | `CCheat` | `0x331870` | `0x4c54c8` | No | Yes | FunhouseCheat |
| `CountrysideInvasionCheat` | `CCheat` | `0x321300` | `0x4c54e4` | No | Yes | CountrysideInvasionCheat |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942468` | — | — | DATA | No | Yes |
| `0x32277c` | CCheat::ClearVehiclePopulationCheats | CCheat | COMPUTED_CALL | Yes | Yes |
| `0x8719f8` | — | — | INDIRECTION | No | Yes |
| `0x8b42b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCheat::ClearVehiclePopulationCheats | CCheat | WRITE | Yes | Yes |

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

