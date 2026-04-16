# Function: `GetDebugInfo`

> **Qualified Name:** `CMemoryHeap::GetDebugInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f7348` |
| **Signature** | `uint32 GetDebugInfo(void * pMem)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CMemoryHeap` |
| **Class** | `CMemoryHeap` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x7f7348` .. `0x7f734f` |

## Function Metadata

**Comment:**

MemoryHeap.cpp:725
DWARF DIE: 12d5f72
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f7348
 * Qualified namespace: CMemoryHeap
 * Class / struct (namespace): CMemoryHeap
 * Signature: uint32 GetDebugInfo(void * pMem)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 */

/* MemoryHeap.cpp:725
   DWARF DIE: 12d5f72
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

uint32 CMemoryHeap::GetDebugInfo(void *pMem)

{
                    /* Unresolved local var: HeapBlockDesc * pDesc@[???] */
  return *(uint32 *)((long)pMem + -0xc);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f7348` | **INT_ADD** | `(unique, 0x10000008, 8)` | `(unique, 0x10000000, 8), (const, 0xfffffffffffffff4, 8)` | Integer addition |
| 1 | `0x7f7348` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 2 | `0x7f7348` | **CAST** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x7f7348` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 4 | `0x7f734c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 5 | `0x7f734c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x49100, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMem | (register, 0x4000, 8) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMem | void * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f7348 | — |
| stmt_0 | StmtNode | assignment | 0x7f7348 | 0 |
| expr_1 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000000, 8), (const, 0xfffffffffffffff4, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7f7348 | 1 |
| expr_3 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f7348 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f7348 | 3 |
| expr_7 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000008, 8) | — | — |
| stmt_8 | StmtNode | return | 0x7f734c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f734c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (unique, 0x49100, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f7348 | (unique, 0x10000008, 8) = (unique, 0x10000000, 8) + (const, 0xfffffffffffffff4, 8) | (unique, 0x10000008, 8) | (unique, 0x10000000, 8), (const, 0xfffffffffffffff4, 8) | exact |
| 1 | 0x7f7348 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 2 | 0x7f7348 | (unique, 0x10000000, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x7f7348 | (unique, 0xcb00, 8) = cast((unique, 0x10000008, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000008, 8) | inferred |
| 4 | 0x7f734c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 5 | 0x7f734c | (register, 0x4000, 4) = copy((unique, 0x49100, 4)) | (register, 0x4000, 4) | (unique, 0x49100, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7348\n0x7f734c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f7348 | 0x7f734c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7348\n0x7f734f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f7348 | 0x7f734f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMem | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887438` | — | — | INDIRECTION | No | Yes |
| `0x90e660` | — | — | DATA | No | Yes |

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

