# Function: `GetPNGFilename`

> **Qualified Name:** `TextureDatabase::GetPNGFilename`

| Property | Value |
| -------- | ----- |
| **Address** | `0x384b90` |
| **Signature** | `void GetPNGFilename(TextureDatabase * this, char * pngBuffer, char * entryName)` |
| **Return Type** | `void` |
| **Namespace** | `TextureDatabase` |
| **Class** | `TextureDatabase` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x384b90` .. `0x384bb7` |

## Function Metadata

**Comment:**

batexdb.cpp:698
DWARF DIE: 14e442
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void GetPNGFilename(TextureDatabase * this, char * pngBuffer, char * entryName)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x384b90
 * Qualified namespace: TextureDatabase
 * Class / struct (namespace): TextureDatabase
 * Signature: void GetPNGFilename(TextureDatabase * this, char * pngBuffer, char * entryName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: snprintf @ 0x31f2d0 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: TextureDatabase * | TextureDatabase
 */

/* batexdb.cpp:698
   DWARF DIE: 14e442
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void GetPNGFilename(TextureDatabase * this, char * pngBuffer, char *
   entryName) */

void __thiscall
TextureDatabase::GetPNGFilename(TextureDatabase *this,char *pngBuffer,char *entryName)

{
  snprintf(pngBuffer,0x100,"texdb/%s/src/%s.png",this->name,entryName);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x384b90` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x384b90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x384bb4` | **CALL** | `` | `(ram, 0x31f2d0, 8), (register, 0x4008, 8), (const, 0x100, 8), (unique...` | Direct function call |
| 3 | `0x384bb4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x384bb4` | **COPY** | `(unique, 0x10000009, 8)` | `(const, 0x81402b, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| entryName | (register, 0x4010, 8) | ? | — | 16 | 16 | 0 |
| this | (register, 0x4000, 8) | ? | — | 37 | 37 | 0 |
| pngBuffer | (register, 0x4008, 8) | ? | — | 16 | 16 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| entryName | char * | 1 |
| this | TextureDatabase * | 1 |
| pngBuffer | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x384b90 | — |
| stmt_0 | StmtNode | load | 0x384b90 | 0 |
| expr_1 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x384b90 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | call | 0x384bb4 | 2 |
| expr_5 | ExprNode | None (ram, 0x31f2d0, 8), (register, 0x4008, 8), (const, 0x100, 8), (unique, 0... | — | — |
| stmt_6 | StmtNode | return | 0x384bb4 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x384bb4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000009, 8) (const, 0x81402b, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x384b90 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x384b90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x384bb4 | (ram, 0x31f2d0, 8)((register, 0x4008, 8), (const, 0x100, 8), (unique, 0x10000009, 8), (register, 0x4018, 8), (register, 0x4010, 8)) |  | (ram, 0x31f2d0, 8), (register, 0x4008, 8), (const, 0x100, 8), (uniq... | inferred |
| 3 | 0x384bb4 | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x384bb4 | (unique, 0x10000009, 8) = copy((const, 0x81402b, 8)) | (unique, 0x10000009, 8) | (const, 0x81402b, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x384b90\n0x384bb4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x384b90 | 0x384bb4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 2 | **Edges:** 1

```mermaid
flowchart TD
    BB0["Block 0\n0x384b90\n0x384bb3"]
    BB1["Block 1\n0x384bb4\n0x384bb7"]
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x384b90 | 0x384bb3 | 9 |
| 1 | 0x384bb4 | 0x384bb7 | 1 |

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
| call_arg | callee: (ram, 0x31f2d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetPNGFilename["GetPNGFilename"]
    GetPNGFilename_caller["GetPNGFilename"]
    GetPNGFilename_caller --> GetPNGFilename
    snprintf_callee["snprintf"]
    GetPNGFilename -->|"call"| snprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPNGFilename` | `TextureDatabase` | `0x32df40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x384bb4` | No | Yes | snprintf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948050` | — | — | DATA | No | Yes |
| `0x32df4c` | TextureDatabase::GetPNGFilename | TextureDatabase | COMPUTED_CALL | Yes | Yes |
| `0x869810` | — | — | INDIRECTION | No | Yes |
| `0x8928f8` | — | — | DATA | No | Yes |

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
