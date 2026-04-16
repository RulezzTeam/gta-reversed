# Function: `~TextureDatabase`

> **Qualified Name:** `TextureDatabase::~TextureDatabase`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f000` |
| **Signature** | `void ~TextureDatabase(TextureDatabase * this)` |
| **Return Type** | `void` |
| **Namespace** | `TextureDatabase` |
| **Class** | `TextureDatabase` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f000` .. `0x32f00f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f000
 * Qualified namespace: TextureDatabase
 * Class / struct (namespace): TextureDatabase
 * Signature: void ~TextureDatabase(TextureDatabase * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~TextureDatabase @ 0x383808 | TextureDatabase
 * TYPE: TextureDatabase * | TextureDatabase
 */

void __thiscall TextureDatabase::~TextureDatabase(TextureDatabase *this)

{
  ~TextureDatabase(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f00c` | **CALL** | `` | `(ram, 0x383808, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32f00c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | TextureDatabase * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f000 | — |
| stmt_0 | StmtNode | call | 0x32f00c | 0 |
| expr_1 | ExprNode | None (ram, 0x383808, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f00c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f00c | (ram, 0x383808, 8)((register, 0x4000, 8)) |  | (ram, 0x383808, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32f00c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f000\n0x32f00c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f000 | 0x32f00c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f000\n0x32f00f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f000 | 0x32f00f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | TextureDatabase * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x383808, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _TextureDatabase["~TextureDatabase"]
    _TextureDatabaseRuntime_caller["~TextureDatabaseRuntime"]
    _TextureDatabaseRuntime_caller --> _TextureDatabase
    _TextureDatabase_callee["~TextureDatabase"]
    _TextureDatabase -->|"call"| _TextureDatabase_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~TextureDatabaseRuntime` | `TextureDatabaseRuntime` | `0x38753c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~TextureDatabase` | `TextureDatabase` | `0x383808` | `0x32f00c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3876f4` | TextureDatabaseRuntime::~TextureDatabaseRuntime | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | TextureDatabase::~TextureDatabase | TextureDatabase | DATA | Yes | Yes |

## Class Context: `TextureDatabase`

```mermaid
classDiagram
    class TextureDatabase {
        _func_int * * _vptr$TextureDatabase
        char * name
        TDBArray<TextureCategory> categories
        TDBArray<TextureDatabaseEntry> entries
        TDBArray<TextureListingContainer>[6] thumbs
        LoadThumbs()
        LoadDataOffsets()
        GetPNGFilename()
        ~TextureDatabase()
        LoadEntries()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922258`
