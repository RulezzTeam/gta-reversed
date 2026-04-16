# Function: `Menu_ShowMissionRetry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fc30` |
| **Signature** | `void Menu_ShowMissionRetry(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fc30` .. `0x31fc3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fc30
 * Signature: void Menu_ShowMissionRetry(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Menu_ShowMissionRetry @ 0x468108 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Menu_ShowMissionRetry(void)

{
  Menu_ShowMissionRetry();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fc3c` | **CALL** | `` | `(ram, 0x468108, 8)` | Direct function call |
| 1 | `0x31fc3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31fc30 | — |
| stmt_0 | StmtNode | call | 0x31fc3c | 0 |
| expr_1 | ExprNode | None (ram, 0x468108, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31fc3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fc3c | (ram, 0x468108, 8)() |  | (ram, 0x468108, 8) | inferred |
| 1 | 0x31fc3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fc30\n0x31fc3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fc30 | 0x31fc3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fc30\n0x31fc3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fc30 | 0x31fc3f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x468108, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Menu_ShowMissionRetry["Menu_ShowMissionRetry"]
    Process_caller["Process"]
    Process_caller --> Menu_ShowMissionRetry
    Menu_ShowMissionRetry_callee["Menu_ShowMissionRetry"]
    Menu_ShowMissionRetry -->|"call"| Menu_ShowMissionRetry_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CTheScripts` | `0x4f3ad8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Menu_ShowMissionRetry` | `—` | `0x468108` | `0x31fc3c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f3d4c` | CTheScripts::Process | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | Menu_ShowMissionRetry | — | DATA | Yes | Yes |
