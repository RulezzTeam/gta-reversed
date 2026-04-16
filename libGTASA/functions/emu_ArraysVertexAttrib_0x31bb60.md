# Function: `emu_ArraysVertexAttrib`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bb60` |
| **Signature** | `void emu_ArraysVertexAttrib(GLuint attributeIndex, GLint numComponents, GLenum type, GLboolean normalize, GLsizei offset)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bb60` .. `0x31bb6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bb60
 * Signature: void emu_ArraysVertexAttrib(GLuint attributeIndex, GLint numComponents, GLenum type, GLboolean normalize, GLsizei offset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_ArraysVertexAttrib @ 0x3502bc | (global)
 * TYPE: typedef GLuint uint | typedef GLuint uint
 * TYPE: typedef GLint int | typedef GLint int
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 * TYPE: typedef GLsizei int | typedef GLsizei int
 */

void emu_ArraysVertexAttrib
               (GLuint attributeIndex,GLint numComponents,GLenum type,GLboolean normalize,
               GLsizei offset)

{
  emu_ArraysVertexAttrib(attributeIndex,numComponents,type,normalize,offset);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bb6c` | **CALL** | `` | `(ram, 0x3502bc, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31bb6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| attributeIndex | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| numComponents | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| type | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| normalize | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| offset | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| attributeIndex | typedef GLuint uint | 1 |
| numComponents | typedef GLint int | 1 |
| type | typedef GLenum uint | 1 |
| normalize | typedef GLboolean uchar | 1 |
| offset | typedef GLsizei int | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bb60 | — |
| stmt_0 | StmtNode | call | 0x31bb6c | 0 |
| expr_1 | ExprNode | None (ram, 0x3502bc, 8), (register, 0x4000, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31bb6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bb6c | (ram, 0x3502bc, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 1), (register, 0x4020, 4)) |  | (ram, 0x3502bc, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31bb6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bb60\n0x31bb6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bb60 | 0x31bb6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bb60\n0x31bb6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bb60 | 0x31bb6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | attributeIndex | typedef GLuint uint |
| parameter | numComponents | typedef GLint int |
| parameter | type | typedef GLenum uint |
| parameter | normalize | typedef GLboolean uchar |
| parameter | offset | typedef GLsizei int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3502bc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_ArraysVertexAttrib["emu_ArraysVertexAttrib"]
    CustomPipeInstanceCB_caller["CustomPipeInstanceCB"]
    CustomPipeInstanceCB_caller --> emu_ArraysVertexAttrib
    OpenGLIm2DRenderIndexedPrimitive_caller["OpenGLIm2DRenderIndexedPrimitive"]
    OpenGLIm2DRenderIndexedPrimitive_caller --> emu_ArraysVertexAttrib
    openglDefaultWorldSectorInstanceCB_caller["openglDefaultWorldSectorInstanceCB"]
    openglDefaultWorldSectorInstanceCB_caller --> emu_ArraysVertexAttrib
    openglSkinAllInOneAtomicInstanceCB_caller["openglSkinAllInOneAtomicInstanceCB"]
    openglSkinAllInOneAtomicInstanceCB_caller --> emu_ArraysVertexAttrib
    OpenGLIm2DRenderPrimitive_caller["OpenGLIm2DRenderPrimitive"]
    OpenGLIm2DRenderPrimitive_caller --> emu_ArraysVertexAttrib
    _rpGeometryNativeRead_caller["_rpGeometryNativeRead"]
    _rpGeometryNativeRead_caller --> emu_ArraysVertexAttrib
    openglDefaultAtomicInstanceCB_caller["openglDefaultAtomicInstanceCB"]
    openglDefaultAtomicInstanceCB_caller --> emu_ArraysVertexAttrib
    CustomPipeInstanceCB_caller["CustomPipeInstanceCB"]
    CustomPipeInstanceCB_caller --> emu_ArraysVertexAttrib
    emu_ArraysVertexAttrib_callee["emu_ArraysVertexAttrib"]
    emu_ArraysVertexAttrib -->|"call"| emu_ArraysVertexAttrib_callee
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
| `emu_ArraysVertexAttrib` | `—` | `0x3502bc` | `0x31bb6c` | No | No |  |

## Reference Graph

**Incoming:** 34 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33ea10` | OpenGLIm2DRenderPrimitive | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33ea28` | OpenGLIm2DRenderPrimitive | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33ea40` | OpenGLIm2DRenderPrimitive | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33eaf8` | OpenGLIm2DRenderIndexedPrimitive | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33eb10` | OpenGLIm2DRenderIndexedPrimitive | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33eb28` | OpenGLIm2DRenderIndexedPrimitive | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35c0b8` | openglSkinAllInOneAtomicInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35c0dc` | openglSkinAllInOneAtomicInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35c100` | openglSkinAllInOneAtomicInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35c130` | openglSkinAllInOneAtomicInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35c164` | openglSkinAllInOneAtomicInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35c2b8` | openglSkinAllInOneAtomicInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35c2dc` | openglSkinAllInOneAtomicInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cad60` | _rpGeometryNativeRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cbeb4` | openglDefaultAtomicInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cbedc` | openglDefaultAtomicInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cbefc` | openglDefaultAtomicInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cbf40` | openglDefaultAtomicInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cc1f0` | openglDefaultWorldSectorInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cc218` | openglDefaultWorldSectorInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cc354` | openglDefaultWorldSectorInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cc378` | openglDefaultWorldSectorInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bc18` | CCustomBuildingDNPipeline::CustomPipeInstanceCB | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bc40` | CCustomBuildingDNPipeline::CustomPipeInstanceCB | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bc60` | CCustomBuildingDNPipeline::CustomPipeInstanceCB | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bc78` | CCustomBuildingDNPipeline::CustomPipeInstanceCB | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bcbc` | CCustomBuildingDNPipeline::CustomPipeInstanceCB | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d108` | CCustomCarEnvMapPipeline::CustomPipeInstanceCB | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d130` | CCustomCarEnvMapPipeline::CustomPipeInstanceCB | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d150` | CCustomCarEnvMapPipeline::CustomPipeInstanceCB | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d194` | CCustomCarEnvMapPipeline::CustomPipeInstanceCB | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cace0` | _rpGeometryNativeRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cade4` | _rpGeometryNativeRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cae74` | _rpGeometryNativeRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | emu_ArraysVertexAttrib | — | DATA | Yes | Yes |
