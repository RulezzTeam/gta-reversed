# Function: `glViewport`

> **Qualified Name:** `<EXTERNAL>::glViewport`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b930` |
| **Signature** | `undefined glViewport(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b930` .. `0x31b93f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b930
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glViewport(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glViewport @ 0xe3e0e8 | <EXTERNAL>
 */

void glViewport(void)

{
  glViewport();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b93c` | **CALL** | `` | `(ram, 0xe3e0e8, 8)` | Direct function call |
| 1 | `0x31b93c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31b930 | — |
| stmt_0 | StmtNode | call | 0x31b93c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e0e8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b93c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b93c | (ram, 0xe3e0e8, 8)() |  | (ram, 0xe3e0e8, 8) | inferred |
| 1 | 0x31b93c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b930\n0x31b93c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b930 | 0x31b93c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b930\n0x31b93f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b930 | 0x31b93f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e0e8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glViewport["glViewport"]
    RQ_Command_rqTargetSelect_caller["RQ_Command_rqTargetSelect"]
    RQ_Command_rqTargetSelect_caller --> glViewport
    RQ_Command_rqTargetViewport_caller["RQ_Command_rqTargetViewport"]
    RQ_Command_rqTargetViewport_caller --> glViewport
    glViewport_callee["glViewport"]
    glViewport -->|"call"| glViewport_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQ_Command_rqTargetSelect` | `—` | `0x36669c` |
| `RQ_Command_rqTargetViewport` | `—` | `0x3667b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glViewport` | `<EXTERNAL>` | `0xe3e0e8` | `0x31b93c` | No | Yes | glViewport |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x366734` | RQ_Command_rqTargetSelect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3666e4` | RQ_Command_rqTargetSelect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3667ec` | RQ_Command_rqTargetViewport | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | <EXTERNAL>::glViewport | <EXTERNAL> | DATA | Yes | Yes |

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

