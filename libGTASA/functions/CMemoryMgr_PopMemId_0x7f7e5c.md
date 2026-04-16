# Function: `PopMemId`

> **Qualified Name:** `CMemoryMgr::PopMemId`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f7e5c` |
| **Signature** | `void PopMemId(void)` |
| **Return Type** | `void` |
| **Namespace** | `CMemoryMgr` |
| **Class** | `CMemoryMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x7f7e5c` .. `0x7f7e9b` |

## Function Metadata

**Comment:**

MemoryMgr.cpp:838
DWARF DIE: 12d959e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f7e5c
 * Qualified namespace: CMemoryMgr
 * Class / struct (namespace): CMemoryMgr
 * Signature: void PopMemId(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 */

/* MemoryMgr.cpp:838
   DWARF DIE: 12d959e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CMemoryMgr::PopMemId(void)

{
  long lVar1;
  
                    /* Begin: inline int * pop(CStack<int,_16> * this) */
                    /* Begin: inline void SetMemId(CMemoryHeap * this, int32 id) */
                    /* Begin: inline void SetMemId(CMemoryHeap * this, int32 id) */
  lVar1 = (long)m_idStack.m_posn;
  m_idStack.m_posn = m_idStack.m_posn + -1;
  m_id = m_idStack.m_array[lVar1 + -1];
  gMainHeap.m_id = m_id;
  gSmallHeap.m_id = m_id;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f7e70` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xe28528, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7f7e78` | **INT_ADD** | `(register, 0x4048, 4)` | `(ram, 0xe28528, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2 | `0x7f7e7c` | **COPY** | `(ram, 0xe28528, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 3 | `0x7f7e80` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x7f7e80` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0xe284e8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7f7e80` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(unique, 0x10000008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7f7e80` | **INT_ADD** | `(unique, 0x10000030, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 7 | `0x7f7e80` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000018, 8), (unique, 0x10000030, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7f7e94` | **COPY** | `(ram, 0xe2852c, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 9 | `0x7f7e98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x7f7e98` | **COPY** | `(ram, 0xe283e0, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 11 | `0x7f7e98` | **COPY** | `(ram, 0xe28458, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 12 | `0x7f7e98` | **COPY** | `(ram, 0xe28528, 4)` | `(ram, 0xe28528, 4)` | Direct copy/assignment of a value |
| 13 | `0x7f7e98` | **COPY** | `(ram, 0xe2852c, 4)` | `(ram, 0xe2852c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x4048, 8) | ? | — | 14 | 62 | 48 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f7e5c | — |
| stmt_0 | StmtNode | assignment | 0x7f7e70 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0xe28528, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f7e78 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 4) (ram, 0xe28528, 4), (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f7e7c | 2 |
| expr_5 | ExprNode | (ram, 0xe28528, 4) (register, 0x4048, 4) | — | — |
| stmt_6 | StmtNode | load | 0x7f7e80 | 3 |
| expr_7 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f7e80 | 4 |
| expr_9 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0xe284e8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f7e80 | 5 |
| expr_11 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f7e80 | 6 |
| expr_13 | ExprNode | (unique, 0x10000030, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f7e80 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000018, 8), (unique, 0x10000030, 8), (const,... | — | — |
| stmt_16 | StmtNode | assignment | 0x7f7e94 | 8 |
| expr_17 | ExprNode | (ram, 0xe2852c, 4) (unique, 0x49a00, 4) | — | — |
| stmt_18 | StmtNode | return | 0x7f7e98 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f7e98 | 10 |
| expr_21 | ExprNode | (ram, 0xe283e0, 4) (unique, 0x49a00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f7e98 | 11 |
| expr_23 | ExprNode | (ram, 0xe28458, 4) (unique, 0x49a00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f7e98 | 12 |
| expr_25 | ExprNode | (ram, 0xe28528, 4) (ram, 0xe28528, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f7e98 | 13 |
| expr_27 | ExprNode | (ram, 0xe2852c, 4) (ram, 0xe2852c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f7e70 | (register, 0x4048, 8) = int_sext((ram, 0xe28528, 4)) | (register, 0x4048, 8) | (ram, 0xe28528, 4) | inferred |
| 1 | 0x7f7e78 | (register, 0x4048, 4) = (ram, 0xe28528, 4) + (const, 0xffffffff, 4) | (register, 0x4048, 4) | (ram, 0xe28528, 4), (const, 0xffffffff, 4) | exact |
| 2 | 0x7f7e7c | (ram, 0xe28528, 4) = copy((register, 0x4048, 4)) | (ram, 0xe28528, 4) | (register, 0x4048, 4) | inferred |
| 3 | 0x7f7e80 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x7f7e80 | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0xe284e8, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0xe284e8, 8) | inferred |
| 5 | 0x7f7e80 | (unique, 0x10000018, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7f7e80 | (unique, 0x10000030, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000030, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 7 | 0x7f7e80 | (unique, 0xe300, 8) = ptradd((unique, 0x10000018, 8), (unique, 0x10000030, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000018, 8), (unique, 0x10000030, 8), (const, 0x4, 8) | inferred |
| 8 | 0x7f7e94 | (ram, 0xe2852c, 4) = copy((unique, 0x49a00, 4)) | (ram, 0xe2852c, 4) | (unique, 0x49a00, 4) | inferred |
| 9 | 0x7f7e98 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x7f7e98 | (ram, 0xe283e0, 4) = copy((unique, 0x49a00, 4)) | (ram, 0xe283e0, 4) | (unique, 0x49a00, 4) | inferred |
| 11 | 0x7f7e98 | (ram, 0xe28458, 4) = copy((unique, 0x49a00, 4)) | (ram, 0xe28458, 4) | (unique, 0x49a00, 4) | inferred |
| 12 | 0x7f7e98 | (ram, 0xe28528, 4) = copy((ram, 0xe28528, 4)) | (ram, 0xe28528, 4) | (ram, 0xe28528, 4) | inferred |
| 13 | 0x7f7e98 | (ram, 0xe2852c, 4) = copy((ram, 0xe2852c, 4)) | (ram, 0xe2852c, 4) | (ram, 0xe2852c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7e5c\n0x7f7e98"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f7e5c | 0x7f7e98 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7e5c\n0x7f7e9b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f7e5c | 0x7f7e9b | 16 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887530` | — | — | INDIRECTION | No | Yes |
| `0x90e9a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CMemoryMgr::PopMemId | CMemoryMgr | DATA | Yes | Yes |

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

