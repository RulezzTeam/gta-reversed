# Function: `GetPNGFilename`

> **Qualified Name:** `TextureDatabase::GetPNGFilename`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32df40` |
| **Signature** | `void GetPNGFilename(TextureDatabase * this, char * pngBuffer, char * entryName)` |
| **Return Type** | `void` |
| **Namespace** | `TextureDatabase` |
| **Class** | `TextureDatabase` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32df40` .. `0x32df4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32df40
 * Qualified namespace: TextureDatabase
 * Class / struct (namespace): TextureDatabase
 * Signature: void GetPNGFilename(TextureDatabase * this, char * pngBuffer, char * entryName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPNGFilename @ 0x384b90 | TextureDatabase
 * TYPE: char * | char
 * TYPE: TextureDatabase * | TextureDatabase
 */

void __thiscall
TextureDatabase::GetPNGFilename(TextureDatabase *this,char *pngBuffer,char *entryName)

{
  GetPNGFilename(this,pngBuffer,entryName);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32df4c` | **CALL** | `` | `(ram, 0x384b90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32df4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| entryName | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pngBuffer | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| entryName | char * | 1 |
| this | TextureDatabase * | 1 |
| pngBuffer | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32df40 | — |
| stmt_0 | StmtNode | call | 0x32df4c | 0 |
| expr_1 | ExprNode | None (ram, 0x384b90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32df4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32df4c | (ram, 0x384b90, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x384b90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32df4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32df40\n0x32df4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32df40 | 0x32df4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32df40\n0x32df4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32df40 | 0x32df4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | entryName | char * |
| parameter | this | TextureDatabase * |
| parameter | pngBuffer | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x384b90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetPNGFilename["GetPNGFilename"]
    LoadFullTexture_caller["LoadFullTexture"]
    LoadFullTexture_caller --> GetPNGFilename
    GetPNGFilename_callee["GetPNGFilename"]
    GetPNGFilename -->|"call"| GetPNGFilename_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadFullTexture` | `TextureDatabaseRuntime` | `0x38582c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPNGFilename` | `TextureDatabase` | `0x384b90` | `0x32df4c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x385988` | TextureDatabaseRuntime::LoadFullTexture | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | TextureDatabase::GetPNGFilename | TextureDatabase | DATA | Yes | Yes |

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
