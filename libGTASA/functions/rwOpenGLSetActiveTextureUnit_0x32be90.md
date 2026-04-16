# Function: `_rwOpenGLSetActiveTextureUnit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32be90` |
| **Signature** | `RwUInt8 _rwOpenGLSetActiveTextureUnit(RwUInt8 textureUnit)` |
| **Return Type** | `typedef RwUInt8 uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32be90` .. `0x32be9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32be90
 * Signature: RwUInt8 _rwOpenGLSetActiveTextureUnit(RwUInt8 textureUnit)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwOpenGLSetActiveTextureUnit @ 0x34049c | (global)
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 */

RwUInt8 _rwOpenGLSetActiveTextureUnit(RwUInt8 textureUnit)

{
  RwUInt8 RVar1;
  
  RVar1 = _rwOpenGLSetActiveTextureUnit(textureUnit);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32be9c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x34049c, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x32be9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32be9c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| textureUnit | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| textureUnit | typedef RwUInt8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwUInt8 uchar | (register, 0x4000, 1) |
| textureUnit | typedef RwUInt8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32be90 | — |
| stmt_0 | StmtNode | call | 0x32be9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x34049c, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32be9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32be9c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32be9c | (register, 0x4000, 1) = (ram, 0x34049c, 8)((register, 0x4000, 1)) | (register, 0x4000, 1) | (ram, 0x34049c, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x32be9c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32be9c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32be90\n0x32be9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32be90 | 0x32be9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32be90\n0x32be9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32be90 | 0x32be9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | textureUnit | typedef RwUInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34049c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLSetActiveTextureUnit["_rwOpenGLSetActiveTextureUnit"]
    _rxOpenGLAllInOnePipelineTerm_caller["_rxOpenGLAllInOnePipelineTerm"]
    _rxOpenGLAllInOnePipelineTerm_caller --> _rwOpenGLSetActiveTextureUnit
    _rxOpenGLAllInOnePipelineInit_caller["_rxOpenGLAllInOnePipelineInit"]
    _rxOpenGLAllInOnePipelineInit_caller --> _rwOpenGLSetActiveTextureUnit
    _rwOpenGLSetActiveTextureUnit_callee["_rwOpenGLSetActiveTextureUnit"]
    _rwOpenGLSetActiveTextureUnit -->|"call"| _rwOpenGLSetActiveTextureUnit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rxOpenGLAllInOnePipelineTerm` | `—` | `0x3cda24` |
| `_rxOpenGLAllInOnePipelineInit` | `—` | `0x3cd92c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwOpenGLSetActiveTextureUnit` | `—` | `0x34049c` | `0x32be9c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3cd9e4` | _rxOpenGLAllInOnePipelineInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cda04` | _rxOpenGLAllInOnePipelineInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cda98` | _rxOpenGLAllInOnePipelineTerm | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cdaa0` | _rxOpenGLAllInOnePipelineTerm | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | _rwOpenGLSetActiveTextureUnit | — | DATA | Yes | Yes |
