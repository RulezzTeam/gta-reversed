# Function: `_rwOpenGLRasterRenderFast`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3423dc` |
| **Signature** | `RwBool _rwOpenGLRasterRenderFast(void * raster, void * rect, RwInt32 flags)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x3423dc` .. `0x3423e7` |

## Function Metadata

**Comment:**

basprigl.cpp:638
DWARF DIE: 20471
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3423dc
 * Signature: RwBool _rwOpenGLRasterRenderFast(void * raster, void * rect, RwInt32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OpenGLRasterRenderFunc @ 0x341e10 | (global)
 * TYPE: void * | void
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* basprigl.cpp:638
   DWARF DIE: 20471
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool _rwOpenGLRasterRenderFast(void *raster,void *rect,RwInt32 flags)

{
  RwBool RVar1;
  
  RVar1 = OpenGLRasterRenderFunc(raster,rect,0,1);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3423e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x341e10, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 1 | `0x3423e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3423e4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| raster | (register, 0x4000, 8) | ? | — | 3 | 3 | 0 |
| rect | (register, 0x4008, 8) | ? | — | 3 | 3 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 3 | 9 | 6 |
| flags | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| raster | void * | 1 |
| rect | void * | 1 |
| flags | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3423dc | — |
| stmt_0 | StmtNode | call | 0x3423e4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x341e10, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3423e4 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3423e4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3423e4 | (register, 0x4000, 4) = (ram, 0x341e10, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x341e10, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3423e4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3423e4 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3423dc\n0x3423e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3423dc | 0x3423e4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3423dc\n0x3423e7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3423dc | 0x3423e7 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | raster | void * |
| parameter | rect | void * |
| parameter | flags | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x341e10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLRasterRenderFast["_rwOpenGLRasterRenderFast"]
    OpenGLRasterRenderFunc_callee["OpenGLRasterRenderFunc"]
    _rwOpenGLRasterRenderFast -->|"call"| OpenGLRasterRenderFunc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OpenGLRasterRenderFunc` | `—` | `0x341e10` | `0x3423e4` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922068` | — | — | DATA | No | Yes |
| `0x867030` | — | — | INDIRECTION | No | Yes |
| `0x888a58` | — | — | DATA | No | Yes |
