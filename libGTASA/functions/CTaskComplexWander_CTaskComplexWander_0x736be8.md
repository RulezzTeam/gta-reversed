# Function: `CTaskComplexWander`

> **Qualified Name:** `CTaskComplexWander::CTaskComplexWander`

| Property | Value |
| -------- | ----- |
| **Address** | `0x736be8` |
| **Signature** | `void CTaskComplexWander(CTaskComplexWander * this, int iMoveState, UINT8 iDir, bool bWanderSensibly, float targetRadius)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWander` |
| **Class** | `CTaskComplexWander` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x736be8` .. `0x736c63` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:3000
DWARF DIE: fc1d15
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexWander(CTaskComplexWander * this, int iMoveState, UINT8 iDir, bool bWanderSensibly, float targetRadius)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x736be8
 * Qualified namespace: CTaskComplexWander
 * Class / struct (namespace): CTaskComplexWander
 * Signature: void CTaskComplexWander(CTaskComplexWander * this, int iMoveState, UINT8 iDir, bool bWanderSensibly, float targetRadius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: typedef UINT8 uchar | typedef UINT8 uchar
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 */

/* TaskGoTo.cpp:3000
   DWARF DIE: fc1d15
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexWander(CTaskComplexWander * this, int iMoveState,
   UINT8 iDir, bool bWanderSensibly, float targetRadius) */

void __thiscall
CTaskComplexWander::CTaskComplexWander
          (CTaskComplexWander *this,int iMoveState,UINT8 iDir,bool bWanderSensibly,
          float targetRadius)

{
  byte bVar1;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  bVar1 = this->field_0x30;
                    /* Begin: inline void CNodeAddress(CNodeAddress * this)
                       Begin: inline void SetEmpty(CNodeAddress * this) */
  this->m_iMoveState = iMoveState;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexWander_00939320;
  this->m_iDir = iDir;
  this->m_targetRadius = targetRadius;
  (this->m_LastNode).Region = 0xffff;
  (this->m_NextNode).Region = 0xffff;
  this->m_lastUpdateDirFrameCount = 0;
  this->field_0x30 = bVar1 & 0xf0 | bWanderSensibly;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x736c10` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000008e, 8)` | Direct function call |
| 1 | `0x736c10` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x736c1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x736c1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x736c24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 5 | `0x736c24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x736c2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000086, 8), (unique, 0x10000096, 8)` | Store value to memory address |
| 7 | `0x736c2c` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0x939320, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x736c2c` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x736c2c` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x10000036, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x736c2c` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x736c2c` | **CAST** | `(unique, 0x10000096, 8)` | `(unique, 0x1000001e, 8)` | Type cast without changing bit representation |
| 12 | `0x736c34` | **INT_AND** | `(unique, 0x10000015, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 13 | `0x736c34` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000015, 1), (register, 0x4018, 1)` | Bitwise OR |
| 14 | `0x736c38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 15 | `0x736c38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x736c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 17 | `0x736c3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x736c40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000056, 8), (const, 0xffff, 2)` | Store value to memory address |
| 19 | `0x736c40` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x736c40` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x736c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000066, 8), (const, 0xffff, 2)` | Store value to memory address |
| 22 | `0x736c44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x736c44` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x736c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x736c48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x736c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 27 | `0x736c4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x736c60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iDir | (register, 0x4010, 1) | ? | — | 68 | 68 | 0 |
| iMoveState | (register, 0x4008, 4) | ? | — | 46 | 46 | 0 |
| targetRadius | (register, 0x5000, 4) | ? | — | 70 | 70 | 0 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 40 | 63 | 23 |
| bWanderSensibly | (register, 0x4018, 1) | ? | — | 64 | 64 | 0 |
| this | (register, 0x4000, 8) | ? | — | 181 | 194 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iDir | typedef UINT8 uchar | 1 |
| iMoveState | int | 1 |
| targetRadius | float | 1 |
| bWanderSensibly | bool | 1 |
| this | CTaskComplexWander * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 16

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x736be8 | — |
| stmt_0 | StmtNode | call | 0x736c10 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000008e, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x736c10 | 1 |
| expr_3 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x736c1c | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x736c1c | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | store | 0x736c24 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x736c24 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | store | 0x736c2c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000086, 8), (unique, 0x10000096, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x736c2c | 7 |
| expr_15 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0x939320, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x736c2c | 8 |
| expr_17 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x736c2c | 9 |
| expr_19 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x10000036, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x736c2c | 10 |
| expr_21 | ExprNode | (unique, 0x10000086, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x736c2c | 11 |
| expr_23 | ExprNode | (unique, 0x10000096, 8) (unique, 0x1000001e, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x736c34 | 12 |
| expr_25 | ExprNode | (unique, 0x10000015, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x736c34 | 13 |
| expr_27 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000015, 1), (register, 0x4018, 1) | — | — |
| stmt_28 | StmtNode | store | 0x736c38 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x736c38 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_32 | StmtNode | store | 0x736c3c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x736c3c | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | store | 0x736c40 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000056, 8), (const, 0xffff, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x736c40 | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x736c40 | 20 |
| expr_41 | ExprNode | (unique, 0x10000056, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | store | 0x736c44 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000066, 8), (const, 0xffff, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x736c44 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x736c44 | 23 |
| expr_47 | ExprNode | (unique, 0x10000066, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | store | 0x736c48 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x736c48 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_52 | StmtNode | store | 0x736c4c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x736c4c | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | return | 0x736c60 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x736c10 | (ram, 0x329ba0, 8)((unique, 0x1000008e, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000008e, 8) | inferred |
| 1 | 0x736c10 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x736c1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x736c1c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 4 | 0x736c24 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 5 | 0x736c24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x736c2c | *((unique, 0x10000086, 8)) = (unique, 0x10000096, 8) |  | (const, 0x1b1, 4), (unique, 0x10000086, 8), (unique, 0x10000096, 8) | exact |
| 7 | 0x736c2c | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0x939320, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0x939320, 8) | inferred |
| 8 | 0x736c2c | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x736c2c | (unique, 0x1000007e, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (unique, 0x10000036, 8), (const, 0x0, 8) | inferred |
| 10 | 0x736c2c | (unique, 0x10000086, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 11 | 0x736c2c | (unique, 0x10000096, 8) = cast((unique, 0x1000001e, 8)) | (unique, 0x10000096, 8) | (unique, 0x1000001e, 8) | inferred |
| 12 | 0x736c34 | (unique, 0x10000015, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x10000015, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 13 | 0x736c34 | (unique, 0x74700, 1) = int_or((unique, 0x10000015, 1), (register, 0x4018, 1)) | (unique, 0x74700, 1) | (unique, 0x10000015, 1), (register, 0x4018, 1) | inferred |
| 14 | 0x736c38 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 15 | 0x736c38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 16 | 0x736c3c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 17 | 0x736c3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 18 | 0x736c40 | *((unique, 0x10000056, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000056, 8), (const, 0xffff, 2) | exact |
| 19 | 0x736c40 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 20 | 0x736c40 | (unique, 0x10000056, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 21 | 0x736c44 | *((unique, 0x10000066, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000066, 8), (const, 0xffff, 2) | exact |
| 22 | 0x736c44 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 23 | 0x736c44 | (unique, 0x10000066, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 24 | 0x736c48 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 25 | 0x736c48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 26 | 0x736c4c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 27 | 0x736c4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 28 | 0x736c60 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x736be8\n0x736c60"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x736be8 | 0x736c60 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x736be8\n0x736c63"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x736be8 | 0x736c63 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iDir | typedef UINT8 uchar |
| parameter | iMoveState | int |
| parameter | targetRadius | float |
| parameter | bWanderSensibly | bool |
| parameter | this | CTaskComplexWander * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000086, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000056, 8) |
| global_write | addr: (unique, 0x10000066, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexWander["CTaskComplexWander"]
    CTaskComplexWander_caller["CTaskComplexWander"]
    CTaskComplexWander_caller --> CTaskComplexWander
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexWander -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexWander` | `CTaskComplexWander` | `0x32d3a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x736c10` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947a80` | — | — | DATA | No | Yes |
| `0x32d3ac` | CTaskComplexWander::CTaskComplexWander | CTaskComplexWander | COMPUTED_CALL | Yes | Yes |
| `0x882a78` | — | — | INDIRECTION | No | Yes |
| `0x8fa710` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexWander::CTaskComplexWander | CTaskComplexWander | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWander`

```mermaid
classDiagram
    class CTaskComplexWander {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        UINT8 m_iDir
        float m_targetRadius
        CNodeAddress m_LastNode
        ControlSubTask()
        GetWanderTaskByPedType()
        ~CTaskComplexWander()
        ContinueFrom()
        SetDir()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939310`
