# Function: `operator_delete`

> **Qualified Name:** `COctTree::operator_delete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x646854` |
| **Signature** | `void operator_delete(void * pMem)` |
| **Return Type** | `void` |
| **Namespace** | `COctTree` |
| **Class** | `COctTree` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x646854` .. `0x646897` |

## Function Metadata

**Comment:**

OctTree.cpp:70
DWARF DIE: bd28cc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original name: operator delete

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x646854
 * Qualified namespace: COctTree
 * Class / struct (namespace): COctTree
 * Signature: void operator_delete(void * pMem)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: void * | void
 */

/* OctTree.cpp:70
   DWARF DIE: bd28cc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original name: operator delete */

void COctTree::operator_delete(void *pMem)

{
  int iVar1;
  
                    /* Begin: inline void Delete(CPool<COctTree,_COctTree> * this, COctTree * pT)
                       Unresolved local var: int32 index@[???] */
  iVar1 = (int)((long)pMem - (long)gOctTreePool.m_aStorage >> 4) * -0x55555555;
                    /* Begin: inline void SetIsFree(CPool<COctTree,_COctTree> * this, int32 index,
                       bool bIsFree) */
  gOctTreePool.m_aFlags[iVar1] = gOctTreePool.m_aFlags[iVar1] | 0x80;
  if (iVar1 < gOctTreePool.m_nFreeIndex) {
    gOctTreePool.m_nFreeIndex = iVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x646868` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000025, 8), (unique, 0x1000002d, 8)` | Integer subtraction |
| 1 | `0x646868` | **CAST** | `(unique, 0x10000025, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x646868` | **CAST** | `(unique, 0x1000002d, 8)` | `(ram, 0xd43638, 8)` | Type cast without changing bit representation |
| 3 | `0x64686c` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Signed (arithmetic) right bit shift |
| 4 | `0x646870` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x1000000c, 4), (const, 0xaaaaaaab, 4)` | Integer multiplication |
| 5 | `0x646874` | **SUBPIECE** | `(unique, 0x1000000c, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x646874` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x646874` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x646878` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x646878` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x64687c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 11 | `0x646880` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x646880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 13 | `0x646880` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x646880` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x646880` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x64688c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (ram, 0xd4364c, 4)` | Signed integer less-than (<) |
| 17 | `0x64688c` | **CBRANCH** | `` | `(ram, 0x646894, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x64688c` | **COPY** | `(unique, 0x1000001d, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |
| 19 | `0x646890` | **COPY** | `(unique, 0x10000021, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 20 | `0x646894` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x646894` | **COPY** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8)` | Direct copy/assignment of a value |
| 22 | `0x646894` | **COPY** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8)` | Direct copy/assignment of a value |
| 23 | `0x646894` | **COPY** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |
| 24 | `0x646894` | **MULTIEQUAL** | `(ram, 0xd4364c, 4)` | `(unique, 0x1000001d, 4), (unique, 0x10000021, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4048, 4) | ? | — | 20 | 92 | 72 |
| pMem | (register, 0x4000, 8) | ? | — | 93 | 93 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMem | void * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x646854 | — |
| block_1 | BlockNode | B1 | 0x646890 | — |
| block_2 | BlockNode | B2 | 0x646894 | — |
| stmt_0 | StmtNode | assignment | 0x646868 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (unique, 0x10000025, 8), (unique, 0x1000002d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x646868 | 1 |
| expr_3 | ExprNode | (unique, 0x10000025, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x646868 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002d, 8) (ram, 0xd43638, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x64686c | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x646870 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 4) (unique, 0x1000000c, 4), (const, 0xaaaaaaab, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x646874 | 5 |
| expr_11 | ExprNode | (unique, 0x1000000c, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x646874 | 6 |
| expr_13 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x646874 | 7 |
| expr_15 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x646878 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | load | 0x646878 | 9 |
| expr_19 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x64687c | 10 |
| expr_21 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x646880 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | store | 0x646880 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x646880 | 13 |
| expr_27 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x23, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x646880 | 14 |
| expr_29 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x23, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x646880 | 15 |
| expr_31 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x23, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x64688c | 16 |
| expr_33 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (ram, 0xd4364c, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x64688c | 17 |
| expr_35 | ExprNode | None (ram, 0x646894, 1), (unique, 0x2b00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x64688c | 18 |
| expr_37 | ExprNode | (unique, 0x1000001d, 4) (ram, 0xd4364c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x646890 | 19 |
| expr_39 | ExprNode | (unique, 0x10000021, 4) (register, 0x4048, 4) | — | — |
| stmt_40 | StmtNode | return | 0x646894 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x646894 | 21 |
| expr_43 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x646894 | 22 |
| expr_45 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x646894 | 23 |
| expr_47 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x646894 | 24 |
| expr_49 | ExprNode | (ram, 0xd4364c, 4) (unique, 0x1000001d, 4), (unique, 0x10000021, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x646868 | (register, 0x4048, 8) = (unique, 0x10000025, 8) - (unique, 0x1000002d, 8) | (register, 0x4048, 8) | (unique, 0x10000025, 8), (unique, 0x1000002d, 8) | exact |
| 1 | 0x646868 | (unique, 0x10000025, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000025, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x646868 | (unique, 0x1000002d, 8) = cast((ram, 0xd43638, 8)) | (unique, 0x1000002d, 8) | (ram, 0xd43638, 8) | inferred |
| 3 | 0x64686c | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 4 | 0x646870 | (register, 0x4048, 4) = int_mult((unique, 0x1000000c, 4), (const, 0xaaaaaaab, 4)) | (register, 0x4048, 4) | (unique, 0x1000000c, 4), (const, 0xaaaaaaab, 4) | inferred |
| 5 | 0x646874 | (unique, 0x1000000c, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x1000000c, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 6 | 0x646874 | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 7 | 0x646874 | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 8 | 0x646878 | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 9 | 0x646878 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x64687c | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 11 | 0x646880 | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 12 | 0x646880 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 13 | 0x646880 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x23, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x23, 4) | inferred |
| 14 | 0x646880 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x23, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x23, 4) | inferred |
| 15 | 0x646880 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x23, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x23, 4) | inferred |
| 16 | 0x64688c | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (ram, 0xd4364c, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (ram, 0xd4364c, 4) | inferred |
| 17 | 0x64688c | if ((unique, 0x2b00, 1)) goto (ram, 0x646894, 1) |  | (ram, 0x646894, 1), (unique, 0x2b00, 1) | inferred |
| 18 | 0x64688c | (unique, 0x1000001d, 4) = copy((ram, 0xd4364c, 4)) | (unique, 0x1000001d, 4) | (ram, 0xd4364c, 4) | inferred |
| 19 | 0x646890 | (unique, 0x10000021, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000021, 4) | (register, 0x4048, 4) | inferred |
| 20 | 0x646894 | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x646894 | (ram, 0xd43638, 8) = copy((ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8) | inferred |
| 22 | 0x646894 | (ram, 0xd43640, 8) = copy((ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8) | inferred |
| 23 | 0x646894 | (ram, 0xd4364c, 4) = copy((ram, 0xd4364c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4) | inferred |
| 24 | 0x646894 | (ram, 0xd4364c, 4) = phi((unique, 0x1000001d, 4), (unique, 0x10000021, 4)) | (ram, 0xd4364c, 4) | (unique, 0x1000001d, 4), (unique, 0x10000021, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x646854\n0x64688c"]
    BB1["Block 1\n0x646890\n0x646890"]
    BB2["Block 2\n0x646894\n0x646894"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x646854 | 0x64688c | 0 | 2 |
| 1 | 0x646890 | 0x646890 | 1 | 1 |
| 2 | 0x646894 | 0x646894 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x646854\n0x64688f"]
    BB1["Block 1\n0x646890\n0x646893"]
    BB2["Block 2\n0x646894\n0x646897"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x646854 | 0x64688f | 15 |
| 1 | 0x646890 | 0x646893 | 1 |
| 2 | 0x646894 | 0x646897 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMem | void * |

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
| `0x87b150` | — | — | INDIRECTION | No | Yes |
| `0x8db238` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xd43000` | — | COctTree::operator_delete | COctTree | DATA | Yes | Yes |

## Class Context: `COctTree`

```mermaid
classDiagram
    class COctTree {
        _func_int * * _vptr$COctTree
        Int32 cc
        bool leaf
        int16[8] nextIndex
        UInt32 red
        InitPool()
        FindNearestColour()
        ShutdownPool()
        COctTree()
        ~COctTree()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930540`
