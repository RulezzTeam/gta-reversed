# Function: `RwImageCreateResample`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328120` |
| **Signature** | `RwImage * RwImageCreateResample(RwImage * srcImage, RwInt32 width, RwInt32 height)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328120` .. `0x32812f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328120
 * Signature: RwImage * RwImageCreateResample(RwImage * srcImage, RwInt32 width, RwInt32 height)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwImageCreateResample @ 0x37343c | (global)
 * TYPE: RwImage * | RwImage
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

RwImage * RwImageCreateResample(RwImage *srcImage,RwInt32 width,RwInt32 height)

{
  RwImage *pRVar1;
  
  pRVar1 = RwImageCreateResample(srcImage,width,height);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32812c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37343c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32812c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| srcImage | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| width | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| height | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| srcImage | RwImage * | 1 |
| width | typedef RwInt32 sdword | 1 |
| height | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwImage * | (register, 0x4000, 8) |
| srcImage | RwImage * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328120 | — |
| stmt_0 | StmtNode | call | 0x32812c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37343c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32812c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32812c | (register, 0x4000, 8) = (ram, 0x37343c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x37343c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32812c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328120\n0x32812c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328120 | 0x32812c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328120\n0x32812f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328120 | 0x32812f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | srcImage | RwImage * |
| parameter | width | typedef RwInt32 sdword |
| parameter | height | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37343c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwImageCreateResample["RwImageCreateResample"]
    TextureRasterDefaultBuildMipmaps_caller["TextureRasterDefaultBuildMipmaps"]
    TextureRasterDefaultBuildMipmaps_caller --> RwImageCreateResample
    RwRasterRead_caller["RwRasterRead"]
    RwRasterRead_caller --> RwImageCreateResample
    RwImageCreateResample_callee["RwImageCreateResample"]
    RwImageCreateResample -->|"call"| RwImageCreateResample_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TextureRasterDefaultBuildMipmaps` | `—` | `0x375400` |
| `RwRasterRead` | `—` | `0x37275c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwImageCreateResample` | `—` | `0x37343c` | `0x32812c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3727e0` | RwRasterRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375514` | TextureRasterDefaultBuildMipmaps | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | RwImageCreateResample | — | DATA | Yes | Yes |
