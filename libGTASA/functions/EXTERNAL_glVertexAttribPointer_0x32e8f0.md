# Function: `glVertexAttribPointer`

> **Qualified Name:** `<EXTERNAL>::glVertexAttribPointer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e8f0` |
| **Signature** | `undefined glVertexAttribPointer(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e8f0` .. `0x32e8ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e8f0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glVertexAttribPointer(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glVertexAttribPointer @ 0xe3e788 | <EXTERNAL>
 */

void glVertexAttribPointer(void)

{
  glVertexAttribPointer();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e8fc` | **CALL** | `` | `(ram, 0xe3e788, 8)` | Direct function call |
| 1 | `0x32e8fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32e8f0 | — |
| stmt_0 | StmtNode | call | 0x32e8fc | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e788, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e8fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e8fc | (ram, 0xe3e788, 8)() |  | (ram, 0xe3e788, 8) | inferred |
| 1 | 0x32e8fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e8f0\n0x32e8fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e8f0 | 0x32e8fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e8f0\n0x32e8ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e8f0 | 0x32e8ff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e788, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glVertexAttribPointer["glVertexAttribPointer"]
    RQ_Command_rqDrawIndexed_caller["RQ_Command_rqDrawIndexed"]
    RQ_Command_rqDrawIndexed_caller --> glVertexAttribPointer
    nv_set_attrib_by_name_caller["nv_set_attrib_by_name"]
    nv_set_attrib_by_name_caller --> glVertexAttribPointer
    RQ_Command_rqSetVertexDescription_caller["RQ_Command_rqSetVertexDescription"]
    RQ_Command_rqSetVertexDescription_caller --> glVertexAttribPointer
    nv_set_attrib_by_index_caller["nv_set_attrib_by_index"]
    nv_set_attrib_by_index_caller --> glVertexAttribPointer
    glVertexAttribPointer_callee["glVertexAttribPointer"]
    glVertexAttribPointer -->|"call"| glVertexAttribPointer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQ_Command_rqDrawIndexed` | `—` | `0x360d54` |
| `nv_set_attrib_by_name` | `—` | `0x431a70` |
| `RQ_Command_rqSetVertexDescription` | `—` | `0x360c08` |
| `nv_set_attrib_by_index` | `—` | `0x431ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glVertexAttribPointer` | `<EXTERNAL>` | `0xe3e788` | `0x32e8fc` | No | Yes | glVertexAttribPointer |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x360d08` | RQ_Command_rqSetVertexDescription | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x360e58` | RQ_Command_rqDrawIndexed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x360e84` | RQ_Command_rqDrawIndexed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x360eb0` | RQ_Command_rqDrawIndexed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x360edc` | RQ_Command_rqDrawIndexed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x360f08` | RQ_Command_rqDrawIndexed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x360f34` | RQ_Command_rqDrawIndexed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x360f60` | RQ_Command_rqDrawIndexed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431ab4` | nv_set_attrib_by_name | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431ae0` | nv_set_attrib_by_index | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | <EXTERNAL>::glVertexAttribPointer | <EXTERNAL> | DATA | Yes | Yes |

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

