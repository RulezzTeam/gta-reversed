# Function: `RwStreamReadReal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320480` |
| **Signature** | `RwStream * RwStreamReadReal(RwStream * stream, RwReal * reals, RwUInt32 numBytes)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320480` .. `0x32048f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320480
 * Signature: RwStream * RwStreamReadReal(RwStream * stream, RwReal * reals, RwUInt32 numBytes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamReadReal @ 0x37cc74 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: RwReal * | RwReal
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

RwStream * RwStreamReadReal(RwStream *stream,RwReal *reals,RwUInt32 numBytes)

{
  RwStream *pRVar1;
  
  pRVar1 = RwStreamReadReal(stream,reals,numBytes);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32048c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37cc74, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32048c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stream | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| reals | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| numBytes | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| reals | RwReal * | 1 |
| numBytes | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320480 | — |
| stmt_0 | StmtNode | call | 0x32048c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37cc74, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32048c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32048c | (register, 0x4000, 8) = (ram, 0x37cc74, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x37cc74, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32048c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320480\n0x32048c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320480 | 0x32048c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320480\n0x32048f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320480 | 0x32048f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | reals | RwReal * |
| parameter | numBytes | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37cc74, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwStreamReadReal["RwStreamReadReal"]
    RpUVAnimKeyFrameStreamRead_caller["RpUVAnimKeyFrameStreamRead"]
    RpUVAnimKeyFrameStreamRead_caller --> RwStreamReadReal
    RtAnimAnimationStreamRead_caller["RtAnimAnimationStreamRead"]
    RtAnimAnimationStreamRead_caller --> RwStreamReadReal
    SkinAtomicRead_caller["SkinAtomicRead"]
    SkinAtomicRead_caller --> RwStreamReadReal
    RpGeometryStreamRead_caller["RpGeometryStreamRead"]
    RpGeometryStreamRead_caller --> RwStreamReadReal
    MatFXMaterialStreamRead_caller["MatFXMaterialStreamRead"]
    MatFXMaterialStreamRead_caller --> RwStreamReadReal
    RpGeometry2dEffectStreamRead_caller["RpGeometry2dEffectStreamRead"]
    RpGeometry2dEffectStreamRead_caller --> RwStreamReadReal
    SkinGeometryRead_caller["SkinGeometryRead"]
    SkinGeometryRead_caller --> RwStreamReadReal
    RpHAnimKeyFrameStreamRead_caller["RpHAnimKeyFrameStreamRead"]
    RpHAnimKeyFrameStreamRead_caller --> RwStreamReadReal
    WorldSectorStreamRead_caller["WorldSectorStreamRead"]
    WorldSectorStreamRead_caller --> RwStreamReadReal
    RwStreamReadReal_callee["RwStreamReadReal"]
    RwStreamReadReal -->|"call"| RwStreamReadReal_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpUVAnimKeyFrameStreamRead` | `—` | `0x35fbb4` |
| `RtAnimAnimationStreamRead` | `—` | `0x388080` |
| `SkinAtomicRead` | `—` | `0x35d66c` |
| `RpGeometryStreamRead` | `—` | `0x3bd4f8` |
| `MatFXMaterialStreamRead` | `—` | `0x35a210` |
| `RpGeometry2dEffectStreamRead` | `—` | `0x7c0e18` |
| `SkinGeometryRead` | `—` | `0x35da5c` |
| `RpHAnimKeyFrameStreamRead` | `—` | `0x356d84` |
| `WorldSectorStreamRead` | `—` | `0x3b8ff0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamReadReal` | `—` | `0x37cc74` | `0x32048c` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x356dd4` | RpHAnimKeyFrameStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x356de8` | RpHAnimKeyFrameStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a2fc` | MatFXMaterialStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a3ac` | MatFXMaterialStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35d720` | SkinAtomicRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35d758` | SkinAtomicRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35db60` | SkinGeometryRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35db80` | SkinGeometryRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35dbcc` | SkinGeometryRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35fc1c` | RpUVAnimKeyFrameStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x388150` | RtAnimAnimationStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b916c` | WorldSectorStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b920c` | WorldSectorStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd674` | RpGeometryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd780` | RpGeometryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd7a8` | RpGeometryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c0f8c` | RpGeometry2dEffectStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | RwStreamReadReal | — | DATA | Yes | Yes |
