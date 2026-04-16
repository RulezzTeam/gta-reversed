# Function: `ComputeReallyLowHealthResponse`

> **Qualified Name:** `CEventHandler::ComputeReallyLowHealthResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5582dc` |
| **Signature** | `void ComputeReallyLowHealthResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x5582dc` .. `0x558357` |

## Function Metadata

**Comment:**

EventHandler.cpp:5834
DWARF DIE: 7ec80a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeReallyLowHealthResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5582dc
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputeReallyLowHealthResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexEvasiveDiveAndGetUp @ 0x328330 | CTaskComplexEvasiveDiveAndGetUp
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CEvent * | CEvent
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexEvasiveDiveAndGetUp * | CTaskComplexEvasiveDiveAndGetUp
 * TYPE: CEventHandler * | CEventHandler
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:5834
   DWARF DIE: 7ec80a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeReallyLowHealthResponse(CEventHandler * this, CEvent *
   pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputeReallyLowHealthResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  CTaskComplexEvasiveDiveAndGetUp *this_00;
  RwV3d local_30;
  
                    /* Unresolved local var: CEventHealthReallyLow * pEventHealthReallyLow@[???]
                       Unresolved local var: int iTaskType@[???] */
                    /* Begin: inline int GetResponseTaskType(CEventEditableResponse * this) */
  if (*(short *)&pEvent->field_0xe == 200) {
    this_00 = (CTaskComplexEvasiveDiveAndGetUp *)0x0;
  }
  else {
    if (*(short *)&pEvent->field_0xe != 0x201) {
      return;
    }
    this_00 = CTask::operator_new(0x38);
    local_30.x = 0.0;
    local_30.y = 0.0;
                    /* Begin: inline void
                       CTaskComplexDiveFromAttachedEntityAndGetUp(CTaskComplexDiveFromAttachedEntityAndGetUp
                       * this, int iUnconsciousTime) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_30.z = 0.0;
    CTaskComplexEvasiveDiveAndGetUp::CTaskComplexEvasiveDiveAndGetUp
              (this_00,(CVehicle *)0x0,0,(CVector *)&local_30,true);
    (this_00->super_CTaskComplex).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexEvasiveDiveAndGetUp_00937f48;
  }
  this->m_pTaskEventResponse = (CTask *)this_00;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5582dc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5582ec` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8)` | Load value from memory address |
| 2 | `0x5582ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5582ec` | **CAST** | `(unique, 0x1000005a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 4 | `0x5582f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xc8, 2)` | Integer equality comparison (==) |
| 5 | `0x5582f8` | **CBRANCH** | `` | `(ram, 0x558340, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5582fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x201, 2)` | Integer inequality comparison (!=) |
| 7 | `0x558300` | **CBRANCH** | `` | `(ram, 0x558348, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x558308` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 9 | `0x558320` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 10 | `0x558320` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x558320` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x558324` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x558328` | **CALL** | `` | `(ram, 0x328330, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 14 | `0x558328` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x558328` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x558328` | **CAST** | `(unique, 0x10000062, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 17 | `0x558338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000052, 8), (unique, 0x1000006a, 8)` | Store value to memory address |
| 18 | `0x558338` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0x937f48, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x558338` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x558338` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x558338` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x558338` | **CAST** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000022, 8)` | Type cast without changing bit representation |
| 23 | `0x55833c` | **BRANCH** | `` | `(ram, 0x558344, 1)` | Unconditional jump to target address |
| 24 | `0x558340` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x558344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000072, 8)` | Store value to memory address |
| 26 | `0x558344` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x558344` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x558344` | **CAST** | `(unique, 0x10000072, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 29 | `0x558354` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x558354` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 210 | 241 | 31 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 210 | 210 | 0 |
| pEvent | (register, 0x4008, 8) | ? | — | 236 | 236 | 0 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | — | — | — |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| this_00 | (register, 0x4000, 8) | ? | — | 51 | 237 | 186 |
| this_00 | (register, 0x40a0, 8) | ? | — | 200 | 247 | 47 |
| this_00 | (register, 0x40a0, 8) | ? | — | 102 | 200 | 98 |
| this | (register, 0x4000, 8) | ? | — | 238 | 238 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEvent | CEvent * | 1 |
| pTaskActiveSimplest | CTask * | 1 |
| pTaskActive | CTask * | 1 |
| this | CEventHandler * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x40a0, 8) | 0x558344 | CAST@0x558344 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 13

## Decompiler AST

Nodes: 69 | Edges: 68

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5582dc | — |
| block_1 | BlockNode | B1 | 0x558340 | — |
| block_2 | BlockNode | B2 | 0x5582fc | — |
| block_3 | BlockNode | B3 | 0x558348 | — |
| block_4 | BlockNode | B4 | 0x558304 | — |
| block_5 | BlockNode | B5 | 0x558344 | — |
| stmt_0 | StmtNode | assignment | 0x5582dc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5582ec | 1 |
| expr_3 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000005a, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5582ec | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xe, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5582ec | 3 |
| expr_7 | ExprNode | (unique, 0x1000005a, 8) (unique, 0xbe00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5582f4 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xc8, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x5582f8 | 5 |
| expr_11 | ExprNode | None (ram, 0x558340, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5582fc | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x201, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x558300 | 7 |
| expr_15 | ExprNode | None (ram, 0x558348, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | call | 0x558308 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x558320 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x558320 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x558320 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x558324 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | call | 0x558328 | 13 |
| expr_27 | ExprNode | None (ram, 0x328330, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0x0,... | — | — |
| stmt_28 | StmtNode | assignment | 0x558328 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x41, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x558328 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x41, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x558328 | 16 |
| expr_33 | ExprNode | (unique, 0x10000062, 8) (register, 0x8, 8) | — | — |
| stmt_34 | StmtNode | store | 0x558338 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000052, 8), (unique, 0x1000006a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x558338 | 18 |
| expr_37 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0x937f48, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x558338 | 19 |
| expr_39 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x558338 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x558338 | 21 |
| expr_43 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x558338 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000022, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x55833c | 23 |
| expr_47 | ExprNode | None (ram, 0x558344, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x558340 | 24 |
| expr_49 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | store | 0x558344 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000072, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x558344 | 26 |
| expr_53 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x558344 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x558344 | 28 |
| expr_57 | ExprNode | (unique, 0x10000072, 8) (register, 0x40a0, 8) | — | — |
| stmt_58 | StmtNode | return | 0x558354 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | return | 0x558354 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5582dc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x5582ec | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000005a, 8) | exact |
| 2 | 0x5582ec | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xe, 8) | inferred |
| 3 | 0x5582ec | (unique, 0x1000005a, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000005a, 8) | (unique, 0xbe00, 8) | inferred |
| 4 | 0x5582f4 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xc8, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xc8, 2) | inferred |
| 5 | 0x5582f8 | if ((register, 0x108, 1)) goto (ram, 0x558340, 1) |  | (ram, 0x558340, 1), (register, 0x108, 1) | inferred |
| 6 | 0x5582fc | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x201, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x201, 2) | inferred |
| 7 | 0x558300 | if ((register, 0x108, 1)) goto (ram, 0x558348, 1) |  | (ram, 0x558348, 1), (register, 0x108, 1) | inferred |
| 8 | 0x558308 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 9 | 0x558320 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 10 | 0x558320 | (stack, 0xffffffffffffffd0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x558320 | (stack, 0xffffffffffffffd4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x558324 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x558328 | (ram, 0x328330, 8)((register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 4), (unique, 0x10000062, 8), (const, 0x1, 1)) |  | (ram, 0x328330, 8), (register, 0x4000, 8), (const, 0x0, 8), (const,... | inferred |
| 14 | 0x558328 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x41, 4) | inferred |
| 15 | 0x558328 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x41, 4) | inferred |
| 16 | 0x558328 | (unique, 0x10000062, 8) = cast((register, 0x8, 8)) | (unique, 0x10000062, 8) | (register, 0x8, 8) | inferred |
| 17 | 0x558338 | *((unique, 0x10000052, 8)) = (unique, 0x1000006a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000052, 8), (unique, 0x1000006a, 8) | exact |
| 18 | 0x558338 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0x937f48, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0x937f48, 8) | inferred |
| 19 | 0x558338 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x558338 | (unique, 0x1000004a, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 21 | 0x558338 | (unique, 0x10000052, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 22 | 0x558338 | (unique, 0x1000006a, 8) = cast((unique, 0x10000022, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000022, 8) | inferred |
| 23 | 0x55833c | branch((ram, 0x558344, 1)) |  | (ram, 0x558344, 1) | inferred |
| 24 | 0x558340 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x558344 | *((unique, 0xc200, 8)) = (unique, 0x10000072, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000072, 8) | exact |
| 26 | 0x558344 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 27 | 0x558344 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 28 | 0x558344 | (unique, 0x10000072, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000072, 8) | (register, 0x40a0, 8) | inferred |
| 29 | 0x558354 | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x558354 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5582dc\n0x5582f8"]
    BB1["Block 1\n0x558340\n0x558340"]
    BB2["Block 2\n0x5582fc\n0x558300"]
    BB3["Block 3\n0x558348\n0x558354"]
    BB4["Block 4\n0x558304\n0x55833c"]
    BB5["Block 5\n0x558344\n0x558354"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5582dc | 0x5582f8 | 0 | 2 |
| 1 | 0x558340 | 0x558340 | 1 | 1 |
| 2 | 0x5582fc | 0x558300 | 1 | 2 |
| 3 | 0x558348 | 0x558354 | 1 | 0 |
| 4 | 0x558304 | 0x55833c | 1 | 1 |
| 5 | 0x558344 | 0x558354 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5582dc\n0x5582fb"]
    BB1["Block 1\n0x5582fc\n0x558303"]
    BB2["Block 2\n0x558304\n0x55833f"]
    BB3["Block 3\n0x558340\n0x558343"]
    BB4["Block 4\n0x558344\n0x558347"]
    BB5["Block 5\n0x558348\n0x558357"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5582dc | 0x5582fb | 8 |
| 1 | 0x5582fc | 0x558303 | 2 |
| 2 | 0x558304 | 0x55833f | 15 |
| 3 | 0x558340 | 0x558343 | 1 |
| 4 | 0x558344 | 0x558347 | 1 |
| 5 | 0x558348 | 0x558357 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEvent | CEvent * |
| parameter | pTaskActiveSimplest | CTask * |
| parameter | pTaskActive | CTask * |
| parameter | this | CEventHandler * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328330, 8) |
| global_write | addr: (unique, 0x10000052, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeReallyLowHealthResponse["ComputeReallyLowHealthResponse"]
    operator_new_callee["operator_new"]
    ComputeReallyLowHealthResponse -->|"call"| operator_new_callee
    CTaskComplexEvasiveDiveAndGetUp_callee["CTaskComplexEvasiveDiveAndGetUp"]
    ComputeReallyLowHealthResponse -->|"call"| CTaskComplexEvasiveDiveAndGetUp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x558308` | No | Yes | operator_new |
| `CTaskComplexEvasiveDiveAndGetUp` | `CTaskComplexEvasiveDiveAndGetUp` | `0x328330` | `0x558328` | No | Yes | CTaskComplexEvasiveDiveAndGetUp |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8752a8` | — | — | INDIRECTION | No | Yes |
| `0x8c2a18` | — | — | DATA | No | Yes |

## Class Context: `CEventHandler`

```mermaid
classDiagram
    class CEventHandler {
        CPed * m_pPed
        CEventHandlerHistory m_history
        CTask * m_pTaskPhysResponse
        CTask * m_pTaskEventResponse
        CTaskSimple * m_pTaskSecondaryAim
        ~CEventHandler()
        IsTemporaryEvent()
        CEventHandler()
        ComputeEventResponseTask()
        RegisterKill()
    }
    note "No inheritance relations found"
```

