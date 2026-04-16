# Function: `AbortBecauseOfOtherDuck`

> **Qualified Name:** `CTaskSimpleDuck::AbortBecauseOfOtherDuck`

| Property | Value |
| -------- | ----- |
| **Address** | `0x760cb0` |
| **Signature** | `bool AbortBecauseOfOtherDuck(CTaskSimpleDuck * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleDuck` |
| **Class** | `CTaskSimpleDuck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x760cb0` .. `0x760d1f` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:1774
DWARF DIE: 1068ca9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AbortBecauseOfOtherDuck(CTaskSimpleDuck * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x760cb0
 * Qualified namespace: CTaskSimpleDuck
 * Class / struct (namespace): CTaskSimpleDuck
 * Signature: bool AbortBecauseOfOtherDuck(CTaskSimpleDuck * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSecondary.cpp:1774
   DWARF DIE: 1068ca9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AbortBecauseOfOtherDuck(CTaskSimpleDuck * this, CPed * pPed) */

bool __thiscall CTaskSimpleDuck::AbortBecauseOfOtherDuck(CTaskSimpleDuck *this,CPed *pPed)

{
  if (this->m_pDuckAnim != (CAnimBlendAssociation *)0x0) {
    CAnimBlendAssociation::SetFinishCallback
              (this->m_pDuckAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
    this->m_pDuckAnim = (CAnimBlendAssociation *)0x0;
  }
  if (this->m_pMoveAnim != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
    this->m_pMoveAnim->m_fBlendDelta = -8.0;
    CAnimBlendAssociation::SetFinishCallback
              (this->m_pMoveAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
    this->m_pMoveAnim = (CAnimBlendAssociation *)0x0;
  }
  this->m_bNeedToSetDuckFlag = true;
  this->m_bIsFinished = true;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x760cc0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x760cc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x760cc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x760cc4` | **CBRANCH** | `` | `(ram, 0x760cdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x760cd4` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000014, 8), (...` | Direct function call |
| 5 | `0x760cd4` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x760cd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x760cd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x760cdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x760cdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x760ce0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x760ce0` | **CBRANCH** | `` | `(ram, 0x760d04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x760ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4)` | Store value to memory address |
| 13 | `0x760ce8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x760cf0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x760cf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x760cfc` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8), (...` | Direct function call |
| 17 | `0x760cfc` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x760d00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x760d00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x760d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 21 | `0x760d08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x760d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 23 | `0x760d0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x760d1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 25 | `0x760d1c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 145 | 152 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleDuck * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x760cb0 | — |
| block_1 | BlockNode | B1 | 0x760cc8 | — |
| block_2 | BlockNode | B2 | 0x760cdc | — |
| block_3 | BlockNode | B3 | 0x760ce4 | — |
| block_4 | BlockNode | B4 | 0x760d04 | — |
| stmt_0 | StmtNode | load | 0x760cc0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x760cc0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x760cc4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x760cc4 | 3 |
| expr_7 | ExprNode | None (ram, 0x760cdc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x760cd4 | 4 |
| expr_9 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000014, 8), (con... | — | — |
| stmt_10 | StmtNode | assignment | 0x760cd4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000014, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_12 | StmtNode | store | 0x760cd8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x760cd8 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | load | 0x760cdc | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x760cdc | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x760ce0 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x760ce0 | 11 |
| expr_23 | ExprNode | None (ram, 0x760d04, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | store | 0x760ce8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x760ce8 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_28 | StmtNode | load | 0x760cf0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x760cf0 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | call | 0x760cfc | 16 |
| expr_33 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8), (con... | — | — |
| stmt_34 | StmtNode | assignment | 0x760cfc | 17 |
| expr_35 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_36 | StmtNode | store | 0x760d00 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x760d00 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | store | 0x760d08 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x760d08 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a, 8) | — | — |
| stmt_44 | StmtNode | store | 0x760d0c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x760d0c | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_48 | StmtNode | return | 0x760d1c | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x760d1c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x760cc0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x760cc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x760cc4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x760cc4 | if ((unique, 0x31600, 1)) goto (ram, 0x760cdc, 1) |  | (ram, 0x760cdc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x760cd4 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000014, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000014, 8),... | inferred |
| 5 | 0x760cd4 | (unique, 0x10000014, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000014, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 6 | 0x760cd8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 7 | 0x760cd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x760cdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x760cdc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 10 | 0x760ce0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x760ce0 | if ((unique, 0x31600, 1)) goto (ram, 0x760d04, 1) |  | (ram, 0x760d04, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x760ce8 | *((unique, 0xc000, 8)) = (const, 0xc1000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | exact |
| 13 | 0x760ce8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 14 | 0x760cf0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x760cf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 16 | 0x760cfc | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000001c, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8),... | inferred |
| 17 | 0x760cfc | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 18 | 0x760d00 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 19 | 0x760d00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 20 | 0x760d08 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 21 | 0x760d08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 22 | 0x760d0c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 23 | 0x760d0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 24 | 0x760d1c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 25 | 0x760d1c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x760cb0\n0x760cc4"]
    BB1["Block 1\n0x760cc8\n0x760cd8"]
    BB2["Block 2\n0x760cdc\n0x760ce0"]
    BB3["Block 3\n0x760ce4\n0x760d00"]
    BB4["Block 4\n0x760d04\n0x760d1c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x760cb0 | 0x760cc4 | 0 | 2 |
| 1 | 0x760cc8 | 0x760cd8 | 1 | 1 |
| 2 | 0x760cdc | 0x760ce0 | 2 | 2 |
| 3 | 0x760ce4 | 0x760d00 | 1 | 1 |
| 4 | 0x760d04 | 0x760d1c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x760cb0\n0x760cc7"]
    BB1["Block 1\n0x760cc8\n0x760cdb"]
    BB2["Block 2\n0x760cdc\n0x760ce3"]
    BB3["Block 3\n0x760ce4\n0x760d03"]
    BB4["Block 4\n0x760d04\n0x760d1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x760cb0 | 0x760cc7 | 6 |
| 1 | 0x760cc8 | 0x760cdb | 5 |
| 2 | 0x760cdc | 0x760ce3 | 2 |
| 3 | 0x760ce4 | 0x760d03 | 8 |
| 4 | 0x760d04 | 0x760d1f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleDuck * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AbortBecauseOfOtherDuck["AbortBecauseOfOtherDuck"]
    AbortBecauseOfOtherDuck_caller["AbortBecauseOfOtherDuck"]
    AbortBecauseOfOtherDuck_caller --> AbortBecauseOfOtherDuck
    SetFinishCallback_callee["SetFinishCallback"]
    AbortBecauseOfOtherDuck -->|"call"| SetFinishCallback_callee
    SetFinishCallback_callee["SetFinishCallback"]
    AbortBecauseOfOtherDuck -->|"call"| SetFinishCallback_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AbortBecauseOfOtherDuck` | `CTaskSimpleDuck` | `0x324f40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x760cd4` | No | Yes | SetFinishCallback |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x760cfc` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943850` | — | — | DATA | No | Yes |
| `0x324f4c` | CTaskSimpleDuck::AbortBecauseOfOtherDuck | CTaskSimpleDuck | COMPUTED_CALL | Yes | Yes |
| `0x884040` | — | — | INDIRECTION | No | Yes |
| `0x900380` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleDuck::AbortBecauseOfOtherDuck | CTaskSimpleDuck | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleDuck`

```mermaid
classDiagram
    class CTaskSimpleDuck {
        CTaskSimple super_CTaskSimple
        uint32 m_nStartTime
        uint16 m_nLengthOfDuck
        int16 m_nShotWhizzingCounter
        CAnimBlendAssociation * m_pDuckAnim
        ControlDuckMove()
        CanPedDuck()
        SetControlType()
        AbortBecauseOfOtherDuck()
        ForceStopMove()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b248`
