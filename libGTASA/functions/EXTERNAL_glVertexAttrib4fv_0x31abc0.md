# Function: `glVertexAttrib4fv`

> **Qualified Name:** `<EXTERNAL>::glVertexAttrib4fv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31abc0` |
| **Signature** | `undefined glVertexAttrib4fv(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31abc0` .. `0x31abcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31abc0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glVertexAttrib4fv(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glVertexAttrib4fv @ 0xe3e090 | <EXTERNAL>
 */

void glVertexAttrib4fv(void)

{
  glVertexAttrib4fv();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31abcc` | **CALL** | `` | `(ram, 0xe3e090, 8)` | Direct function call |
| 1 | `0x31abcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31abc0 | — |
| stmt_0 | StmtNode | call | 0x31abcc | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e090, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31abcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31abcc | (ram, 0xe3e090, 8)() |  | (ram, 0xe3e090, 8) | inferred |
| 1 | 0x31abcc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31abc0\n0x31abcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31abc0 | 0x31abcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31abc0\n0x31abcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31abc0 | 0x31abcf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e090, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glVertexAttrib4fv["glVertexAttrib4fv"]
    RQ_Command_rqSelectShader_caller["RQ_Command_rqSelectShader"]
    RQ_Command_rqSelectShader_caller --> glVertexAttrib4fv
    glVertexAttrib4fv_callee["glVertexAttrib4fv"]
    glVertexAttrib4fv -->|"call"| glVertexAttrib4fv_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQ_Command_rqSelectShader` | `—` | `0x362e78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glVertexAttrib4fv` | `<EXTERNAL>` | `0xe3e090` | `0x31abcc` | No | Yes | glVertexAttrib4fv |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x362fb0` | RQ_Command_rqSelectShader | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | <EXTERNAL>::glVertexAttrib4fv | <EXTERNAL> | DATA | Yes | Yes |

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

