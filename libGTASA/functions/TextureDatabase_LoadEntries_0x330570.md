# Function: `LoadEntries`

> **Qualified Name:** `TextureDatabase::LoadEntries`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330570` |
| **Signature** | `bool LoadEntries(TextureDatabase * this, bool hashNames, bool fromBackup)` |
| **Return Type** | `bool` |
| **Namespace** | `TextureDatabase` |
| **Class** | `TextureDatabase` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330570` .. `0x33057f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330570
 * Qualified namespace: TextureDatabase
 * Class / struct (namespace): TextureDatabase
 * Signature: bool LoadEntries(TextureDatabase * this, bool hashNames, bool fromBackup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadEntries @ 0x384204 | TextureDatabase
 * TYPE: bool | bool
 * TYPE: TextureDatabase * | TextureDatabase
 */

bool __thiscall TextureDatabase::LoadEntries(TextureDatabase *this,bool hashNames,bool fromBackup)

{
  bool bVar1;
  
  bVar1 = LoadEntries(this,hashNames,fromBackup);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33057c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x384204, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x33057c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x33057c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| hashNames | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| fromBackup | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| hashNames | bool | 1 |
| fromBackup | bool | 1 |
| this | TextureDatabase * | 1 |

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
| block_0 | BlockNode | B0 | 0x330570 | — |
| stmt_0 | StmtNode | call | 0x33057c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x384204, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x33057c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x33057c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33057c | (register, 0x4000, 1) = (ram, 0x384204, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 1)) | (register, 0x4000, 1) | (ram, 0x384204, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x33057c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x33057c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330570\n0x33057c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330570 | 0x33057c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330570\n0x33057f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330570 | 0x33057f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | hashNames | bool |
| parameter | fromBackup | bool |
| parameter | this | TextureDatabase * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x384204, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LoadEntries["LoadEntries"]
    Load_caller["Load"]
    Load_caller --> LoadEntries
    ReloadEntries_caller["ReloadEntries"]
    ReloadEntries_caller --> LoadEntries
    LoadEntries_callee["LoadEntries"]
    LoadEntries -->|"call"| LoadEntries_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `TextureDatabaseRuntime` | `0x38771c` |
| `ReloadEntries` | `TextureDatabaseRuntime` | `0x387330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadEntries` | `TextureDatabase` | `0x384204` | `0x33057c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3873a4` | TextureDatabaseRuntime::ReloadEntries | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38782c` | TextureDatabaseRuntime::Load | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | TextureDatabase::LoadEntries | TextureDatabase | DATA | Yes | Yes |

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
