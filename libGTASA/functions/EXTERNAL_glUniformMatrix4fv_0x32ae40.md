# Function: `glUniformMatrix4fv`

> **Qualified Name:** `<EXTERNAL>::glUniformMatrix4fv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ae40` |
| **Signature** | `undefined glUniformMatrix4fv(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ae40` .. `0x32ae4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ae40
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glUniformMatrix4fv(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glUniformMatrix4fv @ 0xe3e640 | <EXTERNAL>
 */

void glUniformMatrix4fv(void)

{
  glUniformMatrix4fv();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ae4c` | **CALL** | `` | `(ram, 0xe3e640, 8)` | Direct function call |
| 1 | `0x32ae4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32ae40 | — |
| stmt_0 | StmtNode | call | 0x32ae4c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e640, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ae4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ae4c | (ram, 0xe3e640, 8)() |  | (ram, 0xe3e640, 8) | inferred |
| 1 | 0x32ae4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ae40\n0x32ae4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ae40 | 0x32ae4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ae40\n0x32ae4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ae40 | 0x32ae4f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e640, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glUniformMatrix4fv["glUniformMatrix4fv"]
    RQ_Command_rqSelectShader_caller["RQ_Command_rqSelectShader"]
    RQ_Command_rqSelectShader_caller --> glUniformMatrix4fv
    glUniformMatrix4fv_callee["glUniformMatrix4fv"]
    glUniformMatrix4fv -->|"call"| glUniformMatrix4fv_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQ_Command_rqSelectShader` | `—` | `0x362e78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glUniformMatrix4fv` | `<EXTERNAL>` | `0xe3e640` | `0x32ae4c` | No | Yes | glUniformMatrix4fv |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3630b4` | RQ_Command_rqSelectShader | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | <EXTERNAL>::glUniformMatrix4fv | <EXTERNAL> | DATA | Yes | Yes |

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

