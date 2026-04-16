# Function: `Init`

> **Qualified Name:** `CommonSize::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f6a00` |
| **Signature** | `void Init(CommonSize * this, int32 size)` |
| **Return Type** | `void` |
| **Namespace** | `CommonSize` |
| **Class** | `CommonSize` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x7f6a00` .. `0x7f6a17` |

## Function Metadata

**Comment:**

MemoryHeap.cpp:42
DWARF DIE: 12d527e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Init(CommonSize * this, int32 size)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f6a00
 * Qualified namespace: CommonSize
 * Class / struct (namespace): CommonSize
 * Signature: void Init(CommonSize * this, int32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CommonSize * | CommonSize
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* MemoryHeap.cpp:42
   DWARF DIE: 12d527e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Init(CommonSize * this, int32 size) */

void __thiscall CommonSize::Init(CommonSize *this,int32 size)

{
  (this->m_endBlock).m_pPrevFreeBlock = &this->m_startBlock;
  this->m_size = size;
  (this->m_startBlock).m_pNextFreeBlock = &this->m_endBlock;
  this->m_count = 0;
  this->m_free = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f6a00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7f6a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000058, 8)` | Store value to memory address |
| 2 | `0x7f6a04` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7f6a04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f6a04` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x7f6a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 6 | `0x7f6a08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7f6a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 8 | `0x7f6a0c` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7f6a0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000020, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7f6a10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x7f6a10` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7f6a10` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7f6a10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x7f6a14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 23 | 35 | 12 |
| size | (register, 0x4008, 4) | ? | — | 10 | 10 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CommonSize * | 1 |
| size | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f6a00 | — |
| stmt_0 | StmtNode | assignment | 0x7f6a00 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_2 | StmtNode | store | 0x7f6a04 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000058, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f6a04 | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f6a04 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000008, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f6a04 | 4 |
| expr_9 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | store | 0x7f6a08 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f6a08 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_14 | StmtNode | store | 0x7f6a0c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f6a0c | 8 |
| expr_17 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f6a0c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000020, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x7f6a10 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f6a10 | 11 |
| expr_23 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f6a10 | 12 |
| expr_25 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_26 | StmtNode | store | 0x7f6a10 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | return | 0x7f6a14 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f6a00 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 1 | 0x7f6a04 | *((unique, 0xc200, 8)) = (unique, 0x10000058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000058, 8) | exact |
| 2 | 0x7f6a04 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 3 | 0x7f6a04 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000008, 8), (const, 0x20, 8) | inferred |
| 4 | 0x7f6a04 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 5 | 0x7f6a08 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 6 | 0x7f6a08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 7 | 0x7f6a0c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 8 | 0x7f6a0c | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7f6a0c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000020, 8), (const, 0x18, 8) | inferred |
| 10 | 0x7f6a10 | *((unique, 0x10000048, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 4) | exact |
| 11 | 0x7f6a10 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 12 | 0x7f6a10 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 13 | 0x7f6a10 | *((unique, 0x10000050, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 4) | exact |
| 14 | 0x7f6a14 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6a00\n0x7f6a14"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f6a00 | 0x7f6a14 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6a00\n0x7f6a17"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f6a00 | 0x7f6a17 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CommonSize * |
| parameter | size | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000048, 8) |
| global_write | addr: (unique, 0x10000050, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887388` | — | — | INDIRECTION | No | Yes |
| `0x90e3f8` | — | — | DATA | No | Yes |

## Class Context: `CommonSize`

```mermaid
classDiagram
    class CommonSize {
        HeapFreeBlockDesc m_startBlock
        HeapFreeBlockDesc m_endBlock
        int32 m_size
        int32 m_count
        int32 m_free
        Init()
        Malloc()
        Free()
    }
    note "No inheritance relations found"
```

