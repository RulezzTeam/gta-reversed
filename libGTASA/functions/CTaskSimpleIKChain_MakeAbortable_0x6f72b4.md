# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleIKChain::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f72b4` |
| **Signature** | `bool MakeAbortable(CTaskSimpleIKChain * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleIKChain` |
| **Class** | `CTaskSimpleIKChain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x6f72b4` .. `0x6f7313` |

## Function Metadata

**Comment:**

TaskBasic.cpp:5129
DWARF DIE: ee21e9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleIKChain * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f72b4
 * Qualified namespace: CTaskSimpleIKChain
 * Class / struct (namespace): CTaskSimpleIKChain
 * Signature: bool MakeAbortable(CTaskSimpleIKChain * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CTaskSimpleIKChain * | CTaskSimpleIKChain
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:5129
   DWARF DIE: ee21e9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleIKChain * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleIKChain::MakeAbortable(CTaskSimpleIKChain *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  uint32 uVar1;
  
  if (iPriority == 2) {
    return true;
  }
                    /* Begin: inline void BlendOut(CTaskSimpleIKChain * this, int32 blendOutTime) */
  if (this->m_isBlendingOut != 0) {
    return false;
  }
  if (this->m_time == -1) {
    this->m_time = 0;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  uVar1 = CTimer::m_snTimeInMilliseconds;
  this->m_isBlendingOut = 1;
  this->m_endTime = uVar1 + 0xfa;
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f72b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x6f72b8` | **CBRANCH** | `` | `(ram, 0x6f72c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6f72c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3 | `0x6f72c4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4 | `0x6f72c4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 5 | `0x6f72c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x6f72c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f72cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x6f72cc` | **CBRANCH** | `` | `(ram, 0x6f72dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6f72d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x6f72d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x6f72d8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 12 | `0x6f72dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x6f72dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f72e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 15 | `0x6f72e4` | **CBRANCH** | `` | `(ram, 0x6f72ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6f72e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x6f72e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6f72e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f72ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6f72ec` | **COPY** | `(unique, 0x1000002f, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 21 | `0x6f7300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 22 | `0x6f7300` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6f7300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f7304` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000002f, 4), (const, 0xfa, 4)` | Integer addition |
| 25 | `0x6f7308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 26 | `0x6f7308` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6f7308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6f7310` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 29 | `0x6f7310` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x6f7310` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iPriority | (register, 0x4010, 4) | ? | — | 5 | 5 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| uVar1 | (unique, 0x1000002f, 4) | ? | — | 58 | 112 | 54 |
| this | (register, 0x4000, 8) | ? | — | 107 | 111 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| this | CTaskSimpleIKChain * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 8

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f72b4 | — |
| block_1 | BlockNode | B1 | 0x6f72c8 | — |
| block_2 | BlockNode | B2 | 0x6f72dc | — |
| block_3 | BlockNode | B3 | 0x6f72e8 | — |
| block_4 | BlockNode | B4 | 0x6f72ec | — |
| block_5 | BlockNode | B5 | 0x6f72d0 | — |
| block_6 | BlockNode | B6 | 0x6f72bc | — |
| stmt_0 | StmtNode | assignment | 0x6f72b4 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6f72b8 | 1 |
| expr_3 | ExprNode | None (ram, 0x6f72c8, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | return | 0x6f72c4 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f72c4 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f72c4 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_10 | StmtNode | load | 0x6f72c8 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f72c8 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f72cc | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x6f72cc | 8 |
| expr_17 | ExprNode | None (ram, 0x6f72dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | return | 0x6f72d8 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f72d8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f72d8 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_24 | StmtNode | load | 0x6f72dc | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f72dc | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f72e0 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x6f72e4 | 15 |
| expr_31 | ExprNode | None (ram, 0x6f72ec, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | store | 0x6f72e8 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f72e8 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f72e8 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f72ec | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f72ec | 20 |
| expr_41 | ExprNode | (unique, 0x1000002f, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_42 | StmtNode | store | 0x6f7300 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f7300 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x36, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f7300 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f7304 | 24 |
| expr_49 | ExprNode | (unique, 0x22f00, 4) (unique, 0x1000002f, 4), (const, 0xfa, 4) | — | — |
| stmt_50 | StmtNode | store | 0x6f7308 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f7308 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f7308 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_56 | StmtNode | return | 0x6f7310 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f7310 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f7310 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f72b4 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x6f72b8 | if ((register, 0x108, 1)) goto (ram, 0x6f72c8, 1) |  | (ram, 0x6f72c8, 1), (register, 0x108, 1) | inferred |
| 2 | 0x6f72c4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 3 | 0x6f72c4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 4 | 0x6f72c4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 5 | 0x6f72c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x6f72c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 7 | 0x6f72cc | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 8 | 0x6f72cc | if ((unique, 0x31500, 1)) goto (ram, 0x6f72dc, 1) |  | (ram, 0x6f72dc, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x6f72d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x6f72d8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x6f72d8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 12 | 0x6f72dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x6f72dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 14 | 0x6f72e0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 15 | 0x6f72e4 | if ((register, 0x108, 1)) goto (ram, 0x6f72ec, 1) |  | (ram, 0x6f72ec, 1), (register, 0x108, 1) | inferred |
| 16 | 0x6f72e8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 17 | 0x6f72e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b, 4) | inferred |
| 18 | 0x6f72e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 19 | 0x6f72ec | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 20 | 0x6f72ec | (unique, 0x1000002f, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000002f, 4) | (ram, 0xcdc558, 4) | inferred |
| 21 | 0x6f7300 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 22 | 0x6f7300 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x36, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x36, 4) | inferred |
| 23 | 0x6f7300 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 24 | 0x6f7304 | (unique, 0x22f00, 4) = (unique, 0x1000002f, 4) + (const, 0xfa, 4) | (unique, 0x22f00, 4) | (unique, 0x1000002f, 4), (const, 0xfa, 4) | exact |
| 25 | 0x6f7308 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 26 | 0x6f7308 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3f, 4) | inferred |
| 27 | 0x6f7308 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 28 | 0x6f7310 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 29 | 0x6f7310 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 30 | 0x6f7310 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6f72b4\n0x6f72b8"]
    BB1["Block 1\n0x6f72c8\n0x6f72cc"]
    BB2["Block 2\n0x6f72dc\n0x6f72e4"]
    BB3["Block 3\n0x6f72e8\n0x6f72e8"]
    BB4["Block 4\n0x6f72ec\n0x6f7310"]
    BB5["Block 5\n0x6f72d0\n0x6f72d8"]
    BB6["Block 6\n0x6f72bc\n0x6f72c4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f72b4 | 0x6f72b8 | 0 | 2 |
| 1 | 0x6f72c8 | 0x6f72cc | 1 | 2 |
| 2 | 0x6f72dc | 0x6f72e4 | 1 | 2 |
| 3 | 0x6f72e8 | 0x6f72e8 | 1 | 1 |
| 4 | 0x6f72ec | 0x6f7310 | 2 | 0 |
| 5 | 0x6f72d0 | 0x6f72d8 | 1 | 0 |
| 6 | 0x6f72bc | 0x6f72c4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6f72b4\n0x6f72bb"]
    BB1["Block 1\n0x6f72bc\n0x6f72c7"]
    BB2["Block 2\n0x6f72c8\n0x6f72cf"]
    BB3["Block 3\n0x6f72d0\n0x6f72db"]
    BB4["Block 4\n0x6f72dc\n0x6f72e7"]
    BB5["Block 5\n0x6f72e8\n0x6f72eb"]
    BB6["Block 6\n0x6f72ec\n0x6f7313"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f72b4 | 0x6f72bb | 2 |
| 1 | 0x6f72bc | 0x6f72c7 | 3 |
| 2 | 0x6f72c8 | 0x6f72cf | 2 |
| 3 | 0x6f72d0 | 0x6f72db | 3 |
| 4 | 0x6f72dc | 0x6f72e7 | 3 |
| 5 | 0x6f72e8 | 0x6f72eb | 1 |
| 6 | 0x6f72ec | 0x6f7313 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | this | CTaskSimpleIKChain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fd48` | — | — | INDIRECTION | No | Yes |
| `0x8eefe8` | — | — | DATA | No | Yes |
| `0x935568` | — | — | DATA | No | Yes |
| `0x9355d8` | — | — | DATA | No | Yes |
| `0x935648` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleIKChain`

```mermaid
classDiagram
    class CTaskSimpleIKChain {
        CTaskSimple super_CTaskSimple
        int32 m_time
        int32 m_blendTime
        IKChain_c * m_pIKChain
        int16 m_slotID
        BlendOut()
        GetIKChain()
        BlendOut()
        CTaskSimpleIKChain()
        virtual ~CTaskSimpleIKChain()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935520`
