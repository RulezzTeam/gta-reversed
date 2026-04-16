# Function: `Menu_RetryMission`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326a90` |
| **Signature** | `void Menu_RetryMission(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326a90` .. `0x326a9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326a90
 * Signature: void Menu_RetryMission(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Menu_RetryMission @ 0x467ff4 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Menu_RetryMission(void)

{
  Menu_RetryMission();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326a9c` | **CALL** | `` | `(ram, 0x467ff4, 8)` | Direct function call |
| 1 | `0x326a9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x326a90 | — |
| stmt_0 | StmtNode | call | 0x326a9c | 0 |
| expr_1 | ExprNode | None (ram, 0x467ff4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x326a9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326a9c | (ram, 0x467ff4, 8)() |  | (ram, 0x467ff4, 8) | inferred |
| 1 | 0x326a9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326a90\n0x326a9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326a90 | 0x326a9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326a90\n0x326a9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326a90 | 0x326a9f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x467ff4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Menu_RetryMission["Menu_RetryMission"]
    Menu_RetryMissionWrapped_caller["Menu_RetryMissionWrapped"]
    Menu_RetryMissionWrapped_caller --> Menu_RetryMission
    Menu_RetryMission_callee["Menu_RetryMission"]
    Menu_RetryMission -->|"call"| Menu_RetryMission_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_RetryMissionWrapped` | `—` | `0x457804` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Menu_RetryMission` | `—` | `0x467ff4` | `0x326a9c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45781c` | Menu_RetryMissionWrapped | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | Menu_RetryMission | — | DATA | Yes | Yes |
