# Function: `_rwOpenGLDescribeMipLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321a90` |
| **Signature** | `RwBool _rwOpenGLDescribeMipLevel(RwInt32 mipLevel, RwInt32 width, RwInt32 height, RwInt32 bytesPerPixel, RwInt32 * mipWidth, RwInt32 * mipHeight, RwInt32 * stride)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321a90` .. `0x321a9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321a90
 * Signature: RwBool _rwOpenGLDescribeMipLevel(RwInt32 mipLevel, RwInt32 width, RwInt32 height, RwInt32 bytesPerPixel, RwInt32 * mipWidth, RwInt32 * mipHeight, RwInt32 * stride)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwOpenGLDescribeMipLevel @ 0x342eb8 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwInt32 * | RwInt32
 */

RwBool _rwOpenGLDescribeMipLevel
                 (RwInt32 mipLevel,RwInt32 width,RwInt32 height,RwInt32 bytesPerPixel,
                 RwInt32 *mipWidth,RwInt32 *mipHeight,RwInt32 *stride)

{
  RwBool RVar1;
  
  RVar1 = _rwOpenGLDescribeMipLevel(mipLevel,width,height,bytesPerPixel,mipWidth,mipHeight,stride);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321a9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x342eb8, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x321a9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x321a9c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mipLevel | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| width | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| height | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| bytesPerPixel | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 26 | 15 |
| mipWidth | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| mipHeight | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |
| stride | (register, 0x4030, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mipLevel | typedef RwInt32 sdword | 1 |
| width | typedef RwInt32 sdword | 1 |
| height | typedef RwInt32 sdword | 1 |
| bytesPerPixel | typedef RwInt32 sdword | 1 |
| mipWidth | RwInt32 * | 1 |
| mipHeight | RwInt32 * | 1 |
| stride | RwInt32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| mipLevel | typedef RwInt32 sdword | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 9

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321a90 | — |
| stmt_0 | StmtNode | call | 0x321a9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x342eb8, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x321a9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x321a9c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321a9c | (register, 0x4000, 4) = (ram, 0x342eb8, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 8), (register, 0x4028, 8), (register, 0x4030, 8)) | (register, 0x4000, 4) | (ram, 0x342eb8, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x321a9c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x321a9c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321a90\n0x321a9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321a90 | 0x321a9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321a90\n0x321a9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321a90 | 0x321a9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mipLevel | typedef RwInt32 sdword |
| parameter | width | typedef RwInt32 sdword |
| parameter | height | typedef RwInt32 sdword |
| parameter | bytesPerPixel | typedef RwInt32 sdword |
| parameter | mipWidth | RwInt32 * |
| parameter | mipHeight | RwInt32 * |
| parameter | stride | RwInt32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x342eb8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLDescribeMipLevel["_rwOpenGLDescribeMipLevel"]
    _rwOpenGLRasterLock_caller["_rwOpenGLRasterLock"]
    _rwOpenGLRasterLock_caller --> _rwOpenGLDescribeMipLevel
    _rwOpenGLDescribeMipLevel_callee["_rwOpenGLDescribeMipLevel"]
    _rwOpenGLDescribeMipLevel -->|"call"| _rwOpenGLDescribeMipLevel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLRasterLock` | `—` | `0x33f3a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwOpenGLDescribeMipLevel` | `—` | `0x342eb8` | `0x321a9c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33f588` | _rwOpenGLRasterLock | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | _rwOpenGLDescribeMipLevel | — | DATA | Yes | Yes |
