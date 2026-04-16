# Function: `InsertHeapBlock`

> **Qualified Name:** `HeapBlockDesc::InsertHeapBlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f6ab8` |
| **Signature** | `void InsertHeapBlock(HeapBlockDesc * this, HeapBlockDesc * pBlock)` |
| **Return Type** | `void` |
| **Namespace** | `HeapBlockDesc` |
| **Class** | `HeapBlockDesc` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x7f6ab8` .. `0x7f6abb` |

## Function Metadata

**Comment:**

MemoryHeap.cpp:74
DWARF DIE: 12d53a7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void InsertHeapBlock(HeapBlockDesc * this, HeapBlockDesc * pBlock)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f6ab8
 * Qualified namespace: HeapBlockDesc
 * Class / struct (namespace): HeapBlockDesc
 * Signature: void InsertHeapBlock(HeapBlockDesc * this, HeapBlockDesc * pBlock)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: HeapBlockDesc * | HeapBlockDesc
 */

/* MemoryHeap.cpp:74
   DWARF DIE: 12d53a7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void InsertHeapBlock(HeapBlockDesc * this, HeapBlockDesc * pBlock) */

void __thiscall HeapBlockDesc::InsertHeapBlock(HeapBlockDesc *this,HeapBlockDesc *pBlock)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f6ab8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pBlock | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pBlock | HeapBlockDesc * | 1 |
| this | HeapBlockDesc * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f6ab8 | — |
| stmt_0 | StmtNode | return | 0x7f6ab8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f6ab8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6ab8\n0x7f6ab8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f6ab8 | 0x7f6ab8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6ab8\n0x7f6abb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f6ab8 | 0x7f6abb | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pBlock | HeapBlockDesc * |
| parameter | this | HeapBlockDesc * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8873b0` | — | — | INDIRECTION | No | Yes |
| `0x90e470` | — | — | DATA | No | Yes |

## Class Context: `HeapBlockDesc`

```mermaid
classDiagram
    class HeapBlockDesc {
        size_t blockSize
        uint8 isAllocated
        uint8 pad
        int16 refId
        uint32 m_debugInfo
        InsertHeapBlock()
    }
    note "No inheritance relations found"
```

