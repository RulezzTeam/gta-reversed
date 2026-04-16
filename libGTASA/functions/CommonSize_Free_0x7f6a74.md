# Function: `Free`

> **Qualified Name:** `CommonSize::Free`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f6a74` |
| **Signature** | `void Free(CommonSize * this, HeapFreeBlockDesc * pData)` |
| **Return Type** | `void` |
| **Namespace** | `CommonSize` |
| **Class** | `CommonSize` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x7f6a74` .. `0x7f6a9b` |

## Function Metadata

**Comment:**

MemoryHeap.cpp:66
DWARF DIE: 12d5341
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Free(CommonSize * this, HeapFreeBlockDesc * pData)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f6a74
 * Qualified namespace: CommonSize
 * Class / struct (namespace): CommonSize
 * Signature: void Free(CommonSize * this, HeapFreeBlockDesc * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: HeapFreeBlockDesc * | HeapFreeBlockDesc
 * TYPE: CommonSize * | CommonSize
 * TYPE: int | int
 */

/* MemoryHeap.cpp:66
   DWARF DIE: 12d5341
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Free(CommonSize * this, HeapFreeBlockDesc * pData) */

void __thiscall CommonSize::Free(CommonSize *this,HeapFreeBlockDesc *pData)

{
  int iVar1;
  
                    /* Begin: inline void InsertHeapFreeBlock(HeapFreeBlockDesc * this,
                       HeapFreeBlockDesc * pBlock) */
  pData->m_pNextFreeBlock = (this->m_startBlock).m_pNextFreeBlock;
  ((this->m_startBlock).m_pNextFreeBlock)->m_pPrevFreeBlock = pData;
  pData->m_pPrevFreeBlock = &this->m_startBlock;
  iVar1 = this->m_free;
  (this->m_startBlock).m_pNextFreeBlock = pData;
  this->m_free = iVar1 + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f6a74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7f6a74` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f6a74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7f6a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 4 | `0x7f6a78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7f6a7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x7f6a7c` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7f6a7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000018, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7f6a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x7f6a80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7f6a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000070, 8)` | Store value to memory address |
| 11 | `0x7f6a84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7f6a84` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x7f6a88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x7f6a88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7f6a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 16 | `0x7f6a8c` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7f6a8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7f6a90` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 19 | `0x7f6a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 20 | `0x7f6a94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7f6a98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | 7 | 38 | 31 |
| this | (register, 0x4000, 8) | ? | — | 32 | 46 | 14 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 11 | 18 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | HeapFreeBlockDesc * | 1 |
| this | CommonSize * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 12

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f6a74 | — |
| stmt_0 | StmtNode | load | 0x7f6a74 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f6a74 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f6a74 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | store | 0x7f6a78 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f6a78 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7f6a7c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f6a7c | 6 |
| expr_13 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f6a7c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000018, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | store | 0x7f6a80 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f6a80 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | store | 0x7f6a84 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000070, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f6a84 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f6a84 | 12 |
| expr_25 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | load | 0x7f6a88 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f6a88 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_30 | StmtNode | store | 0x7f6a8c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f6a8c | 16 |
| expr_33 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f6a8c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000040, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f6a90 | 18 |
| expr_37 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | store | 0x7f6a94 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f6a94 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_42 | StmtNode | return | 0x7f6a98 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f6a74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7f6a74 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7f6a74 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x7f6a78 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 4 | 0x7f6a78 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 5 | 0x7f6a7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x7f6a7c | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7f6a7c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000018, 8), (const, 0x18, 8) | inferred |
| 8 | 0x7f6a80 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 9 | 0x7f6a80 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 10 | 0x7f6a84 | *((unique, 0xc200, 8)) = (unique, 0x10000070, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000070, 8) | exact |
| 11 | 0x7f6a84 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 12 | 0x7f6a84 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 13 | 0x7f6a88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x7f6a88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 15 | 0x7f6a8c | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 16 | 0x7f6a8c | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7f6a8c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000040, 8), (const, 0x18, 8) | inferred |
| 18 | 0x7f6a90 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 19 | 0x7f6a94 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 20 | 0x7f6a94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 21 | 0x7f6a98 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6a74\n0x7f6a98"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f6a74 | 0x7f6a98 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6a74\n0x7f6a9b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f6a74 | 0x7f6a9b | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | HeapFreeBlockDesc * |
| parameter | this | CommonSize * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8873a0` | — | — | INDIRECTION | No | Yes |
| `0x90e440` | — | — | DATA | No | Yes |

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

