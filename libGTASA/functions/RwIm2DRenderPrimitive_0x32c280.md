# Function: `RwIm2DRenderPrimitive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c280` |
| **Signature** | `RwBool RwIm2DRenderPrimitive(RwPrimitiveType primType, RwIm2DVertex * vertices, RwInt32 numVertices)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c280` .. `0x32c28f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c280
 * Signature: RwBool RwIm2DRenderPrimitive(RwPrimitiveType primType, RwIm2DVertex * vertices, RwInt32 numVertices)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwIm2DRenderPrimitive @ 0x37d6f4 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwPrimitiveType | RwPrimitiveType
 * TYPE: RwIm2DVertex * | RwIm2DVertex
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

RwBool RwIm2DRenderPrimitive(RwPrimitiveType primType,RwIm2DVertex *vertices,RwInt32 numVertices)

{
  RwBool RVar1;
  
  RVar1 = RwIm2DRenderPrimitive(primType,vertices,numVertices);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c28c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x37d6f4, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32c28c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32c28c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 23 | 12 |
| primType | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| vertices | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| numVertices | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| primType | RwPrimitiveType | 1 |
| vertices | RwIm2DVertex * | 1 |
| numVertices | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| primType | RwPrimitiveType | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c280 | — |
| stmt_0 | StmtNode | call | 0x32c28c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x37d6f4, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32c28c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32c28c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c28c | (register, 0x4000, 4) = (ram, 0x37d6f4, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x37d6f4, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32c28c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32c28c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c280\n0x32c28c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c280 | 0x32c28c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c280\n0x32c28f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c280 | 0x32c28f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | primType | RwPrimitiveType |
| parameter | vertices | RwIm2DVertex * |
| parameter | numVertices | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37d6f4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwIm2DRenderPrimitive["RwIm2DRenderPrimitive"]
    _rwCameraValRender_caller["_rwCameraValRender"]
    _rwCameraValRender_caller --> RwIm2DRenderPrimitive
    RwIm2DRenderPrimitive_callee["RwIm2DRenderPrimitive"]
    RwIm2DRenderPrimitive -->|"call"| RwIm2DRenderPrimitive_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwCameraValRender` | `—` | `0x36e458` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwIm2DRenderPrimitive` | `—` | `0x37d6f4` | `0x32c28c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36e68c` | _rwCameraValRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5dcc` | RwIm2DRenderPrimitive_BUGFIX | — | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | RwIm2DRenderPrimitive | — | DATA | Yes | Yes |
