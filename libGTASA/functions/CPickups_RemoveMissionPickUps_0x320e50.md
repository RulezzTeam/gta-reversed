# Function: `RemoveMissionPickUps`

> **Qualified Name:** `CPickups::RemoveMissionPickUps`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320e50` |
| **Signature** | `void RemoveMissionPickUps(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320e50` .. `0x320e5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320e50
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: void RemoveMissionPickUps(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveMissionPickUps @ 0x4e97f8 | CPickups
 */

void CPickups::RemoveMissionPickUps(void)

{
  RemoveMissionPickUps();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320e5c` | **CALL** | `` | `(ram, 0x4e97f8, 8)` | Direct function call |
| 1 | `0x320e5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x320e50 | — |
| stmt_0 | StmtNode | call | 0x320e5c | 0 |
| expr_1 | ExprNode | None (ram, 0x4e97f8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x320e5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320e5c | (ram, 0x4e97f8, 8)() |  | (ram, 0x4e97f8, 8) | inferred |
| 1 | 0x320e5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320e50\n0x320e5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320e50 | 0x320e5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320e50\n0x320e5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320e50 | 0x320e5f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e97f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveMissionPickUps["RemoveMissionPickUps"]
    Process_caller["Process"]
    Process_caller --> RemoveMissionPickUps
    RemoveMissionPickUps_callee["RemoveMissionPickUps"]
    RemoveMissionPickUps -->|"call"| RemoveMissionPickUps_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CMissionCleanup` | `0x4efc7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveMissionPickUps` | `CPickups` | `0x4e97f8` | `0x320e5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4efdc4` | CMissionCleanup::Process | CMissionCleanup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CPickups::RemoveMissionPickUps | CPickups | DATA | Yes | Yes |

## Class Context: `CPickups`

```mermaid
classDiagram
    class CPickups {
        undefined ?
        Update()
        GetActualPickupIndex()
        DoPickUpEffects()
        IsPickUpPickedUp()
        DoMoneyEffects()
    }
    note "No inheritance relations found"
```

