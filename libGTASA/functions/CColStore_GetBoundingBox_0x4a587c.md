# Function: `GetBoundingBox`

> **Qualified Name:** `CColStore::GetBoundingBox`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a587c` |
| **Signature** | `CRect * GetBoundingBox(int32 index)` |
| **Return Type** | `CRect *` |
| **Namespace** | `CColStore` |
| **Class** | `CColStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x4a587c` .. `0x4a58af` |

## Function Metadata

**Comment:**

ColStore.cpp:266
DWARF DIE: 4baea2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a587c
 * Qualified namespace: CColStore
 * Class / struct (namespace): CColStore
 * Signature: CRect * GetBoundingBox(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* ColStore.cpp:266
   DWARF DIE: 4baea2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CRect * CColStore::GetBoundingBox(int32 index)

{
                    /* Unresolved local var: ColDef * pColDef@[???] */
                    /* Begin: inline anon_struct_44_9_a495ec7f * GetSlot(CPool<ColDef,_ColDef> *
                       this, int32 index) */
  if (-1 < (char)ms_pColPool->m_aFlags[index]) {
    return (CRect *)(ms_pColPool->m_aStorage + index);
  }
  return (CRect *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a5884` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4a5884` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4a588c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4a588c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa76090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4a5890` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4a5890` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x4a5894` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000001d, 1)` | Signed integer less-than (<) |
| 7 | `0x4a5894` | **CBRANCH** | `` | `(ram, 0x4a58a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4a5894` | **CAST** | `(unique, 0x1000001d, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 9 | `0x4a5898` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000000d, 8)` | Load value from memory address |
| 10 | `0x4a5898` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(ram, 0xa76090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4a58a0` | **PTRADD** | `(unique, 0x1000001e, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4a58a0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000001e, 8)` | Type cast without changing bit representation |
| 13 | `0x4a58a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 14 | `0x4a58a4` | **COPY** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8)` | Direct copy/assignment of a value |
| 15 | `0x4a58a8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x4a58ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 17 | `0x4a58ac` | **COPY** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 43 | 44 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a587c | — |
| block_1 | BlockNode | B1 | 0x4a58a8 | — |
| block_2 | BlockNode | B2 | 0x4a5898 | — |
| stmt_0 | StmtNode | assignment | 0x4a5884 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a5884 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | load | 0x4a588c | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a588c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (ram, 0xa76090, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a5890 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_10 | StmtNode | load | 0x4a5890 | 5 |
| expr_11 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a5894 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000001d, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x4a5894 | 7 |
| expr_15 | ExprNode | None (ram, 0x4a58a8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a5894 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001d, 1) (unique, 0x4b700, 1) | — | — |
| stmt_18 | StmtNode | load | 0x4a5898 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000000d, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a5898 | 10 |
| expr_21 | ExprNode | (unique, 0x1000000d, 8) (ram, 0xa76090, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a58a0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_24 | StmtNode | assignment | 0x4a58a0 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x1000001e, 8) | — | — |
| stmt_26 | StmtNode | return | 0x4a58a4 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a58a4 | 14 |
| expr_29 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a58a8 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | return | 0x4a58ac | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a58ac | 17 |
| expr_35 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a5884 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x4a5884 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x4a588c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x4a588c | (unique, 0xc200, 8) = ptrsub((ram, 0xa76090, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa76090, 8), (const, 0x8, 8) | inferred |
| 4 | 0x4a5890 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 5 | 0x4a5890 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x4a5894 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000001d, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000001d, 1) | inferred |
| 7 | 0x4a5894 | if ((unique, 0x30c00, 1)) goto (ram, 0x4a58a8, 1) |  | (ram, 0x4a58a8, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x4a5894 | (unique, 0x1000001d, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000001d, 1) | (unique, 0x4b700, 1) | inferred |
| 9 | 0x4a5898 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000000d, 8) | exact |
| 10 | 0x4a5898 | (unique, 0x1000000d, 8) = ptrsub((ram, 0xa76090, 8), (const, 0x0, 8)) | (unique, 0x1000000d, 8) | (ram, 0xa76090, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4a58a0 | (unique, 0x1000001e, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0x1000001e, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 12 | 0x4a58a0 | (register, 0x4000, 8) = cast((unique, 0x1000001e, 8)) | (register, 0x4000, 8) | (unique, 0x1000001e, 8) | inferred |
| 13 | 0x4a58a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x4a58a4 | (ram, 0xa76090, 8) = copy((ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8) | inferred |
| 15 | 0x4a58a8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x4a58ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x4a58ac | (ram, 0xa76090, 8) = copy((ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4a587c\n0x4a5894"]
    BB1["Block 1\n0x4a58a8\n0x4a58ac"]
    BB2["Block 2\n0x4a5898\n0x4a58a4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a587c | 0x4a5894 | 0 | 2 |
| 1 | 0x4a58a8 | 0x4a58ac | 1 | 0 |
| 2 | 0x4a5898 | 0x4a58a4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4a587c\n0x4a5897"]
    BB1["Block 1\n0x4a5898\n0x4a58a7"]
    BB2["Block 2\n0x4a58a8\n0x4a58af"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a587c | 0x4a5897 | 7 |
| 1 | 0x4a5898 | 0x4a58a7 | 4 |
| 2 | 0x4a58a8 | 0x4a58af | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetBoundingBox["GetBoundingBox"]
    GetBoundingBox_caller["GetBoundingBox"]
    GetBoundingBox_caller --> GetBoundingBox
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetBoundingBox` | `CColStore` | `0x3241e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9431a0` | — | — | DATA | No | Yes |
| `0x3241ec` | CColStore::GetBoundingBox | CColStore | COMPUTED_CALL | Yes | Yes |
| `0x8710c0` | — | — | INDIRECTION | No | Yes |
| `0x8b1bc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CColStore::GetBoundingBox | CColStore | DATA | Yes | Yes |

## Class Context: `CColStore`

```mermaid
classDiagram
    class CColStore {
        undefined ?
        FindColSlot()
        HasCollisionLoaded()
        LoadAllBoundingBoxes()
        RequestCollision()
        Initialise()
    }
    note "No inheritance relations found"
```

