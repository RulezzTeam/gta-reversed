# Function: `RainyWeatherCheat`

> **Qualified Name:** `CCheat::RainyWeatherCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c1c58` |
| **Signature** | `void RainyWeatherCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x4c1c58` .. `0x4c1c5f` |

## Function Metadata

**Comment:**

cheat.cpp:1746
DWARF DIE: 5142ad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c1c58
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void RainyWeatherCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ForceWeatherNow @ 0x325380 | CWeather
 */

/* cheat.cpp:1746
   DWARF DIE: 5142ad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCheat::RainyWeatherCheat(void)

{
  CWeather::ForceWeatherNow(0x10);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c1c5c` | **CALL** | `` | `(ram, 0x325380, 8), (const, 0x10, 2)` | Direct function call |
| 1 | `0x4c1c5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c1c58 | — |
| stmt_0 | StmtNode | call | 0x4c1c5c | 0 |
| expr_1 | ExprNode | None (ram, 0x325380, 8), (const, 0x10, 2) | — | — |
| stmt_2 | StmtNode | return | 0x4c1c5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c1c5c | (ram, 0x325380, 8)((const, 0x10, 2)) |  | (ram, 0x325380, 8), (const, 0x10, 2) | inferred |
| 1 | 0x4c1c5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c1c58\n0x4c1c5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c1c58 | 0x4c1c5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c1c58\n0x4c1c5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c1c58 | 0x4c1c5f | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325380, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RainyWeatherCheat["RainyWeatherCheat"]
    ForceWeatherNow_callee["ForceWeatherNow"]
    RainyWeatherCheat -->|"call"| ForceWeatherNow_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ForceWeatherNow` | `CWeather` | `0x325380` | `0x4c1c5c` | No | Yes | ForceWeatherNow |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95eff8` | — | — | DATA | No | Yes |
| `0x871720` | — | — | INDIRECTION | No | Yes |
| `0x8b3b10` | — | — | DATA | No | Yes |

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

