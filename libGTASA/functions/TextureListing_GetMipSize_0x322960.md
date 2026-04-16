# Function: `GetMipSize`

> **Qualified Name:** `TextureListing::GetMipSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322960` |
| **Signature** | `uint GetMipSize(TextureListing * this, uint mip)` |
| **Return Type** | `uint` |
| **Namespace** | `TextureListing` |
| **Class** | `TextureListing` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322960` .. `0x32296f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322960
 * Qualified namespace: TextureListing
 * Class / struct (namespace): TextureListing
 * Signature: uint GetMipSize(TextureListing * this, uint mip)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetMipSize @ 0x3834a8 | TextureListing
 * TYPE: uint | uint
 * TYPE: TextureListing * | TextureListing
 */

uint __thiscall TextureListing::GetMipSize(TextureListing *this,uint mip)

{
  uint uVar1;
  
  uVar1 = GetMipSize(this,mip);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32296c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3834a8, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32296c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32296c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mip | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mip | uint | 1 |
| this | TextureListing * | 1 |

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
| block_0 | BlockNode | B0 | 0x322960 | — |
| stmt_0 | StmtNode | call | 0x32296c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3834a8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32296c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32296c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32296c | (register, 0x4000, 4) = (ram, 0x3834a8, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x3834a8, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32296c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32296c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322960\n0x32296c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322960 | 0x32296c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322960\n0x32296f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322960 | 0x32296f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mip | uint |
| parameter | this | TextureListing * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3834a8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetMipSize["GetMipSize"]
    CreateRaster_caller["CreateRaster"]
    CreateRaster_caller --> GetMipSize
    GetMipSize_callee["GetMipSize"]
    GetMipSize -->|"call"| GetMipSize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateRaster` | `TextureListingContainer` | `0x3851dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetMipSize` | `TextureListing` | `0x3834a8` | `0x32296c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x385348` | TextureListingContainer::CreateRaster | TextureListingContainer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x385378` | TextureListingContainer::CreateRaster | TextureListingContainer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38538c` | TextureListingContainer::CreateRaster | TextureListingContainer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | TextureListing::GetMipSize | TextureListing | DATA | Yes | Yes |

## Class Context: `TextureListing`

```mermaid
classDiagram
    class TextureListing {
        unsigned short nameHash
        unsigned short format
        unsigned short width
        unsigned short:15 height
        unsigned short:1 hasMipChain
        GetMipCount()
        GetTotalSize()
        GetMipSize()
        GetRQFormat()
        GetRLESegSize()
    }
    note "No inheritance relations found"
```

