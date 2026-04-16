# Function: `_rwOpenGLNativeTextureReadD3D8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3216d0` |
| **Signature** | `RwBool _rwOpenGLNativeTextureReadD3D8(void * inStream, void * inTexture)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3216d0` .. `0x3216df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3216d0
 * Signature: RwBool _rwOpenGLNativeTextureReadD3D8(void * inStream, void * inTexture)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwOpenGLNativeTextureReadD3D8 @ 0x343444 | (global)
 * TYPE: void * | void
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

RwBool _rwOpenGLNativeTextureReadD3D8(void *inStream,void *inTexture)

{
  RwBool RVar1;
  
  RVar1 = _rwOpenGLNativeTextureReadD3D8(inStream,inTexture);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3216dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x343444, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3216dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3216dc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| inStream | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| inTexture | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| inStream | void * | 1 |
| inTexture | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3216d0 | — |
| stmt_0 | StmtNode | call | 0x3216dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x343444, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3216dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3216dc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3216dc | (register, 0x4000, 4) = (ram, 0x343444, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x343444, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3216dc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3216dc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3216d0\n0x3216dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3216d0 | 0x3216dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3216d0\n0x3216df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3216d0 | 0x3216df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | inStream | void * |
| parameter | inTexture | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x343444, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLNativeTextureReadD3D8["_rwOpenGLNativeTextureReadD3D8"]
    _rwOpenGLNativeTextureRead_caller["_rwOpenGLNativeTextureRead"]
    _rwOpenGLNativeTextureRead_caller --> _rwOpenGLNativeTextureReadD3D8
    _rwOpenGLNativeTextureReadD3D8_callee["_rwOpenGLNativeTextureReadD3D8"]
    _rwOpenGLNativeTextureReadD3D8 -->|"call"| _rwOpenGLNativeTextureReadD3D8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLNativeTextureRead` | `—` | `0x34022c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwOpenGLNativeTextureReadD3D8` | `—` | `0x343444` | `0x3216dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3402b8` | _rwOpenGLNativeTextureRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | _rwOpenGLNativeTextureReadD3D8 | — | DATA | Yes | Yes |
