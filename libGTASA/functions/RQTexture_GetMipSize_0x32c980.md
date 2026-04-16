# Function: `GetMipSize`

> **Qualified Name:** `RQTexture::GetMipSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c980` |
| **Signature** | `uint GetMipSize(RQTexture * this, uint mipLevel)` |
| **Return Type** | `uint` |
| **Namespace** | `RQTexture` |
| **Class** | `RQTexture` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c980` .. `0x32c98f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c980
 * Qualified namespace: RQTexture
 * Class / struct (namespace): RQTexture
 * Signature: uint GetMipSize(RQTexture * this, uint mipLevel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetMipSize @ 0x3695d4 | RQTexture
 * TYPE: RQTexture * | RQTexture
 * TYPE: uint | uint
 */

uint __thiscall RQTexture::GetMipSize(RQTexture *this,uint mipLevel)

{
  uint uVar1;
  
  uVar1 = GetMipSize(this,mipLevel);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c98c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3695d4, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32c98c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32c98c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| mipLevel | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | RQTexture * | 1 |
| mipLevel | uint | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | uint | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c980 | — |
| stmt_0 | StmtNode | call | 0x32c98c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3695d4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32c98c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32c98c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c98c | (register, 0x4000, 4) = (ram, 0x3695d4, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x3695d4, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32c98c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32c98c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c980\n0x32c98c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c980 | 0x32c98c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c980\n0x32c98f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c980 | 0x32c98f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | RQTexture * |
| parameter | mipLevel | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3695d4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetMipSize["GetMipSize"]
    UploadMip_caller["UploadMip"]
    UploadMip_caller --> GetMipSize
    GetMipSize_callee["GetMipSize"]
    GetMipSize -->|"call"| GetMipSize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UploadMip` | `ES2Texture` | `0x366c48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetMipSize` | `RQTexture` | `0x3695d4` | `0x32c98c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x366c64` | ES2Texture::UploadMip | ES2Texture | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | RQTexture::GetMipSize | RQTexture | DATA | Yes | Yes |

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
