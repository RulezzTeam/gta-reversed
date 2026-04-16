# Function: `emu_ArraysVertex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331920` |
| **Signature** | `void emu_ArraysVertex(GLvoid * vertexData, GLuint bufferSize, GLuint vertexCount, GLuint vertexStride)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331920` .. `0x33192f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331920
 * Signature: void emu_ArraysVertex(GLvoid * vertexData, GLuint bufferSize, GLuint vertexCount, GLuint vertexStride)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_ArraysVertex @ 0x350288 | (global)
 * TYPE: GLvoid * | GLvoid
 * TYPE: typedef GLuint uint | typedef GLuint uint
 */

void emu_ArraysVertex(GLvoid *vertexData,GLuint bufferSize,GLuint vertexCount,GLuint vertexStride)

{
  emu_ArraysVertex(vertexData,bufferSize,vertexCount,vertexStride);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33192c` | **CALL** | `` | `(ram, 0x350288, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x33192c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vertexData | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bufferSize | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| vertexCount | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| vertexStride | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vertexData | GLvoid * | 1 |
| bufferSize | typedef GLuint uint | 1 |
| vertexCount | typedef GLuint uint | 1 |
| vertexStride | typedef GLuint uint | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331920 | — |
| stmt_0 | StmtNode | call | 0x33192c | 0 |
| expr_1 | ExprNode | None (ram, 0x350288, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x33192c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33192c | (ram, 0x350288, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4)) |  | (ram, 0x350288, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x33192c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331920\n0x33192c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331920 | 0x33192c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331920\n0x33192f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331920 | 0x33192f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vertexData | GLvoid * |
| parameter | bufferSize | typedef GLuint uint |
| parameter | vertexCount | typedef GLuint uint |
| parameter | vertexStride | typedef GLuint uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x350288, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_ArraysVertex["emu_ArraysVertex"]
    CustomPipeInstanceCB_caller["CustomPipeInstanceCB"]
    CustomPipeInstanceCB_caller --> emu_ArraysVertex
    OpenGLIm2DRenderIndexedPrimitive_caller["OpenGLIm2DRenderIndexedPrimitive"]
    OpenGLIm2DRenderIndexedPrimitive_caller --> emu_ArraysVertex
    openglDefaultWorldSectorInstanceCB_caller["openglDefaultWorldSectorInstanceCB"]
    openglDefaultWorldSectorInstanceCB_caller --> emu_ArraysVertex
    openglSkinAllInOneAtomicInstanceCB_caller["openglSkinAllInOneAtomicInstanceCB"]
    openglSkinAllInOneAtomicInstanceCB_caller --> emu_ArraysVertex
    OpenGLIm2DRenderPrimitive_caller["OpenGLIm2DRenderPrimitive"]
    OpenGLIm2DRenderPrimitive_caller --> emu_ArraysVertex
    _rpGeometryNativeRead_caller["_rpGeometryNativeRead"]
    _rpGeometryNativeRead_caller --> emu_ArraysVertex
    openglDefaultAtomicInstanceCB_caller["openglDefaultAtomicInstanceCB"]
    openglDefaultAtomicInstanceCB_caller --> emu_ArraysVertex
    CustomPipeInstanceCB_caller["CustomPipeInstanceCB"]
    CustomPipeInstanceCB_caller --> emu_ArraysVertex
    emu_ArraysVertex_callee["emu_ArraysVertex"]
    emu_ArraysVertex -->|"call"| emu_ArraysVertex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CustomPipeInstanceCB` | `CCustomCarEnvMapPipeline` | `0x48cfd4` |
| `OpenGLIm2DRenderIndexedPrimitive` | `—` | `0x33ea8c` |
| `openglDefaultWorldSectorInstanceCB` | `—` | `0x3cc194` |
| `openglSkinAllInOneAtomicInstanceCB` | `—` | `0x35bfe8` |
| `OpenGLIm2DRenderPrimitive` | `—` | `0x33e9c0` |
| `_rpGeometryNativeRead` | `—` | `0x3cab4c` |
| `openglDefaultAtomicInstanceCB` | `—` | `0x3cbd80` |
| `CustomPipeInstanceCB` | `CCustomBuildingDNPipeline` | `0x48bacc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_ArraysVertex` | `—` | `0x350288` | `0x33192c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33e9f8` | OpenGLIm2DRenderPrimitive | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33eae0` | OpenGLIm2DRenderIndexedPrimitive | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35c530` | openglSkinAllInOneAtomicInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cb218` | _rpGeometryNativeRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cbe9c` | openglDefaultAtomicInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cc4c0` | openglDefaultWorldSectorInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bc00` | CCustomBuildingDNPipeline::CustomPipeInstanceCB | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d0f0` | CCustomCarEnvMapPipeline::CustomPipeInstanceCB | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | emu_ArraysVertex | — | DATA | Yes | Yes |
