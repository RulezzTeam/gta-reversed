# Function: `RwImageReadMaskedImage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329d50` |
| **Signature** | `RwImage * RwImageReadMaskedImage(RwChar * imageName, RwChar * maskName)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329d50` .. `0x329d5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329d50
 * Signature: RwImage * RwImageReadMaskedImage(RwChar * imageName, RwChar * maskName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwImageReadMaskedImage @ 0x371dac | (global)
 * TYPE: RwImage * | RwImage
 * TYPE: RwChar * | RwChar
 */

RwImage * RwImageReadMaskedImage(RwChar *imageName,RwChar *maskName)

{
  RwImage *pRVar1;
  
  pRVar1 = RwImageReadMaskedImage(imageName,maskName);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329d5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x371dac, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x329d5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| imageName | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| maskName | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| imageName | RwChar * | 1 |
| maskName | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwImage * | (register, 0x4000, 8) |
| imageName | RwChar * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329d50 | — |
| stmt_0 | StmtNode | call | 0x329d5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x371dac, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x329d5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329d5c | (register, 0x4000, 8) = (ram, 0x371dac, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x371dac, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x329d5c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329d50\n0x329d5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329d50 | 0x329d5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329d50\n0x329d5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329d50 | 0x329d5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | imageName | RwChar * |
| parameter | maskName | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x371dac, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwImageReadMaskedImage["RwImageReadMaskedImage"]
    RwRasterReadMaskedRaster_caller["RwRasterReadMaskedRaster"]
    RwRasterReadMaskedRaster_caller --> RwImageReadMaskedImage
    TextureImageReadAndSize_caller["TextureImageReadAndSize"]
    TextureImageReadAndSize_caller --> RwImageReadMaskedImage
    RwImageReadMaskedImage_callee["RwImageReadMaskedImage"]
    RwImageReadMaskedImage -->|"call"| RwImageReadMaskedImage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwRasterReadMaskedRaster` | `—` | `0x37285c` |
| `TextureImageReadAndSize` | `—` | `0x375748` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwImageReadMaskedImage` | `—` | `0x371dac` | `0x329d5c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x372868` | RwRasterReadMaskedRaster | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3758c0` | TextureImageReadAndSize | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | RwImageReadMaskedImage | — | DATA | Yes | Yes |
