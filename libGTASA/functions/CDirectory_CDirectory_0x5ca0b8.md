# Function: `CDirectory`

> **Qualified Name:** `CDirectory::CDirectory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ca0b8` |
| **Signature** | `void CDirectory(CDirectory * this)` |
| **Return Type** | `void` |
| **Namespace** | `CDirectory` |
| **Class** | `CDirectory` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x5ca0b8` .. `0x5ca0bf` |

## Function Metadata

**Comment:**

Directory.cpp:17
DWARF DIE: 9a3185
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CDirectory(CDirectory * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ca0b8
 * Qualified namespace: CDirectory
 * Class / struct (namespace): CDirectory
 * Signature: void CDirectory(CDirectory * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CDirectory * | CDirectory
 */

/* Directory.cpp:17
   DWARF DIE: 9a3185
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CDirectory(CDirectory * this) */

void __thiscall CDirectory::CDirectory(CDirectory *this)

{
  this->m_pDirInfo = (DirectoryInfo *)0x0;
  this->m_size = 0;
  this->m_number = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ca0b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x5ca0b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x5ca0b8` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5ca0b8` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5ca0b8` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5ca0b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x5ca0bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 10 | 13 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDirectory * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ca0b8 | — |
| stmt_0 | StmtNode | store | 0x5ca0b8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | store | 0x5ca0b8 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ca0b8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ca0b8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5ca0b8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_10 | StmtNode | store | 0x5ca0b8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | return | 0x5ca0bc | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ca0b8 | *((unique, 0x10000000, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8) | exact |
| 1 | 0x5ca0b8 | *((unique, 0x10000010, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 4) | exact |
| 2 | 0x5ca0b8 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5ca0b8 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x5ca0b8 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 5 | 0x5ca0b8 | *((unique, 0x10000018, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 4) | exact |
| 6 | 0x5ca0bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca0b8\n0x5ca0bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ca0b8 | 0x5ca0bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca0b8\n0x5ca0bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ca0b8 | 0x5ca0bf | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDirectory * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000000, 8) |
| global_write | addr: (unique, 0x10000010, 8) |
| global_write | addr: (unique, 0x10000018, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CDirectory["CDirectory"]
    CDirectory_caller["CDirectory"]
    CDirectory_caller --> CDirectory
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CDirectory` | `CDirectory` | `0x3281f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9451a8` | — | — | DATA | No | Yes |
| `0x3281fc` | CDirectory::CDirectory | CDirectory | COMPUTED_CALL | Yes | Yes |
| `0x8781d8` | — | — | INDIRECTION | No | Yes |
| `0x8ce7e8` | — | — | DATA | No | Yes |

## Class Context: `CDirectory`

```mermaid
classDiagram
    class CDirectory {
        DirectoryInfo * m_pDirInfo
        int32 m_size
        int32 m_number
        bool m_bOwnBuffer
        AddItem()
        Init()
        ReadDirFile()
        FindItem()
        FindItem()
    }
    note "No inheritance relations found"
```

