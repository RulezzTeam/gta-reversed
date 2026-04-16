# Function: `ComputeResponseDanger`

> **Qualified Name:** `CGroupEventHandler::ComputeResponseDanger`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b081c` |
| **Signature** | `CTaskAllocator * ComputeResponseDanger(CGroupEventHandler * this, CEvent * rEvent, CPedGroup * pPedGroup, CPed * pOriginatorPed)` |
| **Return Type** | `CTaskAllocator *` |
| **Namespace** | `CGroupEventHandler` |
| **Class** | `CGroupEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x6b081c` .. `0x6b087b` |

## Function Metadata

**Comment:**

PedGroup.cpp:2636
DWARF DIE: db4ba3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b081c
 * Qualified namespace: CGroupEventHandler
 * Class / struct (namespace): CGroupEventHandler
 * Signature: CTaskAllocator * ComputeResponseDanger(CGroupEventHandler * this, CEvent * rEvent, CPedGroup * pPedGroup, CPed * pOriginatorPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ComputeFleePedResponse @ 0x6b0978 | CGroupEventHandler
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CPed * | CPed
 * TYPE: CGroupEventHandler * | CGroupEventHandler
 * TYPE: CEvent * | CEvent
 * TYPE: CPedGroup * | CPedGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:2636
   DWARF DIE: db4ba3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTaskAllocator * __thiscall
CGroupEventHandler::ComputeResponseDanger
          (CGroupEventHandler *this,CEvent *rEvent,CPedGroup *pPedGroup,CPed *pOriginatorPed)

{
  CPed *pThreatPed;
  bool8 bDamageOriginator;
  
                    /* Unresolved local var: CEventDanger * eventDanger@[???]
                       Unresolved local var: CEntity * pSourceEntity@[???]
                       Unresolved local var: CTaskAllocator * p@[???]
                       Unresolved local var: int iGroupTaskType@[???]
                       Unresolved local var: int iTaskType@[???] */
  bDamageOriginator = (bool8)pOriginatorPed;
  pThreatPed = (CPed *)(**(code **)(*(long *)this + 0x58))();
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  if (((pThreatPed != (CPed *)0x0) &&
      (((byte)(pThreatPed->super_CPhysical).super_CEntity.m_info & 7) == 3)) &&
     (*(short *)(this + 0xe) == 0x5e1)) {
    ComputeFleePedResponse((CPedGroup *)rEvent,pThreatPed,(CPed *)pPedGroup,bDamageOriginator);
  }
  return (CTaskAllocator *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b081c` | **SUBPIECE** | `(register, 0x4018, 1)` | `(register, 0x4018, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x6b082c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000045, 8)` | Load value from memory address |
