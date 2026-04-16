# Function: `RQ_CheckThread`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cc10` |
| **Signature** | `void RQ_CheckThread(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cc10` .. `0x31cc1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cc10
 * Signature: void RQ_CheckThread(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RQ_CheckThread @ 0x367d58 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RQ_CheckThread(void)

{
  RQ_CheckThread();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cc1c` | **CALL** | `` | `(ram, 0x367d58, 8)` | Direct function call |
| 1 | `0x31cc1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31cc10 | — |
| stmt_0 | StmtNode | call | 0x31cc1c | 0 |
| expr_1 | ExprNode | None (ram, 0x367d58, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31cc1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cc1c | (ram, 0x367d58, 8)() |  | (ram, 0x367d58, 8) | inferred |
| 1 | 0x31cc1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cc10\n0x31cc1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cc10 | 0x31cc1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cc10\n0x31cc1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cc10 | 0x31cc1f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x367d58, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQ_CheckThread["RQ_CheckThread"]
    SetActive_caller["SetActive"]
    SetActive_caller --> RQ_CheckThread
    RQ_Command_rqSelectShader_caller["RQ_Command_rqSelectShader"]
    RQ_Command_rqSelectShader_caller --> RQ_CheckThread
    InitializeAfterCompile_caller["InitializeAfterCompile"]
    InitializeAfterCompile_caller --> RQ_CheckThread
    RQ_CheckThread_callee["RQ_CheckThread"]
    RQ_CheckThread -->|"call"| RQ_CheckThread_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetActive` | `ES2Shader` | `0x361b24` |
| `RQ_Command_rqSelectShader` | `—` | `0x362e78` |
| `InitializeAfterCompile` | `ES2Shader` | `0x3617e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RQ_CheckThread` | `—` | `0x367d58` | `0x31cc1c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3617f4` | ES2Shader::InitializeAfterCompile | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361b34` | ES2Shader::SetActive | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x362ea4` | RQ_Command_rqSelectShader | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | RQ_CheckThread | — | DATA | Yes | Yes |
