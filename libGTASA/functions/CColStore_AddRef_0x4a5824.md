# Function: `AddRef`

> **Qualified Name:** `CColStore::AddRef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a5824` |
| **Signature** | `void AddRef(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CColStore` |
| **Class** | `CColStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x4a5824` .. `0x4a584f` |

## Function Metadata

**Comment:**

ColStore.cpp:243
DWARF DIE: 4badf8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a5824
 * Qualified namespace: CColStore
 * Class / struct (namespace): CColStore
 * Signature: void AddRef(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* ColStore.cpp:243
   DWARF DIE: 4badf8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CColStore::AddRef(int32 index)

{
                    /* Unresolved local var: ColDef * pColDef@[???] */
  *(short *)(ms_pColPool->m_aStorage[index] + 0x26) =
       *(short *)(ms_pColPool->m_aStorage[index] + 0x26) + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a5834` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 1 | `0x4a5834` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(ram, 0xa76090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4a583c` | **INT_SEXT** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x4a583c` | **INT_SEXT** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x4a5840` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000068, 8)` | Load value from memory address |
| 5 | `0x4a5840` | **PTRADD** | `(unique, 0x10000038, 8)` | `(register, 0x4040, 8), (unique, 0x10000028, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4a5840` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4a5840` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000040, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4a5840` | **CAST** | `(unique, 0x10000068, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 9 | `0x4a5844` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 10 | `0x4a5848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 11 | `0x4a5848` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4a5848` | **PTRADD** | `(unique, 0x10000050, 8)` | `(register, 0x4040, 8), (unique, 0x10000030, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4a5848` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4a5848` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000058, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x4a5848` | **CAST** | `(unique, 0x10000070, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 16 | `0x4a584c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x4a584c` | **COPY** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8)` | Direct copy/assignment of a value |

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
| index | (register, 0x4000, 4) | ? | — | 52 | 53 | 1 |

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
| block_0 | BlockNode | B0 | 0x4a5824 | — |
| stmt_0 | StmtNode | load | 0x4a5834 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a5834 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (ram, 0xa76090, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a583c | 2 |
| expr_5 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a583c | 3 |
| expr_7 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | load | 0x4a5840 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000068, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a5840 | 5 |
| expr_11 | ExprNode | (unique, 0x10000038, 8) (register, 0x4040, 8), (unique, 0x10000028, 8), (cons... | — | — |
| stmt_12 | StmtNode | assignment | 0x4a5840 | 6 |
| expr_13 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a5840 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000040, 8), (const, 0x26, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a5840 | 8 |
| expr_17 | ExprNode | (unique, 0x10000068, 8) (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a5844 | 9 |
| expr_19 | ExprNode | (unique, 0x22f00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_20 | StmtNode | store | 0x4a5848 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (unique, 0x22f00, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a5848 | 11 |
| expr_23 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x18, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a5848 | 12 |
| expr_25 | ExprNode | (unique, 0x10000050, 8) (register, 0x4040, 8), (unique, 0x10000030, 8), (cons... | — | — |
| stmt_26 | StmtNode | assignment | 0x4a5848 | 13 |
| expr_27 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a5848 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000058, 8), (const, 0x26, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a5848 | 15 |
| expr_31 | ExprNode | (unique, 0x10000070, 8) (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | return | 0x4a584c | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a584c | 17 |
| expr_35 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a5834 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 1 | 0x4a5834 | (unique, 0x10000000, 8) = ptrsub((ram, 0xa76090, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (ram, 0xa76090, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4a583c | (unique, 0x10000028, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000028, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x4a583c | (unique, 0x10000030, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000030, 8) | (register, 0x4000, 4) | inferred |
| 4 | 0x4a5840 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000068, 8) | exact |
| 5 | 0x4a5840 | (unique, 0x10000038, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000028, 8), (const, 0x2c, 8)) | (unique, 0x10000038, 8) | (register, 0x4040, 8), (unique, 0x10000028, 8), (const, 0x2c, 8) | inferred |
| 6 | 0x4a5840 | (unique, 0x10000040, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4a5840 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000040, 8), (const, 0x26, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000040, 8), (const, 0x26, 8), (const, 0x1, 8) | inferred |
| 8 | 0x4a5840 | (unique, 0x10000068, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000068, 8) | (unique, 0xbe00, 8) | inferred |
| 9 | 0x4a5844 | (unique, 0x22f00, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 10 | 0x4a5848 | *((unique, 0x10000070, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (unique, 0x22f00, 2) | exact |
| 11 | 0x4a5848 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x18, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x18, 4) | inferred |
| 12 | 0x4a5848 | (unique, 0x10000050, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000030, 8), (const, 0x2c, 8)) | (unique, 0x10000050, 8) | (register, 0x4040, 8), (unique, 0x10000030, 8), (const, 0x2c, 8) | inferred |
| 13 | 0x4a5848 | (unique, 0x10000058, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4a5848 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000058, 8), (const, 0x26, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000058, 8), (const, 0x26, 8), (const, 0x1, 8) | inferred |
| 15 | 0x4a5848 | (unique, 0x10000070, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000070, 8) | (unique, 0xbe00, 8) | inferred |
| 16 | 0x4a584c | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x4a584c | (ram, 0xa76090, 8) = copy((ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a5824\n0x4a584c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a5824 | 0x4a584c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a5824\n0x4a584f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a5824 | 0x4a584f | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000070, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddRef["AddRef"]
    AddRef_caller["AddRef"]
    AddRef_caller --> AddRef
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddRef` | `CColStore` | `0x32de90` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947ff8` | — | — | DATA | No | Yes |
| `0x32de9c` | CColStore::AddRef | CColStore | COMPUTED_CALL | Yes | Yes |
| `0x8710b0` | — | — | INDIRECTION | No | Yes |
| `0x8b1b90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CColStore::AddRef | CColStore | DATA | Yes | Yes |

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

