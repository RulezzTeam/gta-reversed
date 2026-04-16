# Function: `glFramebufferTexture2D`

> **Qualified Name:** `<EXTERNAL>::glFramebufferTexture2D`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319f10` |
| **Signature** | `undefined glFramebufferTexture2D(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319f10` .. `0x319f1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319f10
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glFramebufferTexture2D(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glFramebufferTexture2D @ 0xe3e050 | <EXTERNAL>
 */

void glFramebufferTexture2D(void)

{
  glFramebufferTexture2D();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319f1c` | **CALL** | `` | `(ram, 0xe3e050, 8)` | Direct function call |
| 1 | `0x319f1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x319f10 | — |
| stmt_0 | StmtNode | call | 0x319f1c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e050, 8) | — | — |
| stmt_2 | StmtNode | return | 0x319f1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319f1c | (ram, 0xe3e050, 8)() |  | (ram, 0xe3e050, 8) | inferred |
| 1 | 0x319f1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319f10\n0x319f1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319f10 | 0x319f1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319f10\n0x319f1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319f10 | 0x319f1f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e050, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glFramebufferTexture2D["glFramebufferTexture2D"]
    RQ_Command_rqTargetCreate_caller["RQ_Command_rqTargetCreate"]
    RQ_Command_rqTargetCreate_caller --> glFramebufferTexture2D
    glFramebufferTexture2D_callee["glFramebufferTexture2D"]
    glFramebufferTexture2D -->|"call"| glFramebufferTexture2D_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQ_Command_rqTargetCreate` | `—` | `0x3663f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glFramebufferTexture2D` | `<EXTERNAL>` | `0xe3e050` | `0x319f1c` | No | Yes | glFramebufferTexture2D |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x366664` | RQ_Command_rqTargetCreate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | <EXTERNAL>::glFramebufferTexture2D | <EXTERNAL> | DATA | Yes | Yes |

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

