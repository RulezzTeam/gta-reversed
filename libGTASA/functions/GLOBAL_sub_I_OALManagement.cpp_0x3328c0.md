# Function: `_GLOBAL__sub_I_OALManagement.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3328c0` |
| **Signature** | `void _GLOBAL__sub_I_OALManagement.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x3328c0` .. `0x332913` |

## Function Metadata

**Comment:**

DWARF DIE: 2652a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3328c0
 * Signature: void _GLOBAL__sub_I_OALManagement.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* DWARF DIE: 2652a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_OALManagement_cpp(void)

{
  OALBase::trashCan.numAlloced = 0;
  OALBase::trashCan.numEntries = 0;
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void OSArray(OSArray<OALBase_*> * this) */
  OALBase::trashCan.dataPtr = (OALBase **)0x0;
  __cxa_atexit(OSArray<OALBase_*>::~OSArray,&OALBase::trashCan,&__dso_handle);
  OALSource::activeSources.numAlloced = 0;
  OALSource::activeSources.numEntries = 0;
                    /* Begin: inline void __cxx_global_var_init.1(void)
                       Begin: inline void OSArray(OSArray<OALSource_*> * this) */
  OALSource::activeSources.dataPtr = (OALSource **)0x0;
  __cxa_atexit(OSArray<OALSource_*>::~OSArray,&OALSource::activeSources,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3328e0` | **COPY** | `(ram, 0x9be380, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x3328e0` | **PIECE** | `(ram, 0x9be378, 8)` | `(ram, 0x9be37c, 4), (ram, 0x9be378, 4)` | Concatenate two values into a larger one |
| 2 | `0x3328e0` | **COPY** | `(ram, 0x9be378, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x3328e0` | **COPY** | `(ram, 0x9be37c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x3328ec` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000012, 8), (unique, 0x10000032, 8),...` | Direct function call |
| 5 | `0x3328ec` | **INDIRECT** | `(ram, 0x9be378, 8)` | `(ram, 0x9be378, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3328ec` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3328ec` | **INDIRECT** | `(ram, 0x9be398, 8)` | `(ram, 0x9be398, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3328ec` | **INDIRECT** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3328ec` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x43a90c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3328ec` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3328ec` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0x9be378, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x332904` | **COPY** | `(ram, 0x9be3a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x332904` | **PIECE** | `(ram, 0x9be398, 8)` | `(ram, 0x9be39c, 4), (ram, 0x9be398, 4)` | Concatenate two values into a larger one |
| 14 | `0x332904` | **COPY** | `(ram, 0x9be398, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x332904` | **COPY** | `(ram, 0x9be39c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x332910` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x1000001a, 8), (unique, 0x1000003a, 8),...` | Direct function call |
| 17 | `0x332910` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x332910` | **INDIRECT** | `(ram, 0x9be378, 8)` | `(ram, 0x9be378, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x332910` | **COPY** | `(ram, 0x9be378, 8)` | `(ram, 0x9be378, 8)` | Direct copy/assignment of a value |
| 20 | `0x332910` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x332910` | **COPY** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8)` | Direct copy/assignment of a value |
| 22 | `0x332910` | **INDIRECT** | `(ram, 0x9be398, 8)` | `(ram, 0x9be398, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x332910` | **COPY** | `(ram, 0x9be398, 8)` | `(ram, 0x9be398, 8)` | Direct copy/assignment of a value |
| 24 | `0x332910` | **INDIRECT** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x332910` | **COPY** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8)` | Direct copy/assignment of a value |
| 26 | `0x332910` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x43a940, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x332910` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x332910` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0x9be398, 8)` | Pointer subtraction or struct field offset access |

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
| block_0 | BlockNode | B0 | 0x3328c0 | — |
| stmt_0 | StmtNode | assignment | 0x3328e0 | 0 |
| expr_1 | ExprNode | (ram, 0x9be380, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3328e0 | 1 |
| expr_3 | ExprNode | (ram, 0x9be378, 8) (ram, 0x9be37c, 4), (ram, 0x9be378, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3328e0 | 2 |
| expr_5 | ExprNode | (ram, 0x9be378, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3328e0 | 3 |
| expr_7 | ExprNode | (ram, 0x9be37c, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | call | 0x3328ec | 4 |
| expr_9 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000012, 8), (unique, 0x10000032, 8), (u... | — | — |
| stmt_10 | StmtNode | assignment | 0x3328ec | 5 |
| expr_11 | ExprNode | (ram, 0x9be378, 8) (ram, 0x9be378, 8), (const, 0x28, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3328ec | 6 |
| expr_13 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (const, 0x28, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3328ec | 7 |
| expr_15 | ExprNode | (ram, 0x9be398, 8) (ram, 0x9be398, 8), (const, 0x28, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3328ec | 8 |
| expr_17 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (const, 0x28, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3328ec | 9 |
| expr_19 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x43a90c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3328ec | 10 |
| expr_21 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3328ec | 11 |
| expr_23 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0x9be378, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x332904 | 12 |
| expr_25 | ExprNode | (ram, 0x9be3a0, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x332904 | 13 |
| expr_27 | ExprNode | (ram, 0x9be398, 8) (ram, 0x9be39c, 4), (ram, 0x9be398, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x332904 | 14 |
| expr_29 | ExprNode | (ram, 0x9be398, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x332904 | 15 |
| expr_31 | ExprNode | (ram, 0x9be39c, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | call | 0x332910 | 16 |
| expr_33 | ExprNode | None (ram, 0x326810, 8), (unique, 0x1000001a, 8), (unique, 0x1000003a, 8), (u... | — | — |
| stmt_34 | StmtNode | return | 0x332910 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x332910 | 18 |
| expr_37 | ExprNode | (ram, 0x9be378, 8) (ram, 0x9be378, 8), (const, 0x41, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x332910 | 19 |
| expr_39 | ExprNode | (ram, 0x9be378, 8) (ram, 0x9be378, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x332910 | 20 |
| expr_41 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (const, 0x41, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x332910 | 21 |
| expr_43 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x332910 | 22 |
| expr_45 | ExprNode | (ram, 0x9be398, 8) (ram, 0x9be398, 8), (const, 0x41, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x332910 | 23 |
| expr_47 | ExprNode | (ram, 0x9be398, 8) (ram, 0x9be398, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x332910 | 24 |
| expr_49 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (const, 0x41, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x332910 | 25 |
| expr_51 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x332910 | 26 |
| expr_53 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x43a940, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x332910 | 27 |
| expr_55 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x332910 | 28 |
| expr_57 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0x9be398, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3328e0 | (ram, 0x9be380, 8) = copy((const, 0x0, 8)) | (ram, 0x9be380, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x3328e0 | (ram, 0x9be378, 8) = piece((ram, 0x9be37c, 4), (ram, 0x9be378, 4)) | (ram, 0x9be378, 8) | (ram, 0x9be37c, 4), (ram, 0x9be378, 4) | inferred |
| 2 | 0x3328e0 | (ram, 0x9be378, 4) = copy((const, 0x0, 4)) | (ram, 0x9be378, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x3328e0 | (ram, 0x9be37c, 4) = copy((const, 0x0, 4)) | (ram, 0x9be37c, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x3328ec | (ram, 0x326810, 8)((unique, 0x10000012, 8), (unique, 0x10000032, 8), (unique, 0x10000022, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000012, 8), (unique, 0x10000032, 8... | inferred |
| 5 | 0x3328ec | (ram, 0x9be378, 8) = indirect((ram, 0x9be378, 8), (const, 0x28, 4)) | (ram, 0x9be378, 8) | (ram, 0x9be378, 8), (const, 0x28, 4) | inferred |
| 6 | 0x3328ec | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x28, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x28, 4) | inferred |
| 7 | 0x3328ec | (ram, 0x9be398, 8) = indirect((ram, 0x9be398, 8), (const, 0x28, 4)) | (ram, 0x9be398, 8) | (ram, 0x9be398, 8), (const, 0x28, 4) | inferred |
| 8 | 0x3328ec | (ram, 0x9be3a0, 8) = indirect((ram, 0x9be3a0, 8), (const, 0x28, 4)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (const, 0x28, 4) | inferred |
| 9 | 0x3328ec | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x43a90c, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x43a90c, 8) | inferred |
| 10 | 0x3328ec | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 11 | 0x3328ec | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0x9be378, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0x9be378, 8) | inferred |
| 12 | 0x332904 | (ram, 0x9be3a0, 8) = copy((const, 0x0, 8)) | (ram, 0x9be3a0, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x332904 | (ram, 0x9be398, 8) = piece((ram, 0x9be39c, 4), (ram, 0x9be398, 4)) | (ram, 0x9be398, 8) | (ram, 0x9be39c, 4), (ram, 0x9be398, 4) | inferred |
| 14 | 0x332904 | (ram, 0x9be398, 4) = copy((const, 0x0, 4)) | (ram, 0x9be398, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x332904 | (ram, 0x9be39c, 4) = copy((const, 0x0, 4)) | (ram, 0x9be39c, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x332910 | (ram, 0x326810, 8)((unique, 0x1000001a, 8), (unique, 0x1000003a, 8), (unique, 0x1000002a, 8)) |  | (ram, 0x326810, 8), (unique, 0x1000001a, 8), (unique, 0x1000003a, 8... | inferred |
| 17 | 0x332910 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x332910 | (ram, 0x9be378, 8) = indirect((ram, 0x9be378, 8), (const, 0x41, 4)) | (ram, 0x9be378, 8) | (ram, 0x9be378, 8), (const, 0x41, 4) | inferred |
| 19 | 0x332910 | (ram, 0x9be378, 8) = copy((ram, 0x9be378, 8)) | (ram, 0x9be378, 8) | (ram, 0x9be378, 8) | inferred |
| 20 | 0x332910 | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x41, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x41, 4) | inferred |
| 21 | 0x332910 | (ram, 0x9be380, 8) = copy((ram, 0x9be380, 8)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8) | inferred |
| 22 | 0x332910 | (ram, 0x9be398, 8) = indirect((ram, 0x9be398, 8), (const, 0x41, 4)) | (ram, 0x9be398, 8) | (ram, 0x9be398, 8), (const, 0x41, 4) | inferred |
| 23 | 0x332910 | (ram, 0x9be398, 8) = copy((ram, 0x9be398, 8)) | (ram, 0x9be398, 8) | (ram, 0x9be398, 8) | inferred |
| 24 | 0x332910 | (ram, 0x9be3a0, 8) = indirect((ram, 0x9be3a0, 8), (const, 0x41, 4)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (const, 0x41, 4) | inferred |
| 25 | 0x332910 | (ram, 0x9be3a0, 8) = copy((ram, 0x9be3a0, 8)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8) | inferred |
| 26 | 0x332910 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x43a940, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x43a940, 8) | inferred |
| 27 | 0x332910 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 28 | 0x332910 | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0x9be398, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0x9be398, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3328c0\n0x332910"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3328c0 | 0x332910 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3328c0\n0x332913"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3328c0 | 0x332913 | 21 |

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
    _GLOBAL__sub_I_OALManagement_cpp["_GLOBAL__sub_I_OALManagement.cpp"]
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_OALManagement_cpp -->|"call"| __cxa_atexit_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_OALManagement_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x3328ec` | No | Yes | __cxa_atexit |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x332910` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x9219c0` | — | — | DATA | No | Yes |
| `0x866788` | — | — | INDIRECTION | No | Yes |
| `0x8a53f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _GLOBAL__sub_I_OALManagement.cpp | — | WRITE | Yes | Yes |
