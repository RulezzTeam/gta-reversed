# Function: `ReInit`

> **Qualified Name:** `CCarCtrl::ReInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327360` |
| **Signature** | `void ReInit(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327360` .. `0x32736f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327360
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void ReInit(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReInit @ 0x4aac74 | CCarCtrl
 */

void CCarCtrl::ReInit(void)

{
  ReInit();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32736c` | **CALL** | `` | `(ram, 0x4aac74, 8)` | Direct function call |
| 1 | `0x32736c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x327360 | — |
| stmt_0 | StmtNode | call | 0x32736c | 0 |
| expr_1 | ExprNode | None (ram, 0x4aac74, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32736c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32736c | (ram, 0x4aac74, 8)() |  | (ram, 0x4aac74, 8) | inferred |
| 1 | 0x32736c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327360\n0x32736c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327360 | 0x32736c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327360\n0x32736f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327360 | 0x32736f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4aac74, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReInit["ReInit"]
    ReInitGameObjectVariables_caller["ReInitGameObjectVariables"]
    ReInitGameObjectVariables_caller --> ReInit
    ReInit_callee["ReInit"]
    ReInit -->|"call"| ReInit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReInitGameObjectVariables` | `CGame` | `0x5d5cf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReInit` | `CCarCtrl` | `0x4aac74` | `0x32736c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5d64` | CGame::ReInitGameObjectVariables | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CCarCtrl::ReInit | CCarCtrl | DATA | Yes | Yes |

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

