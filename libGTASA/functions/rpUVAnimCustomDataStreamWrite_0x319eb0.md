# Function: `_rpUVAnimCustomDataStreamWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319eb0` |
| **Signature** | `_rpUVAnimCustomData * _rpUVAnimCustomDataStreamWrite(_rpUVAnimCustomData * customData, RwStream * stream)` |
| **Return Type** | `_rpUVAnimCustomData *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319eb0` .. `0x319ebf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319eb0
 * Signature: _rpUVAnimCustomData * _rpUVAnimCustomDataStreamWrite(_rpUVAnimCustomData * customData, RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpUVAnimCustomDataStreamWrite @ 0x35f1d8 | (global)
 * TYPE: _rpUVAnimCustomData * | _rpUVAnimCustomData
 * TYPE: RwStream * | RwStream
 */

_rpUVAnimCustomData *
_rpUVAnimCustomDataStreamWrite(_rpUVAnimCustomData *customData,RwStream *stream)

{
  _rpUVAnimCustomData *p_Var1;
  
  p_Var1 = _rpUVAnimCustomDataStreamWrite(customData,stream);
  return p_Var1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319ebc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x35f1d8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x319ebc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| p_Var1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| customData | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| stream | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| customData | _rpUVAnimCustomData * | 1 |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| p_Var1 | _rpUVAnimCustomData * | (register, 0x4000, 8) |
| customData | _rpUVAnimCustomData * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319eb0 | — |
| stmt_0 | StmtNode | call | 0x319ebc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x35f1d8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x319ebc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319ebc | (register, 0x4000, 8) = (ram, 0x35f1d8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x35f1d8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x319ebc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319eb0\n0x319ebc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319eb0 | 0x319ebc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319eb0\n0x319ebf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319eb0 | 0x319ebf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | customData | _rpUVAnimCustomData * |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x35f1d8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpUVAnimCustomDataStreamWrite["_rpUVAnimCustomDataStreamWrite"]
    RpUVAnimKeyFrameStreamWrite_caller["RpUVAnimKeyFrameStreamWrite"]
    RpUVAnimKeyFrameStreamWrite_caller --> _rpUVAnimCustomDataStreamWrite
    _rpUVAnimCustomDataStreamWrite_callee["_rpUVAnimCustomDataStreamWrite"]
    _rpUVAnimCustomDataStreamWrite -->|"call"| _rpUVAnimCustomDataStreamWrite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpUVAnimKeyFrameStreamWrite` | `—` | `0x35fc7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpUVAnimCustomDataStreamWrite` | `—` | `0x35f1d8` | `0x319ebc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35fcbc` | RpUVAnimKeyFrameStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | _rpUVAnimCustomDataStreamWrite | — | DATA | Yes | Yes |
