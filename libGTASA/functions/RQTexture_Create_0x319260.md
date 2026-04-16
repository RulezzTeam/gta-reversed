# Function: `Create`

> **Qualified Name:** `RQTexture::Create`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319260` |
| **Signature** | `RQTexture * Create(RQTextureFormat f, uint w, uint h, bool mips)` |
| **Return Type** | `RQTexture *` |
| **Namespace** | `RQTexture` |
| **Class** | `RQTexture` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319260` .. `0x31926f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319260
 * Qualified namespace: RQTexture
 * Class / struct (namespace): RQTexture
 * Signature: RQTexture * Create(RQTextureFormat f, uint w, uint h, bool mips)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Create @ 0x365438 | RQTexture
 * TYPE: RQTextureFormat | RQTextureFormat
 * TYPE: uint | uint
 * TYPE: RQTexture * | RQTexture
 * TYPE: bool | bool
 */

RQTexture * RQTexture::Create(RQTextureFormat f,uint w,uint h,bool mips)

{
  RQTexture *pRVar1;
  
  pRVar1 = Create(f,w,h,mips);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31926c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x365438, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31926c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| f | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| w | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| h | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| mips | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| f | RQTextureFormat | 1 |
| w | uint | 1 |
| h | uint | 1 |
| mips | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RQTexture * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319260 | — |
| stmt_0 | StmtNode | call | 0x31926c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x365438, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31926c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31926c | (register, 0x4000, 8) = (ram, 0x365438, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 1)) | (register, 0x4000, 8) | (ram, 0x365438, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31926c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319260\n0x31926c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319260 | 0x31926c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319260\n0x31926f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319260 | 0x31926f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | f | RQTextureFormat |
| parameter | w | uint |
| parameter | h | uint |
| parameter | mips | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x365438, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Create["Create"]
    wrapped_glCompressedTexImage2D_caller["wrapped_glCompressedTexImage2D"]
    wrapped_glCompressedTexImage2D_caller --> Create
    CreateRaster_caller["CreateRaster"]
    CreateRaster_caller --> Create
    ReadTextureDataRaster_caller["ReadTextureDataRaster"]
    ReadTextureDataRaster_caller --> Create
    _rwOpenGLNativeTextureReadD3D9_caller["_rwOpenGLNativeTextureReadD3D9"]
    _rwOpenGLNativeTextureReadD3D9_caller --> Create
    _rwOpenGLRasterUnlock_caller["_rwOpenGLRasterUnlock"]
    _rwOpenGLRasterUnlock_caller --> Create
    Create_callee["Create"]
    Create -->|"call"| Create_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `wrapped_glCompressedTexImage2D` | `—` | `0x3451d4` |
| `CreateRaster` | `TextureListingContainer` | `0x3851dc` |
| `ReadTextureDataRaster` | `—` | `0x3466e4` |
| `_rwOpenGLNativeTextureReadD3D9` | `—` | `0x3469a8` |
| `_rwOpenGLRasterUnlock` | `—` | `0x33f6c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Create` | `RQTexture` | `0x365438` | `0x31926c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33f868` | _rwOpenGLRasterUnlock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34530c` | wrapped_glCompressedTexImage2D | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3468c8` | ReadTextureDataRaster | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x346c5c` | _rwOpenGLNativeTextureReadD3D9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3852a4` | TextureListingContainer::CreateRaster | TextureListingContainer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | RQTexture::Create | RQTexture | DATA | Yes | Yes |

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
