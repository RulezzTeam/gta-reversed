# Function: `glBindFramebuffer`

> **Qualified Name:** `<EXTERNAL>::glBindFramebuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e8e0` |
| **Signature** | `undefined glBindFramebuffer(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e8e0` .. `0x31e8ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e8e0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glBindFramebuffer(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glBindFramebuffer @ 0xe3e220 | <EXTERNAL>
 */

void glBindFramebuffer(void)

{
  glBindFramebuffer();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e8ec` | **CALL** | `` | `(ram, 0xe3e220, 8)` | Direct function call |
| 1 | `0x31e8ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31e8e0 | — |
| stmt_0 | StmtNode | call | 0x31e8ec | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e220, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e8ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e8ec | (ram, 0xe3e220, 8)() |  | (ram, 0xe3e220, 8) | inferred |
| 1 | 0x31e8ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e8e0\n0x31e8ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e8e0 | 0x31e8ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e8e0\n0x31e8ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e8e0 | 0x31e8ef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e220, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glBindFramebuffer["glBindFramebuffer"]
    RQ_Command_rqTargetSelect_caller["RQ_Command_rqTargetSelect"]
    RQ_Command_rqTargetSelect_caller --> glBindFramebuffer
    RQ_Command_rqTargetCreate_caller["RQ_Command_rqTargetCreate"]
    RQ_Command_rqTargetCreate_caller --> glBindFramebuffer
    glBindFramebuffer_callee["glBindFramebuffer"]
    glBindFramebuffer -->|"call"| glBindFramebuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQ_Command_rqTargetSelect` | `—` | `0x36669c` |
| `RQ_Command_rqTargetCreate` | `—` | `0x3663f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glBindFramebuffer` | `<EXTERNAL>` | `0xe3e220` | `0x31e8ec` | No | Yes | glBindFramebuffer |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36653c` | RQ_Command_rqTargetCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x366680` | RQ_Command_rqTargetCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3666c8` | RQ_Command_rqTargetSelect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x366714` | RQ_Command_rqTargetSelect | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | <EXTERNAL>::glBindFramebuffer | <EXTERNAL> | DATA | Yes | Yes |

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

