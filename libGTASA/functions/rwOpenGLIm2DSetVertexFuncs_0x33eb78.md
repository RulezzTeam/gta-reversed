# Function: `_rwOpenGLIm2DSetVertexFuncs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33eb78` |
| **Signature** | `void _rwOpenGLIm2DSetVertexFuncs(RwBool zTestOn, RwBool zWriteOn, RwBool alphaVertexOn)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x33eb78` .. `0x33eb7b` |

## Function Metadata

**Comment:**

baim2dgl.cpp:280
DWARF DIE: 129b0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33eb78
 * Signature: void _rwOpenGLIm2DSetVertexFuncs(RwBool zTestOn, RwBool zWriteOn, RwBool alphaVertexOn)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* baim2dgl.cpp:280
   DWARF DIE: 129b0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _rwOpenGLIm2DSetVertexFuncs(RwBool zTestOn,RwBool zWriteOn,RwBool alphaVertexOn)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33eb78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| zTestOn | (register, 0x4000, 4) | ? | — | — | — | — |
| zWriteOn | (register, 0x4008, 4) | ? | — | — | — | — |
| alphaVertexOn | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| zTestOn | typedef RwBool RwInt32 | 1 |
| zWriteOn | typedef RwBool RwInt32 | 1 |
| alphaVertexOn | typedef RwBool RwInt32 | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33eb78 | — |
| stmt_0 | StmtNode | return | 0x33eb78 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33eb78 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x33eb78\n0x33eb78"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33eb78 | 0x33eb78 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x33eb78\n0x33eb7b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33eb78 | 0x33eb7b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | zTestOn | typedef RwBool RwInt32 |
| parameter | zWriteOn | typedef RwBool RwInt32 |
| parameter | alphaVertexOn | typedef RwBool RwInt32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLIm2DSetVertexFuncs["_rwOpenGLIm2DSetVertexFuncs"]
    _rwOpenGLIm2DSetVertexFuncs_caller["_rwOpenGLIm2DSetVertexFuncs"]
    _rwOpenGLIm2DSetVertexFuncs_caller --> _rwOpenGLIm2DSetVertexFuncs
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLIm2DSetVertexFuncs` | `—` | `0x320630` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9413c8` | — | — | DATA | No | Yes |
| `0x32063c` | _rwOpenGLIm2DSetVertexFuncs | — | COMPUTED_CALL | Yes | Yes |
| `0x866ea0` | — | — | INDIRECTION | No | Yes |
| `0x888478` | — | — | DATA | No | Yes |
