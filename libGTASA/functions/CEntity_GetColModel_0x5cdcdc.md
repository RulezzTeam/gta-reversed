# Function: `GetColModel`

> **Qualified Name:** `CEntity::GetColModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cdcdc` |
| **Signature** | `CColModel * GetColModel(CEntity * this)` |
| **Return Type** | `CColModel *` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x5cdcdc` .. `0x5cdd1f` |

## Function Metadata

**Comment:**

Entity.cpp:2198
DWARF DIE: 9b6844
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CColModel * GetColModel(CEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5cdcdc
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: CColModel * GetColModel(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEntity * | CEntity
 */

/* Entity.cpp:2198
   DWARF DIE: 9b6844
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CColModel * GetColModel(CEntity * this) */

CColModel * __thiscall CEntity::GetColModel(CEntity *this)

{
  if ((((byte)this->m_info & 7) == 2) && (-1 < (long)(char)this[0xf].field_0x4f)) {
    return CVehicle::m_aSpecialColModel + (char)this[0xf].field_0x4f;
  }
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  return CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_pColModel;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cdcdc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5cdcdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5cdce0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000056, 1), (const, 0x7, 1)` | Bitwise AND |
| 3 | `0x5cdce0` | **CAST** | `(unique, 0x10000056, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 4 | `0x5cdce4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 5 | `0x5cdce8` | **CBRANCH** | `` | `(ram, 0x5cdd08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5cdcec` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x5cdcec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000057, 1)` | Sign-extend integer to a larger bit-width |
| 8 | `0x5cdcec` | **PTRADD** | `(unique, 0x10000026, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x5cdcec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000026, 8), (const, 0x4f, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5cdcec` | **CAST** | `(unique, 0x10000057, 1)` | `(unique, 0x4b100, 1)` | Type cast without changing bit representation |
| 11 | `0x5cdcf0` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 12 | `0x5cdcf0` | **CBRANCH** | `` | `(ram, 0x5cdd08, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5cdd00` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(const, 0x0, 8), (const, 0xdb3098, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5cdd00` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000016, 8), (register, 0x4040, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x5cdd04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 16 | `0x5cdd0c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 17 | `0x5cdd0c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 18 | `0x5cdd0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5cdd14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x5cdd14` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5cdd14` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000e, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x5cdd18` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x5cdd18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5cdd1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 70 | 74 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEntity * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 55 | Edges: 54

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5cdcdc | — |
| block_1 | BlockNode | B1 | 0x5cdcec | — |
| block_2 | BlockNode | B2 | 0x5cdd08 | — |
| block_3 | BlockNode | B3 | 0x5cdcf4 | — |
| stmt_0 | StmtNode | load | 0x5cdcdc | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5cdcdc | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5cdce0 | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000056, 1), (const, 0x7, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5cdce0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000056, 1) (unique, 0x4a100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5cdce4 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x5cdce8 | 5 |
| expr_11 | ExprNode | None (ram, 0x5cdd08, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x5cdcec | 6 |
| expr_13 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5cdcec | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x10000057, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5cdcec | 8 |
| expr_17 | ExprNode | (unique, 0x10000026, 8) (register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5cdcec | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000026, 8), (const, 0x4f, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5cdcec | 10 |
| expr_21 | ExprNode | (unique, 0x10000057, 1) (unique, 0x4b100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5cdcf0 | 11 |
| expr_23 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x5cdcf0 | 12 |
| expr_25 | ExprNode | None (ram, 0x5cdd08, 1), (unique, 0x30800, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5cdd00 | 13 |
| expr_27 | ExprNode | (unique, 0x10000016, 8) (const, 0x0, 8), (const, 0xdb3098, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5cdd00 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x10000016, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_30 | StmtNode | return | 0x5cdd04 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | load | 0x5cdd0c | 16 |
| expr_33 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5cdd0c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x5cdd0c | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_38 | StmtNode | load | 0x5cdd14 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5cdd14 | 20 |
| expr_41 | ExprNode | (unique, 0x1000000e, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5cdd14 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000e, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | load | 0x5cdd18 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5cdd18 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | return | 0x5cdd1c | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5cdcdc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5cdcdc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 2 | 0x5cdce0 | (unique, 0x24300, 1) = int_and((unique, 0x10000056, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000056, 1), (const, 0x7, 1) | inferred |
| 3 | 0x5cdce0 | (unique, 0x10000056, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000056, 1) | (unique, 0x4a100, 1) | inferred |
| 4 | 0x5cdce4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 5 | 0x5cdce8 | if ((register, 0x108, 1)) goto (ram, 0x5cdd08, 1) |  | (ram, 0x5cdd08, 1), (register, 0x108, 1) | inferred |
| 6 | 0x5cdcec | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x5cdcec | (register, 0x4040, 8) = int_sext((unique, 0x10000057, 1)) | (register, 0x4040, 8) | (unique, 0x10000057, 1) | inferred |
| 8 | 0x5cdcec | (unique, 0x10000026, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8)) | (unique, 0x10000026, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8) | inferred |
| 9 | 0x5cdcec | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000026, 8), (const, 0x4f, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000026, 8), (const, 0x4f, 8) | inferred |
| 10 | 0x5cdcec | (unique, 0x10000057, 1) = cast((unique, 0x4b100, 1)) | (unique, 0x10000057, 1) | (unique, 0x4b100, 1) | inferred |
| 11 | 0x5cdcf0 | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4040, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | inferred |
| 12 | 0x5cdcf0 | if ((unique, 0x30800, 1)) goto (ram, 0x5cdd08, 1) |  | (ram, 0x5cdd08, 1), (unique, 0x30800, 1) | inferred |
| 13 | 0x5cdd00 | (unique, 0x10000016, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3098, 8)) | (unique, 0x10000016, 8) | (const, 0x0, 8), (const, 0xdb3098, 8) | inferred |
| 14 | 0x5cdd00 | (register, 0x4000, 8) = ptradd((unique, 0x10000016, 8), (register, 0x4040, 8), (const, 0x38, 8)) | (register, 0x4000, 8) | (unique, 0x10000016, 8), (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 15 | 0x5cdd04 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x5cdd0c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 17 | 0x5cdd0c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 18 | 0x5cdd0c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 19 | 0x5cdd14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x5cdd14 | (unique, 0x1000000e, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000000e, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 21 | 0x5cdd14 | (unique, 0xe300, 8) = ptradd((unique, 0x1000000e, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000e, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 22 | 0x5cdd18 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x5cdd18 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 24 | 0x5cdd1c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5cdcdc\n0x5cdce8"]
    BB1["Block 1\n0x5cdcec\n0x5cdcf0"]
    BB2["Block 2\n0x5cdd08\n0x5cdd1c"]
    BB3["Block 3\n0x5cdcf4\n0x5cdd04"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cdcdc | 0x5cdce8 | 0 | 2 |
| 1 | 0x5cdcec | 0x5cdcf0 | 1 | 2 |
| 2 | 0x5cdd08 | 0x5cdd1c | 2 | 0 |
| 3 | 0x5cdcf4 | 0x5cdd04 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5cdcdc\n0x5cdceb"]
    BB1["Block 1\n0x5cdcec\n0x5cdcf3"]
    BB2["Block 2\n0x5cdcf4\n0x5cdd07"]
    BB3["Block 3\n0x5cdd08\n0x5cdd1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5cdcdc | 0x5cdceb | 4 |
| 1 | 0x5cdcec | 0x5cdcf3 | 2 |
| 2 | 0x5cdcf4 | 0x5cdd07 | 5 |
| 3 | 0x5cdd08 | 0x5cdd1f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetColModel["GetColModel"]
    GetColModel_caller["GetColModel"]
    GetColModel_caller --> GetColModel
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetColModel` | `CEntity` | `0x324040` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9430d0` | — | — | DATA | No | Yes |
| `0x32404c` | CEntity::GetColModel | CEntity | COMPUTED_CALL | Yes | Yes |
| `0x878388` | — | — | INDIRECTION | No | Yes |
| `0x8cef20` | — | — | DATA | No | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
