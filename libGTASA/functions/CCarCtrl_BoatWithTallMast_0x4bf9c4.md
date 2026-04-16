# Function: `BoatWithTallMast`

> **Qualified Name:** `CCarCtrl::BoatWithTallMast`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bf9c4` |
| **Signature** | `bool BoatWithTallMast(UInt32 MI)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x4bf9c4` .. `0x4bf9e7` |

## Function Metadata

**Comment:**

carctrl.cpp:12580
DWARF DIE: 503d68
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4bf9c4
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: bool BoatWithTallMast(UInt32 MI)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* carctrl.cpp:12580
   DWARF DIE: 503d68
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CCarCtrl::BoatWithTallMast(UInt32 MI)

{
  if ((MI != 0x1c6) && (MI != 0x1e4)) {
    return false;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bf9c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1c6, 4)` | Integer inequality comparison (!=) |
| 1 | `0x4bf9d0` | **CBRANCH** | `` | `(ram, 0x4bf9dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4bf9d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1e4, 4)` | Integer inequality comparison (!=) |
| 3 | `0x4bf9d8` | **CBRANCH** | `` | `(ram, 0x4bf9e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4bf9dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x4bf9dc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 6 | `0x4bf9e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 7 | `0x4bf9e4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MI | (register, 0x4000, 4) | ? | — | 6 | 18 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MI | typedef UInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 21 | Edges: 20

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4bf9c4 | — |
| block_1 | BlockNode | B1 | 0x4bf9d4 | — |
| block_2 | BlockNode | B2 | 0x4bf9e0 | — |
| block_3 | BlockNode | B3 | 0x4bf9dc | — |
| stmt_0 | StmtNode | assignment | 0x4bf9c8 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1c6, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4bf9d0 | 1 |
| expr_3 | ExprNode | None (ram, 0x4bf9dc, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4bf9d4 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1e4, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x4bf9d8 | 3 |
| expr_7 | ExprNode | None (ram, 0x4bf9e0, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | return | 0x4bf9dc | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4bf9dc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | return | 0x4bf9e4 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4bf9e4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4bf9c8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1c6, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1c6, 4) | inferred |
| 1 | 0x4bf9d0 | if ((register, 0x108, 1)) goto (ram, 0x4bf9dc, 1) |  | (ram, 0x4bf9dc, 1), (register, 0x108, 1) | inferred |
| 2 | 0x4bf9d4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1e4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1e4, 4) | inferred |
| 3 | 0x4bf9d8 | if ((register, 0x108, 1)) goto (ram, 0x4bf9e0, 1) |  | (ram, 0x4bf9e0, 1), (register, 0x108, 1) | inferred |
| 4 | 0x4bf9dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x4bf9dc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 6 | 0x4bf9e4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 7 | 0x4bf9e4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4bf9c4\n0x4bf9d0"]
    BB1["Block 1\n0x4bf9d4\n0x4bf9d8"]
    BB2["Block 2\n0x4bf9e0\n0x4bf9e4"]
    BB3["Block 3\n0x4bf9dc\n0x4bf9dc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bf9c4 | 0x4bf9d0 | 0 | 2 |
| 1 | 0x4bf9d4 | 0x4bf9d8 | 1 | 2 |
| 2 | 0x4bf9e0 | 0x4bf9e4 | 1 | 0 |
| 3 | 0x4bf9dc | 0x4bf9dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4bf9c4\n0x4bf9d3"]
    BB1["Block 1\n0x4bf9d4\n0x4bf9db"]
    BB2["Block 2\n0x4bf9dc\n0x4bf9df"]
    BB3["Block 3\n0x4bf9e0\n0x4bf9e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4bf9c4 | 0x4bf9d3 | 4 |
| 1 | 0x4bf9d4 | 0x4bf9db | 2 |
| 2 | 0x4bf9dc | 0x4bf9df | 1 |
| 3 | 0x4bf9e0 | 0x4bf9e7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MI | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8715e8` | — | — | INDIRECTION | No | Yes |
| `0x8b3710` | — | — | DATA | No | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

