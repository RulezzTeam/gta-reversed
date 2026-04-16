# Function: `_GLOBAL__sub_I_PedAttractor.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x336e08` |
| **Signature** | `void _GLOBAL__sub_I_PedAttractor.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x336e08` .. `0x336e5b` |

## Function Metadata

**Comment:**

DWARF DIE: d74203
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x336e08
 * Signature: void _GLOBAL__sub_I_PedAttractor.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: d74203
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_PedAttractor_cpp(void)

{
  CPedAttractor::ms_tasks.numAlloced = 0;
  CPedAttractor::ms_tasks.numEntries = 0;
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void SArray(SArray<const_CTask_*> * this) */
  CPedAttractor::ms_tasks.dataPtr = (CTask **)0x0;
  __cxa_atexit(SArray<const_CTask_*>::~SArray,&CPedAttractor::ms_tasks,&__dso_handle);
  CPedShelterAttractor::ms_displacements.numAlloced = 0;
  CPedShelterAttractor::ms_displacements.numEntries = 0;
                    /* Begin: inline void __cxx_global_var_init.1(void)
                       Begin: inline void SArray(SArray<CVector> * this) */
  CPedShelterAttractor::ms_displacements.dataPtr = (CVector *)0x0;
  __cxa_atexit(SArray<CVector>::~SArray,&CPedShelterAttractor::ms_displacements,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x336e28` | **COPY** | `(ram, 0xd89bd8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x336e28` | **PIECE** | `(ram, 0xd89bd0, 8)` | `(ram, 0xd89bd4, 4), (ram, 0xd89bd0, 4)` | Concatenate two values into a larger one |
| 2 | `0x336e28` | **COPY** | `(ram, 0xd89bd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x336e28` | **COPY** | `(ram, 0xd89bd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x336e34` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000012, 8), (unique, 0x10000032, 8),...` | Direct function call |
| 5 | `0x336e34` | **INDIRECT** | `(ram, 0xd89bd0, 8)` | `(ram, 0xd89bd0, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x336e34` | **INDIRECT** | `(ram, 0xd89bd8, 8)` | `(ram, 0xd89bd8, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x336e34` | **INDIRECT** | `(ram, 0xd89be0, 8)` | `(ram, 0xd89be0, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x336e34` | **INDIRECT** | `(ram, 0xd89be8, 8)` | `(ram, 0xd89be8, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x336e34` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x6a4dfc, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x336e34` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x336e34` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0xd89bd0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x336e4c` | **COPY** | `(ram, 0xd89be8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x336e4c` | **PIECE** | `(ram, 0xd89be0, 8)` | `(ram, 0xd89be4, 4), (ram, 0xd89be0, 4)` | Concatenate two values into a larger one |
| 14 | `0x336e4c` | **COPY** | `(ram, 0xd89be0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x336e4c` | **COPY** | `(ram, 0xd89be4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x336e58` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x1000001a, 8), (unique, 0x1000003a, 8),...` | Direct function call |
| 17 | `0x336e58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x336e58` | **INDIRECT** | `(ram, 0xd89bd0, 8)` | `(ram, 0xd89bd0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x336e58` | **COPY** | `(ram, 0xd89bd0, 8)` | `(ram, 0xd89bd0, 8)` | Direct copy/assignment of a value |
| 20 | `0x336e58` | **INDIRECT** | `(ram, 0xd89bd8, 8)` | `(ram, 0xd89bd8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x336e58` | **COPY** | `(ram, 0xd89bd8, 8)` | `(ram, 0xd89bd8, 8)` | Direct copy/assignment of a value |
| 22 | `0x336e58` | **INDIRECT** | `(ram, 0xd89be0, 8)` | `(ram, 0xd89be0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x336e58` | **COPY** | `(ram, 0xd89be0, 8)` | `(ram, 0xd89be0, 8)` | Direct copy/assignment of a value |
| 24 | `0x336e58` | **INDIRECT** | `(ram, 0xd89be8, 8)` | `(ram, 0xd89be8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x336e58` | **COPY** | `(ram, 0xd89be8, 8)` | `(ram, 0xd89be8, 8)` | Direct copy/assignment of a value |
| 26 | `0x336e58` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x6a4e30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x336e58` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x336e58` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0xd89be0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x336e08 | — |
| stmt_0 | StmtNode | assignment | 0x336e28 | 0 |
| expr_1 | ExprNode | (ram, 0xd89bd8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x336e28 | 1 |
| expr_3 | ExprNode | (ram, 0xd89bd0, 8) (ram, 0xd89bd4, 4), (ram, 0xd89bd0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x336e28 | 2 |
| expr_5 | ExprNode | (ram, 0xd89bd0, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x336e28 | 3 |
| expr_7 | ExprNode | (ram, 0xd89bd4, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | call | 0x336e34 | 4 |
| expr_9 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000012, 8), (unique, 0x10000032, 8), (u... | — | — |
| stmt_10 | StmtNode | assignment | 0x336e34 | 5 |
| expr_11 | ExprNode | (ram, 0xd89bd0, 8) (ram, 0xd89bd0, 8), (const, 0x28, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x336e34 | 6 |
| expr_13 | ExprNode | (ram, 0xd89bd8, 8) (ram, 0xd89bd8, 8), (const, 0x28, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x336e34 | 7 |
| expr_15 | ExprNode | (ram, 0xd89be0, 8) (ram, 0xd89be0, 8), (const, 0x28, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x336e34 | 8 |
| expr_17 | ExprNode | (ram, 0xd89be8, 8) (ram, 0xd89be8, 8), (const, 0x28, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x336e34 | 9 |
| expr_19 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x6a4dfc, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x336e34 | 10 |
| expr_21 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x336e34 | 11 |
| expr_23 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0xd89bd0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x336e4c | 12 |
| expr_25 | ExprNode | (ram, 0xd89be8, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x336e4c | 13 |
| expr_27 | ExprNode | (ram, 0xd89be0, 8) (ram, 0xd89be4, 4), (ram, 0xd89be0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x336e4c | 14 |
| expr_29 | ExprNode | (ram, 0xd89be0, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x336e4c | 15 |
| expr_31 | ExprNode | (ram, 0xd89be4, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | call | 0x336e58 | 16 |
| expr_33 | ExprNode | None (ram, 0x326810, 8), (unique, 0x1000001a, 8), (unique, 0x1000003a, 8), (u... | — | — |
| stmt_34 | StmtNode | return | 0x336e58 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x336e58 | 18 |
| expr_37 | ExprNode | (ram, 0xd89bd0, 8) (ram, 0xd89bd0, 8), (const, 0x41, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x336e58 | 19 |
| expr_39 | ExprNode | (ram, 0xd89bd0, 8) (ram, 0xd89bd0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x336e58 | 20 |
| expr_41 | ExprNode | (ram, 0xd89bd8, 8) (ram, 0xd89bd8, 8), (const, 0x41, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x336e58 | 21 |
| expr_43 | ExprNode | (ram, 0xd89bd8, 8) (ram, 0xd89bd8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x336e58 | 22 |
| expr_45 | ExprNode | (ram, 0xd89be0, 8) (ram, 0xd89be0, 8), (const, 0x41, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x336e58 | 23 |
| expr_47 | ExprNode | (ram, 0xd89be0, 8) (ram, 0xd89be0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x336e58 | 24 |
| expr_49 | ExprNode | (ram, 0xd89be8, 8) (ram, 0xd89be8, 8), (const, 0x41, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x336e58 | 25 |
| expr_51 | ExprNode | (ram, 0xd89be8, 8) (ram, 0xd89be8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x336e58 | 26 |
| expr_53 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x6a4e30, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x336e58 | 27 |
| expr_55 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x336e58 | 28 |
| expr_57 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0xd89be0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x336e28 | (ram, 0xd89bd8, 8) = copy((const, 0x0, 8)) | (ram, 0xd89bd8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x336e28 | (ram, 0xd89bd0, 8) = piece((ram, 0xd89bd4, 4), (ram, 0xd89bd0, 4)) | (ram, 0xd89bd0, 8) | (ram, 0xd89bd4, 4), (ram, 0xd89bd0, 4) | inferred |
| 2 | 0x336e28 | (ram, 0xd89bd0, 4) = copy((const, 0x0, 4)) | (ram, 0xd89bd0, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x336e28 | (ram, 0xd89bd4, 4) = copy((const, 0x0, 4)) | (ram, 0xd89bd4, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x336e34 | (ram, 0x326810, 8)((unique, 0x10000012, 8), (unique, 0x10000032, 8), (unique, 0x10000022, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000012, 8), (unique, 0x10000032, 8... | inferred |
| 5 | 0x336e34 | (ram, 0xd89bd0, 8) = indirect((ram, 0xd89bd0, 8), (const, 0x28, 4)) | (ram, 0xd89bd0, 8) | (ram, 0xd89bd0, 8), (const, 0x28, 4) | inferred |
| 6 | 0x336e34 | (ram, 0xd89bd8, 8) = indirect((ram, 0xd89bd8, 8), (const, 0x28, 4)) | (ram, 0xd89bd8, 8) | (ram, 0xd89bd8, 8), (const, 0x28, 4) | inferred |
| 7 | 0x336e34 | (ram, 0xd89be0, 8) = indirect((ram, 0xd89be0, 8), (const, 0x28, 4)) | (ram, 0xd89be0, 8) | (ram, 0xd89be0, 8), (const, 0x28, 4) | inferred |
| 8 | 0x336e34 | (ram, 0xd89be8, 8) = indirect((ram, 0xd89be8, 8), (const, 0x28, 4)) | (ram, 0xd89be8, 8) | (ram, 0xd89be8, 8), (const, 0x28, 4) | inferred |
| 9 | 0x336e34 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x6a4dfc, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x6a4dfc, 8) | inferred |
| 10 | 0x336e34 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 11 | 0x336e34 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0xd89bd0, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0xd89bd0, 8) | inferred |
| 12 | 0x336e4c | (ram, 0xd89be8, 8) = copy((const, 0x0, 8)) | (ram, 0xd89be8, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x336e4c | (ram, 0xd89be0, 8) = piece((ram, 0xd89be4, 4), (ram, 0xd89be0, 4)) | (ram, 0xd89be0, 8) | (ram, 0xd89be4, 4), (ram, 0xd89be0, 4) | inferred |
| 14 | 0x336e4c | (ram, 0xd89be0, 4) = copy((const, 0x0, 4)) | (ram, 0xd89be0, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x336e4c | (ram, 0xd89be4, 4) = copy((const, 0x0, 4)) | (ram, 0xd89be4, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x336e58 | (ram, 0x326810, 8)((unique, 0x1000001a, 8), (unique, 0x1000003a, 8), (unique, 0x1000002a, 8)) |  | (ram, 0x326810, 8), (unique, 0x1000001a, 8), (unique, 0x1000003a, 8... | inferred |
| 17 | 0x336e58 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x336e58 | (ram, 0xd89bd0, 8) = indirect((ram, 0xd89bd0, 8), (const, 0x41, 4)) | (ram, 0xd89bd0, 8) | (ram, 0xd89bd0, 8), (const, 0x41, 4) | inferred |
| 19 | 0x336e58 | (ram, 0xd89bd0, 8) = copy((ram, 0xd89bd0, 8)) | (ram, 0xd89bd0, 8) | (ram, 0xd89bd0, 8) | inferred |
| 20 | 0x336e58 | (ram, 0xd89bd8, 8) = indirect((ram, 0xd89bd8, 8), (const, 0x41, 4)) | (ram, 0xd89bd8, 8) | (ram, 0xd89bd8, 8), (const, 0x41, 4) | inferred |
| 21 | 0x336e58 | (ram, 0xd89bd8, 8) = copy((ram, 0xd89bd8, 8)) | (ram, 0xd89bd8, 8) | (ram, 0xd89bd8, 8) | inferred |
| 22 | 0x336e58 | (ram, 0xd89be0, 8) = indirect((ram, 0xd89be0, 8), (const, 0x41, 4)) | (ram, 0xd89be0, 8) | (ram, 0xd89be0, 8), (const, 0x41, 4) | inferred |
| 23 | 0x336e58 | (ram, 0xd89be0, 8) = copy((ram, 0xd89be0, 8)) | (ram, 0xd89be0, 8) | (ram, 0xd89be0, 8) | inferred |
| 24 | 0x336e58 | (ram, 0xd89be8, 8) = indirect((ram, 0xd89be8, 8), (const, 0x41, 4)) | (ram, 0xd89be8, 8) | (ram, 0xd89be8, 8), (const, 0x41, 4) | inferred |
| 25 | 0x336e58 | (ram, 0xd89be8, 8) = copy((ram, 0xd89be8, 8)) | (ram, 0xd89be8, 8) | (ram, 0xd89be8, 8) | inferred |
| 26 | 0x336e58 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x6a4e30, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x6a4e30, 8) | inferred |
| 27 | 0x336e58 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 28 | 0x336e58 | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0xd89be0, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0xd89be0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x336e08\n0x336e58"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x336e08 | 0x336e58 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x336e08\n0x336e5b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x336e08 | 0x336e5b | 21 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_PedAttractor_cpp["_GLOBAL__sub_I_PedAttractor.cpp"]
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_PedAttractor_cpp -->|"call"| __cxa_atexit_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_PedAttractor_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x336e34` | No | Yes | __cxa_atexit |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x336e58` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921c60` | — | — | DATA | No | Yes |
| `0x866b08` | — | — | INDIRECTION | No | Yes |
| `0x8e3b08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _GLOBAL__sub_I_PedAttractor.cpp | — | WRITE | Yes | Yes |
