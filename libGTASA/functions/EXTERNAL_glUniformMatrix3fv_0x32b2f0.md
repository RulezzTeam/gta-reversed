# Function: `glUniformMatrix3fv`

> **Qualified Name:** `<EXTERNAL>::glUniformMatrix3fv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b2f0` |
| **Signature** | `undefined glUniformMatrix3fv(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b2f0` .. `0x32b2ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b2f0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glUniformMatrix3fv(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glUniformMatrix3fv @ 0xe3e668 | <EXTERNAL>
 */

void glUniformMatrix3fv(void)

{
  glUniformMatrix3fv();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b2fc` | **CALL** | `` | `(ram, 0xe3e668, 8)` | Direct function call |
| 1 | `0x32b2fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32b2f0 | — |
| stmt_0 | StmtNode | call | 0x32b2fc | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e668, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b2fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b2fc | (ram, 0xe3e668, 8)() |  | (ram, 0xe3e668, 8) | inferred |
| 1 | 0x32b2fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b2f0\n0x32b2fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b2f0 | 0x32b2fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b2f0\n0x32b2ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b2f0 | 0x32b2ff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e668, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glUniformMatrix3fv["glUniformMatrix3fv"]
    RQ_Command_rqSelectShader_caller["RQ_Command_rqSelectShader"]
    RQ_Command_rqSelectShader_caller --> glUniformMatrix3fv
    glUniformMatrix3fv_callee["glUniformMatrix3fv"]
    glUniformMatrix3fv -->|"call"| glUniformMatrix3fv_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQ_Command_rqSelectShader` | `—` | `0x362e78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glUniformMatrix3fv` | `<EXTERNAL>` | `0xe3e668` | `0x32b2fc` | No | Yes | glUniformMatrix3fv |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x363094` | RQ_Command_rqSelectShader | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | <EXTERNAL>::glUniformMatrix3fv | <EXTERNAL> | DATA | Yes | Yes |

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

