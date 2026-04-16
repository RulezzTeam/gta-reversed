# Function: `ComputeSexyPedResponse`

> **Qualified Name:** `CEventHandler::ComputeSexyPedResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5560f0` |
| **Signature** | `void ComputeSexyPedResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x5560f0` .. `0x55615b` |

## Function Metadata

**Comment:**

EventHandler.cpp:4679
DWARF DIE: 7e989d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeSexyPedResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5560f0
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputeSexyPedResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskGangHasslePed @ 0x3286a0 | CTaskGangHasslePed
 * TYPE: CPed * | CPed
 * TYPE: CTaskGangHasslePed * | CTaskGangHasslePed
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: CEvent * | CEvent
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:4679
   DWARF DIE: 7e989d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeSexyPedResponse(CEventHandler * this, CEvent * pEvent,
   CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputeSexyPedResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  CTaskGangHasslePed *this_00;
  CPed *pPed;
  
                    /* Unresolved local var: CEventSexyPed * pEventSexyPed@[???]
                       Unresolved local var: CPed * pSexyPed@[???]
                       Unresolved local var: int iTaskType@[???] */
                    /* Begin: inline CPed * GetSexyPed(CEventSexyPed * this) */
  pPed = *(CPed **)&pEvent[1].m_iAccumulatedTime;
  if (pPed != (CPed *)0x0) {
    if (*(short *)&pEvent->field_0xe == 200) {
      this_00 = (CTaskGangHasslePed *)0x0;
    }
    else {
      if (*(short *)&pEvent->field_0xe != 0x4bc) {
        return;
      }
      this_00 = CTask::operator_new(0x40);
      CTaskGangHasslePed::CTaskGangHasslePed(this_00,pPed,0,10000,30000);
    }
    this->m_pTaskEventResponse = (CTask *)this_00;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x556100` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8)` | Load value from memory address |
| 1 | `0x556100` | **PTRADD** | `(unique, 0x1000001b, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x556100` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000001b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x556100` | **CAST** | `(unique, 0x1000003b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 4 | `0x556108` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x556108` | **CBRANCH** | `` | `(ram, 0x55614c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x55610c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000043, 8)` | Load value from memory address |
| 7 | `0x55610c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x55610c` | **CAST** | `(unique, 0x10000043, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 9 | `0x556110` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xc8, 2)` | Integer equality comparison (==) |
| 10 | `0x556114` | **CBRANCH** | `` | `(ram, 0x556144, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x556118` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x4bc, 2)` | Integer inequality comparison (!=) |
| 12 | `0x55611c` | **CBRANCH** | `` | `(ram, 0x55614c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x556124` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 14 | `0x55613c` | **CALL** | `` | `(ram, 0x3286a0, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (co...` | Direct function call |
| 15 | `0x556140` | **BRANCH** | `` | `(ram, 0x556148, 1)` | Unconditional jump to target address |
| 16 | `0x556144` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x556148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000004b, 8)` | Store value to memory address |
| 18 | `0x556148` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x556148` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x556148` | **CAST** | `(unique, 0x1000004b, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 21 | `0x556158` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x556158` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x40a0, 8) | ? | — | 23 | 63 | 40 |
| this_00 | (register, 0x4000, 8) | ? | — | 55 | 168 | 113 |
| this_00 | (register, 0x40a8, 8) | ? | — | 168 | 204 | 36 |
| this_00 | (register, 0x40a8, 8) | ? | — | 84 | 168 | 84 |
| this | (register, 0x4000, 8) | ? | — | 201 | 201 | 0 |
| pEvent | (register, 0x4008, 8) | ? | — | 198 | 200 | 2 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | — | — | — |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventHandler * | 1 |
| pEvent | CEvent * | 1 |
| pTaskActiveSimplest | CTask * | 1 |
| pTaskActive | CTask * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x40a8, 8) | 0x556148 | CAST@0x556148 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 13

## Decompiler AST

Nodes: 55 | Edges: 54

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5560f0 | — |
| block_1 | BlockNode | B1 | 0x55610c | — |
| block_2 | BlockNode | B2 | 0x556144 | — |
| block_3 | BlockNode | B3 | 0x556118 | — |
| block_4 | BlockNode | B4 | 0x55614c | — |
| block_5 | BlockNode | B5 | 0x556120 | — |
| block_6 | BlockNode | B6 | 0x556148 | — |
| block_7 | BlockNode | B7 | 0x55614c | — |
| stmt_0 | StmtNode | load | 0x556100 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x1000003b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x556100 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x556100 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001b, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x556100 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003b, 8) (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x556108 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x556108 | 5 |
| expr_11 | ExprNode | None (ram, 0x55614c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x55610c | 6 |
| expr_13 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000043, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55610c | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xe, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x55610c | 8 |
| expr_17 | ExprNode | (unique, 0x10000043, 8) (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x556110 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xc8, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x556114 | 10 |
| expr_21 | ExprNode | None (ram, 0x556144, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x556118 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x4bc, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x55611c | 12 |
| expr_25 | ExprNode | None (ram, 0x55614c, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | call | 0x556124 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_28 | StmtNode | call | 0x55613c | 14 |
| expr_29 | ExprNode | None (ram, 0x3286a0, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (const... | — | — |
| stmt_30 | StmtNode | branch | 0x556140 | 15 |
| expr_31 | ExprNode | None (ram, 0x556148, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x556144 | 16 |
| expr_33 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | store | 0x556148 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000004b, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x556148 | 18 |
| expr_37 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x556148 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x556148 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004b, 8) (register, 0x40a8, 8) | — | — |
| stmt_42 | StmtNode | return | 0x556158 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | return | 0x556158 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x556100 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x1000003b, 8) | exact |
| 1 | 0x556100 | (unique, 0x1000001b, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000001b, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 2 | 0x556100 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001b, 8), (const, 0x8, 8) | inferred |
| 3 | 0x556100 | (unique, 0x1000003b, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000003b, 8) | (unique, 0xc200, 8) | inferred |
| 4 | 0x556108 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x556108 | if ((unique, 0x31600, 1)) goto (ram, 0x55614c, 1) |  | (ram, 0x55614c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x55610c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000043, 8) | exact |
| 7 | 0x55610c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xe, 8) | inferred |
| 8 | 0x55610c | (unique, 0x10000043, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000043, 8) | (unique, 0xbe00, 8) | inferred |
| 9 | 0x556110 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xc8, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xc8, 2) | inferred |
| 10 | 0x556114 | if ((register, 0x108, 1)) goto (ram, 0x556144, 1) |  | (ram, 0x556144, 1), (register, 0x108, 1) | inferred |
| 11 | 0x556118 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x4bc, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x4bc, 2) | inferred |
| 12 | 0x55611c | if ((register, 0x108, 1)) goto (ram, 0x55614c, 1) |  | (ram, 0x55614c, 1), (register, 0x108, 1) | inferred |
| 13 | 0x556124 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 14 | 0x55613c | (ram, 0x3286a0, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x0, 4), (const, 0x2710, 4), (const, 0x7530, 4)) |  | (ram, 0x3286a0, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 15 | 0x556140 | branch((ram, 0x556148, 1)) |  | (ram, 0x556148, 1) | inferred |
| 16 | 0x556144 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x556148 | *((unique, 0xc200, 8)) = (unique, 0x1000004b, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000004b, 8) | exact |
| 18 | 0x556148 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 19 | 0x556148 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 20 | 0x556148 | (unique, 0x1000004b, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000004b, 8) | (register, 0x40a8, 8) | inferred |
| 21 | 0x556158 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x556158 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5560f0\n0x556108"]
    BB1["Block 1\n0x55610c\n0x556114"]
    BB2["Block 2\n0x556144\n0x556144"]
    BB3["Block 3\n0x556118\n0x55611c"]
    BB4["Block 4\n0x55614c\n0x556158"]
    BB5["Block 5\n0x556120\n0x556140"]
    BB6["Block 6\n0x556148\n0x556148"]
    BB7["Block 7\n0x55614c\n0x556158"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5560f0 | 0x556108 | 0 | 2 |
| 1 | 0x55610c | 0x556114 | 1 | 2 |
| 2 | 0x556144 | 0x556144 | 1 | 1 |
| 3 | 0x556118 | 0x55611c | 1 | 2 |
| 4 | 0x55614c | 0x556158 | 1 | 0 |
| 5 | 0x556120 | 0x556140 | 1 | 1 |
| 6 | 0x556148 | 0x556148 | 2 | 1 |
| 7 | 0x55614c | 0x556158 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5560f0\n0x55610b"]
    BB1["Block 1\n0x55610c\n0x556117"]
    BB2["Block 2\n0x556118\n0x55611f"]
    BB3["Block 3\n0x556120\n0x556143"]
    BB4["Block 4\n0x556144\n0x556147"]
    BB5["Block 5\n0x556148\n0x55614b"]
    BB6["Block 6\n0x55614c\n0x55615b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5560f0 | 0x55610b | 7 |
| 1 | 0x55610c | 0x556117 | 3 |
| 2 | 0x556118 | 0x55611f | 2 |
| 3 | 0x556120 | 0x556143 | 9 |
| 4 | 0x556144 | 0x556147 | 1 |
| 5 | 0x556148 | 0x55614b | 1 |
| 6 | 0x55614c | 0x55615b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 5 |
| 1 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventHandler * |
| parameter | pEvent | CEvent * |
| parameter | pTaskActiveSimplest | CTask * |
| parameter | pTaskActive | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x3286a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeSexyPedResponse["ComputeSexyPedResponse"]
    operator_new_callee["operator_new"]
    ComputeSexyPedResponse -->|"call"| operator_new_callee
    CTaskGangHasslePed_callee["CTaskGangHasslePed"]
    ComputeSexyPedResponse -->|"call"| CTaskGangHasslePed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x556124` | No | Yes | operator_new |
| `CTaskGangHasslePed` | `CTaskGangHasslePed` | `0x3286a0` | `0x55613c` | No | Yes | CTaskGangHasslePed |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875218` | — | — | INDIRECTION | No | Yes |
| `0x8c2798` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventHandler::ComputeSexyPedResponse | CEventHandler | WRITE | Yes | Yes |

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

