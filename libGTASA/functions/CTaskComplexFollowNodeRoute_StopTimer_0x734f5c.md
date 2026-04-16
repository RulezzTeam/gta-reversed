# Function: `StopTimer`

> **Qualified Name:** `CTaskComplexFollowNodeRoute::StopTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x734f5c` |
| **Signature** | `void StopTimer(CTaskComplexFollowNodeRoute * this, CEvent * pEvent)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFollowNodeRoute` |
| **Class** | `CTaskComplexFollowNodeRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x734f5c` .. `0x734faf` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:2111
DWARF DIE: fbdb71
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StopTimer(CTaskComplexFollowNodeRoute * this, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x734f5c
 * Qualified namespace: CTaskComplexFollowNodeRoute
 * Class / struct (namespace): CTaskComplexFollowNodeRoute
 * Signature: void StopTimer(CTaskComplexFollowNodeRoute * this, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsTemporaryEvent @ 0x31c200 | CEventHandler
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskComplexFollowNodeRoute * | CTaskComplexFollowNodeRoute
 * TYPE: bool | bool
 */

/* TaskGoTo.cpp:2111
   DWARF DIE: fbdb71
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StopTimer(CTaskComplexFollowNodeRoute * this, CEvent * pEvent) */

void __thiscall
CTaskComplexFollowNodeRoute::StopTimer(CTaskComplexFollowNodeRoute *this,CEvent *pEvent)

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
| 0 | `0x734f70` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c200, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x734f70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x734f74` | **CBRANCH** | `` | `(ram, 0x734fa4, 1), (unique, 0x1000000d, 1)` | Conditional branch based on boolean condition |
| 3 | `0x734f74` | **BOOL_NEGATE** | `(unique, 0x1000000d, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 4 | `0x734f78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x734f78` | **PTRSUB** | `(unique, 0x1000000f, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x734f78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000000f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x734f7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x734f7c` | **CBRANCH** | `` | `(ram, 0x734fa4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x734f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 10 | `0x734f84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x734f84` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x734f84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001f, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x734f8c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000037, 8)` | Load value from memory address |
| 14 | `0x734f8c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 15 | `0x734f8c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x734f8c` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x734f8c` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x734f8c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x1000003f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x734f98` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48000, 4), (ram, 0xcdc558, 4)` | Integer subtraction |
| 20 | `0x734f9c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (unique, 0x47c00, 4)` | Integer addition |
| 21 | `0x734fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 22 | `0x734fa0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x734fa0` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x734fa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x734fa4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x734fac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 27 | `0x734fac` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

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
| pEvent | (register, 0x4008, 8) | ? | — | 19 | 19 | 0 |
| this | (register, 0x4000, 8) | ? | — | 142 | 150 | 8 |
| bVar1 | (register, 0x4000, 1) | ? | — | 19 | 135 | 116 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEvent | CEvent * | 1 |
| this | CTaskComplexFollowNodeRoute * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 61 | Edges: 60

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x734f5c | — |
| block_1 | BlockNode | B1 | 0x734f78 | — |
| block_2 | BlockNode | B2 | 0x734f80 | — |
| block_3 | BlockNode | B3 | 0x734fa4 | — |
| stmt_0 | StmtNode | call | 0x734f70 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x31c200, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x734f70 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x734f74 | 2 |
| expr_5 | ExprNode | None (ram, 0x734fa4, 1), (unique, 0x1000000d, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x734f74 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000d, 1) (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | load | 0x734f78 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x734f78 | 5 |
| expr_11 | ExprNode | (unique, 0x1000000f, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x734f78 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000000f, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x734f7c | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x734f7c | 8 |
| expr_17 | ExprNode | None (ram, 0x734fa4, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | store | 0x734f84 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x734f84 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x21, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x734f84 | 11 |
| expr_23 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x734f84 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001f, 8), (const, 0x9, 8) | — | — |
| stmt_26 | StmtNode | load | 0x734f8c | 13 |
| expr_27 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000037, 8) | — | — |
| stmt_28 | StmtNode | load | 0x734f8c | 14 |
| expr_29 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x734f8c | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x734f8c | 16 |
| expr_33 | ExprNode | (unique, 0x10000037, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x734f8c | 17 |
| expr_35 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x734f8c | 18 |
| expr_37 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000003f, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x734f98 | 19 |
| expr_39 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48000, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x734f9c | 20 |
| expr_41 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_42 | StmtNode | store | 0x734fa0 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x734fa0 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x734fa0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x734fa0 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004f, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x734fa4 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_52 | StmtNode | return | 0x734fac | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x734fac | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x734f70 | (register, 0x4000, 1) = (ram, 0x31c200, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31c200, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x734f70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13, 4) | inferred |
| 2 | 0x734f74 | if ((unique, 0x1000000d, 1)) goto (ram, 0x734fa4, 1) |  | (ram, 0x734fa4, 1), (unique, 0x1000000d, 1) | inferred |
| 3 | 0x734f74 | (unique, 0x1000000d, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000000d, 1) | (register, 0x4000, 1) | inferred |
| 4 | 0x734f78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x734f78 | (unique, 0x1000000f, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x1000000f, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 6 | 0x734f78 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000000f, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000000f, 8), (const, 0x8, 8) | inferred |
| 7 | 0x734f7c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 8 | 0x734f7c | if ((unique, 0x31500, 1)) goto (ram, 0x734fa4, 1) |  | (ram, 0x734fa4, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x734f84 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 10 | 0x734f84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21, 4) | inferred |
| 11 | 0x734f84 | (unique, 0x1000001f, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 12 | 0x734f84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000001f, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001f, 8), (const, 0x9, 8) | inferred |
| 13 | 0x734f8c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000037, 8) | exact |
| 14 | 0x734f8c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 15 | 0x734f8c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 16 | 0x734f8c | (unique, 0x10000037, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 17 | 0x734f8c | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 18 | 0x734f8c | (unique, 0x47f00, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000003f, 8), (const, 0x4, 8) | inferred |
| 19 | 0x734f98 | (unique, 0x79a00, 4) = (unique, 0x48000, 4) - (ram, 0xcdc558, 4) | (unique, 0x79a00, 4) | (unique, 0x48000, 4), (ram, 0xcdc558, 4) | exact |
| 20 | 0x734f9c | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (unique, 0x47c00, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (unique, 0x47c00, 4) | exact |
| 21 | 0x734fa0 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 22 | 0x734fa0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a, 4) | inferred |
| 23 | 0x734fa0 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 24 | 0x734fa0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004f, 8), (const, 0x4, 8) | inferred |
| 25 | 0x734fa4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 26 | 0x734fac | return  |  | (const, 0x0, 8) | inferred |
| 27 | 0x734fac | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x734f5c\n0x734f74"]
    BB1["Block 1\n0x734f78\n0x734f7c"]
    BB2["Block 2\n0x734f80\n0x734fa0"]
    BB3["Block 3\n0x734fa4\n0x734fac"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x734f5c | 0x734f74 | 0 | 2 |
| 1 | 0x734f78 | 0x734f7c | 1 | 2 |
| 2 | 0x734f80 | 0x734fa0 | 1 | 1 |
| 3 | 0x734fa4 | 0x734fac | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x734f5c\n0x734f77"]
    BB1["Block 1\n0x734f78\n0x734f7f"]
    BB2["Block 2\n0x734f80\n0x734fa3"]
    BB3["Block 3\n0x734fa4\n0x734faf"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x734f5c | 0x734f77 | 7 |
| 1 | 0x734f78 | 0x734f7f | 2 |
| 2 | 0x734f80 | 0x734fa3 | 9 |
| 3 | 0x734fa4 | 0x734faf | 3 |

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
| parameter | pEvent | CEvent * |
| parameter | this | CTaskComplexFollowNodeRoute * |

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
| `IsTemporaryEvent` | `CEventHandler` | `0x31c200` | `0x734f70` | No | Yes | IsTemporaryEvent |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8829e8` | — | — | INDIRECTION | No | Yes |
| `0x8fa4c8` | — | — | DATA | No | Yes |
| `0x9392d8` | — | — | DATA | No | Yes |
| `0x939b60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexFollowNodeRoute::StopTimer | CTaskComplexFollowNodeRoute | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFollowNodeRoute`

```mermaid
classDiagram
    class CTaskComplexFollowNodeRoute {
        CTaskComplex super_CTaskComplex
        CVector m_vTarget
        int m_iMoveState
        float m_fTargetRadius
        float m_fSlowDownDistance
        CreateTask()
        CTaskComplexFollowNodeRoute()
        SetTarget()
        CreateTask()
        CTaskComplexFollowNodeRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939298`
