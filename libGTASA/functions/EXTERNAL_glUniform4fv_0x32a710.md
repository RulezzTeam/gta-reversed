# Function: `glUniform4fv`

> **Qualified Name:** `<EXTERNAL>::glUniform4fv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a710` |
| **Signature** | `undefined glUniform4fv(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a710` .. `0x32a71f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a710
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glUniform4fv(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glUniform4fv @ 0xe3e618 | <EXTERNAL>
 */

void glUniform4fv(void)

{
  glUniform4fv();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a71c` | **CALL** | `` | `(ram, 0xe3e618, 8)` | Direct function call |
| 1 | `0x32a71c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32a710 | — |
| stmt_0 | StmtNode | call | 0x32a71c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e618, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a71c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a71c | (ram, 0xe3e618, 8)() |  | (ram, 0xe3e618, 8) | inferred |
| 1 | 0x32a71c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a710\n0x32a71c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a710 | 0x32a71c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a710\n0x32a71f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a710 | 0x32a71f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e618, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glUniform4fv["glUniform4fv"]
    RQ_Command_rqSelectShader_caller["RQ_Command_rqSelectShader"]
    RQ_Command_rqSelectShader_caller --> glUniform4fv
    glUniform4fv_callee["glUniform4fv"]
    glUniform4fv -->|"call"| glUniform4fv_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQ_Command_rqSelectShader` | `—` | `0x362e78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glUniform4fv` | `<EXTERNAL>` | `0xe3e618` | `0x32a71c` | No | Yes | glUniform4fv |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3630d0` | RQ_Command_rqSelectShader | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | <EXTERNAL>::glUniform4fv | <EXTERNAL> | DATA | Yes | Yes |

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

