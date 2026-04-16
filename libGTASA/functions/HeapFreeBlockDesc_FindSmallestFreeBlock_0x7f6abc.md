# Function: `FindSmallestFreeBlock`

> **Qualified Name:** `HeapFreeBlockDesc::FindSmallestFreeBlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f6abc` |
| **Signature** | `HeapFreeBlockDesc * FindSmallestFreeBlock(HeapFreeBlockDesc * this, int32 size)` |
| **Return Type** | `HeapFreeBlockDesc *` |
| **Namespace** | `HeapFreeBlockDesc` |
| **Class** | `HeapFreeBlockDesc` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x7f6abc` .. `0x7f6ad3` |

## Function Metadata

**Comment:**

MemoryHeap.cpp:92
DWARF DIE: 12d53d9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: HeapFreeBlockDesc * FindSmallestFreeBlock(HeapFreeBlockDesc * this, int32 size)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f6abc
 * Qualified namespace: HeapFreeBlockDesc
 * Class / struct (namespace): HeapFreeBlockDesc
 * Signature: HeapFreeBlockDesc * FindSmallestFreeBlock(HeapFreeBlockDesc * this, int32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: HeapFreeBlockDesc * | HeapFreeBlockDesc
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* MemoryHeap.cpp:92
   DWARF DIE: 12d53d9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: HeapFreeBlockDesc * FindSmallestFreeBlock(HeapFreeBlockDesc * this,
   int32 size) */

HeapFreeBlockDesc * __thiscall
HeapFreeBlockDesc::FindSmallestFreeBlock(HeapFreeBlockDesc *this,int32 size)

{
                    /* Unresolved local var: HeapFreeBlockDesc * pBlock@[DW_OP_breg0(x0): +24] */
  do {
    this = this->m_pNextFreeBlock;
  } while ((this->hb).blockSize < (ulong)(long)size);
  return this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f6abc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7f6ac0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x7f6ac0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x7f6ac0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f6ac4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000010, 8)` | Load value from memory address |
| 5 | `0x7f6ac4` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7f6ac4` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(unique, 0x10000008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7f6ac8` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4048, 8), (unique, 0x10000018, 8)` | Unsigned integer less-than (<) |
| 8 | `0x7f6ac8` | **CAST** | `(unique, 0x10000018, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 9 | `0x7f6acc` | **CBRANCH** | `` | `(ram, 0x7f6ac0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7f6ad0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 31 | 36 | 5 |
| this | (register, 0x4000, 8) | ? | — | 31 | 31 | 0 |
| this | (register, 0x4000, 8) | ? | — | 2 | 37 | 35 |
| size | (register, 0x4008, 4) | ? | — | 0 | 0 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | HeapFreeBlockDesc * | 3 |
| size | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | HeapFreeBlockDesc * | (register, 0x4000, 8) |
| this | HeapFreeBlockDesc * | (register, 0x4000, 8) |
| this | HeapFreeBlockDesc * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x4000, 8) | 0x7f6ac0 | PTRSUB@0x7f6ac0 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f6abc | — |
| block_1 | BlockNode | B1 | 0x7f6ac0 | — |
| block_2 | BlockNode | B2 | 0x7f6ad0 | — |
| stmt_0 | StmtNode | assignment | 0x7f6abc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x7f6ac0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f6ac0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f6ac0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7f6ac4 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000010, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f6ac4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f6ac4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f6ac8 | 7 |
| expr_15 | ExprNode | (register, 0x105, 1) (register, 0x4048, 8), (unique, 0x10000018, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f6ac8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000018, 8) (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x7f6acc | 9 |
| expr_19 | ExprNode | None (ram, 0x7f6ac0, 1), (register, 0x105, 1) | — | — |
| stmt_20 | StmtNode | return | 0x7f6ad0 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f6abc | (register, 0x4040, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x7f6ac0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x7f6ac0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x7f6ac0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x7f6ac4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000010, 8) | exact |
| 5 | 0x7f6ac4 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7f6ac4 | (unique, 0x10000010, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7f6ac8 | (register, 0x105, 1) = int_less((register, 0x4048, 8), (unique, 0x10000018, 8)) | (register, 0x105, 1) | (register, 0x4048, 8), (unique, 0x10000018, 8) | inferred |
| 8 | 0x7f6ac8 | (unique, 0x10000018, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000018, 8) | (register, 0x4040, 8) | inferred |
| 9 | 0x7f6acc | if ((register, 0x105, 1)) goto (ram, 0x7f6ac0, 1) |  | (ram, 0x7f6ac0, 1), (register, 0x105, 1) | inferred |
| 10 | 0x7f6ad0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6abc\n0x7f6abc"]
    BB1["Block 1\n0x7f6ac0\n0x7f6acc"]
    BB2["Block 2\n0x7f6ad0\n0x7f6ad0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f6abc | 0x7f6abc | 0 | 1 |
| 1 | 0x7f6ac0 | 0x7f6acc | 2 | 2 |
| 2 | 0x7f6ad0 | 0x7f6ad0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6abc\n0x7f6abf"]
    BB1["Block 1\n0x7f6ac0\n0x7f6acf"]
    BB2["Block 2\n0x7f6ad0\n0x7f6ad3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f6abc | 0x7f6abf | 1 |
| 1 | 0x7f6ac0 | 0x7f6acf | 4 |
| 2 | 0x7f6ad0 | 0x7f6ad3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | HeapFreeBlockDesc * |
| parameter | size | typedef int32 sdword |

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
| `0x8873b8` | — | — | INDIRECTION | No | Yes |
| `0x90e488` | — | — | DATA | No | Yes |

## Class Context: `HeapFreeBlockDesc`

```mermaid
classDiagram
    class HeapFreeBlockDesc {
        HeapBlockDesc hb
        HeapFreeBlockDesc * m_pNextFreeBlock
        HeapFreeBlockDesc * m_pPrevFreeBlock
        RemoveHeapFreeBlock()
        InsertHeapFreeBlock()
        FindSmallestFreeBlock()
        InsertOrderedHeapFreeBlock()
        ReplaceHeapFreeBlock()
    }
    note "No inheritance relations found"
```

