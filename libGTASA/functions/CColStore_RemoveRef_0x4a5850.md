# Function: `RemoveRef`

> **Qualified Name:** `CColStore::RemoveRef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a5850` |
| **Signature** | `void RemoveRef(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CColStore` |
| **Class** | `CColStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x4a5850` .. `0x4a587b` |

## Function Metadata

**Comment:**

ColStore.cpp:254
DWARF DIE: 4bae4c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a5850
 * Qualified namespace: CColStore
 * Class / struct (namespace): CColStore
 * Signature: void RemoveRef(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* ColStore.cpp:254
   DWARF DIE: 4bae4c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CColStore::RemoveRef(int32 index)

{
                    /* Unresolved local var: ColDef * pColDef@[???] */
  *(short *)(ms_pColPool->m_aStorage[index] + 0x26) =
       *(short *)(ms_pColPool->m_aStorage[index] + 0x26) + -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a5860` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000008, 8)` | Load value from memory address |
| 1 | `0x4a5860` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(ram, 0xa76090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4a5868` | **INT_SEXT** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x4a5868` | **INT_SEXT** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x4a586c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000070, 8)` | Load value from memory address |
| 5 | `0x4a586c` | **PTRADD** | `(unique, 0x10000040, 8)` | `(register, 0x4040, 8), (unique, 0x10000030, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4a586c` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4a586c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000048, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4a586c` | **CAST** | `(unique, 0x10000070, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 9 | `0x4a5870` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer addition |
| 10 | `0x4a5874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000078, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 11 | `0x4a5874` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4a5874` | **PTRADD** | `(unique, 0x10000058, 8)` | `(register, 0x4040, 8), (unique, 0x10000038, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4a5874` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4a5874` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000060, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x4a5874` | **CAST** | `(unique, 0x10000078, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 16 | `0x4a5878` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x4a5878` | **COPY** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 41 | 42 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a5850 | — |
| stmt_0 | StmtNode | load | 0x4a5860 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a5860 | 1 |
| expr_3 | ExprNode | (unique, 0x10000008, 8) (ram, 0xa76090, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a5868 | 2 |
| expr_5 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a5868 | 3 |
| expr_7 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | load | 0x4a586c | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000070, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a586c | 5 |
| expr_11 | ExprNode | (unique, 0x10000040, 8) (register, 0x4040, 8), (unique, 0x10000030, 8), (cons... | — | — |
| stmt_12 | StmtNode | assignment | 0x4a586c | 6 |
| expr_13 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a586c | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000048, 8), (const, 0x26, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a586c | 8 |
| expr_17 | ExprNode | (unique, 0x10000070, 8) (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a5870 | 9 |
| expr_19 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_20 | StmtNode | store | 0x4a5874 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000078, 8), (unique, 0x74a00, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a5874 | 11 |
| expr_23 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x13, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a5874 | 12 |
| expr_25 | ExprNode | (unique, 0x10000058, 8) (register, 0x4040, 8), (unique, 0x10000038, 8), (cons... | — | — |
| stmt_26 | StmtNode | assignment | 0x4a5874 | 13 |
| expr_27 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a5874 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000060, 8), (const, 0x26, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a5874 | 15 |
| expr_31 | ExprNode | (unique, 0x10000078, 8) (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | return | 0x4a5878 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a5878 | 17 |
| expr_35 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a5860 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000008, 8) | exact |
| 1 | 0x4a5860 | (unique, 0x10000008, 8) = ptrsub((ram, 0xa76090, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (ram, 0xa76090, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4a5868 | (unique, 0x10000030, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000030, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x4a5868 | (unique, 0x10000038, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000038, 8) | (register, 0x4000, 4) | inferred |
| 4 | 0x4a586c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000070, 8) | exact |
| 5 | 0x4a586c | (unique, 0x10000040, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000030, 8), (const, 0x2c, 8)) | (unique, 0x10000040, 8) | (register, 0x4040, 8), (unique, 0x10000030, 8), (const, 0x2c, 8) | inferred |
| 6 | 0x4a586c | (unique, 0x10000048, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4a586c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000048, 8), (const, 0x26, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000048, 8), (const, 0x26, 8), (const, 0x1, 8) | inferred |
| 8 | 0x4a586c | (unique, 0x10000070, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000070, 8) | (unique, 0xbe00, 8) | inferred |
| 9 | 0x4a5870 | (unique, 0x74a00, 2) = (unique, 0x4a500, 2) + (const, 0xffff, 2) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0xffff, 2) | exact |
| 10 | 0x4a5874 | *((unique, 0x10000078, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000078, 8), (unique, 0x74a00, 2) | exact |
| 11 | 0x4a5874 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x13, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x13, 4) | inferred |
| 12 | 0x4a5874 | (unique, 0x10000058, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000038, 8), (const, 0x2c, 8)) | (unique, 0x10000058, 8) | (register, 0x4040, 8), (unique, 0x10000038, 8), (const, 0x2c, 8) | inferred |
| 13 | 0x4a5874 | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4a5874 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000060, 8), (const, 0x26, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000060, 8), (const, 0x26, 8), (const, 0x1, 8) | inferred |
| 15 | 0x4a5874 | (unique, 0x10000078, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000078, 8) | (unique, 0xbe00, 8) | inferred |
| 16 | 0x4a5878 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x4a5878 | (ram, 0xa76090, 8) = copy((ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a5850\n0x4a5878"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a5850 | 0x4a5878 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a5850\n0x4a587b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a5850 | 0x4a587b | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000078, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveRef["RemoveRef"]
    RemoveRef_caller["RemoveRef"]
    RemoveRef_caller --> RemoveRef
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveRef` | `CColStore` | `0x325240` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9439d0` | — | — | DATA | No | Yes |
| `0x32524c` | CColStore::RemoveRef | CColStore | COMPUTED_CALL | Yes | Yes |
| `0x8710b8` | — | — | INDIRECTION | No | Yes |
| `0x8b1ba8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CColStore::RemoveRef | CColStore | DATA | Yes | Yes |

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

