# Function: `PruneVehiclesOfInterest`

> **Qualified Name:** `CCarCtrl::PruneVehiclesOfInterest`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b7f0` |
| **Signature** | `void PruneVehiclesOfInterest(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b7f0` .. `0x31b7ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b7f0
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void PruneVehiclesOfInterest(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PruneVehiclesOfInterest @ 0x4bed40 | CCarCtrl
 */

void CCarCtrl::PruneVehiclesOfInterest(void)

{
  PruneVehiclesOfInterest();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b7fc` | **CALL** | `` | `(ram, 0x4bed40, 8)` | Direct function call |
| 1 | `0x31b7fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31b7f0 | — |
| stmt_0 | StmtNode | call | 0x31b7fc | 0 |
| expr_1 | ExprNode | None (ram, 0x4bed40, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b7fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b7fc | (ram, 0x4bed40, 8)() |  | (ram, 0x4bed40, 8) | inferred |
| 1 | 0x31b7fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b7f0\n0x31b7fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b7f0 | 0x31b7fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b7f0\n0x31b7ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b7f0 | 0x31b7ff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4bed40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PruneVehiclesOfInterest["PruneVehiclesOfInterest"]
    Process_caller["Process"]
    Process_caller --> PruneVehiclesOfInterest
    PruneVehiclesOfInterest_callee["PruneVehiclesOfInterest"]
    PruneVehiclesOfInterest -->|"call"| PruneVehiclesOfInterest_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CGame` | `0x5d62d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PruneVehiclesOfInterest` | `CCarCtrl` | `0x4bed40` | `0x31b7fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d65d8` | CGame::Process | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CCarCtrl::PruneVehiclesOfInterest | CCarCtrl | DATA | Yes | Yes |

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

