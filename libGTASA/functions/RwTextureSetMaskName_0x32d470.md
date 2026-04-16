# Function: `RwTextureSetMaskName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d470` |
| **Signature** | `RwTexture * RwTextureSetMaskName(RwTexture * texture, RwChar * maskName)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d470` .. `0x32d47f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d470
 * Signature: RwTexture * RwTextureSetMaskName(RwTexture * texture, RwChar * maskName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureSetMaskName @ 0x374090 | (global)
 * TYPE: RwTexture * | RwTexture
 * TYPE: RwChar * | RwChar
 */

RwTexture * RwTextureSetMaskName(RwTexture *texture,RwChar *maskName)

{
  RwTexture *pRVar1;
  
  pRVar1 = RwTextureSetMaskName(texture,maskName);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d47c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x374090, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32d47c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| texture | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| maskName | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| texture | RwTexture * | 1 |
| maskName | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| texture | RwTexture * | (register, 0x4000, 8) |
| pRVar1 | RwTexture * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d470 | — |
| stmt_0 | StmtNode | call | 0x32d47c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x374090, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32d47c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d47c | (register, 0x4000, 8) = (ram, 0x374090, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x374090, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32d47c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d470\n0x32d47c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d470 | 0x32d47c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d470\n0x32d47f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d470 | 0x32d47f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | texture | RwTexture * |
| parameter | maskName | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x374090, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTextureSetMaskName["RwTextureSetMaskName"]
    _rwOpenGLNativeTextureReadD3D8_caller["_rwOpenGLNativeTextureReadD3D8"]
    _rwOpenGLNativeTextureReadD3D8_caller --> RwTextureSetMaskName
    _rwOpenGLNativeTextureReadXBOX_caller["_rwOpenGLNativeTextureReadXBOX"]
    _rwOpenGLNativeTextureReadXBOX_caller --> RwTextureSetMaskName
    _rwOpenGLNativeTextureRead_caller["_rwOpenGLNativeTextureRead"]
    _rwOpenGLNativeTextureRead_caller --> RwTextureSetMaskName
    _rwOpenGLNativeTextureReadD3D9_caller["_rwOpenGLNativeTextureReadD3D9"]
    _rwOpenGLNativeTextureReadD3D9_caller --> RwTextureSetMaskName
    RwTextureSetMaskName_callee["RwTextureSetMaskName"]
    RwTextureSetMaskName -->|"call"| RwTextureSetMaskName_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLNativeTextureReadD3D8` | `—` | `0x343444` |
| `_rwOpenGLNativeTextureReadXBOX` | `—` | `0x3476a0` |
| `_rwOpenGLNativeTextureRead` | `—` | `0x34022c` |
| `_rwOpenGLNativeTextureReadD3D9` | `—` | `0x3469a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureSetMaskName` | `—` | `0x374090` | `0x32d47c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x340370` | _rwOpenGLNativeTextureRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x343a90` | _rwOpenGLNativeTextureReadD3D8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x346ee4` | _rwOpenGLNativeTextureReadD3D9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3479d0` | _rwOpenGLNativeTextureReadXBOX | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | RwTextureSetMaskName | — | DATA | Yes | Yes |
