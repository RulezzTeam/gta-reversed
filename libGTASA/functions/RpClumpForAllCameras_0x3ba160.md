# Function: `RpClumpForAllCameras`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ba160` |
| **Signature** | `RpClump * RpClumpForAllCameras(RpClump * clump, RwCameraCallBack callback, void * pData)` |
| **Return Type** | `RpClump *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x3ba160` .. `0x3ba1c7` |

## Function Metadata

**Comment:**

baclump.cpp:2240
DWARF DIE: 1ab983
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ba160
 * Signature: RpClump * RpClumpForAllCameras(RpClump * clump, RwCameraCallBack callback, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: RpClump * | RpClump
 * TYPE: typedef RwCameraCallBack _func_RwCamera_ptr_RwCamera_ptr_void_ptr * | typedef RwCameraCallBack _func_RwCamera_ptr_RwCamera_ptr_void_ptr
 * TYPE: void * | void
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: RwCamera * | RwCamera
 */

/* baclump.cpp:2240
   DWARF DIE: 1ab983
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpClump * RpClumpForAllCameras(RpClump *clump,RwCameraCallBack callback,void *pData)

{
  RwCamera *pRVar1;
  RwLLLink *pRVar2;
  RwLLLink *pRVar3;
  
                    /* Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * next@[???] */
  pRVar2 = (clump->cameraList).link.next;
  do {
    if (pRVar2 == &(clump->cameraList).link) {
      return clump;
    }
                    /* Begin: lexical_block_0
                       Unresolved local var: RwCamera * camera@[???] */
    pRVar3 = pRVar2->next;
    pRVar1 = (*callback)((RwCamera *)((long)pRVar2 + (-8 - (long)_rpClumpCameraExtOffset)),pData);
    pRVar2 = pRVar3;
  } while (pRVar1 != (RwCamera *)0x0);
  return clump;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ba17c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000039, 8)` | Load value from memory address |
| 1 | `0x3ba17c` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3ba17c` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3ba17c` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3ba188` | **COPY** | `(unique, 0x10000049, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 5 | `0x3ba18c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (unique, 0x10000059, 8)` | Integer equality comparison (==) |
| 6 | `0x3ba18c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000049, 8), (unique, 0x10000051, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x3ba18c` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3ba18c` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x3ba190` | **CBRANCH** | `` | `(ram, 0x3ba1b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3ba194` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b110, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x3ba1a0` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000041, 8)` | Load value from memory address |
| 12 | `0x3ba1a0` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3ba1a4` | **INT_ADD** | `(unique, 0x10000069, 8)` | `(unique, 0x10000061, 8), (unique, 0x10000031, 8)` | Integer addition |
| 14 | `0x3ba1a4` | **INT_SUB** | `(unique, 0x10000031, 8)` | `(const, 0xfffffffffffffff8, 8), (register, 0x4040, 8)` | Integer subtraction |
| 15 | `0x3ba1a4` | **CAST** | `(unique, 0x10000061, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 16 | `0x3ba1a4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000069, 8)` | Type cast without changing bit representation |
| 17 | `0x3ba1a8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x3ba1a8` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3ba1ac` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x3ba1ac` | **CBRANCH** | `` | `(ram, 0x3ba18c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3ba1ac` | **COPY** | `(unique, 0x10000051, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 22 | `0x3ba1b0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 23 | `0x3ba1b0` | **COPY** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4)` | Direct copy/assignment of a value |
| 24 | `0x3ba1b0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 25 | `0x3ba1c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 26 | `0x3ba1c4` | **COPY** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4)` | Direct copy/assignment of a value |
| 27 | `0x3ba1c4` | **COPY** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4)` | Direct copy/assignment of a value |
| 28 | `0x3ba1c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| clump | (register, 0x4000, 8) | ? | — | 61 | 178 | 117 |
| callback | (register, 0x4008, 8) | ? | — | 58 | 58 | 0 |
| pData | (register, 0x4010, 8) | ? | — | 58 | 58 | 0 |
| pRVar3 | (register, 0x40b8, 8) | ? | — | 54 | 184 | 130 |
| pRVar2 | (unique, 0x10000049, 8) | ? | — | 139 | 183 | 44 |
| pRVar2 | (unique, 0x10000051, 8) | ? | — | 139 | 184 | 45 |
| pRVar2 | (register, 0x40b8, 8) | ? | — | 42 | 186 | 144 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 58 | 59 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| clump | RpClump * | 1 |
| callback | typedef RwCameraCallBack _func_RwCamera_ptr_RwCamera_ptr_void_ptr * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| clump | RpClump * | (register, 0x4000, 8) |
| pRVar1 | RwCamera * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (register, 0x40b8, 8) | 0x3ba18c | INT_EQUAL@0x3ba18c, PTRSUB@0x3ba1a0, CAST@0x3ba1a4 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 17

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ba160 | — |
| block_1 | BlockNode | B1 | 0x3ba18c | — |
| block_2 | BlockNode | B2 | 0x3ba1b0 | — |
| block_3 | BlockNode | B3 | 0x3ba194 | — |
| block_4 | BlockNode | B4 | 0x3ba1b0 | — |
| stmt_0 | StmtNode | load | 0x3ba17c | 0 |
| expr_1 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000039, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ba17c | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ba17c | 2 |
| expr_5 | ExprNode | (unique, 0x10000029, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ba17c | 3 |
| expr_7 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ba188 | 4 |
| expr_9 | ExprNode | (unique, 0x10000049, 8) (register, 0x40b8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ba18c | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 8), (unique, 0x10000059, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ba18c | 6 |
| expr_13 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000049, 8), (unique, 0x10000051, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ba18c | 7 |
| expr_15 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (ram, 0x99b110, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ba18c | 8 |
| expr_17 | ExprNode | (unique, 0x10000059, 8) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3ba190 | 9 |
| expr_19 | ExprNode | None (ram, 0x3ba1b0, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ba194 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (ram, 0x99b110, 4) | — | — |
| stmt_22 | StmtNode | load | 0x3ba1a0 | 11 |
| expr_23 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000041, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ba1a0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000041, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ba1a4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000061, 8), (unique, 0x10000031, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ba1a4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000031, 8) (const, 0xfffffffffffffff8, 8), (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ba1a4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000061, 8) (register, 0x40b8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ba1a4 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (unique, 0x10000069, 8) | — | — |
| stmt_34 | StmtNode | call | 0x3ba1a8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_36 | StmtNode | assignment | 0x3ba1a8 | 18 |
| expr_37 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x3a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ba1ac | 19 |
| expr_39 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x3ba1ac | 20 |
| expr_41 | ExprNode | None (ram, 0x3ba18c, 1), (unique, 0x31400, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ba1ac | 21 |
| expr_43 | ExprNode | (unique, 0x10000051, 8) (register, 0x40b8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ba1b0 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ba1b0 | 23 |
| expr_47 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ba1b0 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | return | 0x3ba1c4 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ba1c4 | 26 |
| expr_53 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ba1c4 | 27 |
| expr_55 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4) | — | — |
| stmt_56 | StmtNode | return | 0x3ba1c4 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ba17c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000039, 8) | exact |
| 1 | 0x3ba17c | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x3ba17c | (unique, 0x10000029, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3ba17c | (unique, 0x10000039, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3ba188 | (unique, 0x10000049, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000049, 8) | (register, 0x40b8, 8) | inferred |
| 5 | 0x3ba18c | (register, 0x108, 1) = int_equal((register, 0x40b8, 8), (unique, 0x10000059, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (unique, 0x10000059, 8) | inferred |
| 6 | 0x3ba18c | (register, 0x40b8, 8) = phi((unique, 0x10000049, 8), (unique, 0x10000051, 8)) | (register, 0x40b8, 8) | (unique, 0x10000049, 8), (unique, 0x10000051, 8) | inferred |
| 7 | 0x3ba18c | (ram, 0x99b110, 4) = phi((ram, 0x99b110, 4), (ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (ram, 0x99b110, 4) | inferred |
| 8 | 0x3ba18c | (unique, 0x10000059, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x10000059, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 9 | 0x3ba190 | if ((register, 0x108, 1)) goto (ram, 0x3ba1b0, 1) |  | (ram, 0x3ba1b0, 1), (register, 0x108, 1) | inferred |
| 10 | 0x3ba194 | (register, 0x4040, 8) = int_sext((ram, 0x99b110, 4)) | (register, 0x4040, 8) | (ram, 0x99b110, 4) | inferred |
| 11 | 0x3ba1a0 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000041, 8) | exact |
| 12 | 0x3ba1a0 | (unique, 0x10000041, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3ba1a4 | (unique, 0x10000069, 8) = (unique, 0x10000061, 8) + (unique, 0x10000031, 8) | (unique, 0x10000069, 8) | (unique, 0x10000061, 8), (unique, 0x10000031, 8) | exact |
| 14 | 0x3ba1a4 | (unique, 0x10000031, 8) = (const, 0xfffffffffffffff8, 8) - (register, 0x4040, 8) | (unique, 0x10000031, 8) | (const, 0xfffffffffffffff8, 8), (register, 0x4040, 8) | exact |
| 15 | 0x3ba1a4 | (unique, 0x10000061, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000061, 8) | (register, 0x40b8, 8) | inferred |
| 16 | 0x3ba1a4 | (register, 0x4000, 8) = cast((unique, 0x10000069, 8)) | (register, 0x4000, 8) | (unique, 0x10000069, 8) | inferred |
| 17 | 0x3ba1a8 | (register, 0x4000, 8) = (register, 0x4008, 8)((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 18 | 0x3ba1a8 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x3a, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x3a, 4) | inferred |
| 19 | 0x3ba1ac | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3ba1ac | if ((unique, 0x31400, 1)) goto (ram, 0x3ba18c, 1) |  | (ram, 0x3ba18c, 1), (unique, 0x31400, 1) | inferred |
| 21 | 0x3ba1ac | (unique, 0x10000051, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000051, 8) | (register, 0x40b8, 8) | inferred |
| 22 | 0x3ba1b0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x3ba1b0 | (ram, 0x99b110, 4) = copy((ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4) | inferred |
| 24 | 0x3ba1b0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x3ba1c4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x3ba1c4 | (ram, 0x99b110, 4) = copy((ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4) | inferred |
| 27 | 0x3ba1c4 | (ram, 0x99b110, 4) = copy((ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4) | inferred |
| 28 | 0x3ba1c4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3ba160\n0x3ba188"]
    BB1["Block 1\n0x3ba18c\n0x3ba190"]
    BB2["Block 2\n0x3ba1b0\n0x3ba1c4"]
    BB3["Block 3\n0x3ba194\n0x3ba1ac"]
    BB4["Block 4\n0x3ba1b0\n0x3ba1c4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ba160 | 0x3ba188 | 0 | 1 |
| 1 | 0x3ba18c | 0x3ba190 | 2 | 2 |
| 2 | 0x3ba1b0 | 0x3ba1c4 | 1 | 0 |
| 3 | 0x3ba194 | 0x3ba1ac | 1 | 2 |
| 4 | 0x3ba1b0 | 0x3ba1c4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3ba160\n0x3ba18b"]
    BB1["Block 1\n0x3ba18c\n0x3ba193"]
    BB2["Block 2\n0x3ba194\n0x3ba1af"]
    BB3["Block 3\n0x3ba1b0\n0x3ba1c7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ba160 | 0x3ba18b | 11 |
| 1 | 0x3ba18c | 0x3ba193 | 2 |
| 2 | 0x3ba194 | 0x3ba1af | 7 |
| 3 | 0x3ba1b0 | 0x3ba1c7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 1 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | clump | RpClump * |
| parameter | callback | typedef RwCameraCallBack _func_RwCame... |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpClumpForAllCameras["RpClumpForAllCameras"]
    RpClumpForAllCameras_caller["RpClumpForAllCameras"]
    RpClumpForAllCameras_caller --> RpClumpForAllCameras
    None_callee[""]
    RpClumpForAllCameras --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpClumpForAllCameras` | `—` | `0x330780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x3ba1a8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949470` | — | — | DATA | No | Yes |
| `0x33078c` | RpClumpForAllCameras | — | COMPUTED_CALL | Yes | Yes |
| `0x86ad78` | — | — | INDIRECTION | No | Yes |
| `0x8980b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RpClumpForAllCameras | — | WRITE | Yes | Yes |
