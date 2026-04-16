# Function: `glEnableVertexAttribArray`

> **Qualified Name:** `<EXTERNAL>::glEnableVertexAttribArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b200` |
| **Signature** | `undefined glEnableVertexAttribArray(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b200` .. `0x31b20f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b200
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glEnableVertexAttribArray(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glEnableVertexAttribArray @ 0xe3e0b0 | <EXTERNAL>
 */

void glEnableVertexAttribArray(void)

{
  glEnableVertexAttribArray();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b20c` | **CALL** | `` | `(ram, 0xe3e0b0, 8)` | Direct function call |
| 1 | `0x31b20c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31b200 | — |
| stmt_0 | StmtNode | call | 0x31b20c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e0b0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b20c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b20c | (ram, 0xe3e0b0, 8)() |  | (ram, 0xe3e0b0, 8) | inferred |
| 1 | 0x31b20c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b200\n0x31b20c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b200 | 0x31b20c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b200\n0x31b20f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b200 | 0x31b20f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e0b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glEnableVertexAttribArray["glEnableVertexAttribArray"]
    nv_set_attrib_by_name_caller["nv_set_attrib_by_name"]
    nv_set_attrib_by_name_caller --> glEnableVertexAttribArray
    RQ_Command_rqSetVertexDescription_caller["RQ_Command_rqSetVertexDescription"]
    RQ_Command_rqSetVertexDescription_caller --> glEnableVertexAttribArray
    nv_set_attrib_by_index_caller["nv_set_attrib_by_index"]
    nv_set_attrib_by_index_caller --> glEnableVertexAttribArray
    glEnableVertexAttribArray_callee["glEnableVertexAttribArray"]
    glEnableVertexAttribArray -->|"call"| glEnableVertexAttribArray_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `nv_set_attrib_by_name` | `—` | `0x431a70` |
| `RQ_Command_rqSetVertexDescription` | `—` | `0x360c08` |
| `nv_set_attrib_by_index` | `—` | `0x431ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glEnableVertexAttribArray` | `<EXTERNAL>` | `0xe3e0b0` | `0x31b20c` | No | Yes | glEnableVertexAttribArray |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x360c8c` | RQ_Command_rqSetVertexDescription | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431acc` | nv_set_attrib_by_name | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431af0` | nv_set_attrib_by_index | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | <EXTERNAL>::glEnableVertexAttribArray | <EXTERNAL> | DATA | Yes | Yes |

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

