# Function: `_rpSkinGeometryNativeWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ffa0` |
| **Signature** | `RwStream * _rpSkinGeometryNativeWrite(RwStream * stream, RpGeometry * geometry)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ffa0` .. `0x32ffaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ffa0
 * Signature: RwStream * _rpSkinGeometryNativeWrite(RwStream * stream, RpGeometry * geometry)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpSkinGeometryNativeWrite @ 0x35bd28 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: RpGeometry * | RpGeometry
 */

RwStream * _rpSkinGeometryNativeWrite(RwStream *stream,RpGeometry *geometry)

{
  RwStream *pRVar1;
  
  pRVar1 = _rpSkinGeometryNativeWrite(stream,geometry);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ffac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x35bd28, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32ffac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stream | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| geometry | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| geometry | RpGeometry * | 1 |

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
| block_0 | BlockNode | B0 | 0x32ffa0 | — |
| stmt_0 | StmtNode | call | 0x32ffac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x35bd28, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32ffac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ffac | (register, 0x4000, 8) = (ram, 0x35bd28, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x35bd28, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32ffac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ffa0\n0x32ffac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ffa0 | 0x32ffac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ffa0\n0x32ffaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ffa0 | 0x32ffaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | geometry | RpGeometry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x35bd28, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpSkinGeometryNativeWrite["_rpSkinGeometryNativeWrite"]
    SkinGeometryWrite_caller["SkinGeometryWrite"]
    SkinGeometryWrite_caller --> _rpSkinGeometryNativeWrite
    _rpSkinGeometryNativeWrite_callee["_rpSkinGeometryNativeWrite"]
    _rpSkinGeometryNativeWrite -->|"call"| _rpSkinGeometryNativeWrite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SkinGeometryWrite` | `—` | `0x35dd1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpSkinGeometryNativeWrite` | `—` | `0x35bd28` | `0x32ffac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35ddf0` | SkinGeometryWrite | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | _rpSkinGeometryNativeWrite | — | DATA | Yes | Yes |
