# Function: `_rpUVAnimCustomDataStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d570` |
| **Signature** | `_rpUVAnimCustomData * _rpUVAnimCustomDataStreamRead(RwStream * stream)` |
| **Return Type** | `_rpUVAnimCustomData *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d570` .. `0x31d57f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d570
 * Signature: _rpUVAnimCustomData * _rpUVAnimCustomDataStreamRead(RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpUVAnimCustomDataStreamRead @ 0x35f158 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: _rpUVAnimCustomData * | _rpUVAnimCustomData
 */

_rpUVAnimCustomData * _rpUVAnimCustomDataStreamRead(RwStream *stream)

{
  _rpUVAnimCustomData *p_Var1;
  
  p_Var1 = _rpUVAnimCustomDataStreamRead(stream);
  return p_Var1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d57c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x35f158, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31d57c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stream | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| p_Var1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |
| p_Var1 | _rpUVAnimCustomData * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d570 | — |
| stmt_0 | StmtNode | call | 0x31d57c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x35f158, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d57c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d57c | (register, 0x4000, 8) = (ram, 0x35f158, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x35f158, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31d57c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d570\n0x31d57c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d570 | 0x31d57c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d570\n0x31d57f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d570 | 0x31d57f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x35f158, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpUVAnimCustomDataStreamRead["_rpUVAnimCustomDataStreamRead"]
    RpUVAnimKeyFrameStreamRead_caller["RpUVAnimKeyFrameStreamRead"]
    RpUVAnimKeyFrameStreamRead_caller --> _rpUVAnimCustomDataStreamRead
    _rpUVAnimCustomDataStreamRead_callee["_rpUVAnimCustomDataStreamRead"]
    _rpUVAnimCustomDataStreamRead -->|"call"| _rpUVAnimCustomDataStreamRead_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpUVAnimKeyFrameStreamRead` | `—` | `0x35fbb4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpUVAnimCustomDataStreamRead` | `—` | `0x35f158` | `0x31d57c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35fbe8` | RpUVAnimKeyFrameStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | _rpUVAnimCustomDataStreamRead | — | DATA | Yes | Yes |
