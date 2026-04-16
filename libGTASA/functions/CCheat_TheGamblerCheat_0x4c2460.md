# Function: `TheGamblerCheat`

> **Qualified Name:** `CCheat::TheGamblerCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c2460` |
| **Signature** | `void TheGamblerCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x4c2460` .. `0x4c246f` |

## Function Metadata

**Comment:**

cheat.cpp:2083
DWARF DIE: 5182cc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c2460
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void TheGamblerCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetStatValue @ 0x3257a0 | CStats
 */

/* cheat.cpp:2083
   DWARF DIE: 5182cc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCheat::TheGamblerCheat(void)

{
  CStats::SetStatValue(0x51,1000.0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c246c` | **CALL** | `` | `(ram, 0x3257a0, 8), (const, 0x51, 2), (const, 0x447a0000, 4)` | Direct function call |
| 1 | `0x4c246c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x4c2460 | — |
| stmt_0 | StmtNode | call | 0x4c246c | 0 |
| expr_1 | ExprNode | None (ram, 0x3257a0, 8), (const, 0x51, 2), (const, 0x447a0000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x4c246c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c246c | (ram, 0x3257a0, 8)((const, 0x51, 2), (const, 0x447a0000, 4)) |  | (ram, 0x3257a0, 8), (const, 0x51, 2), (const, 0x447a0000, 4) | inferred |
| 1 | 0x4c246c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2460\n0x4c246c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c2460 | 0x4c246c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2460\n0x4c246f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c2460 | 0x4c246f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3257a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TheGamblerCheat["TheGamblerCheat"]
    SetStatValue_callee["SetStatValue"]
    TheGamblerCheat -->|"call"| SetStatValue_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetStatValue` | `CStats` | `0x3257a0` | `0x4c246c` | No | Yes | SetStatValue |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95f0e0` | — | — | DATA | No | Yes |
| `0x8717c8` | — | — | INDIRECTION | No | Yes |
| `0x8b3d60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x833000` | — | CCheat::TheGamblerCheat | CCheat | DATA | Yes | Yes |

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

