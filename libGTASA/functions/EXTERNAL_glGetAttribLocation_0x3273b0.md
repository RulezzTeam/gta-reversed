# Function: `glGetAttribLocation`

> **Qualified Name:** `<EXTERNAL>::glGetAttribLocation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3273b0` |
| **Signature** | `undefined glGetAttribLocation(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3273b0` .. `0x3273bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3273b0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glGetAttribLocation(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glGetAttribLocation @ 0xe3e4e0 | <EXTERNAL>
 */

void glGetAttribLocation(void)

{
  glGetAttribLocation();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3273bc` | **CALL** | `` | `(ram, 0xe3e4e0, 8)` | Direct function call |
| 1 | `0x3273bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3273b0 | — |
| stmt_0 | StmtNode | call | 0x3273bc | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e4e0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3273bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3273bc | (ram, 0xe3e4e0, 8)() |  | (ram, 0xe3e4e0, 8) | inferred |
| 1 | 0x3273bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3273b0\n0x3273bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3273b0 | 0x3273bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3273b0\n0x3273bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3273b0 | 0x3273bf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e4e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glGetAttribLocation["glGetAttribLocation"]
    nv_set_attrib_by_name_caller["nv_set_attrib_by_name"]
    nv_set_attrib_by_name_caller --> glGetAttribLocation
    glGetAttribLocation_callee["glGetAttribLocation"]
    glGetAttribLocation -->|"call"| glGetAttribLocation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `nv_set_attrib_by_name` | `—` | `0x431a70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glGetAttribLocation` | `<EXTERNAL>` | `0xe3e4e0` | `0x3273bc` | No | Yes | glGetAttribLocation |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x431a98` | nv_set_attrib_by_name | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | <EXTERNAL>::glGetAttribLocation | <EXTERNAL> | DATA | Yes | Yes |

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

