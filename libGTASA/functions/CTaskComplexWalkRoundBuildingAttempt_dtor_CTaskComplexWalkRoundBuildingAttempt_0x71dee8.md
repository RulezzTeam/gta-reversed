# Function: `~CTaskComplexWalkRoundBuildingAttempt`

> **Qualified Name:** `CTaskComplexWalkRoundBuildingAttempt::~CTaskComplexWalkRoundBuildingAttempt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71dee8` |
| **Signature** | `void ~CTaskComplexWalkRoundBuildingAttempt(CTaskComplexWalkRoundBuildingAttempt * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWalkRoundBuildingAttempt` |
| **Class** | `CTaskComplexWalkRoundBuildingAttempt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x71dee8` .. `0x71df3f` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:1681
DWARF DIE: f57e34
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexWalkRoundBuildingAttempt(CTaskComplexWalkRoundBuildingAttempt * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71dee8
 * Qualified namespace: CTaskComplexWalkRoundBuildingAttempt
 * Class / struct (namespace): CTaskComplexWalkRoundBuildingAttempt
 * Signature: void ~CTaskComplexWalkRoundBuildingAttempt(CTaskComplexWalkRoundBuildingAttempt * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_delete @ 0x321b30 | CPointRoute
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * TYPE: CPointRoute * | CPointRoute
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskComplexWalkRoundBuildingAttempt * | CTaskComplexWalkRoundBuildingAttempt
 */

/* TaskCollisionResponse.cpp:1681
   DWARF DIE: f57e34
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
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71defc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x71defc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71df08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000057, 8), (unique, 0x1000005f, 8)` | Store value to memory address |
| 3 | `0x71df08` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(const, 0x0, 8), (const, 0x937cf0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x71df08` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x71df08` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(unique, 0x10000037, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x71df08` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(unique, 0x1000004f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x71df08` | **CAST** | `(unique, 0x1000005f, 8)` | `(unique, 0x10000027, 8)` | Type cast without changing bit representation |
| 8 | `0x71df0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x71df0c` | **CBRANCH** | `` | `(ram, 0x71df14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x71df10` | **CALL** | `` | `(ram, 0x321b30, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x71df14` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x71df14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x71df18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x71df18` | **CBRANCH** | `` | `(ram, 0x71df20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x71df1c` | **CALL** | `` | `(ram, 0x321b30, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x71df24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 17 | `0x71df24` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x71df28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x71df28` | **CBRANCH** | `` | `(ram, 0x71df30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x71df2c` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 21 | `0x71df3c` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000067, 8)` | Direct function call |
| 22 | `0x71df3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x71df3c` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| pVoid | (register, 0x4000, 8) | ? | — | 19 | 34 | 15 |
| this_00 | (register, 0x4000, 8) | ? | — | 43 | 47 | 4 |
| this | (register, 0x4000, 8) | ? | — | 145 | 152 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWalkRoundBuildingAttempt * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71dee8 | — |
| block_1 | BlockNode | B1 | 0x71df10 | — |
| block_2 | BlockNode | B2 | 0x71df14 | — |
| block_3 | BlockNode | B3 | 0x71df1c | — |
| block_4 | BlockNode | B4 | 0x71df20 | — |
| block_5 | BlockNode | B5 | 0x71df2c | — |
| block_6 | BlockNode | B6 | 0x71df30 | — |
| stmt_0 | StmtNode | load | 0x71defc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71defc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | store | 0x71df08 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000057, 8), (unique, 0x1000005f, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71df08 | 3 |
| expr_7 | ExprNode | (unique, 0x10000027, 8) (const, 0x0, 8), (const, 0x937cf0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71df08 | 4 |
| expr_9 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71df08 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004f, 8) (unique, 0x10000037, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x71df08 | 6 |
| expr_13 | ExprNode | (unique, 0x10000057, 8) (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71df08 | 7 |
| expr_15 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x10000027, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71df0c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x71df0c | 9 |
| expr_19 | ExprNode | None (ram, 0x71df14, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x71df10 | 10 |
| expr_21 | ExprNode | None (ram, 0x321b30, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | load | 0x71df14 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x71df14 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71df18 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x71df18 | 14 |
| expr_29 | ExprNode | None (ram, 0x71df20, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x71df1c | 15 |
| expr_31 | ExprNode | None (ram, 0x321b30, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | load | 0x71df24 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x71df24 | 17 |
| expr_35 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x71df28 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x71df28 | 19 |
| expr_39 | ExprNode | None (ram, 0x71df30, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | call | 0x71df2c | 20 |
| expr_41 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | call | 0x71df3c | 21 |
| expr_43 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000067, 8) | — | — |
| stmt_44 | StmtNode | return | 0x71df3c | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x71df3c | 23 |
| expr_47 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71defc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x71defc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x71df08 | *((unique, 0x10000057, 8)) = (unique, 0x1000005f, 8) |  | (const, 0x1b1, 4), (unique, 0x10000057, 8), (unique, 0x1000005f, 8) | exact |
| 3 | 0x71df08 | (unique, 0x10000027, 8) = ptrsub((const, 0x0, 8), (const, 0x937cf0, 8)) | (unique, 0x10000027, 8) | (const, 0x0, 8), (const, 0x937cf0, 8) | inferred |
| 4 | 0x71df08 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x71df08 | (unique, 0x1000004f, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (unique, 0x10000037, 8), (const, 0x0, 8) | inferred |
| 6 | 0x71df08 | (unique, 0x10000057, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (unique, 0x1000004f, 8), (const, 0x0, 8) | inferred |
| 7 | 0x71df08 | (unique, 0x1000005f, 8) = cast((unique, 0x10000027, 8)) | (unique, 0x1000005f, 8) | (unique, 0x10000027, 8) | inferred |
| 8 | 0x71df0c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x71df0c | if ((unique, 0x31600, 1)) goto (ram, 0x71df14, 1) |  | (ram, 0x71df14, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x71df10 | (ram, 0x321b30, 8)((register, 0x4000, 8)) |  | (ram, 0x321b30, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x71df14 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x71df14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x71df18 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x71df18 | if ((unique, 0x31600, 1)) goto (ram, 0x71df20, 1) |  | (ram, 0x71df20, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x71df1c | (ram, 0x321b30, 8)((register, 0x4000, 8)) |  | (ram, 0x321b30, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x71df24 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 17 | 0x71df24 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 18 | 0x71df28 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x71df28 | if ((unique, 0x31600, 1)) goto (ram, 0x71df30, 1) |  | (ram, 0x71df30, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x71df2c | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 21 | 0x71df3c | (ram, 0x31e360, 8)((unique, 0x10000067, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000067, 8) | inferred |
| 22 | 0x71df3c | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x71df3c | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x71dee8\n0x71df0c"]
    BB1["Block 1\n0x71df10\n0x71df10"]
    BB2["Block 2\n0x71df14\n0x71df18"]
    BB3["Block 3\n0x71df1c\n0x71df1c"]
    BB4["Block 4\n0x71df20\n0x71df28"]
    BB5["Block 5\n0x71df2c\n0x71df2c"]
    BB6["Block 6\n0x71df30\n0x71df3c"]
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
| 0 | 0x71dee8 | 0x71df0c | 0 | 2 |
| 1 | 0x71df10 | 0x71df10 | 1 | 1 |
| 2 | 0x71df14 | 0x71df18 | 2 | 2 |
| 3 | 0x71df1c | 0x71df1c | 1 | 1 |
| 4 | 0x71df20 | 0x71df28 | 2 | 2 |
| 5 | 0x71df2c | 0x71df2c | 1 | 1 |
| 6 | 0x71df30 | 0x71df3c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x71dee8\n0x71df0f"]
    BB1["Block 1\n0x71df10\n0x71df13"]
    BB2["Block 2\n0x71df14\n0x71df1b"]
    BB3["Block 3\n0x71df1c\n0x71df1f"]
    BB4["Block 4\n0x71df20\n0x71df2b"]
    BB5["Block 5\n0x71df2c\n0x71df2f"]
    BB6["Block 6\n0x71df30\n0x71df3f"]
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
| 0 | 0x71dee8 | 0x71df0f | 10 |
| 1 | 0x71df10 | 0x71df13 | 1 |
| 2 | 0x71df14 | 0x71df1b | 2 |
| 3 | 0x71df1c | 0x71df1f | 1 |
| 4 | 0x71df20 | 0x71df2b | 3 |
| 5 | 0x71df2c | 0x71df2f | 1 |
| 6 | 0x71df30 | 0x71df3f | 4 |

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
| global_write | addr: (unique, 0x10000057, 8) |
| call_arg | callee: (ram, 0x321b30, 8) |
| call_arg | callee: (ram, 0x321b30, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_delete` | `CPointRoute` | `0x321b30` | `0x71df10` | No | Yes | operator_delete |
| `operator_delete` | `CPointRoute` | `0x321b30` | `0x71df1c` | No | Yes | operator_delete |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x71df2c` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x71df3c` | No | Yes | ~CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881af8` | — | — | INDIRECTION | No | Yes |
| `0x8f6748` | — | — | DATA | No | Yes |
| `0x937cf0` | — | — | DATA | No | Yes |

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
