# Function: `glBlendFuncSeparate`

> **Qualified Name:** `<EXTERNAL>::glBlendFuncSeparate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3267e0` |
| **Signature** | `undefined glBlendFuncSeparate(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3267e0` .. `0x3267ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3267e0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glBlendFuncSeparate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glBlendFuncSeparate @ 0xe3e490 | <EXTERNAL>
 */

void glBlendFuncSeparate(void)

{
  glBlendFuncSeparate();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3267ec` | **CALL** | `` | `(ram, 0xe3e490, 8)` | Direct function call |
| 1 | `0x3267ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3267e0 | — |
| stmt_0 | StmtNode | call | 0x3267ec | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e490, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3267ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3267ec | (ram, 0xe3e490, 8)() |  | (ram, 0xe3e490, 8) | inferred |
| 1 | 0x3267ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3267e0\n0x3267ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3267e0 | 0x3267ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3267e0\n0x3267ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3267e0 | 0x3267ef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e490, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glBlendFuncSeparate["glBlendFuncSeparate"]
    RQ_Command_rqBlendFunc_caller["RQ_Command_rqBlendFunc"]
    RQ_Command_rqBlendFunc_caller --> glBlendFuncSeparate
    glBlendFuncSeparate_callee["glBlendFuncSeparate"]
    glBlendFuncSeparate -->|"call"| glBlendFuncSeparate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQ_Command_rqBlendFunc` | `—` | `0x364da4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glBlendFuncSeparate` | `<EXTERNAL>` | `0xe3e490` | `0x3267ec` | No | Yes | glBlendFuncSeparate |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x364e58` | RQ_Command_rqBlendFunc | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | <EXTERNAL>::glBlendFuncSeparate | <EXTERNAL> | DATA | Yes | Yes |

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

