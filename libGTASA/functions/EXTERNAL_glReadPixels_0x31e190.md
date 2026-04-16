# Function: `glReadPixels`

> **Qualified Name:** `<EXTERNAL>::glReadPixels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e190` |
| **Signature** | `undefined glReadPixels(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e190` .. `0x31e19f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e190
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glReadPixels(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glReadPixels @ 0xe3e1e0 | <EXTERNAL>
 */

void glReadPixels(void)

{
  glReadPixels();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e19c` | **CALL** | `` | `(ram, 0xe3e1e0, 8)` | Direct function call |
| 1 | `0x31e19c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31e190 | — |
| stmt_0 | StmtNode | call | 0x31e19c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e1e0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e19c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e19c | (ram, 0xe3e1e0, 8)() |  | (ram, 0xe3e1e0, 8) | inferred |
| 1 | 0x31e19c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e190\n0x31e19c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e190 | 0x31e19c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e190\n0x31e19f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e190 | 0x31e19f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e1e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glReadPixels["glReadPixels"]
    RQ_Command_rqReadPixels_caller["RQ_Command_rqReadPixels"]
    RQ_Command_rqReadPixels_caller --> glReadPixels
    glReadPixels_callee["glReadPixels"]
    glReadPixels -->|"call"| glReadPixels_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQ_Command_rqReadPixels` | `—` | `0x3614bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glReadPixels` | `<EXTERNAL>` | `0xe3e1e0` | `0x31e19c` | No | Yes | glReadPixels |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x361508` | RQ_Command_rqReadPixels | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | <EXTERNAL>::glReadPixels | <EXTERNAL> | DATA | Yes | Yes |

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

