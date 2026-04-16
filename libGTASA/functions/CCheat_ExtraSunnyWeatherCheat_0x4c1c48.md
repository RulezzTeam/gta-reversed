# Function: `ExtraSunnyWeatherCheat`

> **Qualified Name:** `CCheat::ExtraSunnyWeatherCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c1c48` |
| **Signature** | `void ExtraSunnyWeatherCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x4c1c48` .. `0x4c1c4f` |

## Function Metadata

**Comment:**

cheat.cpp:1736
DWARF DIE: 514284
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c1c48
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void ExtraSunnyWeatherCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ForceWeatherNow @ 0x325380 | CWeather
 */

/* cheat.cpp:1736
   DWARF DIE: 514284
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCheat::ExtraSunnyWeatherCheat(void)

{
  CWeather::ForceWeatherNow(0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c1c4c` | **CALL** | `` | `(ram, 0x325380, 8), (const, 0x0, 2)` | Direct function call |
| 1 | `0x4c1c4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x4c1c48 | — |
| stmt_0 | StmtNode | call | 0x4c1c4c | 0 |
| expr_1 | ExprNode | None (ram, 0x325380, 8), (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | return | 0x4c1c4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c1c4c | (ram, 0x325380, 8)((const, 0x0, 2)) |  | (ram, 0x325380, 8), (const, 0x0, 2) | inferred |
| 1 | 0x4c1c4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c1c48\n0x4c1c4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c1c48 | 0x4c1c4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c1c48\n0x4c1c4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c1c48 | 0x4c1c4f | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325380, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ExtraSunnyWeatherCheat["ExtraSunnyWeatherCheat"]
    ForceWeatherNow_callee["ForceWeatherNow"]
    ExtraSunnyWeatherCheat -->|"call"| ForceWeatherNow_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ForceWeatherNow` | `CWeather` | `0x325380` | `0x4c1c4c` | No | Yes | ForceWeatherNow |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95efe8` | — | — | DATA | No | Yes |
| `0x871710` | — | — | INDIRECTION | No | Yes |
| `0x8b3ae0` | — | — | DATA | No | Yes |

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

