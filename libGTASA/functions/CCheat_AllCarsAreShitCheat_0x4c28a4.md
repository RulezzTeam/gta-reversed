# Function: `AllCarsAreShitCheat`

> **Qualified Name:** `CCheat::AllCarsAreShitCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c28a4` |
| **Signature** | `void AllCarsAreShitCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x4c28a4` .. `0x4c28db` |

## Function Metadata

**Comment:**

cheat.cpp:2212
DWARF DIE: 518be1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c28a4
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void AllCarsAreShitCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearVehiclePopulationCheats @ 0x322770 | CCheat
 * CALLEE: ReclassifyLoadedCars @ 0x32e480 | CStreaming
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* cheat.cpp:2212
   DWARF DIE: 518be1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::AllCarsAreShitCheat(void)

{
  bool8 bVar1;
  
  bVar1 = m_aCheatsActive[0x36];
  m_aCheatsActive[0x36] = m_aCheatsActive[0x36] == '\0';
  if (bVar1 != '\0') {
    return;
  }
  ClearVehiclePopulationCheats(ALLCARSARESHIT_CHEAT);
  CStreaming::ReclassifyLoadedCars();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c28a4` | **COPY** | `(unique, 0x10000017, 1)` | `(ram, 0xa76916, 1)` | Direct copy/assignment of a value |
| 1 | `0x4c28b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa76916, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2 | `0x4c28b8` | **COPY** | `(ram, 0xa76916, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 3 | `0x4c28bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000017, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x4c28bc` | **CBRANCH** | `` | `(ram, 0x4c28c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4c28c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x4c28c0` | **COPY** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1)` | Direct copy/assignment of a value |
| 7 | `0x4c28d0` | **CALL** | `` | `(ram, 0x322770, 8), (const, 0x36, 4)` | Direct function call |
| 8 | `0x4c28d0` | **INDIRECT** | `(ram, 0xa76916, 1)` | `(register, 0x108, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4c28d8` | **CALL** | `` | `(ram, 0x32e480, 8)` | Direct function call |
| 10 | `0x4c28d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x4c28d8` | **INDIRECT** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4c28d8` | **COPY** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x10000017, 1) | ? | — | 20 | 94 | 74 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c28a4 | — |
| block_1 | BlockNode | B1 | 0x4c28c4 | — |
| block_2 | BlockNode | B2 | 0x4c28c0 | — |
| stmt_0 | StmtNode | assignment | 0x4c28a4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000017, 1) (ram, 0xa76916, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c28b0 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (ram, 0xa76916, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c28b8 | 2 |
| expr_5 | ExprNode | (ram, 0xa76916, 1) (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c28bc | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000017, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x4c28bc | 4 |
| expr_9 | ExprNode | None (ram, 0x4c28c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | return | 0x4c28c0 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c28c0 | 6 |
| expr_13 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1) | — | — |
| stmt_14 | StmtNode | call | 0x4c28d0 | 7 |
| expr_15 | ExprNode | None (ram, 0x322770, 8), (const, 0x36, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c28d0 | 8 |
| expr_17 | ExprNode | (ram, 0xa76916, 1) (register, 0x108, 1), (const, 0x21, 4) | — | — |
| stmt_18 | StmtNode | call | 0x4c28d8 | 9 |
| expr_19 | ExprNode | None (ram, 0x32e480, 8) | — | — |
| stmt_20 | StmtNode | return | 0x4c28d8 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c28d8 | 11 |
| expr_23 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1), (const, 0x29, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c28d8 | 12 |
| expr_25 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c28a4 | (unique, 0x10000017, 1) = copy((ram, 0xa76916, 1)) | (unique, 0x10000017, 1) | (ram, 0xa76916, 1) | inferred |
| 1 | 0x4c28b0 | (register, 0x108, 1) = int_equal((ram, 0xa76916, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xa76916, 1), (const, 0x0, 1) | inferred |
| 2 | 0x4c28b8 | (ram, 0xa76916, 1) = copy((register, 0x108, 1)) | (ram, 0xa76916, 1) | (register, 0x108, 1) | inferred |
| 3 | 0x4c28bc | (unique, 0x31500, 1) = int_notequal((unique, 0x10000017, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000017, 1), (const, 0x0, 1) | inferred |
| 4 | 0x4c28bc | if ((unique, 0x31500, 1)) goto (ram, 0x4c28c4, 1) |  | (ram, 0x4c28c4, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x4c28c0 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x4c28c0 | (ram, 0xa76916, 1) = copy((ram, 0xa76916, 1)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1) | inferred |
| 7 | 0x4c28d0 | (ram, 0x322770, 8)((const, 0x36, 4)) |  | (ram, 0x322770, 8), (const, 0x36, 4) | inferred |
| 8 | 0x4c28d0 | (ram, 0xa76916, 1) = indirect((register, 0x108, 1), (const, 0x21, 4)) | (ram, 0xa76916, 1) | (register, 0x108, 1), (const, 0x21, 4) | inferred |
| 9 | 0x4c28d8 | (ram, 0x32e480, 8)() |  | (ram, 0x32e480, 8) | inferred |
| 10 | 0x4c28d8 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x4c28d8 | (ram, 0xa76916, 1) = indirect((ram, 0xa76916, 1), (const, 0x29, 4)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (const, 0x29, 4) | inferred |
| 12 | 0x4c28d8 | (ram, 0xa76916, 1) = copy((ram, 0xa76916, 1)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4c28a4\n0x4c28bc"]
    BB1["Block 1\n0x4c28c4\n0x4c28d8"]
    BB2["Block 2\n0x4c28c0\n0x4c28c0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c28a4 | 0x4c28bc | 0 | 2 |
| 1 | 0x4c28c4 | 0x4c28d8 | 1 | 0 |
| 2 | 0x4c28c0 | 0x4c28c0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4c28a4\n0x4c28bf"]
    BB1["Block 1\n0x4c28c0\n0x4c28c3"]
    BB2["Block 2\n0x4c28c4\n0x4c28db"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c28a4 | 0x4c28bf | 7 |
| 1 | 0x4c28c0 | 0x4c28c3 | 1 |
| 2 | 0x4c28c4 | 0x4c28db | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x322770, 8) |
| call_arg | callee: (ram, 0x32e480, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AllCarsAreShitCheat["AllCarsAreShitCheat"]
    ClearVehiclePopulationCheats_callee["ClearVehiclePopulationCheats"]
    AllCarsAreShitCheat -->|"call"| ClearVehiclePopulationCheats_callee
    ReclassifyLoadedCars_callee["ReclassifyLoadedCars"]
    AllCarsAreShitCheat -->|"call"| ReclassifyLoadedCars_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearVehiclePopulationCheats` | `CCheat` | `0x322770` | `0x4c28d0` | No | Yes | ClearVehiclePopulationCheats |
| `ReclassifyLoadedCars` | `CStreaming` | `0x32e480` | `0x4c28d8` | No | Yes | ReclassifyLoadedCars |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95f128` | — | — | DATA | No | Yes |
| `0x871810` | — | — | INDIRECTION | No | Yes |
| `0x8b3e70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CCheat::AllCarsAreShitCheat | CCheat | DATA | Yes | Yes |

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

