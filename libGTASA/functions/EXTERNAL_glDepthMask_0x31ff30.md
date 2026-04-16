# Function: `glDepthMask`

> **Qualified Name:** `<EXTERNAL>::glDepthMask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ff30` |
| **Signature** | `undefined glDepthMask(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ff30` .. `0x31ff3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ff30
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glDepthMask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glDepthMask @ 0xe3e2a8 | <EXTERNAL>
 */

void glDepthMask(void)

{
  glDepthMask();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ff3c` | **CALL** | `` | `(ram, 0xe3e2a8, 8)` | Direct function call |
| 1 | `0x31ff3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31ff30 | — |
| stmt_0 | StmtNode | call | 0x31ff3c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e2a8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ff3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ff3c | (ram, 0xe3e2a8, 8)() |  | (ram, 0xe3e2a8, 8) | inferred |
| 1 | 0x31ff3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ff30\n0x31ff3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ff30 | 0x31ff3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ff30\n0x31ff3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ff30 | 0x31ff3f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e2a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glDepthMask["glDepthMask"]
    RQ_Command_rqEnableDepthWrite_caller["RQ_Command_rqEnableDepthWrite"]
    RQ_Command_rqEnableDepthWrite_caller --> glDepthMask
    glDepthMask_callee["glDepthMask"]
    glDepthMask -->|"call"| glDepthMask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQ_Command_rqEnableDepthWrite` | `—` | `0x364d68` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glDepthMask` | `<EXTERNAL>` | `0xe3e2a8` | `0x31ff3c` | No | Yes | glDepthMask |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x364d7c` | RQ_Command_rqEnableDepthWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364d84` | RQ_Command_rqEnableDepthWrite | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | <EXTERNAL>::glDepthMask | <EXTERNAL> | DATA | Yes | Yes |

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

