# Function: `LoadDataOffsets`

> **Qualified Name:** `TextureDatabase::LoadDataOffsets`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328bb0` |
| **Signature** | `bool LoadDataOffsets(TextureDatabase * this, TextureDatabaseFormat forFormat, TDBArray<unsigned_int> * offsets, OSFile * filePointer, bool createTOC)` |
| **Return Type** | `bool` |
| **Namespace** | `TextureDatabase` |
| **Class** | `TextureDatabase` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328bb0` .. `0x328bbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328bb0
 * Qualified namespace: TextureDatabase
 * Class / struct (namespace): TextureDatabase
 * Signature: bool LoadDataOffsets(TextureDatabase * this, TextureDatabaseFormat forFormat, TDBArray<unsigned_int> * offsets, OSFile * filePointer, bool createTOC)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadDataOffsets @ 0x384bb8 | TextureDatabase
 * TYPE: TextureDatabase * | TextureDatabase
 * TYPE: bool | bool
 * TYPE: TextureDatabaseFormat | TextureDatabaseFormat
 * TYPE: TDBArray<unsigned_int> * | TDBArray<unsigned_int>
 * TYPE: OSFile * | OSFile
 */

bool __thiscall
TextureDatabase::LoadDataOffsets
          (TextureDatabase *this,TextureDatabaseFormat forFormat,TDBArray<unsigned_int> *offsets,
          OSFile *filePointer,bool createTOC)

{
  bool bVar1;
  
  bVar1 = LoadDataOffsets(this,forFormat,offsets,filePointer,createTOC);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328bbc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x384bb8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x328bbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x328bbc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| offsets | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| filePointer | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| createTOC | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | TextureDatabase * | 1 |
| forFormat | TextureDatabaseFormat | 1 |
| offsets | TDBArray<unsigned_int> * | 1 |
| filePointer | OSFile * | 1 |
| createTOC | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328bb0 | — |
| stmt_0 | StmtNode | call | 0x328bbc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x384bb8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x328bbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x328bbc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328bbc | (register, 0x4000, 1) = (ram, 0x384bb8, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 1)) | (register, 0x4000, 1) | (ram, 0x384bb8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x328bbc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x328bbc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328bb0\n0x328bbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328bb0 | 0x328bbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328bb0\n0x328bbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328bb0 | 0x328bbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | TextureDatabase * |
| parameter | forFormat | TextureDatabaseFormat |
| parameter | offsets | TDBArray<unsigned_int> * |
| parameter | filePointer | OSFile * |
| parameter | createTOC | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x384bb8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LoadDataOffsets["LoadDataOffsets"]
    Load_caller["Load"]
    Load_caller --> LoadDataOffsets
    LoadDataOffsets_callee["LoadDataOffsets"]
    LoadDataOffsets -->|"call"| LoadDataOffsets_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `TextureDatabaseRuntime` | `0x38771c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadDataOffsets` | `TextureDatabase` | `0x384bb8` | `0x328bbc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x38785c` | TextureDatabaseRuntime::Load | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | TextureDatabase::LoadDataOffsets | TextureDatabase | DATA | Yes | Yes |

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
