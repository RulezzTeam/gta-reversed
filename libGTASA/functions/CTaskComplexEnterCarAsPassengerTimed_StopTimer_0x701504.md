# Function: `StopTimer`

> **Qualified Name:** `CTaskComplexEnterCarAsPassengerTimed::StopTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x701504` |
| **Signature** | `void StopTimer(CTaskComplexEnterCarAsPassengerTimed * this, CEvent * pEvent)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexEnterCarAsPassengerTimed` |
| **Class** | `CTaskComplexEnterCarAsPassengerTimed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x701504` .. `0x701557` |

## Function Metadata

**Comment:**

TaskCar.cpp:3942
DWARF DIE: f015c1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StopTimer(CTaskComplexEnterCarAsPassengerTimed * this, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x701504
 * Qualified namespace: CTaskComplexEnterCarAsPassengerTimed
 * Class / struct (namespace): CTaskComplexEnterCarAsPassengerTimed
 * Signature: void StopTimer(CTaskComplexEnterCarAsPassengerTimed * this, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsTemporaryEvent @ 0x31c200 | CEventHandler
 * TYPE: CTaskComplexEnterCarAsPassengerTimed * | CTaskComplexEnterCarAsPassengerTimed
 * TYPE: bool | bool
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:3942
   DWARF DIE: f015c1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StopTimer(CTaskComplexEnterCarAsPassengerTimed * this, CEvent *
   pEvent) */

void __thiscall
CTaskComplexEnterCarAsPassengerTimed::StopTimer
          (CTaskComplexEnterCarAsPassengerTimed *this,CEvent *pEvent)

{
  bool bVar1;
  
  bVar1 = CEventHandler::IsTemporaryEvent(pEvent);
                    /* Begin: inline void Stop(CTaskTimer * this) */
  if ((!bVar1) && ((this->m_timer).m_bIsActive != '\0')) {
    (this->m_timer).m_bIsStopped = '\x01';
                    /* Begin: inline int32 GetTimeElapsed(CTaskTimer * this)
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
    (this->m_timer).m_iDuration =
         ((this->m_timer).m_iDuration - CTimer::m_snTimeInMilliseconds) +
         (this->m_timer).m_iStartTime;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x701518` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c200, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x701518` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x70151c` | **CBRANCH** | `` | `(ram, 0x70154c, 1), (unique, 0x1000000d, 1)` | Conditional branch based on boolean condition |
| 3 | `0x70151c` | **BOOL_NEGATE** | `(unique, 0x1000000d, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 4 | `0x701520` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x701520` | **PTRSUB** | `(unique, 0x1000000f, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x701520` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000000f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x701524` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x701524` | **CBRANCH** | `` | `(ram, 0x70154c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x70152c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 10 | `0x70152c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x70152c` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x70152c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001f, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x701534` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000037, 8)` | Load value from memory address |
| 14 | `0x701534` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 15 | `0x701534` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x701534` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x701534` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x701534` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x1000003f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x701540` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48000, 4), (ram, 0xcdc558, 4)` | Integer subtraction |
| 20 | `0x701544` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (unique, 0x47c00, 4)` | Integer addition |
| 21 | `0x701548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 22 | `0x701548` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x701548` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x701548` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x70154c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x701554` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 27 | `0x701554` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 142 | 150 | 8 |
| bVar1 | (register, 0x4000, 1) | ? | — | 19 | 135 | 116 |
| pEvent | (register, 0x4008, 8) | ? | — | 19 | 19 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEnterCarAsPassengerTimed * | 1 |
| pEvent | CEvent * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 61 | Edges: 60

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x701504 | — |
| block_1 | BlockNode | B1 | 0x701520 | — |
| block_2 | BlockNode | B2 | 0x701528 | — |
| block_3 | BlockNode | B3 | 0x70154c | — |
| stmt_0 | StmtNode | call | 0x701518 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x31c200, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x701518 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x70151c | 2 |
| expr_5 | ExprNode | None (ram, 0x70154c, 1), (unique, 0x1000000d, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x70151c | 3 |
| expr_7 | ExprNode | (unique, 0x1000000d, 1) (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | load | 0x701520 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x701520 | 5 |
| expr_11 | ExprNode | (unique, 0x1000000f, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x701520 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000000f, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x701524 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x701524 | 8 |
| expr_17 | ExprNode | None (ram, 0x70154c, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | store | 0x70152c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x70152c | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x21, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x70152c | 11 |
| expr_23 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70152c | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001f, 8), (const, 0x9, 8) | — | — |
| stmt_26 | StmtNode | load | 0x701534 | 13 |
| expr_27 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000037, 8) | — | — |
| stmt_28 | StmtNode | load | 0x701534 | 14 |
| expr_29 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x701534 | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x701534 | 16 |
| expr_33 | ExprNode | (unique, 0x10000037, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x701534 | 17 |
| expr_35 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x701534 | 18 |
| expr_37 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000003f, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x701540 | 19 |
| expr_39 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48000, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x701544 | 20 |
| expr_41 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_42 | StmtNode | store | 0x701548 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x701548 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x701548 | 23 |
| expr_47 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x701548 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004f, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x70154c | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_52 | StmtNode | return | 0x701554 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x701554 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x701518 | (register, 0x4000, 1) = (ram, 0x31c200, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31c200, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x701518 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13, 4) | inferred |
| 2 | 0x70151c | if ((unique, 0x1000000d, 1)) goto (ram, 0x70154c, 1) |  | (ram, 0x70154c, 1), (unique, 0x1000000d, 1) | inferred |
| 3 | 0x70151c | (unique, 0x1000000d, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000000d, 1) | (register, 0x4000, 1) | inferred |
| 4 | 0x701520 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x701520 | (unique, 0x1000000f, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000000f, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 6 | 0x701520 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000000f, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000000f, 8), (const, 0x8, 8) | inferred |
| 7 | 0x701524 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 8 | 0x701524 | if ((unique, 0x31500, 1)) goto (ram, 0x70154c, 1) |  | (ram, 0x70154c, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x70152c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 10 | 0x70152c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21, 4) | inferred |
| 11 | 0x70152c | (unique, 0x1000001f, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 12 | 0x70152c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000001f, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001f, 8), (const, 0x9, 8) | inferred |
| 13 | 0x701534 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000037, 8) | exact |
| 14 | 0x701534 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 15 | 0x701534 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 16 | 0x701534 | (unique, 0x10000037, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 17 | 0x701534 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 18 | 0x701534 | (unique, 0x47f00, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000003f, 8), (const, 0x4, 8) | inferred |
| 19 | 0x701540 | (unique, 0x79a00, 4) = (unique, 0x48000, 4) - (ram, 0xcdc558, 4) | (unique, 0x79a00, 4) | (unique, 0x48000, 4), (ram, 0xcdc558, 4) | exact |
| 20 | 0x701544 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (unique, 0x47c00, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (unique, 0x47c00, 4) | exact |
| 21 | 0x701548 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 22 | 0x701548 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a, 4) | inferred |
| 23 | 0x701548 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 24 | 0x701548 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004f, 8), (const, 0x4, 8) | inferred |
| 25 | 0x70154c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 26 | 0x701554 | return  |  | (const, 0x0, 8) | inferred |
| 27 | 0x701554 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x701504\n0x70151c"]
    BB1["Block 1\n0x701520\n0x701524"]
    BB2["Block 2\n0x701528\n0x701548"]
    BB3["Block 3\n0x70154c\n0x701554"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x701504 | 0x70151c | 0 | 2 |
| 1 | 0x701520 | 0x701524 | 1 | 2 |
| 2 | 0x701528 | 0x701548 | 1 | 1 |
| 3 | 0x70154c | 0x701554 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x701504\n0x70151f"]
    BB1["Block 1\n0x701520\n0x701527"]
    BB2["Block 2\n0x701528\n0x70154b"]
    BB3["Block 3\n0x70154c\n0x701557"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x701504 | 0x70151f | 7 |
| 1 | 0x701520 | 0x701527 | 2 |
| 2 | 0x701528 | 0x70154b | 9 |
| 3 | 0x70154c | 0x701557 | 3 |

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
| parameter | this | CTaskComplexEnterCarAsPassengerTimed * |
| parameter | pEvent | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopTimer["StopTimer"]
    IsTemporaryEvent_callee["IsTemporaryEvent"]
    StopTimer -->|"call"| IsTemporaryEvent_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsTemporaryEvent` | `CEventHandler` | `0x31c200` | `0x701518` | No | Yes | IsTemporaryEvent |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8806f8` | — | — | INDIRECTION | No | Yes |
| `0x8f15f8` | — | — | DATA | No | Yes |
| `0x9361a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexEnterCarAsPassengerTimed::StopTimer | CTaskComplexEnterCarAsPassengerTimed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEnterCarAsPassengerTimed`

```mermaid
classDiagram
    class CTaskComplexEnterCarAsPassengerTimed {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTime
        int m_iTargetSeat
        bool m_bCarryOnAfterFallingOff
        CTaskComplexEnterCarAsPassengerTimed()
        CreateTask()
        CreateTask()
        CTaskComplexEnterCarAsPassengerTimed()
        virtual ~CTaskComplexEnterCarAsPassengerTimed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936160`
