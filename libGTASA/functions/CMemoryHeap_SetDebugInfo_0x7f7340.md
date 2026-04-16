# Function: `SetDebugInfo`

> **Qualified Name:** `CMemoryHeap::SetDebugInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f7340` |
| **Signature** | `void SetDebugInfo(void * pMem, uint32 info)` |
| **Return Type** | `void` |
| **Namespace** | `CMemoryHeap` |
| **Class** | `CMemoryHeap` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x7f7340` .. `0x7f7347` |

## Function Metadata

**Comment:**

MemoryHeap.cpp:719
DWARF DIE: 12d5f33
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f7340
 * Qualified namespace: CMemoryHeap
 * Class / struct (namespace): CMemoryHeap
 * Signature: void SetDebugInfo(void * pMem, uint32 info)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: void * | void
 */

/* MemoryHeap.cpp:719
   DWARF DIE: 12d5f33
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CMemoryHeap::SetDebugInfo(void *pMem,uint32 info)

{
                    /* Unresolved local var: HeapBlockDesc * pDesc@[???] */
  *(uint32 *)((long)pMem + -0xc) = info;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f7340` | **INT_ADD** | `(unique, 0x10000008, 8)` | `(unique, 0x10000000, 8), (const, 0xfffffffffffffff4, 8)` | Integer addition |
| 1 | `0x7f7340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 2 | `0x7f7340` | **CAST** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x7f7340` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 4 | `0x7f7344` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| info | (register, 0x4008, 4) | ? | — | 2 | 2 | 0 |
| pMem | (register, 0x4000, 8) | ? | — | 9 | 9 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| info | typedef uint32 dword | 1 |
| pMem | void * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f7340 | — |
| stmt_0 | StmtNode | assignment | 0x7f7340 | 0 |
| expr_1 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000000, 8), (const, 0xfffffffffffffff4, 8) | — | — |
| stmt_2 | StmtNode | store | 0x7f7340 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f7340 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f7340 | 3 |
| expr_7 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000008, 8) | — | — |
| stmt_8 | StmtNode | return | 0x7f7344 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f7340 | (unique, 0x10000008, 8) = (unique, 0x10000000, 8) + (const, 0xfffffffffffffff4, 8) | (unique, 0x10000008, 8) | (unique, 0x10000000, 8), (const, 0xfffffffffffffff4, 8) | exact |
| 1 | 0x7f7340 | *((unique, 0xcb00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4008, 4) | exact |
| 2 | 0x7f7340 | (unique, 0x10000000, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x7f7340 | (unique, 0xcb00, 8) = cast((unique, 0x10000008, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000008, 8) | inferred |
| 4 | 0x7f7344 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7340\n0x7f7344"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f7340 | 0x7f7344 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7340\n0x7f7347"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f7340 | 0x7f7347 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | info | typedef uint32 dword |
| parameter | pMem | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887430` | — | — | INDIRECTION | No | Yes |
| `0x90e648` | — | — | DATA | No | Yes |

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

