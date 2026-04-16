# Function: `RegisterFree`

> **Qualified Name:** `CMemoryHeap::RegisterFree`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f6ef0` |
| **Signature** | `void RegisterFree(CMemoryHeap * this, HeapFreeBlockDesc * pBlock)` |
| **Return Type** | `void` |
| **Namespace** | `CMemoryHeap` |
| **Class** | `CMemoryHeap` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x7f6ef0` .. `0x7f6f0b` |

## Function Metadata

**Comment:**

MemoryHeap.cpp:710
DWARF DIE: 12d5bb4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void RegisterFree(CMemoryHeap * this, HeapFreeBlockDesc * pBlock)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f6ef0
 * Qualified namespace: CMemoryHeap
 * Class / struct (namespace): CMemoryHeap
 * Signature: void RegisterFree(CMemoryHeap * this, HeapFreeBlockDesc * pBlock)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CMemoryHeap * | CMemoryHeap
 * TYPE: HeapFreeBlockDesc * | HeapFreeBlockDesc
 */

/* MemoryHeap.cpp:710
   DWARF DIE: 12d5bb4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void RegisterFree(CMemoryHeap * this, HeapFreeBlockDesc * pBlock) */

void __thiscall CMemoryHeap::RegisterFree(CMemoryHeap *this,HeapFreeBlockDesc *pBlock)

{
  this->m_memUsed = (-0x18 - (int)(pBlock->hb).blockSize) + this->m_memUsed;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f6ef0` | **LOAD** | `(unique, 0x10000024, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001c, 8)` | Load value from memory address |
| 1 | `0x7f6ef0` | **PTRSUB** | `(unique, 0x10000004, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f6ef0` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(unique, 0x10000004, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7f6ef0` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x10000024, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x7f6ef4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x7f6ef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7f6efc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0xffffffe8, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 7 | `0x7f6f00` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 8 | `0x7f6f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 9 | `0x7f6f04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7f6f08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 33 | 34 | 1 |
| pBlock | (register, 0x4008, 8) | ? | — | 32 | 32 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMemoryHeap * | 1 |
| pBlock | HeapFreeBlockDesc * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f6ef0 | — |
| stmt_0 | StmtNode | load | 0x7f6ef0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000024, 8) (const, 0x1b1, 4), (unique, 0x1000001c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f6ef0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000004, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f6ef0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001c, 8) (unique, 0x10000004, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f6ef0 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (unique, 0x10000024, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | load | 0x7f6ef4 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f6ef4 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f6efc | 6 |
| expr_13 | ExprNode | (unique, 0x79a00, 4) (const, 0xffffffe8, 4), (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f6f00 | 7 |
| expr_15 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | store | 0x7f6f04 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f6f04 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_20 | StmtNode | return | 0x7f6f08 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f6ef0 | (unique, 0x10000024, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000024, 8) | (const, 0x1b1, 4), (unique, 0x1000001c, 8) | exact |
| 1 | 0x7f6ef0 | (unique, 0x10000004, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000004, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7f6ef0 | (unique, 0x1000001c, 8) = ptrsub((unique, 0x10000004, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (unique, 0x10000004, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7f6ef0 | (unique, 0x48f00, 4) = subpiece((unique, 0x10000024, 8), (const, 0x0, 4)) | (unique, 0x48f00, 4) | (unique, 0x10000024, 8), (const, 0x0, 4) | inferred |
| 4 | 0x7f6ef4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x7f6ef4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 6 | 0x7f6efc | (unique, 0x79a00, 4) = (const, 0xffffffe8, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (const, 0xffffffe8, 4), (unique, 0x48f00, 4) | exact |
| 7 | 0x7f6f00 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (unique, 0x48f00, 4) | exact |
| 8 | 0x7f6f04 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 9 | 0x7f6f04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 10 | 0x7f6f08 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6ef0\n0x7f6f08"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f6ef0 | 0x7f6f08 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6ef0\n0x7f6f0b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f6ef0 | 0x7f6f0b | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMemoryHeap * |
| parameter | pBlock | HeapFreeBlockDesc * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887408` | — | — | INDIRECTION | No | Yes |
| `0x90e5a8` | — | — | DATA | No | Yes |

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

