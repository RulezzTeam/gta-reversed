# Function: `glDisableVertexAttribArray`

> **Qualified Name:** `<EXTERNAL>::glDisableVertexAttribArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fcc0` |
| **Signature** | `undefined glDisableVertexAttribArray(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fcc0` .. `0x32fccf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fcc0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glDisableVertexAttribArray(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glDisableVertexAttribArray @ 0xe3e7f8 | <EXTERNAL>
 */

void glDisableVertexAttribArray(void)

{
  glDisableVertexAttribArray();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fccc` | **CALL** | `` | `(ram, 0xe3e7f8, 8)` | Direct function call |
| 1 | `0x32fccc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32fcc0 | — |
| stmt_0 | StmtNode | call | 0x32fccc | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e7f8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32fccc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fccc | (ram, 0xe3e7f8, 8)() |  | (ram, 0xe3e7f8, 8) | inferred |
| 1 | 0x32fccc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fcc0\n0x32fccc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fcc0 | 0x32fccc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fcc0\n0x32fccf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fcc0 | 0x32fccf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e7f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glDisableVertexAttribArray["glDisableVertexAttribArray"]
    RQ_Command_rqDrawIndexed_caller["RQ_Command_rqDrawIndexed"]
    RQ_Command_rqDrawIndexed_caller --> glDisableVertexAttribArray
    RQ_Command_rqSetVertexDescription_caller["RQ_Command_rqSetVertexDescription"]
    RQ_Command_rqSetVertexDescription_caller --> glDisableVertexAttribArray
    glDisableVertexAttribArray_callee["glDisableVertexAttribArray"]
    glDisableVertexAttribArray -->|"call"| glDisableVertexAttribArray_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQ_Command_rqDrawIndexed` | `—` | `0x360d54` |
| `RQ_Command_rqSetVertexDescription` | `—` | `0x360c08` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glDisableVertexAttribArray` | `<EXTERNAL>` | `0xe3e7f8` | `0x32fccc` | No | Yes | glDisableVertexAttribArray |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x360cec` | RQ_Command_rqSetVertexDescription | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x360e60` | RQ_Command_rqDrawIndexed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x360e8c` | RQ_Command_rqDrawIndexed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x360eb8` | RQ_Command_rqDrawIndexed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x360ee4` | RQ_Command_rqDrawIndexed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x360f10` | RQ_Command_rqDrawIndexed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x360f3c` | RQ_Command_rqDrawIndexed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x360f68` | RQ_Command_rqDrawIndexed | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | <EXTERNAL>::glDisableVertexAttribArray | <EXTERNAL> | DATA | Yes | Yes |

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

