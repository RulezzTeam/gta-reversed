# Function: `openglDefaultAtomicReinstanceCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cbf78` |
| **Signature** | `RwBool openglDefaultAtomicReinstanceCB(void * object, RwResEntry * resEntry, RpMeshHeader * meshHeader, RwBool instanceDLandVA, RxOpenGLAllInOneInstanceCallBack instanceCB)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x3cbf78` .. `0x3cbfb7` |

## Function Metadata

**Comment:**

nodeOpenGLAtomicAllInOne.cpp:949
DWARF DIE: 1de7a7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cbf78
 * Signature: RwBool openglDefaultAtomicReinstanceCB(void * object, RwResEntry * resEntry, RpMeshHeader * meshHeader, RwBool instanceDLandVA, RxOpenGLAllInOneInstanceCallBack instanceCB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rxOpenGLReinstance @ 0x32af20 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: typedef RxOpenGLAllInOneInstanceCallBack _func_RwBool_void_ptr_RxOpenGLMeshInstanceData_ptr_RwBool_R | typedef RxOpenGLAllInOneInstanceCallBack _func_RwBool_void_ptr_RxOpenGLMeshInstanceData_ptr_RwBool_RwBool
 * TYPE: long | long
 * TYPE: void * | void
 * TYPE: RwResEntry * | RwResEntry
 * TYPE: RpMeshHeader * | RpMeshHeader
 */

/* nodeOpenGLAtomicAllInOne.cpp:949
   DWARF DIE: 1de7a7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool openglDefaultAtomicReinstanceCB
                 (void *object,RwResEntry *resEntry,RpMeshHeader *meshHeader,RwBool instanceDLandVA,
                 RxOpenGLAllInOneInstanceCallBack instanceCB)

{
  RwBool RVar1;
  long lVar2;
  
                    /* Unresolved local var: RpAtomic * atomic@[???]
                       Unresolved local var: RpGeometry * geometry@[???]
                       Unresolved local var: RxOpenGLMeshInstanceData * instanceData@[???]
                       Unresolved local var: RxOpenGLResEntryHeader * resEntryHdr@[???] */
  lVar2 = *(long *)((long)object + 0x30);
  if (*(short *)(lVar2 + 0x14) != 0) {
    RVar1 = _rxOpenGLReinstance(object,meshHeader,
                                (RxOpenGLMeshInstanceData *)((long)&resEntry[1].link.next + 4),
                                instanceDLandVA,instanceCB);
    if (RVar1 == 0) {
      return 0;
    }
    *(undefined2 *)(lVar2 + 0x14) = 0;
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cbf84` | **INT_ADD** | `(unique, 0x1000003e, 8)` | `(unique, 0x10000036, 8), (const, 0x30, 8)` | Integer addition |
| 1 | `0x3cbf84` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x3cbf84` | **CAST** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x3cbf84` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000003e, 8)` | Type cast without changing bit representation |
| 4 | `0x3cbf88` | **INT_ADD** | `(unique, 0x10000046, 8)` | `(register, 0x4098, 8), (const, 0x14, 8)` | Integer addition |
| 5 | `0x3cbf88` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6 | `0x3cbf88` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000046, 8)` | Type cast without changing bit representation |
| 7 | `0x3cbf8c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 8 | `0x3cbf8c` | **CBRANCH** | `` | `(ram, 0x3cbfa8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3cbf90` | **PTRADD** | `(unique, 0x1000000e, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x3cbf90` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(unique, 0x1000000e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3cbf90` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(unique, 0x10000016, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3cbf90` | **INT_ADD** | `(unique, 0x10000056, 8)` | `(unique, 0x1000004e, 8), (const, 0x4, 8)` | Integer addition |
| 13 | `0x3cbf90` | **CAST** | `(unique, 0x1000004e, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 14 | `0x3cbf90` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000056, 8)` | Type cast without changing bit representation |
| 15 | `0x3cbf9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32af20, 8), (register, 0x4000, 8), (register, 0x4010, 8), (un...` | Direct function call |
| 16 | `0x3cbfa0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x3cbfa0` | **CBRANCH** | `` | `(ram, 0x3cbfac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3cbfa4` | **INT_ADD** | `(unique, 0x1000005e, 8)` | `(register, 0x4098, 8), (const, 0x14, 8)` | Integer addition |
| 19 | `0x3cbfa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 20 | `0x3cbfa4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000005e, 8)` | Type cast without changing bit representation |
| 21 | `0x3cbfb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 22 | `0x3cbfb4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 23 | `0x3cbfb4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x3cbfb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 33 | 34 | 1 |
| instanceCB | (register, 0x4020, 8) | ? | — | 33 | 33 | 0 |
| lVar2 | (register, 0x4098, 8) | ? | — | 17 | 36 | 19 |
| object | (register, 0x4000, 8) | ? | — | 33 | 136 | 103 |
| resEntry | (register, 0x4008, 8) | ? | — | 131 | 131 | 0 |
| meshHeader | (register, 0x4010, 8) | ? | — | 33 | 33 | 0 |
| instanceDLandVA | (register, 0x4018, 4) | ? | — | 33 | 33 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| instanceCB | typedef RxOpenGLAllInOneInstanceCallBack _func_RwBool_void_ptr_RxOpenGLMeshInstanceData_ptr_RwBool_RwBool * | 1 |
| object | void * | 1 |
| resEntry | RwResEntry * | 1 |
| meshHeader | RpMeshHeader * | 1 |
| instanceDLandVA | typedef RwBool RwInt32 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 11

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cbf78 | — |
| block_1 | BlockNode | B1 | 0x3cbf90 | — |
| block_2 | BlockNode | B2 | 0x3cbfac | — |
| block_3 | BlockNode | B3 | 0x3cbfa4 | — |
| block_4 | BlockNode | B4 | 0x3cbfa8 | — |
| stmt_0 | StmtNode | assignment | 0x3cbf84 | 0 |
| expr_1 | ExprNode | (unique, 0x1000003e, 8) (unique, 0x10000036, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3cbf84 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3cbf84 | 2 |
| expr_5 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3cbf84 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003e, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3cbf88 | 4 |
| expr_9 | ExprNode | (unique, 0x10000046, 8) (register, 0x4098, 8), (const, 0x14, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3cbf88 | 5 |
| expr_11 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3cbf88 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000046, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3cbf8c | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x3cbf8c | 8 |
| expr_17 | ExprNode | None (ram, 0x3cbfa8, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3cbf90 | 9 |
| expr_19 | ExprNode | (unique, 0x1000000e, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3cbf90 | 10 |
| expr_21 | ExprNode | (unique, 0x10000016, 8) (unique, 0x1000000e, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3cbf90 | 11 |
| expr_23 | ExprNode | (unique, 0x10000026, 8) (unique, 0x10000016, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3cbf90 | 12 |
| expr_25 | ExprNode | (unique, 0x10000056, 8) (unique, 0x1000004e, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3cbf90 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x10000026, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3cbf90 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000056, 8) | — | — |
| stmt_30 | StmtNode | call | 0x3cbf9c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x32af20, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x3cbfa0 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x3cbfa0 | 17 |
| expr_35 | ExprNode | None (ram, 0x3cbfac, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3cbfa4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4098, 8), (const, 0x14, 8) | — | — |
| stmt_38 | StmtNode | store | 0x3cbfa4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x3cbfa4 | 20 |
| expr_41 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000005e, 8) | — | — |
| stmt_42 | StmtNode | return | 0x3cbfb4 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3cbfb4 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3cbfb4 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | return | 0x3cbfb4 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cbf84 | (unique, 0x1000003e, 8) = (unique, 0x10000036, 8) + (const, 0x30, 8) | (unique, 0x1000003e, 8) | (unique, 0x10000036, 8), (const, 0x30, 8) | exact |
| 1 | 0x3cbf84 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x3cbf84 | (unique, 0x10000036, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x3cbf84 | (unique, 0xc200, 8) = cast((unique, 0x1000003e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003e, 8) | inferred |
| 4 | 0x3cbf88 | (unique, 0x10000046, 8) = (register, 0x4098, 8) + (const, 0x14, 8) | (unique, 0x10000046, 8) | (register, 0x4098, 8), (const, 0x14, 8) | exact |
| 5 | 0x3cbf88 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 6 | 0x3cbf88 | (unique, 0xbe00, 8) = cast((unique, 0x10000046, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000046, 8) | inferred |
| 7 | 0x3cbf8c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 8 | 0x3cbf8c | if ((unique, 0x31500, 1)) goto (ram, 0x3cbfa8, 1) |  | (ram, 0x3cbfa8, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x3cbf90 | (unique, 0x1000000e, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x1000000e, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 10 | 0x3cbf90 | (unique, 0x10000016, 8) = ptrsub((unique, 0x1000000e, 8), (const, 0x0, 8)) | (unique, 0x10000016, 8) | (unique, 0x1000000e, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3cbf90 | (unique, 0x10000026, 8) = ptrsub((unique, 0x10000016, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (unique, 0x10000016, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3cbf90 | (unique, 0x10000056, 8) = (unique, 0x1000004e, 8) + (const, 0x4, 8) | (unique, 0x10000056, 8) | (unique, 0x1000004e, 8), (const, 0x4, 8) | exact |
| 13 | 0x3cbf90 | (unique, 0x1000004e, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x1000004e, 8) | (unique, 0x10000026, 8) | inferred |
| 14 | 0x3cbf90 | (unique, 0x23700, 8) = cast((unique, 0x10000056, 8)) | (unique, 0x23700, 8) | (unique, 0x10000056, 8) | inferred |
| 15 | 0x3cbf9c | (register, 0x4000, 4) = (ram, 0x32af20, 8)((register, 0x4000, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (register, 0x4018, 4), (register, 0x4020, 8)) | (register, 0x4000, 4) | (ram, 0x32af20, 8), (register, 0x4000, 8), (register, 0x4010, 8), (... | inferred |
| 16 | 0x3cbfa0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 17 | 0x3cbfa0 | if ((unique, 0x31500, 1)) goto (ram, 0x3cbfac, 1) |  | (ram, 0x3cbfac, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x3cbfa4 | (unique, 0x1000005e, 8) = (register, 0x4098, 8) + (const, 0x14, 8) | (unique, 0x1000005e, 8) | (register, 0x4098, 8), (const, 0x14, 8) | exact |
| 19 | 0x3cbfa4 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 20 | 0x3cbfa4 | (unique, 0xbe00, 8) = cast((unique, 0x1000005e, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000005e, 8) | inferred |
| 21 | 0x3cbfb4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 22 | 0x3cbfb4 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 23 | 0x3cbfb4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x3cbfb4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3cbf78\n0x3cbf8c"]
    BB1["Block 1\n0x3cbf90\n0x3cbfa0"]
    BB2["Block 2\n0x3cbfac\n0x3cbfb4"]
    BB3["Block 3\n0x3cbfa4\n0x3cbfa4"]
    BB4["Block 4\n0x3cbfa8\n0x3cbfb4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cbf78 | 0x3cbf8c | 0 | 2 |
| 1 | 0x3cbf90 | 0x3cbfa0 | 1 | 2 |
| 2 | 0x3cbfac | 0x3cbfb4 | 1 | 0 |
| 3 | 0x3cbfa4 | 0x3cbfa4 | 1 | 1 |
| 4 | 0x3cbfa8 | 0x3cbfb4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3cbf78\n0x3cbf8f"]
    BB1["Block 1\n0x3cbf90\n0x3cbfa3"]
    BB2["Block 2\n0x3cbfa4\n0x3cbfa7"]
    BB3["Block 3\n0x3cbfa8\n0x3cbfab"]
    BB4["Block 4\n0x3cbfac\n0x3cbfb7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cbf78 | 0x3cbf8f | 6 |
| 1 | 0x3cbf90 | 0x3cbfa3 | 5 |
| 2 | 0x3cbfa4 | 0x3cbfa7 | 1 |
| 3 | 0x3cbfa8 | 0x3cbfab | 1 |
| 4 | 0x3cbfac | 0x3cbfb7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | instanceCB | typedef RxOpenGLAllInOneInstanceCallB... |
| parameter | object | void * |
| parameter | resEntry | RwResEntry * |
| parameter | meshHeader | RpMeshHeader * |
| parameter | instanceDLandVA | typedef RwBool RwInt32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32af20, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    openglDefaultAtomicReinstanceCB["openglDefaultAtomicReinstanceCB"]
    _rxOpenGLReinstance_callee["_rxOpenGLReinstance"]
    openglDefaultAtomicReinstanceCB -->|"call"| _rxOpenGLReinstance_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rxOpenGLReinstance` | `—` | `0x32af20` | `0x3cbf9c` | No | Yes | _rxOpenGLReinstance |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b6e0` | — | — | INDIRECTION | No | Yes |
| `0x89a618` | — | — | DATA | No | Yes |
| `0x3cb80c` | openglAtomicAllInOnePipelineInit | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | openglDefaultAtomicReinstanceCB | — | WRITE | Yes | Yes |
