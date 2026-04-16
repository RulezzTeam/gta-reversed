# Function: `glDeleteRenderbuffers`

> **Qualified Name:** `<EXTERNAL>::glDeleteRenderbuffers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bd00` |
| **Signature** | `undefined glDeleteRenderbuffers(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bd00` .. `0x32bd0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bd00
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glDeleteRenderbuffers(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glDeleteRenderbuffers @ 0xe3e698 | <EXTERNAL>
 */

void glDeleteRenderbuffers(void)

{
  glDeleteRenderbuffers();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bd0c` | **CALL** | `` | `(ram, 0xe3e698, 8)` | Direct function call |
| 1 | `0x32bd0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32bd00 | — |
| stmt_0 | StmtNode | call | 0x32bd0c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e698, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32bd0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bd0c | (ram, 0xe3e698, 8)() |  | (ram, 0xe3e698, 8) | inferred |
| 1 | 0x32bd0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bd00\n0x32bd0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bd00 | 0x32bd0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bd00\n0x32bd0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bd00 | 0x32bd0f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e698, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glDeleteRenderbuffers["glDeleteRenderbuffers"]
    RQ_Command_rqTargetDelete_caller["RQ_Command_rqTargetDelete"]
    RQ_Command_rqTargetDelete_caller --> glDeleteRenderbuffers
    glDeleteRenderbuffers_callee["glDeleteRenderbuffers"]
    glDeleteRenderbuffers -->|"call"| glDeleteRenderbuffers_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQ_Command_rqTargetDelete` | `—` | `0x366744` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glDeleteRenderbuffers` | `<EXTERNAL>` | `0xe3e698` | `0x32bd0c` | No | Yes | glDeleteRenderbuffers |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x366784` | RQ_Command_rqTargetDelete | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x366790` | RQ_Command_rqTargetDelete | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | <EXTERNAL>::glDeleteRenderbuffers | <EXTERNAL> | DATA | Yes | Yes |

## Class Context: `<EXTERNAL>`

```mermaid
classDiagram
    class _EXTERNAL_ {
        SetJNEEnvFunc()
        exp2()
        time()
        cloudStartDownload()
        modf()
    }
    note "No inheritance relations found"
```

