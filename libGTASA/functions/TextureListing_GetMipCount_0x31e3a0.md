# Function: `GetMipCount`

> **Qualified Name:** `TextureListing::GetMipCount`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e3a0` |
| **Signature** | `uint GetMipCount(TextureListing * this)` |
| **Return Type** | `uint` |
| **Namespace** | `TextureListing` |
| **Class** | `TextureListing` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e3a0` .. `0x31e3af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e3a0
 * Qualified namespace: TextureListing
 * Class / struct (namespace): TextureListing
 * Signature: uint GetMipCount(TextureListing * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetMipCount @ 0x383454 | TextureListing
 * TYPE: uint | uint
 * TYPE: TextureListing * | TextureListing
 */

uint __thiscall TextureListing::GetMipCount(TextureListing *this)

{
  uint uVar1;
  
  uVar1 = GetMipCount(this);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e3ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x383454, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31e3ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31e3ac` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | TextureListing * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | uint | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e3a0 | — |
| stmt_0 | StmtNode | call | 0x31e3ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x383454, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e3ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31e3ac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e3ac | (register, 0x4000, 4) = (ram, 0x383454, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x383454, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31e3ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31e3ac | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e3a0\n0x31e3ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e3a0 | 0x31e3ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e3a0\n0x31e3af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e3a0 | 0x31e3af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | TextureListing * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x383454, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetMipCount["GetMipCount"]
    CreateRaster_caller["CreateRaster"]
    CreateRaster_caller --> GetMipCount
    GetMipCount_callee["GetMipCount"]
    GetMipCount -->|"call"| GetMipCount_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateRaster` | `TextureListingContainer` | `0x3851dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetMipCount` | `TextureListing` | `0x383454` | `0x31e3ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x385284` | TextureListingContainer::CreateRaster | TextureListingContainer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | TextureListing::GetMipCount | TextureListing | DATA | Yes | Yes |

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

