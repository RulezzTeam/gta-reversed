# Function: `RwImageResample`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cb60` |
| **Signature** | `RwImage * RwImageResample(RwImage * dstImage, RwImage * srcImage)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cb60` .. `0x31cb6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cb60
 * Signature: RwImage * RwImageResample(RwImage * dstImage, RwImage * srcImage)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwImageResample @ 0x373110 | (global)
 * TYPE: RwImage * | RwImage
 */

RwImage * RwImageResample(RwImage *dstImage,RwImage *srcImage)

{
  RwImage *pRVar1;
  
  pRVar1 = RwImageResample(dstImage,srcImage);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cb6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x373110, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31cb6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dstImage | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| srcImage | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dstImage | RwImage * | 1 |
| srcImage | RwImage * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| dstImage | RwImage * | (register, 0x4000, 8) |
| pRVar1 | RwImage * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31cb60 | — |
| stmt_0 | StmtNode | call | 0x31cb6c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x373110, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31cb6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cb6c | (register, 0x4000, 8) = (ram, 0x373110, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x373110, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31cb6c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cb60\n0x31cb6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cb60 | 0x31cb6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cb60\n0x31cb6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cb60 | 0x31cb6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dstImage | RwImage * |
| parameter | srcImage | RwImage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x373110, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwImageResample["RwImageResample"]
    _rpMatFXTextureMaskCreate_caller["_rpMatFXTextureMaskCreate"]
    _rpMatFXTextureMaskCreate_caller --> RwImageResample
    _rwCameraValOpen_caller["_rwCameraValOpen"]
    _rwCameraValOpen_caller --> RwImageResample
    TextureImageReadAndSize_caller["TextureImageReadAndSize"]
    TextureImageReadAndSize_caller --> RwImageResample
    RwImageResample_callee["RwImageResample"]
    RwImageResample -->|"call"| RwImageResample_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMatFXTextureMaskCreate` | `—` | `0x3598cc` |
| `_rwCameraValOpen` | `—` | `0x36e2c0` |
| `TextureImageReadAndSize` | `—` | `0x375748` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwImageResample` | `—` | `0x373110` | `0x31cb6c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36e3cc` | _rwCameraValOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x359a04` | _rpMatFXTextureMaskCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37599c` | TextureImageReadAndSize | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | RwImageResample | — | DATA | Yes | Yes |
