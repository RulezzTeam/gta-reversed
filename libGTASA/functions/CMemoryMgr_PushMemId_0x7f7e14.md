# Function: `PushMemId`

> **Qualified Name:** `CMemoryMgr::PushMemId`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f7e14` |
| **Signature** | `void PushMemId(int32 id)` |
| **Return Type** | `void` |
| **Namespace** | `CMemoryMgr` |
| **Class** | `CMemoryMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x7f7e14` .. `0x7f7e5b` |

## Function Metadata

**Comment:**

MemoryMgr.cpp:826
DWARF DIE: 12d951e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f7e14
 * Qualified namespace: CMemoryMgr
 * Class / struct (namespace): CMemoryMgr
 * Signature: void PushMemId(int32 id)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* MemoryMgr.cpp:826
   DWARF DIE: 12d951e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CMemoryMgr::PushMemId(int32 id)

{
  int32 iVar1;
  
                    /* Begin: inline void push(CStack<int,_16> * this, int * item) */
                    /* Begin: inline void SetMemId(CMemoryHeap * this, int32 id) */
  gMainHeap.m_id = id;
  iVar1 = id;
  m_idStack.m_array[m_idStack.m_posn] = m_id;
  m_id = iVar1;
                    /* Begin: inline void SetMemId(CMemoryHeap * this, int32 id) */
  m_idStack.m_posn = m_idStack.m_posn + 1;
  gSmallHeap.m_id = id;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f7e30` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0xe28528, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7f7e3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (ram, 0xe2852c, 4)` | Store value to memory address |
| 2 | `0x7f7e3c` | **INDIRECT** | `(ram, 0xe283e0, 4)` | `(unique, 0x10000020, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7f7e3c` | **INDIRECT** | `(ram, 0xe28528, 4)` | `(ram, 0xe28528, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7f7e3c` | **INDIRECT** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000028, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7f7e3c` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xe284e8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7f7e3c` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7f7e3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000008, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7f7e3c` | **COPY** | `(unique, 0x10000020, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 9 | `0x7f7e3c` | **COPY** | `(unique, 0x10000024, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 10 | `0x7f7e3c` | **COPY** | `(unique, 0x10000028, 4)` | `(unique, 0x10000024, 4)` | Direct copy/assignment of a value |
| 11 | `0x7f7e3c` | **COPY** | `(ram, 0xe2852c, 4)` | `(unique, 0x1000002c, 4)` | Direct copy/assignment of a value |
| 12 | `0x7f7e50` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe28528, 4), (const, 0x1, 4)` | Integer addition |
| 13 | `0x7f7e54` | **COPY** | `(ram, 0xe28528, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 14 | `0x7f7e58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x7f7e58` | **COPY** | `(ram, 0xe283e0, 4)` | `(ram, 0xe283e0, 4)` | Direct copy/assignment of a value |
| 16 | `0x7f7e58` | **COPY** | `(ram, 0xe28458, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 17 | `0x7f7e58` | **COPY** | `(ram, 0xe28528, 4)` | `(ram, 0xe28528, 4)` | Direct copy/assignment of a value |
| 18 | `0x7f7e58` | **COPY** | `(ram, 0xe2852c, 4)` | `(ram, 0xe2852c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| id | (register, 0x4000, 4) | ? | — | 72 | 85 | 13 |
| iVar1 | (unique, 0x10000028, 4) | ? | — | 79 | 86 | 7 |
| iVar1 | (unique, 0x1000002c, 4) | ? | — | 79 | 87 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f7e14 | — |
| stmt_0 | StmtNode | assignment | 0x7f7e30 | 0 |
| expr_1 | ExprNode | (register, 0x4058, 8) (ram, 0xe28528, 4) | — | — |
| stmt_2 | StmtNode | store | 0x7f7e3c | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (ram, 0xe2852c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f7e3c | 2 |
| expr_5 | ExprNode | (ram, 0xe283e0, 4) (unique, 0x10000020, 4), (const, 0x1d, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f7e3c | 3 |
| expr_7 | ExprNode | (ram, 0xe28528, 4) (ram, 0xe28528, 4), (const, 0x1d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f7e3c | 4 |
| expr_9 | ExprNode | (unique, 0x1000002c, 4) (unique, 0x10000028, 4), (const, 0x1d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f7e3c | 5 |
| expr_11 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xe284e8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f7e3c | 6 |
| expr_13 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f7e3c | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000008, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x7f7e3c | 8 |
| expr_17 | ExprNode | (unique, 0x10000020, 4) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f7e3c | 9 |
| expr_19 | ExprNode | (unique, 0x10000024, 4) (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f7e3c | 10 |
| expr_21 | ExprNode | (unique, 0x10000028, 4) (unique, 0x10000024, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f7e3c | 11 |
| expr_23 | ExprNode | (ram, 0xe2852c, 4) (unique, 0x1000002c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f7e50 | 12 |
| expr_25 | ExprNode | (unique, 0x22f00, 4) (ram, 0xe28528, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f7e54 | 13 |
| expr_27 | ExprNode | (ram, 0xe28528, 4) (unique, 0x22f00, 4) | — | — |
| stmt_28 | StmtNode | return | 0x7f7e58 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f7e58 | 15 |
| expr_31 | ExprNode | (ram, 0xe283e0, 4) (ram, 0xe283e0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f7e58 | 16 |
| expr_33 | ExprNode | (ram, 0xe28458, 4) (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f7e58 | 17 |
| expr_35 | ExprNode | (ram, 0xe28528, 4) (ram, 0xe28528, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f7e58 | 18 |
| expr_37 | ExprNode | (ram, 0xe2852c, 4) (ram, 0xe2852c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f7e30 | (register, 0x4058, 8) = int_sext((ram, 0xe28528, 4)) | (register, 0x4058, 8) | (ram, 0xe28528, 4) | inferred |
| 1 | 0x7f7e3c | *((unique, 0xe300, 8)) = (ram, 0xe2852c, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (ram, 0xe2852c, 4) | exact |
| 2 | 0x7f7e3c | (ram, 0xe283e0, 4) = indirect((unique, 0x10000020, 4), (const, 0x1d, 4)) | (ram, 0xe283e0, 4) | (unique, 0x10000020, 4), (const, 0x1d, 4) | inferred |
| 3 | 0x7f7e3c | (ram, 0xe28528, 4) = indirect((ram, 0xe28528, 4), (const, 0x1d, 4)) | (ram, 0xe28528, 4) | (ram, 0xe28528, 4), (const, 0x1d, 4) | inferred |
| 4 | 0x7f7e3c | (unique, 0x1000002c, 4) = indirect((unique, 0x10000028, 4), (const, 0x1d, 4)) | (unique, 0x1000002c, 4) | (unique, 0x10000028, 4), (const, 0x1d, 4) | inferred |
| 5 | 0x7f7e3c | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xe284e8, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xe284e8, 8) | inferred |
| 6 | 0x7f7e3c | (unique, 0x10000008, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7f7e3c | (unique, 0xe300, 8) = ptradd((unique, 0x10000008, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000008, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 8 | 0x7f7e3c | (unique, 0x10000020, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000020, 4) | (register, 0x4000, 4) | inferred |
| 9 | 0x7f7e3c | (unique, 0x10000024, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000024, 4) | (register, 0x4000, 4) | inferred |
| 10 | 0x7f7e3c | (unique, 0x10000028, 4) = copy((unique, 0x10000024, 4)) | (unique, 0x10000028, 4) | (unique, 0x10000024, 4) | inferred |
| 11 | 0x7f7e3c | (ram, 0xe2852c, 4) = copy((unique, 0x1000002c, 4)) | (ram, 0xe2852c, 4) | (unique, 0x1000002c, 4) | inferred |
| 12 | 0x7f7e50 | (unique, 0x22f00, 4) = (ram, 0xe28528, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xe28528, 4), (const, 0x1, 4) | exact |
| 13 | 0x7f7e54 | (ram, 0xe28528, 4) = copy((unique, 0x22f00, 4)) | (ram, 0xe28528, 4) | (unique, 0x22f00, 4) | inferred |
| 14 | 0x7f7e58 | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x7f7e58 | (ram, 0xe283e0, 4) = copy((ram, 0xe283e0, 4)) | (ram, 0xe283e0, 4) | (ram, 0xe283e0, 4) | inferred |
| 16 | 0x7f7e58 | (ram, 0xe28458, 4) = copy((register, 0x4000, 4)) | (ram, 0xe28458, 4) | (register, 0x4000, 4) | inferred |
| 17 | 0x7f7e58 | (ram, 0xe28528, 4) = copy((ram, 0xe28528, 4)) | (ram, 0xe28528, 4) | (ram, 0xe28528, 4) | inferred |
| 18 | 0x7f7e58 | (ram, 0xe2852c, 4) = copy((ram, 0xe2852c, 4)) | (ram, 0xe2852c, 4) | (ram, 0xe2852c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7e14\n0x7f7e58"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f7e14 | 0x7f7e58 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7e14\n0x7f7e5b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f7e14 | 0x7f7e5b | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887528` | — | — | INDIRECTION | No | Yes |
| `0x90e990` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CMemoryMgr::PushMemId | CMemoryMgr | DATA | Yes | Yes |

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

