# Function: `~TextureDatabase`

> **Qualified Name:** `TextureDatabase::~TextureDatabase`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3839bc` |
| **Signature** | `void ~TextureDatabase(TextureDatabase * this)` |
| **Return Type** | `void` |
| **Namespace** | `TextureDatabase` |
| **Class** | `TextureDatabase` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x3839bc` .. `0x3839df` |

## Function Metadata

**Comment:**

batexdb.cpp:315
DWARF DIE: 14d542
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~TextureDatabase(TextureDatabase * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3839bc
 * Qualified namespace: TextureDatabase
 * Class / struct (namespace): TextureDatabase
 * Signature: void ~TextureDatabase(TextureDatabase * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~TextureDatabase @ 0x383808 | TextureDatabase
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: TextureDatabase * | TextureDatabase
 */

/* batexdb.cpp:315
   DWARF DIE: 14d542
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~TextureDatabase(TextureDatabase * this) */

void __thiscall TextureDatabase::~TextureDatabase(TextureDatabase *this)

{
  ~TextureDatabase(this);
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3839cc` | **CALL** | `` | `(ram, 0x383808, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3839dc` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x3839dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 18 | 29 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | TextureDatabase * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3839bc | — |
| stmt_0 | StmtNode | call | 0x3839cc | 0 |
| expr_1 | ExprNode | None (ram, 0x383808, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | call | 0x3839dc | 1 |
| expr_3 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | return | 0x3839dc | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3839cc | (ram, 0x383808, 8)((register, 0x4000, 8)) |  | (ram, 0x383808, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3839dc | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x3839dc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3839bc\n0x3839dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3839bc | 0x3839dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3839bc\n0x3839df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3839bc | 0x3839df | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | TextureDatabase * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x383808, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _TextureDatabase["~TextureDatabase"]
    _TextureDatabase_callee["~TextureDatabase"]
    _TextureDatabase -->|"call"| _TextureDatabase_callee
    operator_delete_callee["operator.delete"]
    _TextureDatabase -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~TextureDatabase` | `TextureDatabase` | `0x383808` | `0x3839cc` | No | No |  |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x3839dc` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8697e8` | — | — | INDIRECTION | No | Yes |
| `0x892820` | — | — | DATA | No | Yes |
| `0x922270` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | TextureDatabase::~TextureDatabase | TextureDatabase | WRITE | Yes | Yes |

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
