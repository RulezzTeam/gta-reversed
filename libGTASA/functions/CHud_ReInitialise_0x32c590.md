# Function: `ReInitialise`

> **Qualified Name:** `CHud::ReInitialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c590` |
| **Signature** | `void ReInitialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CHud` |
| **Class** | `CHud` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c590` .. `0x32c59f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c590
 * Qualified namespace: CHud
 * Class / struct (namespace): CHud
 * Signature: void ReInitialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReInitialise @ 0x61bf40 | CHud
 */

void CHud::ReInitialise(void)

{
  ReInitialise();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c59c` | **CALL** | `` | `(ram, 0x61bf40, 8)` | Direct function call |
| 1 | `0x32c59c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32c590 | — |
| stmt_0 | StmtNode | call | 0x32c59c | 0 |
| expr_1 | ExprNode | None (ram, 0x61bf40, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32c59c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c59c | (ram, 0x61bf40, 8)() |  | (ram, 0x61bf40, 8) | inferred |
| 1 | 0x32c59c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c590\n0x32c59c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c590 | 0x32c59c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c590\n0x32c59f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c590 | 0x32c59f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61bf40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReInitialise["ReInitialise"]
    ReInitGameObjectVariables_caller["ReInitGameObjectVariables"]
    ReInitGameObjectVariables_caller --> ReInitialise
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> ReInitialise
    Initialise_caller["Initialise"]
    Initialise_caller --> ReInitialise
    ReInitialise_callee["ReInitialise"]
    ReInitialise -->|"call"| ReInitialise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReInitGameObjectVariables` | `CGame` | `0x5d5cf0` |
| `Shutdown` | `CGame` | `0x5d5b00` |
| `Initialise` | `CHud` | `0x65c1c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReInitialise` | `CHud` | `0x61bf40` | `0x32c59c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5c88` | CGame::Shutdown | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5d5c` | CGame::ReInitGameObjectVariables | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c2b8` | CHud::Initialise | CHud | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CHud::ReInitialise | CHud | DATA | Yes | Yes |

## Class Context: `CHud`

```mermaid
classDiagram
    class CHud {
        undefined ?
        SetZoneName()
        ResetWastedText()
        GetRidOfAllHudMessages()
        SetVehicleName()
        SetMessage()
    }
    note "No inheritance relations found"
```

