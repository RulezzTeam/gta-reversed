# Function: `RwStreamWriteReal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b6d0` |
| **Signature** | `RwStream * RwStreamWriteReal(RwStream * stream, RwReal * reals, RwUInt32 numBytes)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b6d0` .. `0x32b6df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b6d0
 * Signature: RwStream * RwStreamWriteReal(RwStream * stream, RwReal * reals, RwUInt32 numBytes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamWriteReal @ 0x37cb34 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwStream * | RwStream
 * TYPE: RwReal * | RwReal
 */

RwStream * RwStreamWriteReal(RwStream *stream,RwReal *reals,RwUInt32 numBytes)

{
  RwStream *pRVar1;
  
  pRVar1 = RwStreamWriteReal(stream,reals,numBytes);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b6dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37cb34, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32b6dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| numBytes | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| stream | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| reals | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| numBytes | typedef RwUInt32 dword | 1 |
| stream | RwStream * | 1 |
| reals | RwReal * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b6d0 | — |
| stmt_0 | StmtNode | call | 0x32b6dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37cb34, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32b6dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b6dc | (register, 0x4000, 8) = (ram, 0x37cb34, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x37cb34, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32b6dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b6d0\n0x32b6dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b6d0 | 0x32b6dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b6d0\n0x32b6df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b6d0 | 0x32b6df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | numBytes | typedef RwUInt32 dword |
| parameter | stream | RwStream * |
| parameter | reals | RwReal * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37cb34, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwStreamWriteReal["RwStreamWriteReal"]
    RtAnimAnimationStreamWrite_caller["RtAnimAnimationStreamWrite"]
    RtAnimAnimationStreamWrite_caller --> RwStreamWriteReal
    RpUVAnimKeyFrameStreamWrite_caller["RpUVAnimKeyFrameStreamWrite"]
    RpUVAnimKeyFrameStreamWrite_caller --> RwStreamWriteReal
    WorldSectorStreamWrite_caller["WorldSectorStreamWrite"]
    WorldSectorStreamWrite_caller --> RwStreamWriteReal
    RpHAnimKeyFrameStreamWrite_caller["RpHAnimKeyFrameStreamWrite"]
    RpHAnimKeyFrameStreamWrite_caller --> RwStreamWriteReal
    MatFXMaterialStreamWrite_caller["MatFXMaterialStreamWrite"]
    MatFXMaterialStreamWrite_caller --> RwStreamWriteReal
    SkinGeometryWrite_caller["SkinGeometryWrite"]
    SkinGeometryWrite_caller --> RwStreamWriteReal
    RpGeometryStreamWrite_caller["RpGeometryStreamWrite"]
    RpGeometryStreamWrite_caller --> RwStreamWriteReal
    RwStreamWriteReal_callee["RwStreamWriteReal"]
    RwStreamWriteReal -->|"call"| RwStreamWriteReal_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtAnimAnimationStreamWrite` | `—` | `0x3882a0` |
| `RpUVAnimKeyFrameStreamWrite` | `—` | `0x35fc7c` |
| `WorldSectorStreamWrite` | `—` | `0x3b86e4` |
| `RpHAnimKeyFrameStreamWrite` | `—` | `0x356e58` |
| `MatFXMaterialStreamWrite` | `—` | `0x35a5a8` |
| `SkinGeometryWrite` | `—` | `0x35dd1c` |
| `RpGeometryStreamWrite` | `—` | `0x3bd130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamWriteReal` | `—` | `0x37cb34` | `0x32b6dc` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x356e98` | RpHAnimKeyFrameStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a640` | MatFXMaterialStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a714` | MatFXMaterialStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35ddb4` | SkinGeometryWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35ddcc` | SkinGeometryWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35fcf0` | RpUVAnimKeyFrameStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x388344` | RtAnimAnimationStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b888c` | WorldSectorStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b88f4` | WorldSectorStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd344` | RpGeometryStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd464` | RpGeometryStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd490` | RpGeometryStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | RwStreamWriteReal | — | DATA | Yes | Yes |
