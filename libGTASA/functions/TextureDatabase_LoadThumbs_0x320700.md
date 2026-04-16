# Function: `LoadThumbs`

> **Qualified Name:** `TextureDatabase::LoadThumbs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320700` |
| **Signature** | `bool LoadThumbs(TextureDatabase * this, TextureDatabaseFormat forFormat, bool setEntries)` |
| **Return Type** | `bool` |
| **Namespace** | `TextureDatabase` |
| **Class** | `TextureDatabase` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320700` .. `0x32070f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320700
 * Qualified namespace: TextureDatabase
 * Class / struct (namespace): TextureDatabase
 * Signature: bool LoadThumbs(TextureDatabase * this, TextureDatabaseFormat forFormat, bool setEntries)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadThumbs @ 0x384a9c | TextureDatabase
 * TYPE: TextureDatabase * | TextureDatabase
 * TYPE: bool | bool
 * TYPE: TextureDatabaseFormat | TextureDatabaseFormat
 */

bool __thiscall
TextureDatabase::LoadThumbs(TextureDatabase *this,TextureDatabaseFormat forFormat,bool setEntries)

{
  bool bVar1;
  
  bVar1 = LoadThumbs(this,forFormat,setEntries);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32070c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x384a9c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32070c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32070c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |
| forFormat | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| setEntries | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | TextureDatabase * | 1 |
| forFormat | TextureDatabaseFormat | 1 |
| setEntries | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320700 | — |
| stmt_0 | StmtNode | call | 0x32070c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x384a9c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32070c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32070c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32070c | (register, 0x4000, 1) = (ram, 0x384a9c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 1)) | (register, 0x4000, 1) | (ram, 0x384a9c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32070c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32070c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320700\n0x32070c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320700 | 0x32070c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320700\n0x32070f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320700 | 0x32070f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | TextureDatabase * |
| parameter | forFormat | TextureDatabaseFormat |
| parameter | setEntries | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x384a9c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LoadThumbs["LoadThumbs"]
    Load_caller["Load"]
    Load_caller --> LoadThumbs
    LoadThumbs_callee["LoadThumbs"]
    LoadThumbs -->|"call"| LoadThumbs_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `TextureDatabaseRuntime` | `0x38771c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadThumbs` | `TextureDatabase` | `0x384a9c` | `0x32070c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x387840` | TextureDatabaseRuntime::Load | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | TextureDatabase::LoadThumbs | TextureDatabase | DATA | Yes | Yes |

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
