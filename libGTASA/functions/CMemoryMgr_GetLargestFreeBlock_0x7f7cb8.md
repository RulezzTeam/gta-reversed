# Function: `GetLargestFreeBlock`

> **Qualified Name:** `CMemoryMgr::GetLargestFreeBlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f7cb8` |
| **Signature** | `uint32 GetLargestFreeBlock(void)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CMemoryMgr` |
| **Class** | `CMemoryMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x7f7cb8` .. `0x7f7ccb` |

## Function Metadata

**Comment:**

MemoryMgr.cpp:701
DWARF DIE: 12d92f4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f7cb8
 * Qualified namespace: CMemoryMgr
 * Class / struct (namespace): CMemoryMgr
 * Signature: uint32 GetLargestFreeBlock(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* MemoryMgr.cpp:701
   DWARF DIE: 12d92f4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

uint32 CMemoryMgr::GetLargestFreeBlock(void)

{
                    /* Begin: inline int32 GetLargestFreeBlock(CMemoryHeap * this) */
  return (uint32)((gMainHeap.m_endFreeBlock.m_pPrevFreeBlock)->hb).blockSize;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f7cc4` | **LOAD** | `(unique, 0x10000010, 8)` | `(const, 0x1b1, 4), (unique, 0x10000008, 8)` | Load value from memory address |
| 1 | `0x7f7cc4` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(ram, 0xe283c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f7cc4` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7f7cc4` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x10000010, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x7f7cc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 5 | `0x7f7cc8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 6 | `0x7f7cc8` | **COPY** | `(ram, 0xe283c8, 8)` | `(ram, 0xe283c8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f7cb8 | — |
| stmt_0 | StmtNode | load | 0x7f7cc4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000010, 8) (const, 0x1b1, 4), (unique, 0x10000008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f7cc4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (ram, 0xe283c8, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f7cc4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f7cc4 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (unique, 0x10000010, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | return | 0x7f7cc8 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f7cc8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f7cc8 | 6 |
| expr_13 | ExprNode | (ram, 0xe283c8, 8) (ram, 0xe283c8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f7cc4 | (unique, 0x10000010, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000010, 8) | (const, 0x1b1, 4), (unique, 0x10000008, 8) | exact |
| 1 | 0x7f7cc4 | (unique, 0x10000000, 8) = ptrsub((ram, 0xe283c8, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (ram, 0xe283c8, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7f7cc4 | (unique, 0x10000008, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7f7cc4 | (unique, 0x48f00, 4) = subpiece((unique, 0x10000010, 8), (const, 0x0, 4)) | (unique, 0x48f00, 4) | (unique, 0x10000010, 8), (const, 0x0, 4) | inferred |
| 4 | 0x7f7cc8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 5 | 0x7f7cc8 | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x7f7cc8 | (ram, 0xe283c8, 8) = copy((ram, 0xe283c8, 8)) | (ram, 0xe283c8, 8) | (ram, 0xe283c8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7cb8\n0x7f7cc8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f7cb8 | 0x7f7cc8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7cb8\n0x7f7ccb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f7cb8 | 0x7f7ccb | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887508` | — | — | INDIRECTION | No | Yes |
| `0x90e918` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xe28000` | — | CMemoryMgr::GetLargestFreeBlock | CMemoryMgr | DATA | Yes | Yes |

## Class Context: `CMemoryMgr`

```mermaid
classDiagram
    class CMemoryMgr {
        undefined ?
        LockScratchPad()
        Calloc()
        ReleaseScratchPad()
        Init()
        MoveMemory()
    }
    note "No inheritance relations found"
```

