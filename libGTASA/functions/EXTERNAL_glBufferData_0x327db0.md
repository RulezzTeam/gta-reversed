# Function: `glBufferData`

> **Qualified Name:** `<EXTERNAL>::glBufferData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327db0` |
| **Signature** | `undefined glBufferData(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327db0` .. `0x327dbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327db0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glBufferData(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glBufferData @ 0xe3e530 | <EXTERNAL>
 */

void glBufferData(void)

{
  glBufferData();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327dbc` | **CALL** | `` | `(ram, 0xe3e530, 8)` | Direct function call |
| 1 | `0x327dbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x327db0 | — |
| stmt_0 | StmtNode | call | 0x327dbc | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e530, 8) | — | — |
| stmt_2 | StmtNode | return | 0x327dbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327dbc | (ram, 0xe3e530, 8)() |  | (ram, 0xe3e530, 8) | inferred |
| 1 | 0x327dbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327db0\n0x327dbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327db0 | 0x327dbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327db0\n0x327dbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327db0 | 0x327dbf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e530, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glBufferData["glBufferData"]
    RQ_Command_rqIndexBufferUpdate_caller["RQ_Command_rqIndexBufferUpdate"]
    RQ_Command_rqIndexBufferUpdate_caller --> glBufferData
    RQ_Command_rqVertexBufferUpdate_caller["RQ_Command_rqVertexBufferUpdate"]
    RQ_Command_rqVertexBufferUpdate_caller --> glBufferData
    glBufferData_callee["glBufferData"]
    glBufferData -->|"call"| glBufferData_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQ_Command_rqIndexBufferUpdate` | `—` | `0x360984` |
| `RQ_Command_rqVertexBufferUpdate` | `—` | `0x360658` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glBufferData` | `<EXTERNAL>` | `0xe3e530` | `0x327dbc` | No | Yes | glBufferData |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3606a8` | RQ_Command_rqVertexBufferUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3609d4` | RQ_Command_rqIndexBufferUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | <EXTERNAL>::glBufferData | <EXTERNAL> | DATA | Yes | Yes |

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

