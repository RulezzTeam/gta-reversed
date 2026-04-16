# Function: `glUniform1fv`

> **Qualified Name:** `<EXTERNAL>::glUniform1fv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327f30` |
| **Signature** | `undefined glUniform1fv(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327f30` .. `0x327f3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327f30
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glUniform1fv(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glUniform1fv @ 0xe3e538 | <EXTERNAL>
 */

void glUniform1fv(void)

{
  glUniform1fv();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327f3c` | **CALL** | `` | `(ram, 0xe3e538, 8)` | Direct function call |
| 1 | `0x327f3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x327f30 | — |
| stmt_0 | StmtNode | call | 0x327f3c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e538, 8) | — | — |
| stmt_2 | StmtNode | return | 0x327f3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327f3c | (ram, 0xe3e538, 8)() |  | (ram, 0xe3e538, 8) | inferred |
| 1 | 0x327f3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327f30\n0x327f3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327f30 | 0x327f3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327f30\n0x327f3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327f30 | 0x327f3f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e538, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glUniform1fv["glUniform1fv"]
    RQ_Command_rqSelectShader_caller["RQ_Command_rqSelectShader"]
    RQ_Command_rqSelectShader_caller --> glUniform1fv
    glUniform1fv_callee["glUniform1fv"]
    glUniform1fv -->|"call"| glUniform1fv_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQ_Command_rqSelectShader` | `—` | `0x362e78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glUniform1fv` | `<EXTERNAL>` | `0xe3e538` | `0x327f3c` | No | Yes | glUniform1fv |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x362f3c` | RQ_Command_rqSelectShader | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | <EXTERNAL>::glUniform1fv | <EXTERNAL> | DATA | Yes | Yes |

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

