# Function: `Init`

> **Qualified Name:** `CDirectory::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ca124` |
| **Signature** | `void Init(CDirectory * this, int32 size, void * pBuffer)` |
| **Return Type** | `void` |
| **Namespace** | `CDirectory` |
| **Class** | `CDirectory` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x5ca124` .. `0x5ca133` |

## Function Metadata

**Comment:**

Directory.cpp:42
DWARF DIE: 9a3213
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Init(CDirectory * this, int32 size, void * pBuffer)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ca124
 * Qualified namespace: CDirectory
 * Class / struct (namespace): CDirectory
 * Signature: void Init(CDirectory * this, int32 size, void * pBuffer)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: void * | void
 * TYPE: CDirectory * | CDirectory
 */

/* Directory.cpp:42
   DWARF DIE: 9a3213
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Init(CDirectory * this, int32 size, void * pBuffer) */

void __thiscall CDirectory::Init(CDirectory *this,int32 size,void *pBuffer)

{
  this->m_size = size;
  this->m_number = 0;
  this->m_pDirInfo = pBuffer;
  this->m_bOwnBuffer = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ca124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 1 | `0x5ca124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x5ca124` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5ca124` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5ca128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000010, 8), (register, 0x4010, 8)` | Store value to memory address |
| 5 | `0x5ca128` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5ca12c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 7 | `0x5ca12c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5ca130` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (register, 0x4008, 4) | ? | — | 4 | 4 | 0 |
| pBuffer | (register, 0x4010, 8) | ? | — | 8 | 8 | 0 |
| this | (register, 0x4000, 8) | ? | — | 20 | 23 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef int32 sdword | 1 |
| pBuffer | void * | 1 |
| this | CDirectory * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ca124 | — |
| stmt_0 | StmtNode | store | 0x5ca124 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | store | 0x5ca124 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ca124 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ca124 | 3 |
| expr_7 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | store | 0x5ca128 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000010, 8), (register, 0x4010, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ca128 | 5 |
| expr_11 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x5ca12c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ca12c | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | return | 0x5ca130 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ca124 | *((unique, 0xef00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | exact |
| 1 | 0x5ca124 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 2 | 0x5ca124 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x5ca124 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 4 | 0x5ca128 | *((unique, 0x10000010, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0x10000010, 8), (register, 0x4010, 8) | exact |
| 5 | 0x5ca128 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5ca12c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 7 | 0x5ca12c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x5ca130 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca124\n0x5ca130"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ca124 | 0x5ca130 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca124\n0x5ca133"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ca124 | 0x5ca133 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef int32 sdword |
| parameter | pBuffer | void * |
| parameter | this | CDirectory * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000010, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CDirectory` | `0x31f3b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940a88` | — | — | DATA | No | Yes |
| `0x31f3bc` | CDirectory::Init | CDirectory | COMPUTED_CALL | Yes | Yes |
| `0x8781f0` | — | — | INDIRECTION | No | Yes |
| `0x8ce838` | — | — | DATA | No | Yes |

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

