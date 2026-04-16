# Function: `Delete`

> **Qualified Name:** `RQTexture::Delete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d790` |
| **Signature** | `void Delete(RQTexture * toDelete)` |
| **Return Type** | `void` |
| **Namespace** | `RQTexture` |
| **Class** | `RQTexture` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d790` .. `0x31d79f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d790
 * Qualified namespace: RQTexture
 * Class / struct (namespace): RQTexture
 * Signature: void Delete(RQTexture * toDelete)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Delete @ 0x365564 | RQTexture
 * TYPE: RQTexture * | RQTexture
 */

void RQTexture::Delete(RQTexture *toDelete)

{
  Delete(toDelete);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d79c` | **CALL** | `` | `(ram, 0x365564, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31d79c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| toDelete | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| toDelete | RQTexture * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d790 | — |
| stmt_0 | StmtNode | call | 0x31d79c | 0 |
| expr_1 | ExprNode | None (ram, 0x365564, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d79c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d79c | (ram, 0x365564, 8)((register, 0x4000, 8)) |  | (ram, 0x365564, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31d79c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d790\n0x31d79c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d790 | 0x31d79c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d790\n0x31d79f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d790 | 0x31d79f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | toDelete | RQTexture * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x365564, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Delete["Delete"]
    _rwOpenGLRasterDestroy_caller["_rwOpenGLRasterDestroy"]
    _rwOpenGLRasterDestroy_caller --> Delete
    Delete_callee["Delete"]
    Delete -->|"call"| Delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLRasterDestroy` | `—` | `0x33feb4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Delete` | `RQTexture` | `0x365564` | `0x31d79c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33ff20` | _rwOpenGLRasterDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | RQTexture::Delete | RQTexture | DATA | Yes | Yes |

## Class Context: `RQTexture`

```mermaid
classDiagram
    class RQTexture {
        _func_int * * _vptr$RQTexture
        uint width
        uint height
        bool hasMips
        RQTextureFormat format
        Create()
        Delete()
        GetTextureSize()
        GetNumComponents()
        ConvertToRaw32()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922210`
