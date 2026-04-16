# Function: `RegisterMalloc`

> **Qualified Name:** `CMemoryHeap::RegisterMalloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f6db4` |
| **Signature** | `void RegisterMalloc(CMemoryHeap * this, HeapBlockDesc * pBlock)` |
| **Return Type** | `void` |
| **Namespace** | `CMemoryHeap` |
| **Class** | `CMemoryHeap` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x7f6db4` .. `0x7f6ddb` |

## Function Metadata

**Comment:**

MemoryHeap.cpp:703
DWARF DIE: 12d575a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void RegisterMalloc(CMemoryHeap * this, HeapBlockDesc * pBlock)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f6db4
 * Qualified namespace: CMemoryHeap
 * Class / struct (namespace): CMemoryHeap
 * Signature: void RegisterMalloc(CMemoryHeap * this, HeapBlockDesc * pBlock)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: HeapBlockDesc * | HeapBlockDesc
 * TYPE: CMemoryHeap * | CMemoryHeap
 */

/* MemoryHeap.cpp:703
   DWARF DIE: 12d575a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void RegisterMalloc(CMemoryHeap * this, HeapBlockDesc * pBlock) */

void __thiscall CMemoryHeap::RegisterMalloc(CMemoryHeap *this,HeapBlockDesc *pBlock)

{
  pBlock->isAllocated = '\x01';
  pBlock->refId = (int16)this->m_id;
  this->m_memUsed = (int)pBlock->blockSize + this->m_memUsed + 0x18;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f6db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1 | `0x7f6db8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f6dbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x7f6dbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f6dc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 5 | `0x7f6dc0` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x7f6dc0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7f6dc4` | **LOAD** | `(unique, 0x10000030, 8)` | `(const, 0x1b1, 4), (unique, 0x10000018, 8)` | Load value from memory address |
| 8 | `0x7f6dc4` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7f6dc4` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x10000030, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x7f6dc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x7f6dc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7f6dcc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 13 | `0x7f6dd0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x18, 4)` | Integer addition |
| 14 | `0x7f6dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 15 | `0x7f6dd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7f6dd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pBlock | (register, 0x4008, 8) | ? | — | 54 | 57 | 3 |
| this | (register, 0x4000, 8) | ? | — | 55 | 59 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pBlock | HeapBlockDesc * | 1 |
| this | CMemoryHeap * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f6db4 | — |
| stmt_0 | StmtNode | store | 0x7f6db8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f6db8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7f6dbc | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f6dbc | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_8 | StmtNode | store | 0x7f6dc0 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f6dc0 | 5 |
| expr_11 | ExprNode | (unique, 0x74a00, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f6dc0 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xa, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7f6dc4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000030, 8) (const, 0x1b1, 4), (unique, 0x10000018, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f6dc4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000018, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f6dc4 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (unique, 0x10000030, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | load | 0x7f6dc8 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f6dc8 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f6dcc | 12 |
| expr_25 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f6dd0 | 13 |
| expr_27 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x18, 4) | — | — |
| stmt_28 | StmtNode | store | 0x7f6dd4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f6dd4 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_32 | StmtNode | return | 0x7f6dd8 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f6db8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 1 | 0x7f6db8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 2 | 0x7f6dbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x7f6dbc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 4 | 0x7f6dc0 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 5 | 0x7f6dc0 | (unique, 0x74a00, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x7f6dc0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xa, 8) | inferred |
| 7 | 0x7f6dc4 | (unique, 0x10000030, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000030, 8) | (const, 0x1b1, 4), (unique, 0x10000018, 8) | exact |
| 8 | 0x7f6dc4 | (unique, 0x10000018, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7f6dc4 | (unique, 0x48f00, 4) = subpiece((unique, 0x10000030, 8), (const, 0x0, 4)) | (unique, 0x48f00, 4) | (unique, 0x10000030, 8), (const, 0x0, 4) | inferred |
| 10 | 0x7f6dc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x7f6dc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 12 | 0x7f6dcc | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 13 | 0x7f6dd0 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x18, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x18, 4) | exact |
| 14 | 0x7f6dd4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 15 | 0x7f6dd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 16 | 0x7f6dd8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6db4\n0x7f6dd8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f6db4 | 0x7f6dd8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6db4\n0x7f6ddb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f6db4 | 0x7f6ddb | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pBlock | HeapBlockDesc * |
| parameter | this | CMemoryHeap * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8873f8` | — | — | INDIRECTION | No | Yes |
| `0x90e560` | — | — | DATA | No | Yes |

## Class Context: `CMemoryHeap`

```mermaid
classDiagram
    class CMemoryHeap {
        uint8 * m_pHeap
        HeapBlockDesc * m_pHeapEnd
        HeapFreeBlockDesc m_startFreeBlock
        HeapFreeBlockDesc m_endFreeBlock
        CommonSize * m_pCommonSizes
        Realloc()
        CMemoryHeap()
        GetSizeOfHoles()
        Malloc()
        Init()
    }
    note "No inheritance relations found"
```

