# Function: `StormCheat`

> **Qualified Name:** `CCheat::StormCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c29b8` |
| **Signature** | `void StormCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x4c29b8` .. `0x4c29eb` |

## Function Metadata

**Comment:**

cheat.cpp:2268
DWARF DIE: 518c5f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c29b8
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void StormCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ForceWeatherNow @ 0x325380 | CWeather
 */

/* cheat.cpp:2268
   DWARF DIE: 518c5f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::StormCheat(void)

{
  CWeather::ForceWeatherNow(0x10);
  CWeather::Rain = 1.0;
  CWeather::Wind = 1.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c29c4` | **CALL** | `` | `(ram, 0x325380, 8), (const, 0x10, 2)` | Direct function call |
| 1 | `0x4c29c4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4c29c4` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4c29dc` | **COPY** | `(ram, 0xe21720, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 4 | `0x4c29e0` | **COPY** | `(ram, 0xe21728, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 5 | `0x4c29e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x4c29e8` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 7 | `0x4c29e8` | **COPY** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c29b8 | — |
| stmt_0 | StmtNode | call | 0x4c29c4 | 0 |
| expr_1 | ExprNode | None (ram, 0x325380, 8), (const, 0x10, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c29c4 | 1 |
| expr_3 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x9, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c29c4 | 2 |
| expr_5 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x9, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c29dc | 3 |
| expr_7 | ExprNode | (ram, 0xe21720, 4) (const, 0x3f800000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c29e0 | 4 |
| expr_9 | ExprNode | (ram, 0xe21728, 4) (const, 0x3f800000, 4) | — | — |
| stmt_10 | StmtNode | return | 0x4c29e8 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c29e8 | 6 |
| expr_13 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c29e8 | 7 |
| expr_15 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c29c4 | (ram, 0x325380, 8)((const, 0x10, 2)) |  | (ram, 0x325380, 8), (const, 0x10, 2) | inferred |
| 1 | 0x4c29c4 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x9, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x9, 4) | inferred |
| 2 | 0x4c29c4 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x9, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x9, 4) | inferred |
| 3 | 0x4c29dc | (ram, 0xe21720, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe21720, 4) | (const, 0x3f800000, 4) | inferred |
| 4 | 0x4c29e0 | (ram, 0xe21728, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe21728, 4) | (const, 0x3f800000, 4) | inferred |
| 5 | 0x4c29e8 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x4c29e8 | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 7 | 0x4c29e8 | (ram, 0xe21728, 4) = copy((ram, 0xe21728, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c29b8\n0x4c29e8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c29b8 | 0x4c29e8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c29b8\n0x4c29eb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c29b8 | 0x4c29eb | 13 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325380, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StormCheat["StormCheat"]
    ForceWeatherNow_callee["ForceWeatherNow"]
    StormCheat -->|"call"| ForceWeatherNow_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ForceWeatherNow` | `CWeather` | `0x325380` | `0x4c29c4` | No | Yes | ForceWeatherNow |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95f180` | — | — | DATA | No | Yes |
| `0x871840` | — | — | INDIRECTION | No | Yes |
| `0x8b3f10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CCheat::StormCheat | CCheat | WRITE | Yes | Yes |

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

