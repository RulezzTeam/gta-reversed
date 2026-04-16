# Function: `CleanUpThisObject`

> **Qualified Name:** `CTheScripts::CleanUpThisObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x51a320` |
| **Signature** | `void CleanUpThisObject(CObject * pObj)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x51a320` .. `0x51a383` |

## Function Metadata

**Comment:**

script5.cpp:7093
DWARF DIE: 6d6b85
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x51a320
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void CleanUpThisObject(CObject * pObj)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* script5.cpp:7093
   DWARF DIE: 6d6b85
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTheScripts::CleanUpThisObject(CObject *pObj)

{
  uint32 uVar1;
  
  if ((pObj != (CObject *)0x0) && ((pObj->ObjectCreatedBy | 4) == 6)) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    pObj->ObjectCreatedBy = '\x03';
    uVar1 = CTimer::m_snTimeInMilliseconds;
    pObj->m_nParentModelIndex = -1;
    pObj->m_nObjectFlags = (CObjectFlags)((uint)pObj->m_nObjectFlags & 0xffffff7f);
    pObj->m_nEndOfLifeTime = uVar1 + 20000000;
    CObject::nNoTempObjects = CObject::nNoTempObjects + 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x51a320` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x51a320` | **CBRANCH** | `` | `(ram, 0x51a380, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x51a324` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x51a324` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x51a328` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 5 | `0x51a32c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 6 | `0x51a330` | **CBRANCH** | `` | `(ram, 0x51a380, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x51a33c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x51a33c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x51a344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1)` | Store value to memory address |
| 10 | `0x51a344` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x51a344` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x51a344` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x51a344` | **COPY** | `(unique, 0x10000036, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 14 | `0x51a350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 15 | `0x51a350` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x51a350` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x51a350` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1ae, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x51a354` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000003a, 4), (const, 0xffffff7f, 4)` | Bitwise AND |
| 19 | `0x51a354` | **CAST** | `(unique, 0x1000003a, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 20 | `0x51a358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000003e, 4)` | Store value to memory address |
| 21 | `0x51a358` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x51a358` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x51a358` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x51a358` | **CAST** | `(unique, 0x1000003e, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 25 | `0x51a364` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000036, 4), (const, 0x1312d00, 4)` | Integer addition |
| 26 | `0x51a368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 27 | `0x51a368` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x51a368` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x51a368` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x51a378` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd32714, 2), (const, 0x1, 2)` | Integer addition |
| 31 | `0x51a380` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x51a380` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 33 | `0x51a380` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x51a380` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |
| 35 | `0x51a380` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x10000036, 4) | ? | — | 51 | 168 | 117 |
| pObj | (register, 0x4000, 8) | ? | — | 0 | 167 | 167 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pObj | CObject * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 9

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x51a320 | — |
| block_1 | BlockNode | B1 | 0x51a324 | — |
| block_2 | BlockNode | B2 | 0x51a334 | — |
| block_3 | BlockNode | B3 | 0x51a380 | — |
| stmt_0 | StmtNode | assignment | 0x51a320 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x51a320 | 1 |
| expr_3 | ExprNode | None (ram, 0x51a380, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x51a324 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x51a324 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x51a328 | 4 |
| expr_9 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x51a32c | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 1), (const, 0x6, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x51a330 | 6 |
| expr_13 | ExprNode | None (ram, 0x51a380, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x51a33c | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x51a33c | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1a4, 8) | — | — |
| stmt_18 | StmtNode | store | 0x51a344 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x51a344 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x51a344 | 11 |
| expr_23 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x1e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x51a344 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x51a344 | 13 |
| expr_27 | ExprNode | (unique, 0x10000036, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_28 | StmtNode | store | 0x51a350 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x51a350 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x27, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x51a350 | 16 |
| expr_33 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x27, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x51a350 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1ae, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x51a354 | 18 |
| expr_37 | ExprNode | (unique, 0x24300, 4) (unique, 0x1000003a, 4), (const, 0xffffff7f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x51a354 | 19 |
| expr_39 | ExprNode | (unique, 0x1000003a, 4) (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | store | 0x51a358 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000003e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x51a358 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x51a358 | 22 |
| expr_45 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x2b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x51a358 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1a4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x51a358 | 24 |
| expr_49 | ExprNode | (unique, 0x1000003e, 4) (unique, 0x24300, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x51a364 | 25 |
| expr_51 | ExprNode | (unique, 0x23d00, 4) (unique, 0x10000036, 4), (const, 0x1312d00, 4) | — | — |
| stmt_52 | StmtNode | store | 0x51a368 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x51a368 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x38, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x51a368 | 28 |
| expr_57 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x38, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x51a368 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1b4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x51a378 | 30 |
| expr_61 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd32714, 2), (const, 0x1, 2) | — | — |
| stmt_62 | StmtNode | return | 0x51a380 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x51a380 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x51a380 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x51a380 | 34 |
| expr_69 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x51a380 | 35 |
| expr_71 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2), (unique, 0x22f00, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x51a320 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x51a320 | if ((unique, 0x31600, 1)) goto (ram, 0x51a380, 1) |  | (ram, 0x51a380, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x51a324 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x51a324 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 4 | 0x51a328 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 5 | 0x51a32c | (register, 0x108, 1) = int_equal((unique, 0x59b00, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x59b00, 1), (const, 0x6, 1) | inferred |
| 6 | 0x51a330 | if ((register, 0x108, 1)) goto (ram, 0x51a380, 1) |  | (ram, 0x51a380, 1), (register, 0x108, 1) | inferred |
| 7 | 0x51a33c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x51a33c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 9 | 0x51a344 | *((unique, 0xbc00, 8)) = (const, 0x3, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1) | exact |
| 10 | 0x51a344 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e, 4) | inferred |
| 11 | 0x51a344 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x1e, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x1e, 4) | inferred |
| 12 | 0x51a344 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 13 | 0x51a344 | (unique, 0x10000036, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000036, 4) | (ram, 0xcdc558, 4) | inferred |
| 14 | 0x51a350 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 15 | 0x51a350 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27, 4) | inferred |
| 16 | 0x51a350 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x27, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x27, 4) | inferred |
| 17 | 0x51a350 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1ae, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1ae, 8) | inferred |
| 18 | 0x51a354 | (unique, 0x24300, 4) = int_and((unique, 0x1000003a, 4), (const, 0xffffff7f, 4)) | (unique, 0x24300, 4) | (unique, 0x1000003a, 4), (const, 0xffffff7f, 4) | inferred |
| 19 | 0x51a354 | (unique, 0x1000003a, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000003a, 4) | (unique, 0x48f00, 4) | inferred |
| 20 | 0x51a358 | *((unique, 0xc000, 8)) = (unique, 0x1000003e, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000003e, 4) | exact |
| 21 | 0x51a358 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b, 4) | inferred |
| 22 | 0x51a358 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x2b, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x2b, 4) | inferred |
| 23 | 0x51a358 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 24 | 0x51a358 | (unique, 0x1000003e, 4) = cast((unique, 0x24300, 4)) | (unique, 0x1000003e, 4) | (unique, 0x24300, 4) | inferred |
| 25 | 0x51a364 | (unique, 0x23d00, 4) = (unique, 0x10000036, 4) + (const, 0x1312d00, 4) | (unique, 0x23d00, 4) | (unique, 0x10000036, 4), (const, 0x1312d00, 4) | exact |
| 26 | 0x51a368 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 27 | 0x51a368 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38, 4) | inferred |
| 28 | 0x51a368 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x38, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x38, 4) | inferred |
| 29 | 0x51a368 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b4, 8) | inferred |
| 30 | 0x51a378 | (unique, 0x22f00, 2) = (ram, 0xd32714, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd32714, 2), (const, 0x1, 2) | exact |
| 31 | 0x51a380 | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x51a380 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 33 | 0x51a380 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 34 | 0x51a380 | (ram, 0xd32714, 2) = copy((ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2) | inferred |
| 35 | 0x51a380 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2), (unique, 0x22f00, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2), (unique, 0x22f00, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x51a320\n0x51a320"]
    BB1["Block 1\n0x51a324\n0x51a330"]
    BB2["Block 2\n0x51a334\n0x51a37c"]
    BB3["Block 3\n0x51a380\n0x51a380"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x51a320 | 0x51a320 | 0 | 2 |
| 1 | 0x51a324 | 0x51a330 | 1 | 2 |
| 2 | 0x51a334 | 0x51a37c | 1 | 1 |
| 3 | 0x51a380 | 0x51a380 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x51a320\n0x51a323"]
    BB1["Block 1\n0x51a324\n0x51a333"]
    BB2["Block 2\n0x51a334\n0x51a37f"]
    BB3["Block 3\n0x51a380\n0x51a383"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x51a320 | 0x51a323 | 1 |
| 1 | 0x51a324 | 0x51a333 | 4 |
| 2 | 0x51a334 | 0x51a37f | 19 |
| 3 | 0x51a380 | 0x51a383 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pObj | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CleanUpThisObject["CleanUpThisObject"]
    CleanUpThisObject_caller["CleanUpThisObject"]
    CleanUpThisObject_caller --> CleanUpThisObject
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CleanUpThisObject` | `CTheScripts` | `0x323970` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942d68` | — | — | DATA | No | Yes |
| `0x32397c` | CTheScripts::CleanUpThisObject | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x872ee8` | — | — | INDIRECTION | No | Yes |
| `0x8ba160` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x51a380` | CTheScripts::CleanUpThisObject | CTheScripts::CleanUpThisObject | CTheScripts | CONDITIONAL_JUMP | No | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

