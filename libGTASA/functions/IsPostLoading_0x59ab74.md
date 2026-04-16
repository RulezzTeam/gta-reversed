# Function: `IsPostLoading`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59ab74` |
| **Signature** | `bool IsPostLoading(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x59ab74` .. `0x59abf7` |

## Function Metadata

**Comment:**

AudioEngine.cpp:171
DWARF DIE: 93bef0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59ab74
 * Signature: bool IsPostLoading(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_TimeMS @ 0x32fe60 | (global)
 * CALLEE: IsCutsceneTrackActive @ 0x3258a0 | CAECutsceneTrackManager
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AudioEngine.cpp:171
   DWARF DIE: 93bef0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool IsPostLoading(void)

{
  bool bVar1;
  Bool8 BVar2;
  uint uVar3;
  
  if ((isPostLoading) && (uVar3 = OS_TimeMS(), (uint)PostLoadingTimer < uVar3)) {
    isPostLoading = false;
  }
  if (TheCamera.m_WideScreenOn == false && isPostLoading == false) {
    BVar2 = CAECutsceneTrackManager::IsCutsceneTrackActive(&AECutsceneTrackManager);
    bVar1 = BVar2 != '\0';
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59ab8c` | **CBRANCH** | `` | `(ram, 0x59abb8, 1), (ram, 0xcb9548, 1)` | Conditional branch based on boolean condition |
| 1 | `0x59ab90` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fe60, 8)` | Direct function call |
| 2 | `0x59ab90` | **INDIRECT** | `(ram, 0xcb9548, 1)` | `(ram, 0xcb9548, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x59ab90` | **INDIRECT** | `(ram, 0xcb954c, 4)` | `(ram, 0xcb954c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x59ab90` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x59aba4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x10000022, 4), (register, 0x4000, 4)` | Unsigned integer less-than (<) |
| 6 | `0x59aba4` | **CBRANCH** | `` | `(ram, 0x59abb4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 7 | `0x59aba4` | **CAST** | `(unique, 0x10000022, 4)` | `(ram, 0xcb954c, 4)` | Type cast without changing bit representation |
| 8 | `0x59abac` | **COPY** | `(ram, 0xcb9548, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x59abb0` | **BRANCH** | `` | `(ram, 0x59abb8, 1)` | Unconditional jump to target address |
| 10 | `0x59abb8` | **MULTIEQUAL** | `(ram, 0xcb9548, 1)` | `(ram, 0xcb9548, 1), (ram, 0xcb9548, 1), (ram, 0xcb9548, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x59abb8` | **MULTIEQUAL** | `(ram, 0xcb954c, 4)` | `(ram, 0xcb954c, 4), (ram, 0xcb954c, 4), (ram, 0xcb954c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x59abb8` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x59abcc` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x10000016, 1), (unique, 0x10000017, 1)` | Boolean AND |
| 14 | `0x59abcc` | **CBRANCH** | `` | `(ram, 0x59abd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x59abcc` | **INT_EQUAL** | `(unique, 0x10000016, 1)` | `(ram, 0xcba913, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x59abcc` | **INT_EQUAL** | `(unique, 0x10000017, 1)` | `(ram, 0xcb9548, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17 | `0x59abd0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 18 | `0x59abd4` | **BRANCH** | `` | `(ram, 0x59abec, 1)` | Unconditional jump to target address |
| 19 | `0x59abe0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3258a0, 8), (unique, 0x10000019, 8)` | Direct function call |
| 20 | `0x59abe0` | **INDIRECT** | `(ram, 0xcb9548, 1)` | `(ram, 0xcb9548, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x59abe0` | **INDIRECT** | `(ram, 0xcb954c, 4)` | `(ram, 0xcb954c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x59abe0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x59abe0` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0x968898, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x59abe4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 25 | `0x59abec` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x59abec` | **MULTIEQUAL** | `(ram, 0xcb9548, 1)` | `(ram, 0xcb9548, 1), (ram, 0xcb9548, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x59abec` | **MULTIEQUAL** | `(ram, 0xcb954c, 4)` | `(ram, 0xcb954c, 4), (ram, 0xcb954c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x59abec` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x59abf4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 30 | `0x59abf4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 31 | `0x59abf4` | **COPY** | `(ram, 0xcb9548, 1)` | `(ram, 0xcb9548, 1)` | Direct copy/assignment of a value |
| 32 | `0x59abf4` | **COPY** | `(ram, 0xcb954c, 4)` | `(ram, 0xcb954c, 4)` | Direct copy/assignment of a value |
| 33 | `0x59abf4` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_AND | Boolean AND |
| INT_EQUAL | Integer equality comparison (==) |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x108, 1) | ? | — | 83 | 193 | 110 |
| bVar1 | (register, 0x4000, 1) | ? | — | 150 | 193 | 43 |
| bVar1 | (register, 0x4000, 1) | ? | — | 193 | 194 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 25 | 42 | 17 |
| BVar2 | (register, 0x4000, 1) | ? | — | 80 | 83 | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| BVar2 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x59abec | COPY@0x59abf4 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59ab74 | — |
| block_1 | BlockNode | B1 | 0x59ab90 | — |
| block_2 | BlockNode | B2 | 0x59aba8 | — |
| block_3 | BlockNode | B3 | 0x59abb8 | — |
| block_4 | BlockNode | B4 | 0x59abd8 | — |
| block_5 | BlockNode | B5 | 0x59abd0 | — |
| block_6 | BlockNode | B6 | 0x59abec | — |
| stmt_0 | StmtNode | branch | 0x59ab8c | 0 |
| expr_1 | ExprNode | None (ram, 0x59abb8, 1), (ram, 0xcb9548, 1) | — | — |
| stmt_2 | StmtNode | call | 0x59ab90 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x32fe60, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59ab90 | 2 |
| expr_5 | ExprNode | (ram, 0xcb9548, 1) (ram, 0xcb9548, 1), (const, 0x19, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x59ab90 | 3 |
| expr_7 | ExprNode | (ram, 0xcb954c, 4) (ram, 0xcb954c, 4), (const, 0x19, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x59ab90 | 4 |
| expr_9 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x19, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x59aba4 | 5 |
| expr_11 | ExprNode | (unique, 0x2000, 1) (unique, 0x10000022, 4), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x59aba4 | 6 |
| expr_13 | ExprNode | None (ram, 0x59abb4, 1), (unique, 0x2000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x59aba4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000022, 4) (ram, 0xcb954c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x59abac | 8 |
| expr_17 | ExprNode | (ram, 0xcb9548, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x59abb0 | 9 |
| expr_19 | ExprNode | None (ram, 0x59abb8, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x59abb8 | 10 |
| expr_21 | ExprNode | (ram, 0xcb9548, 1) (ram, 0xcb9548, 1), (ram, 0xcb9548, 1), (ram, 0xcb9548, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x59abb8 | 11 |
| expr_23 | ExprNode | (ram, 0xcb954c, 4) (ram, 0xcb954c, 4), (ram, 0xcb954c, 4), (ram, 0xcb954c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x59abb8 | 12 |
| expr_25 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x59abcc | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000016, 1), (unique, 0x10000017, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x59abcc | 14 |
| expr_29 | ExprNode | None (ram, 0x59abd8, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x59abcc | 15 |
| expr_31 | ExprNode | (unique, 0x10000016, 1) (ram, 0xcba913, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x59abcc | 16 |
| expr_33 | ExprNode | (unique, 0x10000017, 1) (ram, 0xcb9548, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x59abd0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x59abd4 | 18 |
| expr_37 | ExprNode | None (ram, 0x59abec, 1) | — | — |
| stmt_38 | StmtNode | call | 0x59abe0 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (ram, 0x3258a0, 8), (unique, 0x10000019, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x59abe0 | 20 |
| expr_41 | ExprNode | (ram, 0xcb9548, 1) (ram, 0xcb9548, 1), (const, 0x50, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x59abe0 | 21 |
| expr_43 | ExprNode | (ram, 0xcb954c, 4) (ram, 0xcb954c, 4), (const, 0x50, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x59abe0 | 22 |
| expr_45 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x50, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x59abe0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0x968898, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x59abe4 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x59abec | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x59abec | 26 |
| expr_53 | ExprNode | (ram, 0xcb9548, 1) (ram, 0xcb9548, 1), (ram, 0xcb9548, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x59abec | 27 |
| expr_55 | ExprNode | (ram, 0xcb954c, 4) (ram, 0xcb954c, 4), (ram, 0xcb954c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x59abec | 28 |
| expr_57 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (ram, 0xcba913, 1) | — | — |
| stmt_58 | StmtNode | return | 0x59abf4 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x59abf4 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x59abf4 | 31 |
| expr_63 | ExprNode | (ram, 0xcb9548, 1) (ram, 0xcb9548, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x59abf4 | 32 |
| expr_65 | ExprNode | (ram, 0xcb954c, 4) (ram, 0xcb954c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x59abf4 | 33 |
| expr_67 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59ab8c | if ((ram, 0xcb9548, 1)) goto (ram, 0x59abb8, 1) |  | (ram, 0x59abb8, 1), (ram, 0xcb9548, 1) | inferred |
| 1 | 0x59ab90 | (register, 0x4000, 4) = (ram, 0x32fe60, 8)() | (register, 0x4000, 4) | (ram, 0x32fe60, 8) | inferred |
| 2 | 0x59ab90 | (ram, 0xcb9548, 1) = indirect((ram, 0xcb9548, 1), (const, 0x19, 4)) | (ram, 0xcb9548, 1) | (ram, 0xcb9548, 1), (const, 0x19, 4) | inferred |
| 3 | 0x59ab90 | (ram, 0xcb954c, 4) = indirect((ram, 0xcb954c, 4), (const, 0x19, 4)) | (ram, 0xcb954c, 4) | (ram, 0xcb954c, 4), (const, 0x19, 4) | inferred |
| 4 | 0x59ab90 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x19, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x19, 4) | inferred |
| 5 | 0x59aba4 | (unique, 0x2000, 1) = int_less((unique, 0x10000022, 4), (register, 0x4000, 4)) | (unique, 0x2000, 1) | (unique, 0x10000022, 4), (register, 0x4000, 4) | inferred |
| 6 | 0x59aba4 | if ((unique, 0x2000, 1)) goto (ram, 0x59abb4, 1) |  | (ram, 0x59abb4, 1), (unique, 0x2000, 1) | inferred |
| 7 | 0x59aba4 | (unique, 0x10000022, 4) = cast((ram, 0xcb954c, 4)) | (unique, 0x10000022, 4) | (ram, 0xcb954c, 4) | inferred |
| 8 | 0x59abac | (ram, 0xcb9548, 1) = copy((const, 0x0, 1)) | (ram, 0xcb9548, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x59abb0 | branch((ram, 0x59abb8, 1)) |  | (ram, 0x59abb8, 1) | inferred |
| 10 | 0x59abb8 | (ram, 0xcb9548, 1) = phi((ram, 0xcb9548, 1), (ram, 0xcb9548, 1), (ram, 0xcb9548, 1)) | (ram, 0xcb9548, 1) | (ram, 0xcb9548, 1), (ram, 0xcb9548, 1), (ram, 0xcb9548, 1) | inferred |
| 11 | 0x59abb8 | (ram, 0xcb954c, 4) = phi((ram, 0xcb954c, 4), (ram, 0xcb954c, 4), (ram, 0xcb954c, 4)) | (ram, 0xcb954c, 4) | (ram, 0xcb954c, 4), (ram, 0xcb954c, 4), (ram, 0xcb954c, 4) | inferred |
| 12 | 0x59abb8 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 13 | 0x59abcc | (unique, 0x31500, 1) = bool_and((unique, 0x10000016, 1), (unique, 0x10000017, 1)) | (unique, 0x31500, 1) | (unique, 0x10000016, 1), (unique, 0x10000017, 1) | inferred |
| 14 | 0x59abcc | if ((unique, 0x31500, 1)) goto (ram, 0x59abd8, 1) |  | (ram, 0x59abd8, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x59abcc | (unique, 0x10000016, 1) = int_equal((ram, 0xcba913, 1), (const, 0x0, 1)) | (unique, 0x10000016, 1) | (ram, 0xcba913, 1), (const, 0x0, 1) | inferred |
| 16 | 0x59abcc | (unique, 0x10000017, 1) = int_equal((ram, 0xcb9548, 1), (const, 0x0, 1)) | (unique, 0x10000017, 1) | (ram, 0xcb9548, 1), (const, 0x0, 1) | inferred |
| 17 | 0x59abd0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 18 | 0x59abd4 | branch((ram, 0x59abec, 1)) |  | (ram, 0x59abec, 1) | inferred |
| 19 | 0x59abe0 | (register, 0x4000, 1) = (ram, 0x3258a0, 8)((unique, 0x10000019, 8)) | (register, 0x4000, 1) | (ram, 0x3258a0, 8), (unique, 0x10000019, 8) | inferred |
| 20 | 0x59abe0 | (ram, 0xcb9548, 1) = indirect((ram, 0xcb9548, 1), (const, 0x50, 4)) | (ram, 0xcb9548, 1) | (ram, 0xcb9548, 1), (const, 0x50, 4) | inferred |
| 21 | 0x59abe0 | (ram, 0xcb954c, 4) = indirect((ram, 0xcb954c, 4), (const, 0x50, 4)) | (ram, 0xcb954c, 4) | (ram, 0xcb954c, 4), (const, 0x50, 4) | inferred |
| 22 | 0x59abe0 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x50, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x50, 4) | inferred |
| 23 | 0x59abe0 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0x968898, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0x968898, 8) | inferred |
| 24 | 0x59abe4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 25 | 0x59abec | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x108, 1) | inferred |
| 26 | 0x59abec | (ram, 0xcb9548, 1) = phi((ram, 0xcb9548, 1), (ram, 0xcb9548, 1)) | (ram, 0xcb9548, 1) | (ram, 0xcb9548, 1), (ram, 0xcb9548, 1) | inferred |
| 27 | 0x59abec | (ram, 0xcb954c, 4) = phi((ram, 0xcb954c, 4), (ram, 0xcb954c, 4)) | (ram, 0xcb954c, 4) | (ram, 0xcb954c, 4), (ram, 0xcb954c, 4) | inferred |
| 28 | 0x59abec | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 29 | 0x59abf4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 30 | 0x59abf4 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 31 | 0x59abf4 | (ram, 0xcb9548, 1) = copy((ram, 0xcb9548, 1)) | (ram, 0xcb9548, 1) | (ram, 0xcb9548, 1) | inferred |
| 32 | 0x59abf4 | (ram, 0xcb954c, 4) = copy((ram, 0xcb954c, 4)) | (ram, 0xcb954c, 4) | (ram, 0xcb954c, 4) | inferred |
| 33 | 0x59abf4 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x59ab74\n0x59ab8c"]
    BB1["Block 1\n0x59ab90\n0x59aba4"]
    BB2["Block 2\n0x59aba8\n0x59abb0"]
    BB3["Block 3\n0x59abb8\n0x59abcc"]
    BB4["Block 4\n0x59abd8\n0x59abe8"]
    BB5["Block 5\n0x59abd0\n0x59abd4"]
    BB6["Block 6\n0x59abec\n0x59abf4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59ab74 | 0x59ab8c | 0 | 2 |
| 1 | 0x59ab90 | 0x59aba4 | 1 | 2 |
| 2 | 0x59aba8 | 0x59abb0 | 1 | 1 |
| 3 | 0x59abb8 | 0x59abcc | 3 | 2 |
| 4 | 0x59abd8 | 0x59abe8 | 1 | 1 |
| 5 | 0x59abd0 | 0x59abd4 | 1 | 1 |
| 6 | 0x59abec | 0x59abf4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x59ab74\n0x59ab8f"]
    BB1["Block 1\n0x59ab90\n0x59aba7"]
    BB2["Block 2\n0x59aba8\n0x59abb3"]
    BB3["Block 3\n0x59abb4\n0x59abb7"]
    BB4["Block 4\n0x59abb8\n0x59abcf"]
    BB5["Block 5\n0x59abd0\n0x59abd7"]
    BB6["Block 6\n0x59abd8\n0x59abeb"]
    BB7["Block 7\n0x59abec\n0x59abf7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59ab74 | 0x59ab8f | 7 |
| 1 | 0x59ab90 | 0x59aba7 | 6 |
| 2 | 0x59aba8 | 0x59abb3 | 3 |
| 3 | 0x59abb4 | 0x59abb7 | 1 |
| 4 | 0x59abb8 | 0x59abcf | 6 |
| 5 | 0x59abd0 | 0x59abd7 | 2 |
| 6 | 0x59abd8 | 0x59abeb | 5 |
| 7 | 0x59abec | 0x59abf7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fe60, 8) |
| call_arg | callee: (ram, 0x3258a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPostLoading["IsPostLoading"]
    IsPostLoading_caller["IsPostLoading"]
    IsPostLoading_caller --> IsPostLoading
    OS_TimeMS_callee["OS_TimeMS"]
    IsPostLoading -->|"call"| OS_TimeMS_callee
    IsCutsceneTrackActive_callee["IsCutsceneTrackActive"]
    IsPostLoading -->|"call"| IsCutsceneTrackActive_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsPostLoading` | `—` | `0x325df0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_TimeMS` | `—` | `0x32fe60` | `0x59ab90` | No | Yes | OS_TimeMS |
| `IsCutsceneTrackActive` | `CAECutsceneTrackManager` | `0x3258a0` | `0x59abe0` | No | Yes | IsCutsceneTrackActive |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943fa8` | — | — | DATA | No | Yes |
| `0x325dfc` | IsPostLoading | — | COMPUTED_CALL | Yes | Yes |
| `0x877518` | — | — | INDIRECTION | No | Yes |
| `0x8cb350` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | IsPostLoading | — | WRITE | Yes | Yes |
