# Function: `glDepthFunc`

> **Qualified Name:** `<EXTERNAL>::glDepthFunc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3206f0` |
| **Signature** | `undefined glDepthFunc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3206f0` .. `0x3206ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3206f0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glDepthFunc(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glDepthFunc @ 0xe3e2d8 | <EXTERNAL>
 */

void glDepthFunc(void)

{
  glDepthFunc();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3206fc` | **CALL** | `` | `(ram, 0xe3e2d8, 8)` | Direct function call |
| 1 | `0x3206fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3206f0 | — |
| stmt_0 | StmtNode | call | 0x3206fc | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e2d8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3206fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3206fc | (ram, 0xe3e2d8, 8)() |  | (ram, 0xe3e2d8, 8) | inferred |
| 1 | 0x3206fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3206f0\n0x3206fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3206f0 | 0x3206fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3206f0\n0x3206ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3206f0 | 0x3206ff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e2d8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glDepthFunc["glDepthFunc"]
    RQ_Command_rqDepthFunc_caller["RQ_Command_rqDepthFunc"]
    RQ_Command_rqDepthFunc_caller --> glDepthFunc
    glDepthFunc_callee["glDepthFunc"]
    glDepthFunc -->|"call"| glDepthFunc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQ_Command_rqDepthFunc` | `—` | `0x364e5c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glDepthFunc` | `<EXTERNAL>` | `0xe3e2d8` | `0x3206fc` | No | Yes | glDepthFunc |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x364e7c` | RQ_Command_rqDepthFunc | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | <EXTERNAL>::glDepthFunc | <EXTERNAL> | DATA | Yes | Yes |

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

