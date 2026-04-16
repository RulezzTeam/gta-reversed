# Function: `EntryCompare`

> **Qualified Name:** `ZIPFile::EntryCompare`

| Property | Value |
| -------- | ----- |
| **Address** | `0x426118` |
| **Signature** | `int EntryCompare(void * e1, void * e2)` |
| **Return Type** | `int` |
| **Namespace** | `ZIPFile` |
| **Class** | `ZIPFile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x426118` .. `0x426123` |

## Function Metadata

**Comment:**

LIBZipFile.cpp:49
DWARF DIE: 243506
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x426118
 * Qualified namespace: ZIPFile
 * Class / struct (namespace): ZIPFile
 * Signature: int EntryCompare(void * e1, void * e2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: void * | void
 */

/* LIBZipFile.cpp:49
   DWARF DIE: 243506
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int ZIPFile::EntryCompare(void *e1,void *e2)

{
  int iVar1;
  
                    /* Unresolved local var: ZipEntry * z1@[DW_OP_reg0(x0)]
                       Unresolved local var: ZipEntry * z2@[DW_OP_reg1(x1)] */
  iVar1 = strcasecmp(*(char **)((long)e1 + 8),*(char **)((long)e2 + 8));
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x426118` | **INT_ADD** | `(unique, 0x10000011, 8)` | `(unique, 0x10000009, 8), (const, 0x8, 8)` | Integer addition |
| 1 | `0x426118` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x426118` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x426118` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 4 | `0x42611c` | **INT_ADD** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (const, 0x8, 8)` | Integer addition |
| 5 | `0x42611c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x42611c` | **CAST** | `(unique, 0x10000019, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 7 | `0x42611c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 8 | `0x426120` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 9 | `0x426120` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 10 | `0x426120` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 4 | 9 | 5 |
| e1 | (register, 0x4000, 8) | ? | — | 15 | 15 | 0 |
| e2 | (register, 0x4008, 8) | ? | — | 17 | 17 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| e1 | void * | 1 |
| e2 | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x426118 | — |
| stmt_0 | StmtNode | assignment | 0x426118 | 0 |
| expr_1 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000009, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x426118 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x426118 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x426118 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000011, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x42611c | 4 |
| expr_9 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | load | 0x42611c | 5 |
| expr_11 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x42611c | 6 |
| expr_13 | ExprNode | (unique, 0x10000019, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x42611c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000021, 8) | — | — |
| stmt_16 | StmtNode | call | 0x426120 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_18 | StmtNode | return | 0x426120 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x426120 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x426118 | (unique, 0x10000011, 8) = (unique, 0x10000009, 8) + (const, 0x8, 8) | (unique, 0x10000011, 8) | (unique, 0x10000009, 8), (const, 0x8, 8) | exact |
| 1 | 0x426118 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x426118 | (unique, 0x10000009, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x426118 | (unique, 0xc200, 8) = cast((unique, 0x10000011, 8)) | (unique, 0xc200, 8) | (unique, 0x10000011, 8) | inferred |
| 4 | 0x42611c | (unique, 0x10000021, 8) = (unique, 0x10000019, 8) + (const, 0x8, 8) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (const, 0x8, 8) | exact |
| 5 | 0x42611c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x42611c | (unique, 0x10000019, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000019, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x42611c | (unique, 0xc200, 8) = cast((unique, 0x10000021, 8)) | (unique, 0xc200, 8) | (unique, 0x10000021, 8) | inferred |
| 8 | 0x426120 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x426120 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 10 | 0x426120 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x426118\n0x426120"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x426118 | 0x426120 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x426118\n0x426123"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x426118 | 0x426123 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | e1 | void * |
| parameter | e2 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3215b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    EntryCompare["EntryCompare"]
    strcasecmp_callee["strcasecmp"]
    EntryCompare -->|"call"| strcasecmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x426120` | No | Yes | strcasecmp |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94e160` | — | — | DATA | No | Yes |
| `0x86d6b8` | — | — | INDIRECTION | No | Yes |
| `0x8a2bf8` | — | — | DATA | No | Yes |
| `0x426194` | ZIPFile::SortEntries | ZIPFile | PARAM | No | Yes |
| `0x4269e4` | ZIPFile::Initialize | ZIPFile | PARAM | No | Yes |

## Class Context: `ZIPFile`

```mermaid
classDiagram
    class ZIPFile {
        _func_int * * _vptr$ZIPFile
        OSArray<ZIPFile::ZipEntry> entries
        char[260] filename
        char * pooledName
        ReadExisting()
        Find()
        ~ZIPFile()
        OpenFromStorage()
        FindFromStorage()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924bd0`
