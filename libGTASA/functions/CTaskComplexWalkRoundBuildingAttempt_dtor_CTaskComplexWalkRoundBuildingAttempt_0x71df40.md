# Function: `~CTaskComplexWalkRoundBuildingAttempt`

> **Qualified Name:** `CTaskComplexWalkRoundBuildingAttempt::~CTaskComplexWalkRoundBuildingAttempt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71df40` |
| **Signature** | `void ~CTaskComplexWalkRoundBuildingAttempt(CTaskComplexWalkRoundBuildingAttempt * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWalkRoundBuildingAttempt` |
| **Class** | `CTaskComplexWalkRoundBuildingAttempt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x71df40` .. `0x71df9f` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:1681
DWARF DIE: f57e75
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexWalkRoundBuildingAttempt(CTaskComplexWalkRoundBuildingAttempt * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71df40
 * Qualified namespace: CTaskComplexWalkRoundBuildingAttempt
 * Class / struct (namespace): CTaskComplexWalkRoundBuildingAttempt
 * Signature: void ~CTaskComplexWalkRoundBuildingAttempt(CTaskComplexWalkRoundBuildingAttempt * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_delete @ 0x321b30 | CPointRoute
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexWalkRoundBuildingAttempt * | CTaskComplexWalkRoundBuildingAttempt
 * TYPE: CEntity * | CEntity
 * TYPE: CPointRoute * | CPointRoute
 */

/* TaskCollisionResponse.cpp:1681
   DWARF DIE: f57e75
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   ~CTaskComplexWalkRoundBuildingAttempt(CTaskComplexWalkRoundBuildingAttempt * this) */

void __thiscall
CTaskComplexWalkRoundBuildingAttempt::~CTaskComplexWalkRoundBuildingAttempt
          (CTaskComplexWalkRoundBuildingAttempt *this)

{
  CPointRoute *pVoid;
  CEntity *this_00;
  
                    /* Begin: inline void
                       ~CTaskComplexWalkRoundBuildingAttempt(CTaskComplexWalkRoundBuildingAttempt *
                       this) */
  pVoid = this->m_pRoute;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexWalkRoundBuildingAttempt_00937cf0;
  if (pVoid != (CPointRoute *)0x0) {
    CPointRoute::operator_delete(pVoid);
  }
  if (this->m_pCrapRoute != (CPointRoute *)0x0) {
    CPointRoute::operator_delete(this->m_pCrapRoute);
  }
  this_00 = this->m_TargetEntity;
  if (this_00 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this_00,&this->m_TargetEntity);
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71df54` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x71df54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71df60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (unique, 0x10000068, 8)` | Store value to memory address |
| 3 | `0x71df60` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0x937cf0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x71df60` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x71df60` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x71df60` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x71df60` | **CAST** | `(unique, 0x10000068, 8)` | `(unique, 0x10000030, 8)` | Type cast without changing bit representation |
| 8 | `0x71df64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x71df64` | **CBRANCH** | `` | `(ram, 0x71df6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x71df68` | **CALL** | `` | `(ram, 0x321b30, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x71df6c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x71df6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x71df70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x71df70` | **CBRANCH** | `` | `(ram, 0x71df78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x71df74` | **CALL** | `` | `(ram, 0x321b30, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x71df7c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 17 | `0x71df7c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x71df80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x71df80` | **CBRANCH** | `` | `(ram, 0x71df88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x71df84` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 21 | `0x71df8c` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000070, 8)` | Direct function call |
| 22 | `0x71df8c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x71df9c` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x71df9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 61 | 167 | 106 |
| this_00 | (register, 0x4000, 8) | ? | — | 43 | 47 | 4 |
| pVoid | (register, 0x4000, 8) | ? | — | 19 | 34 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWalkRoundBuildingAttempt * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 12

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71df40 | — |
| block_1 | BlockNode | B1 | 0x71df68 | — |
| block_2 | BlockNode | B2 | 0x71df6c | — |
| block_3 | BlockNode | B3 | 0x71df74 | — |
| block_4 | BlockNode | B4 | 0x71df78 | — |
| block_5 | BlockNode | B5 | 0x71df84 | — |
| block_6 | BlockNode | B6 | 0x71df88 | — |
| stmt_0 | StmtNode | load | 0x71df54 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71df54 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | store | 0x71df60 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000060, 8), (unique, 0x10000068, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71df60 | 3 |
| expr_7 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0x937cf0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71df60 | 4 |
| expr_9 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71df60 | 5 |
| expr_11 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x71df60 | 6 |
| expr_13 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71df60 | 7 |
| expr_15 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000030, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71df64 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x71df64 | 9 |
| expr_19 | ExprNode | None (ram, 0x71df6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x71df68 | 10 |
| expr_21 | ExprNode | None (ram, 0x321b30, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | load | 0x71df6c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x71df6c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71df70 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x71df70 | 14 |
| expr_29 | ExprNode | None (ram, 0x71df78, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x71df74 | 15 |
| expr_31 | ExprNode | None (ram, 0x321b30, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | load | 0x71df7c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x71df7c | 17 |
| expr_35 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x71df80 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x71df80 | 19 |
| expr_39 | ExprNode | None (ram, 0x71df88, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | call | 0x71df84 | 20 |
| expr_41 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | call | 0x71df8c | 21 |
| expr_43 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000070, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x71df8c | 22 |
| expr_45 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | call | 0x71df9c | 23 |
| expr_47 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | return | 0x71df9c | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71df54 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x71df54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x71df60 | *((unique, 0x10000060, 8)) = (unique, 0x10000068, 8) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (unique, 0x10000068, 8) | exact |
| 3 | 0x71df60 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0x937cf0, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0x937cf0, 8) | inferred |
| 4 | 0x71df60 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x71df60 | (unique, 0x10000058, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x71df60 | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 7 | 0x71df60 | (unique, 0x10000068, 8) = cast((unique, 0x10000030, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000030, 8) | inferred |
| 8 | 0x71df64 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x71df64 | if ((unique, 0x31600, 1)) goto (ram, 0x71df6c, 1) |  | (ram, 0x71df6c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x71df68 | (ram, 0x321b30, 8)((register, 0x4000, 8)) |  | (ram, 0x321b30, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x71df6c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x71df6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x71df70 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x71df70 | if ((unique, 0x31600, 1)) goto (ram, 0x71df78, 1) |  | (ram, 0x71df78, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x71df74 | (ram, 0x321b30, 8)((register, 0x4000, 8)) |  | (ram, 0x321b30, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x71df7c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 17 | 0x71df7c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 18 | 0x71df80 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x71df80 | if ((unique, 0x31600, 1)) goto (ram, 0x71df88, 1) |  | (ram, 0x71df88, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x71df84 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 21 | 0x71df8c | (ram, 0x31e360, 8)((unique, 0x10000070, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000070, 8) | inferred |
| 22 | 0x71df8c | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 23 | 0x71df9c | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x71df9c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x71df40\n0x71df64"]
    BB1["Block 1\n0x71df68\n0x71df68"]
    BB2["Block 2\n0x71df6c\n0x71df70"]
    BB3["Block 3\n0x71df74\n0x71df74"]
    BB4["Block 4\n0x71df78\n0x71df80"]
    BB5["Block 5\n0x71df84\n0x71df84"]
    BB6["Block 6\n0x71df88\n0x71df9c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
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
| 0 | 0x71df40 | 0x71df64 | 0 | 2 |
| 1 | 0x71df68 | 0x71df68 | 1 | 1 |
| 2 | 0x71df6c | 0x71df70 | 2 | 2 |
| 3 | 0x71df74 | 0x71df74 | 1 | 1 |
| 4 | 0x71df78 | 0x71df80 | 2 | 2 |
| 5 | 0x71df84 | 0x71df84 | 1 | 1 |
| 6 | 0x71df88 | 0x71df9c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x71df40\n0x71df67"]
    BB1["Block 1\n0x71df68\n0x71df6b"]
    BB2["Block 2\n0x71df6c\n0x71df73"]
    BB3["Block 3\n0x71df74\n0x71df77"]
    BB4["Block 4\n0x71df78\n0x71df83"]
    BB5["Block 5\n0x71df84\n0x71df87"]
    BB6["Block 6\n0x71df88\n0x71df9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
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
| 0 | 0x71df40 | 0x71df67 | 10 |
| 1 | 0x71df68 | 0x71df6b | 1 |
| 2 | 0x71df6c | 0x71df73 | 2 |
| 3 | 0x71df74 | 0x71df77 | 1 |
| 4 | 0x71df78 | 0x71df83 | 3 |
| 5 | 0x71df84 | 0x71df87 | 1 |
| 6 | 0x71df88 | 0x71df9f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWalkRoundBuildingAttempt * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000060, 8) |
| call_arg | callee: (ram, 0x321b30, 8) |
| call_arg | callee: (ram, 0x321b30, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexWalkRoundBuildingAttempt["~CTaskComplexWalkRoundBuildingAttempt"]
    operator_delete_callee["operator_delete"]
    _CTaskComplexWalkRoundBuildingAttempt -->|"call"| operator_delete_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexWalkRoundBuildingAttempt -->|"call"| operator_delete_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexWalkRoundBuildingAttempt -->|"call"| CleanUpOldReference_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexWalkRoundBuildingAttempt -->|"call"| _CTaskComplex_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexWalkRoundBuildingAttempt -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_delete` | `CPointRoute` | `0x321b30` | `0x71df68` | No | Yes | operator_delete |
| `operator_delete` | `CPointRoute` | `0x321b30` | `0x71df74` | No | Yes | operator_delete |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x71df84` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x71df8c` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x71df9c` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881b00` | — | — | INDIRECTION | No | Yes |
| `0x8f6768` | — | — | DATA | No | Yes |
| `0x937cf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexWalkRoundBuildingAttempt::~CTaskComplexWalkRoundBuildingAttempt | CTaskComplexWalkRoundBuildingAttempt | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWalkRoundBuildingAttempt`

```mermaid
classDiagram
    class CTaskComplexWalkRoundBuildingAttempt {
        CTaskComplex super_CTaskComplex
        CPointRoute * m_pRoute
        CPointRoute * m_pCrapRoute
        CVector m_vTarget
        CVector m_vPos
        CTaskComplexWalkRoundBuildingAttempt()
        CreateTask()
        CTaskComplexWalkRoundBuildingAttempt()
        CreateTask()
        CTaskComplexWalkRoundBuildingAttempt()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937ce0`
