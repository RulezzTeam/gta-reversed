# Function: `_rpSkinSplitDataStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d520` |
| **Signature** | `RwStream * _rpSkinSplitDataStreamRead(RwStream * stream, RpSkin * skin)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d520` .. `0x32d52f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d520
 * Signature: RwStream * _rpSkinSplitDataStreamRead(RwStream * stream, RpSkin * skin)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpSkinSplitDataStreamRead @ 0x35b95c | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: RpSkin * | RpSkin
 */

RwStream * _rpSkinSplitDataStreamRead(RwStream *stream,RpSkin *skin)

{
  RwStream *pRVar1;
  
  pRVar1 = _rpSkinSplitDataStreamRead(stream,skin);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d52c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x35b95c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32d52c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stream | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| skin | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| skin | RpSkin * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d520 | — |
| stmt_0 | StmtNode | call | 0x32d52c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x35b95c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32d52c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d52c | (register, 0x4000, 8) = (ram, 0x35b95c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x35b95c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32d52c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d520\n0x32d52c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d520 | 0x32d52c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d520\n0x32d52f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d520 | 0x32d52f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | skin | RpSkin * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x35b95c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpSkinSplitDataStreamRead["_rpSkinSplitDataStreamRead"]
    SkinGeometryRead_caller["SkinGeometryRead"]
    SkinGeometryRead_caller --> _rpSkinSplitDataStreamRead
    _rpSkinSplitDataStreamRead_callee["_rpSkinSplitDataStreamRead"]
    _rpSkinSplitDataStreamRead -->|"call"| _rpSkinSplitDataStreamRead_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SkinGeometryRead` | `—` | `0x35da5c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpSkinSplitDataStreamRead` | `—` | `0x35b95c` | `0x32d52c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35db90` | SkinGeometryRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | _rpSkinSplitDataStreamRead | — | DATA | Yes | Yes |
