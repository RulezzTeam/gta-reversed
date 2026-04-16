# Function: `SCCloudSaveStateUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d670` |
| **Signature** | `void SCCloudSaveStateUpdate(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d670` .. `0x32d67f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d670
 * Signature: void SCCloudSaveStateUpdate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SCCloudSaveStateUpdate @ 0x442058 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SCCloudSaveStateUpdate(void)

{
  SCCloudSaveStateUpdate();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d67c` | **CALL** | `` | `(ram, 0x442058, 8)` | Direct function call |
| 1 | `0x32d67c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32d670 | — |
| stmt_0 | StmtNode | call | 0x32d67c | 0 |
| expr_1 | ExprNode | None (ram, 0x442058, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d67c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d67c | (ram, 0x442058, 8)() |  | (ram, 0x442058, 8) | inferred |
| 1 | 0x32d67c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d670\n0x32d67c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d670 | 0x32d67c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d670\n0x32d67f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d670 | 0x32d67f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x442058, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SCCloudSaveStateUpdate["SCCloudSaveStateUpdate"]
    DrawFrontEnd_caller["DrawFrontEnd"]
    DrawFrontEnd_caller --> SCCloudSaveStateUpdate
    MainGameFunc_caller["MainGameFunc"]
    MainGameFunc_caller --> SCCloudSaveStateUpdate
    SCCloudSaveStateUpdate_callee["SCCloudSaveStateUpdate"]
    SCCloudSaveStateUpdate -->|"call"| SCCloudSaveStateUpdate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawFrontEnd` | `CMenuManager` | `0x6140b8` |
| `MainGameFunc` | `—` | `0x80abb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SCCloudSaveStateUpdate` | `—` | `0x442058` | `0x32d67c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6140d4` | CMenuManager::DrawFrontEnd | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80aca0` | MainGameFunc | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | SCCloudSaveStateUpdate | — | DATA | Yes | Yes |
