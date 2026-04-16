# Function: `~TextureListingContainer`

> **Qualified Name:** `TextureListingContainer::~TextureListingContainer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3252f0` |
| **Signature** | `void ~TextureListingContainer(TextureListingContainer * this)` |
| **Return Type** | `void` |
| **Namespace** | `TextureListingContainer` |
| **Class** | `TextureListingContainer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3252f0` .. `0x3252ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3252f0
 * Qualified namespace: TextureListingContainer
 * Class / struct (namespace): TextureListingContainer
 * Signature: void ~TextureListingContainer(TextureListingContainer * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~TextureListingContainer @ 0x3837d4 | TextureListingContainer
 * TYPE: TextureListingContainer * | TextureListingContainer
 */

void __thiscall TextureListingContainer::~TextureListingContainer(TextureListingContainer *this)

{
  ~TextureListingContainer(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3252fc` | **CALL** | `` | `(ram, 0x3837d4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3252fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | TextureListingContainer * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3252f0 | — |
| stmt_0 | StmtNode | call | 0x3252fc | 0 |
| expr_1 | ExprNode | None (ram, 0x3837d4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3252fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3252fc | (ram, 0x3837d4, 8)((register, 0x4000, 8)) |  | (ram, 0x3837d4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3252fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3252f0\n0x3252fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3252f0 | 0x3252fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3252f0\n0x3252ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3252f0 | 0x3252ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | TextureListingContainer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3837d4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _TextureListingContainer["~TextureListingContainer"]
    LoadFullTexture_caller["LoadFullTexture"]
    LoadFullTexture_caller --> _TextureListingContainer
    SortEntries_caller["SortEntries"]
    SortEntries_caller --> _TextureListingContainer
    _TextureListingContainer_callee["~TextureListingContainer"]
    _TextureListingContainer -->|"call"| _TextureListingContainer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadFullTexture` | `TextureDatabaseRuntime` | `0x38582c` |
| `SortEntries` | `TextureDatabaseRuntime` | `0x386cf8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~TextureListingContainer` | `TextureListingContainer` | `0x3837d4` | `0x3252fc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x385a64` | TextureDatabaseRuntime::LoadFullTexture | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x385b40` | TextureDatabaseRuntime::LoadFullTexture | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3872c0` | TextureDatabaseRuntime::SortEntries | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | TextureListingContainer::~TextureListingContainer | TextureListingContainer | DATA | Yes | Yes |

## Class Context: `TextureListingContainer`

```mermaid
classDiagram
    class TextureListingContainer {
        TextureListing listing
        void * data
        uint dataSize
        bool ownsData
        ~TextureListingContainer()
        ~TextureListingContainer()
        CreateRaster()
    }
    note "No inheritance relations found"
```

