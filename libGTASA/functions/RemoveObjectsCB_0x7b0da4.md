# Function: `RemoveObjectsCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b0da4` |
| **Signature** | `RwObject * RemoveObjectsCB(RwObject * pObject, void * pData)` |
| **Return Type** | `RwObject *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x7b0da4` .. `0x7b0e33` |

## Function Metadata

**Comment:**

Vehicle.cpp:7998
DWARF DIE: 11cd10f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b0da4
 * Signature: RwObject * RemoveObjectsCB(RwObject * pObject, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAtomicId @ 0x3252b0 | CVisibilityPlugins
 * CALLEE: GetModelInfo @ 0x3261f0 | CVisibilityPlugins
 * CALLEE: RpClumpRemoveAtomic @ 0x329c40 | (global)
 * CALLEE: RpAtomicDestroy @ 0x319600 | (global)
 * CALLEE: GetFrameHierarchyId @ 0x326b80 | CVisibilityPlugins
 * CALLEE: RwFrameDestroy @ 0x31ade0 | (global)
 * CALLEE: RemoveRef @ 0x31e630 | CBaseModelInfo
 * TYPE: void * | void
 * TYPE: RwObject * | RwObject
 * TYPE: RwFrame * | RwFrame
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: uint | uint
 */

/* Vehicle.cpp:7998
   DWARF DIE: 11cd10f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwObject * RemoveObjectsCB(RwObject *pObject,void *pData)

{
  uint uVar1;
  CBaseModelInfo *this;
  u_native uVar2;
  RwFrame *pFrame;
  
  if (pObject->type == '\x01') {
                    /* Begin: lexical_block_0
                       Unresolved local var: RpAtomic * pAtomic@[???] */
    uVar1 = CVisibilityPlugins::GetAtomicId((RpAtomic *)pObject);
    *(uint *)pData = uVar1;
    if ((uVar1 >> 0xb & 1) == 0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: CBaseModelInfo * pModel@[???] */
      this = CVisibilityPlugins::GetModelInfo((RpAtomic *)pObject);
      pFrame = pObject->parent;
      RpClumpRemoveAtomic(pObject[5].parent,(RpAtomic *)pObject);
      RpAtomicDestroy((RpAtomic *)pObject);
      uVar2 = CVisibilityPlugins::GetFrameHierarchyId(pFrame);
      if (uVar2 == 0) {
        RwFrameDestroy(pFrame);
      }
      if (this != (CBaseModelInfo *)0x0) {
        CBaseModelInfo::RemoveRef(this);
      }
    }
  }
  return pObject;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b0db8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000047, 8)` | Load value from memory address |
| 1 | `0x7b0db8` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7b0dc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 3 | `0x7b0dc4` | **CBRANCH** | `` | `(ram, 0x7b0e20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7b0dcc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3252b0, 8), (unique, 0x10000067, 8)` | Direct function call |
| 5 | `0x7b0dcc` | **CAST** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x7b0dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006f, 8), (register, 0x4000, 4)` | Store value to memory address |
| 7 | `0x7b0dd0` | **CAST** | `(unique, 0x1000006f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 8 | `0x7b0dd4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x7b0dd4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 10 | `0x7b0dd4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x7b0dd4` | **CBRANCH** | `` | `(ram, 0x7b0e20, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7b0ddc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3261f0, 8), (unique, 0x10000077, 8)` | Direct function call |
| 13 | `0x7b0ddc` | **CAST** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14 | `0x7b0de0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x7b0de0` | **PTRADD** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7b0de0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7b0de4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x7b0de4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7b0df4` | **CALL** | `` | `(ram, 0x329c40, 8), (register, 0x4040, 8), (unique, 0x1000007f, 8)` | Direct function call |
| 20 | `0x7b0df4` | **CAST** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x7b0dfc` | **CALL** | `` | `(ram, 0x319600, 8), (unique, 0x10000087, 8)` | Direct function call |
| 22 | `0x7b0dfc` | **CAST** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 23 | `0x7b0e04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326b80, 8), (register, 0x40a8, 8)` | Direct function call |
| 24 | `0x7b0e08` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x7b0e08` | **CBRANCH** | `` | `(ram, 0x7b0e14, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7b0e10` | **CALL** | `` | `(ram, 0x31ade0, 8), (register, 0x40a8, 8)` | Direct function call |
| 27 | `0x7b0e14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x7b0e14` | **CBRANCH** | `` | `(ram, 0x7b0e20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7b0e1c` | **CALL** | `` | `(ram, 0x31e630, 8), (register, 0x4000, 8)` | Direct function call |
| 30 | `0x7b0e20` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 31 | `0x7b0e30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | 300 | 300 | 0 |
| pObject | (register, 0x4000, 8) | ? | — | 77 | 303 | 226 |
| pFrame | (register, 0x40a8, 8) | ? | — | 55 | 71 | 16 |
| this | (register, 0x4000, 8) | ? | — | 51 | 76 | 25 |
| uVar2 | (register, 0x4000, 8) | ? | — | 66 | 67 | 1 |
| uVar1 | (register, 0x4000, 4) | ? | — | 41 | 44 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pObject | RwObject * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pObject | RwObject * | (register, 0x4000, 8) |
| this | CBaseModelInfo * | (register, 0x4000, 8) |
| uVar2 | typedef u_native ulong | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 20

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b0da4 | — |
| block_1 | BlockNode | B1 | 0x7b0dc8 | — |
| block_2 | BlockNode | B2 | 0x7b0dd8 | — |
| block_3 | BlockNode | B3 | 0x7b0e0c | — |
| block_4 | BlockNode | B4 | 0x7b0e14 | — |
| block_5 | BlockNode | B5 | 0x7b0e18 | — |
| block_6 | BlockNode | B6 | 0x7b0e20 | — |
| stmt_0 | StmtNode | load | 0x7b0db8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000047, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b0db8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b0dc0 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x7b0dc4 | 3 |
| expr_7 | ExprNode | None (ram, 0x7b0e20, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | call | 0x7b0dcc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x3252b0, 8), (unique, 0x10000067, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b0dcc | 5 |
| expr_11 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x7b0dd0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006f, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b0dd0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b0dd4 | 8 |
| expr_17 | ExprNode | (unique, 0x30900, 4) (register, 0x4000, 4), (const, 0xb, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b0dd4 | 9 |
| expr_19 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b0dd4 | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x7b0dd4 | 11 |
| expr_23 | ExprNode | None (ram, 0x7b0e20, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | call | 0x7b0ddc | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x3261f0, 8), (unique, 0x10000077, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b0ddc | 13 |
| expr_27 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7b0de0 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b0de0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b0de0 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004f, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7b0de4 | 17 |
| expr_35 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b0de4 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x7b0df4 | 19 |
| expr_39 | ExprNode | None (ram, 0x329c40, 8), (register, 0x4040, 8), (unique, 0x1000007f, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b0df4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | call | 0x7b0dfc | 21 |
| expr_43 | ExprNode | None (ram, 0x319600, 8), (unique, 0x10000087, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b0dfc | 22 |
| expr_45 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | call | 0x7b0e04 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x326b80, 8), (register, 0x40a8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7b0e08 | 24 |
| expr_49 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x7b0e08 | 25 |
| expr_51 | ExprNode | None (ram, 0x7b0e14, 1), (unique, 0x31400, 1) | — | — |
| stmt_52 | StmtNode | call | 0x7b0e10 | 26 |
| expr_53 | ExprNode | None (ram, 0x31ade0, 8), (register, 0x40a8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b0e14 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x7b0e14 | 28 |
| expr_57 | ExprNode | None (ram, 0x7b0e20, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | call | 0x7b0e1c | 29 |
| expr_59 | ExprNode | None (ram, 0x31e630, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b0e20 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | return | 0x7b0e30 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b0db8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000047, 8) | exact |
| 1 | 0x7b0db8 | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7b0dc0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 3 | 0x7b0dc4 | if ((register, 0x108, 1)) goto (ram, 0x7b0e20, 1) |  | (ram, 0x7b0e20, 1), (register, 0x108, 1) | inferred |
| 4 | 0x7b0dcc | (register, 0x4000, 4) = (ram, 0x3252b0, 8)((unique, 0x10000067, 8)) | (register, 0x4000, 4) | (ram, 0x3252b0, 8), (unique, 0x10000067, 8) | inferred |
| 5 | 0x7b0dcc | (unique, 0x10000067, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x7b0dd0 | *((unique, 0x1000006f, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000006f, 8), (register, 0x4000, 4) | exact |
| 7 | 0x7b0dd0 | (unique, 0x1000006f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000006f, 8) | (register, 0x4008, 8) | inferred |
| 8 | 0x7b0dd4 | (unique, 0x30900, 4) = int_right((register, 0x4000, 4), (const, 0xb, 4)) | (unique, 0x30900, 4) | (register, 0x4000, 4), (const, 0xb, 4) | inferred |
| 9 | 0x7b0dd4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 10 | 0x7b0dd4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 11 | 0x7b0dd4 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b0e20, 1) |  | (ram, 0x7b0e20, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x7b0ddc | (register, 0x4000, 8) = (ram, 0x3261f0, 8)((unique, 0x10000077, 8)) | (register, 0x4000, 8) | (ram, 0x3261f0, 8), (unique, 0x10000077, 8) | inferred |
| 13 | 0x7b0ddc | (unique, 0x10000077, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x7b0de0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x7b0de0 | (unique, 0x1000004f, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 16 | 0x7b0de0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004f, 8), (const, 0x8, 8) | inferred |
| 17 | 0x7b0de4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x7b0de4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 19 | 0x7b0df4 | (ram, 0x329c40, 8)((register, 0x4040, 8), (unique, 0x1000007f, 8)) |  | (ram, 0x329c40, 8), (register, 0x4040, 8), (unique, 0x1000007f, 8) | inferred |
| 20 | 0x7b0df4 | (unique, 0x1000007f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x7b0dfc | (ram, 0x319600, 8)((unique, 0x10000087, 8)) |  | (ram, 0x319600, 8), (unique, 0x10000087, 8) | inferred |
| 22 | 0x7b0dfc | (unique, 0x10000087, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x7b0e04 | (register, 0x4000, 8) = (ram, 0x326b80, 8)((register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x326b80, 8), (register, 0x40a8, 8) | inferred |
| 24 | 0x7b0e08 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7b0e08 | if ((unique, 0x31400, 1)) goto (ram, 0x7b0e14, 1) |  | (ram, 0x7b0e14, 1), (unique, 0x31400, 1) | inferred |
| 26 | 0x7b0e10 | (ram, 0x31ade0, 8)((register, 0x40a8, 8)) |  | (ram, 0x31ade0, 8), (register, 0x40a8, 8) | inferred |
| 27 | 0x7b0e14 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7b0e14 | if ((unique, 0x31600, 1)) goto (ram, 0x7b0e20, 1) |  | (ram, 0x7b0e20, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x7b0e1c | (ram, 0x31e630, 8)((register, 0x4000, 8)) |  | (ram, 0x31e630, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x7b0e20 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 31 | 0x7b0e30 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7b0da4\n0x7b0dc4"]
    BB1["Block 1\n0x7b0dc8\n0x7b0dd4"]
    BB2["Block 2\n0x7b0dd8\n0x7b0e08"]
    BB3["Block 3\n0x7b0e0c\n0x7b0e10"]
    BB4["Block 4\n0x7b0e14\n0x7b0e14"]
    BB5["Block 5\n0x7b0e18\n0x7b0e1c"]
    BB6["Block 6\n0x7b0e20\n0x7b0e30"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b0da4 | 0x7b0dc4 | 0 | 2 |
| 1 | 0x7b0dc8 | 0x7b0dd4 | 1 | 2 |
| 2 | 0x7b0dd8 | 0x7b0e08 | 1 | 2 |
| 3 | 0x7b0e0c | 0x7b0e10 | 1 | 1 |
| 4 | 0x7b0e14 | 0x7b0e14 | 2 | 2 |
| 5 | 0x7b0e18 | 0x7b0e1c | 1 | 1 |
| 6 | 0x7b0e20 | 0x7b0e30 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7b0da4\n0x7b0dc7"]
    BB1["Block 1\n0x7b0dc8\n0x7b0dd7"]
    BB2["Block 2\n0x7b0dd8\n0x7b0e0b"]
    BB3["Block 3\n0x7b0e0c\n0x7b0e13"]
    BB4["Block 4\n0x7b0e14\n0x7b0e17"]
    BB5["Block 5\n0x7b0e18\n0x7b0e1f"]
    BB6["Block 6\n0x7b0e20\n0x7b0e33"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b0da4 | 0x7b0dc7 | 9 |
| 1 | 0x7b0dc8 | 0x7b0dd7 | 4 |
| 2 | 0x7b0dd8 | 0x7b0e0b | 13 |
| 3 | 0x7b0e0c | 0x7b0e13 | 2 |
| 4 | 0x7b0e14 | 0x7b0e17 | 1 |
| 5 | 0x7b0e18 | 0x7b0e1f | 2 |
| 6 | 0x7b0e20 | 0x7b0e33 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pObject | RwObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3252b0, 8) |
| global_write | addr: (unique, 0x1000006f, 8) |
| call_arg | callee: (ram, 0x3261f0, 8) |
| call_arg | callee: (ram, 0x329c40, 8) |
| call_arg | callee: (ram, 0x319600, 8) |
| call_arg | callee: (ram, 0x326b80, 8) |
| call_arg | callee: (ram, 0x31ade0, 8) |
| call_arg | callee: (ram, 0x31e630, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RemoveObjectsCB["RemoveObjectsCB"]
    GetAtomicId_callee["GetAtomicId"]
    RemoveObjectsCB -->|"call"| GetAtomicId_callee
    GetModelInfo_callee["GetModelInfo"]
    RemoveObjectsCB -->|"call"| GetModelInfo_callee
    RpClumpRemoveAtomic_callee["RpClumpRemoveAtomic"]
    RemoveObjectsCB -->|"call"| RpClumpRemoveAtomic_callee
    RpAtomicDestroy_callee["RpAtomicDestroy"]
    RemoveObjectsCB -->|"call"| RpAtomicDestroy_callee
    GetFrameHierarchyId_callee["GetFrameHierarchyId"]
    RemoveObjectsCB -->|"call"| GetFrameHierarchyId_callee
    RwFrameDestroy_callee["RwFrameDestroy"]
    RemoveObjectsCB -->|"call"| RwFrameDestroy_callee
    RemoveRef_callee["RemoveRef"]
    RemoveObjectsCB -->|"call"| RemoveRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAtomicId` | `CVisibilityPlugins` | `0x3252b0` | `0x7b0dcc` | No | Yes | GetAtomicId |
| `GetModelInfo` | `CVisibilityPlugins` | `0x3261f0` | `0x7b0ddc` | No | Yes | GetModelInfo |
| `RpClumpRemoveAtomic` | `—` | `0x329c40` | `0x7b0df4` | No | Yes | RpClumpRemoveAtomic |
| `RpAtomicDestroy` | `—` | `0x319600` | `0x7b0dfc` | No | Yes | RpAtomicDestroy |
| `GetFrameHierarchyId` | `CVisibilityPlugins` | `0x326b80` | `0x7b0e04` | No | Yes | GetFrameHierarchyId |
| `RwFrameDestroy` | `—` | `0x31ade0` | `0x7b0e10` | No | Yes | RwFrameDestroy |
| `RemoveRef` | `CBaseModelInfo` | `0x31e630` | `0x7b0e1c` | No | Yes | RemoveRef |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94c468` | — | — | DATA | No | Yes |
| `0x885af8` | — | — | INDIRECTION | No | Yes |
| `0x907590` | — | — | DATA | No | Yes |
| `0x7b0c48` | CVehicle::RemoveReplacementUpgrade | CVehicle | PARAM | No | Yes |
| `0x7b0e48` | RemoveObjectsCB | — | PARAM | No | Yes |
| `0x7b03c4` | CVehicle::AddReplacementUpgrade | CVehicle | PARAM | No | Yes |
| `0x7b096c` | CVehicle::RemoveVehicleUpgrade | CVehicle | PARAM | No | Yes |
| `0x7b07a0` | CVehicle::RemoveVehicleUpgrade | CVehicle | PARAM | No | Yes |
| `0x7b0824` | CVehicle::RemoveVehicleUpgrade | CVehicle | PARAM | No | Yes |
| `0x7b0884` | CVehicle::RemoveVehicleUpgrade | CVehicle | PARAM | No | Yes |
| `0x7b08dc` | CVehicle::RemoveVehicleUpgrade | CVehicle | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RemoveObjectsCB | — | WRITE | Yes | Yes |
