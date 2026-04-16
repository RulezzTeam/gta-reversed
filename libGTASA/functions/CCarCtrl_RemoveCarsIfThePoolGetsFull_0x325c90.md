# Function: `RemoveCarsIfThePoolGetsFull`

> **Qualified Name:** `CCarCtrl::RemoveCarsIfThePoolGetsFull`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325c90` |
| **Signature** | `void RemoveCarsIfThePoolGetsFull(CCarCtrl * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325c90` .. `0x325c9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325c90
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void RemoveCarsIfThePoolGetsFull(CCarCtrl * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveCarsIfThePoolGetsFull @ 0x4b0920 | CCarCtrl
 * TYPE: CCarCtrl * | CCarCtrl
 */

void __thiscall CCarCtrl::RemoveCarsIfThePoolGetsFull(CCarCtrl *this)

{
  RemoveCarsIfThePoolGetsFull(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325c9c` | **CALL** | `` | `(ram, 0x4b0920, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x325c9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCarCtrl * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325c90 | — |
| stmt_0 | StmtNode | call | 0x325c9c | 0 |
| expr_1 | ExprNode | None (ram, 0x4b0920, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x325c9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325c9c | (ram, 0x4b0920, 8)((register, 0x4000, 8)) |  | (ram, 0x4b0920, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x325c9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325c90\n0x325c9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325c90 | 0x325c9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325c90\n0x325c9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325c90 | 0x325c9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCarCtrl * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4b0920, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveCarsIfThePoolGetsFull["RemoveCarsIfThePoolGetsFull"]
    Process_caller["Process"]
    Process_caller --> RemoveCarsIfThePoolGetsFull
    RemoveCarsIfThePoolGetsFull_callee["RemoveCarsIfThePoolGetsFull"]
    RemoveCarsIfThePoolGetsFull -->|"call"| RemoveCarsIfThePoolGetsFull_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CGame` | `0x5d62d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveCarsIfThePoolGetsFull` | `CCarCtrl` | `0x4b0920` | `0x325c9c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d6678` | CGame::Process | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CCarCtrl::RemoveCarsIfThePoolGetsFull | CCarCtrl | DATA | Yes | Yes |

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

