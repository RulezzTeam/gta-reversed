# Function: `RwIm2DRenderLine_BUGFIX`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331640` |
| **Signature** | `RwBool RwIm2DRenderLine_BUGFIX(RwIm2DVertex * vertices, RwInt32 numVertices, RwInt32 vert1, RwInt32 vert2)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331640` .. `0x33164f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331640
 * Signature: RwBool RwIm2DRenderLine_BUGFIX(RwIm2DVertex * vertices, RwInt32 numVertices, RwInt32 vert1, RwInt32 vert2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwIm2DRenderLine_BUGFIX @ 0x7f5dd8 | (global)
 * TYPE: RwIm2DVertex * | RwIm2DVertex
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

RwBool RwIm2DRenderLine_BUGFIX
                 (RwIm2DVertex *vertices,RwInt32 numVertices,RwInt32 vert1,RwInt32 vert2)

{
  RwBool RVar1;
  
  RVar1 = RwIm2DRenderLine_BUGFIX(vertices,numVertices,vert1,vert2);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33164c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7f5dd8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x33164c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x33164c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vertices | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vert1 | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| numVertices | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| vert2 | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 24 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vertices | RwIm2DVertex * | 1 |
| vert1 | typedef RwInt32 sdword | 1 |
| numVertices | typedef RwInt32 sdword | 1 |
| vert2 | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331640 | — |
| stmt_0 | StmtNode | call | 0x33164c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x7f5dd8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x33164c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x33164c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33164c | (register, 0x4000, 4) = (ram, 0x7f5dd8, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4)) | (register, 0x4000, 4) | (ram, 0x7f5dd8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x33164c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x33164c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331640\n0x33164c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331640 | 0x33164c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331640\n0x33164f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331640 | 0x33164f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vertices | RwIm2DVertex * |
| parameter | vert1 | typedef RwInt32 sdword |
| parameter | numVertices | typedef RwInt32 sdword |
| parameter | vert2 | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f5dd8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwIm2DRenderLine_BUGFIX["RwIm2DRenderLine_BUGFIX"]
    ImmediateLine2D_caller["ImmediateLine2D"]
    ImmediateLine2D_caller --> RwIm2DRenderLine_BUGFIX
    ScriptDebugCircle2D_caller["ScriptDebugCircle2D"]
    ScriptDebugCircle2D_caller --> RwIm2DRenderLine_BUGFIX
    MakeGradientRaster_caller["MakeGradientRaster"]
    MakeGradientRaster_caller --> RwIm2DRenderLine_BUGFIX
    RwIm2DRenderLine_BUGFIX_callee["RwIm2DRenderLine_BUGFIX"]
    RwIm2DRenderLine_BUGFIX -->|"call"| RwIm2DRenderLine_BUGFIX_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ImmediateLine2D` | `CLines` | `0x7d2c48` |
| `ScriptDebugCircle2D` | `CTheScripts` | `0x5199e4` |
| `MakeGradientRaster` | `CShadowCamera` | `0x7dbad8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwIm2DRenderLine_BUGFIX` | `—` | `0x7f5dd8` | `0x33164c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x519b78` | CTheScripts::ScriptDebugCircle2D | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2d3c` | CLines::ImmediateLine2D | CLines | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dbbf8` | CShadowCamera::MakeGradientRaster | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | RwIm2DRenderLine_BUGFIX | — | DATA | Yes | Yes |