| 2 | `0x6b082c` | **CAST** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x6b0834` | **INT_ADD** | `(unique, 0x1000004d, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Integer addition |
| 4 | `0x6b0834` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6b0834` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000004d, 8)` | Type cast without changing bit representation |
| 6 | `0x6b0838` | **CALLIND** | `(unique, 0x10000055, 8)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x6b0838` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6b0838` | **INDIRECT** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6b0838` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000055, 8)` | Type cast without changing bit representation |
| 10 | `0x6b0840` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x6b0840` | **CBRANCH** | `` | `(ram, 0x6b086c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6b0844` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x6b0844` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6b0844` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(unique, 0x1000001d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6b0844` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002d, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6b0848` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000005d, 1), (const, 0x7, 1)` | Bitwise AND |
| 17 | `0x6b0848` | **CAST** | `(unique, 0x1000005d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 18 | `0x6b084c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 19 | `0x6b0850` | **CBRANCH** | `` | `(ram, 0x6b086c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6b0854` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6b0854` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000005e, 8)` | Load value from memory address |
| 22 | `0x6b0854` | **CAST** | `(unique, 0x1000005e, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 23 | `0x6b0858` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x5e1, 2)` | Integer equality comparison (==) |
| 24 | `0x6b085c` | **CBRANCH** | `` | `(ram, 0x6b086c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6b0868` | **CALL** | `` | `(ram, 0x6b0978, 8), (unique, 0x10000066, 8), (register, 0x4000, 8), (...` | Direct function call |
| 26 | `0x6b0868` | **CAST** | `(unique, 0x10000066, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 27 | `0x6b0868` | **CAST** | `(unique, 0x1000006e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 28 | `0x6b0870` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x6b0878` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bDamageOriginator | (register, 0x4018, 1) | ? | — | 66 | 132 | 66 |
| bDamageOriginator | (register, 0x4018, 1) | ? | — | 130 | 132 | 2 |
| pThreatPed | (register, 0x4000, 8) | ? | — | 29 | 179 | 150 |
| this | (register, 0x4000, 8) | ? | — | 48 | 177 | 129 |
| rEvent | (register, 0x4008, 8) | ? | — | 182 | 182 | 0 |
| pOriginatorPed | (register, 0x4018, 8) | ? | — | 130 | 130 | 0 |
| pPedGroup | (register, 0x4010, 8) | ? | — | 127 | 183 | 56 |
| pPedGroup | (register, 0x4010, 8) | ? | — | 127 | 127 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CGroupEventHandler * | 1 |
| rEvent | CEvent * | 1 |
| pOriginatorPed | CPed * | 1 |
| pPedGroup | CPedGroup * | 2 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pThreatPed | CPed * | (register, 0x4000, 8) |
| this | CGroupEventHandler * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 15

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b081c | — |
| block_1 | BlockNode | B1 | 0x6b0844 | — |
| block_2 | BlockNode | B2 | 0x6b0854 | — |
| block_3 | BlockNode | B3 | 0x6b0860 | — |
| block_4 | BlockNode | B4 | 0x6b086c | — |
| stmt_0 | StmtNode | assignment | 0x6b081c | 0 |
| expr_1 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | load | 0x6b082c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000045, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b082c | 2 |
| expr_5 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b0834 | 3 |
| expr_7 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6b0834 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b0834 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004d, 8) | — | — |
| stmt_12 | StmtNode | call | 0x6b0838 | 6 |
| expr_13 | ExprNode | (unique, 0x10000055, 8) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b0838 | 7 |
| expr_15 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x1b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b0838 | 8 |
| expr_17 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (const, 0x1b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b0838 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x10000055, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b0840 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6b0840 | 11 |
| expr_23 | ExprNode | None (ram, 0x6b086c, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6b0844 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b0844 | 13 |
| expr_27 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b0844 | 14 |
| expr_29 | ExprNode | (unique, 0x1000002d, 8) (unique, 0x1000001d, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b0844 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002d, 8), (const, 0x5a, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b0848 | 16 |
| expr_33 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000005d, 1), (const, 0x7, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b0848 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b084c | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x6b0850 | 19 |
| expr_39 | ExprNode | None (ram, 0x6b086c, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b0854 | 20 |
| expr_41 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6b0854 | 21 |
| expr_43 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000005e, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b0854 | 22 |
| expr_45 | ExprNode | (unique, 0x1000005e, 8) (unique, 0xbe00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b0858 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x5e1, 2) | — | — |
| stmt_48 | StmtNode | branch | 0x6b085c | 24 |
| expr_49 | ExprNode | None (ram, 0x6b086c, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | call | 0x6b0868 | 25 |
| expr_51 | ExprNode | None (ram, 0x6b0978, 8), (unique, 0x10000066, 8), (register, 0x4000, 8), (uni... | — | — |
| stmt_52 | StmtNode | assignment | 0x6b0868 | 26 |
| expr_53 | ExprNode | (unique, 0x10000066, 8) (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b0868 | 27 |
| expr_55 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4010, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b0870 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | return | 0x6b0878 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b081c | (register, 0x4018, 1) = subpiece((register, 0x4018, 8), (const, 0x0, 4)) | (register, 0x4018, 1) | (register, 0x4018, 8), (const, 0x0, 4) | inferred |
| 1 | 0x6b082c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000045, 8) | exact |
| 2 | 0x6b082c | (unique, 0x10000045, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x6b0834 | (unique, 0x1000004d, 8) = (register, 0x4040, 8) + (const, 0x58, 8) | (unique, 0x1000004d, 8) | (register, 0x4040, 8), (const, 0x58, 8) | exact |
| 4 | 0x6b0834 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6b0834 | (unique, 0xc200, 8) = cast((unique, 0x1000004d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004d, 8) | inferred |
| 6 | 0x6b0838 | (unique, 0x10000055, 8) = (register, 0x4040, 8)() | (unique, 0x10000055, 8) | (register, 0x4040, 8) | inferred |
| 7 | 0x6b0838 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x1b, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x1b, 4) | inferred |
| 8 | 0x6b0838 | (register, 0x4018, 1) = indirect((register, 0x4018, 1), (const, 0x1b, 4)) | (register, 0x4018, 1) | (register, 0x4018, 1), (const, 0x1b, 4) | inferred |
| 9 | 0x6b0838 | (register, 0x4000, 8) = cast((unique, 0x10000055, 8)) | (register, 0x4000, 8) | (unique, 0x10000055, 8) | inferred |
| 10 | 0x6b0840 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6b0840 | if ((unique, 0x31600, 1)) goto (ram, 0x6b086c, 1) |  | (ram, 0x6b086c, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x6b0844 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x6b0844 | (unique, 0x1000001d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6b0844 | (unique, 0x1000002d, 8) = ptrsub((unique, 0x1000001d, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (unique, 0x1000001d, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6b0844 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002d, 8), (const, 0x5a, 8) | inferred |
| 16 | 0x6b0848 | (unique, 0x24300, 1) = int_and((unique, 0x1000005d, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000005d, 1), (const, 0x7, 1) | inferred |
| 17 | 0x6b0848 | (unique, 0x1000005d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000005d, 1) | (unique, 0x4a100, 1) | inferred |
| 18 | 0x6b084c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 19 | 0x6b0850 | if ((register, 0x108, 1)) goto (ram, 0x6b086c, 1) |  | (ram, 0x6b086c, 1), (register, 0x108, 1) | inferred |
| 20 | 0x6b0854 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 21 | 0x6b0854 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000005e, 8) | exact |
| 22 | 0x6b0854 | (unique, 0x1000005e, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000005e, 8) | (unique, 0xbe00, 8) | inferred |
| 23 | 0x6b0858 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x5e1, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x5e1, 2) | inferred |
| 24 | 0x6b085c | if ((register, 0x108, 1)) goto (ram, 0x6b086c, 1) |  | (ram, 0x6b086c, 1), (register, 0x108, 1) | inferred |
| 25 | 0x6b0868 | (ram, 0x6b0978, 8)((unique, 0x10000066, 8), (register, 0x4000, 8), (unique, 0x1000006e, 8), (register, 0x4018, 1)) |  | (ram, 0x6b0978, 8), (unique, 0x10000066, 8), (register, 0x4000, 8),... | inferred |
| 26 | 0x6b0868 | (unique, 0x10000066, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000066, 8) | (register, 0x4008, 8) | inferred |
| 27 | 0x6b0868 | (unique, 0x1000006e, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000006e, 8) | (register, 0x4010, 8) | inferred |
| 28 | 0x6b0870 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x6b0878 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6b081c\n0x6b0840"]
    BB1["Block 1\n0x6b0844\n0x6b0850"]
    BB2["Block 2\n0x6b0854\n0x6b085c"]
    BB3["Block 3\n0x6b0860\n0x6b0868"]
    BB4["Block 4\n0x6b086c\n0x6b0878"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b081c | 0x6b0840 | 0 | 2 |
| 1 | 0x6b0844 | 0x6b0850 | 1 | 2 |
| 2 | 0x6b0854 | 0x6b085c | 1 | 2 |
| 3 | 0x6b0860 | 0x6b0868 | 1 | 1 |
| 4 | 0x6b086c | 0x6b0878 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6b081c\n0x6b0843"]
    BB1["Block 1\n0x6b0844\n0x6b0853"]
    BB2["Block 2\n0x6b0854\n0x6b085f"]
    BB3["Block 3\n0x6b0860\n0x6b086b"]
    BB4["Block 4\n0x6b086c\n0x6b087b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b081c | 0x6b0843 | 10 |
| 1 | 0x6b0844 | 0x6b0853 | 4 |
| 2 | 0x6b0854 | 0x6b085f | 3 |
| 3 | 0x6b0860 | 0x6b086b | 3 |
| 4 | 0x6b086c | 0x6b087b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CGroupEventHandler * |
| parameter | rEvent | CEvent * |
| parameter | pOriginatorPed | CPed * |
| parameter | pPedGroup | CPedGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x6b0978, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeResponseDanger["ComputeResponseDanger"]
    None_callee[""]
    ComputeResponseDanger --->|"indirect"| None_callee
    ComputeFleePedResponse_callee["ComputeFleePedResponse"]
    ComputeResponseDanger -->|"call"| ComputeFleePedResponse_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6b0838` | Yes | No |  |
| `ComputeFleePedResponse` | `CGroupEventHandler` | `0x6b0978` | `0x6b0868` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d640` | — | — | INDIRECTION | No | Yes |
| `0x8e4f00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGroupEventHandler::ComputeResponseDanger | CGroupEventHandler | WRITE | Yes | Yes |

## Class Context: `CGroupEventHandler`

```mermaid
classDiagram
    class CGroupEventHandler {
        undefined ?
        ComputeEventResponseTasks()
        ComputeResponseLeaderEnteredCar()
        ComputeResponseLeaderExitedCar()
        ComputeResponsLeaderQuitEnteringCar()
        ComputeResponseLeaderEnterExit()
    }
    note "No inheritance relations found"
```

