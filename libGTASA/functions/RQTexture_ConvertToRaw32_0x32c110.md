# Function: `ConvertToRaw32`

> **Qualified Name:** `RQTexture::ConvertToRaw32`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c110` |
| **Signature** | `void ConvertToRaw32(uchar * rawData, uchar * srcData, uint w, uint h, RQTextureFormat format)` |
| **Return Type** | `void` |
| **Namespace** | `RQTexture` |
| **Class** | `RQTexture` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c110` .. `0x32c11f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c110
 * Qualified namespace: RQTexture
 * Class / struct (namespace): RQTexture
 * Signature: void ConvertToRaw32(uchar * rawData, uchar * srcData, uint w, uint h, RQTextureFormat format)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ConvertToRaw32 @ 0x36996c | RQTexture
 * TYPE: uint | uint
 * TYPE: RQTextureFormat | RQTextureFormat
 * TYPE: uchar * | uchar
 */

void RQTexture::ConvertToRaw32(uchar *rawData,uchar *srcData,uint w,uint h,RQTextureFormat format)

{
  ConvertToRaw32(rawData,srcData,w,h,format);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c11c` | **CALL** | `` | `(ram, 0x36996c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32c11c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| h | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| format | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| rawData | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| srcData | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| w | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| h | uint | 1 |
| format | RQTextureFormat | 1 |
| rawData | uchar * | 1 |
| srcData | uchar * | 1 |
| w | uint | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c110 | — |
| stmt_0 | StmtNode | call | 0x32c11c | 0 |
| expr_1 | ExprNode | None (ram, 0x36996c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32c11c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c11c | (ram, 0x36996c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4)) |  | (ram, 0x36996c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32c11c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c110\n0x32c11c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c110 | 0x32c11c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c110\n0x32c11f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c110 | 0x32c11f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | h | uint |
| parameter | format | RQTextureFormat |
| parameter | rawData | uchar * |
| parameter | srcData | uchar * |
| parameter | w | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36996c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ConvertToRaw32["ConvertToRaw32"]
    CreateRaster_caller["CreateRaster"]
    CreateRaster_caller --> ConvertToRaw32
    ConvertToRaw32_callee["ConvertToRaw32"]
    ConvertToRaw32 -->|"call"| ConvertToRaw32_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateRaster` | `TextureListingContainer` | `0x3851dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ConvertToRaw32` | `RQTexture` | `0x36996c` | `0x32c11c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x385338` | TextureListingContainer::CreateRaster | TextureListingContainer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | RQTexture::ConvertToRaw32 | RQTexture | DATA | Yes | Yes |

## Class Context: `RQTexture`

```mermaid
classDiagram
    class RQTexture {
        _func_int * * _vptr$RQTexture
        uint width
        uint height
        bool hasMips
        RQTextureFormat format
        Create()
        Delete()
        GetTextureSize()
        GetNumComponents()
        ConvertToRaw32()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922210`
