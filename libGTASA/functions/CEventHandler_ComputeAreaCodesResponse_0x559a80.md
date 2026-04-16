# Function: `ComputeAreaCodesResponse`

> **Qualified Name:** `CEventHandler::ComputeAreaCodesResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x559a80` |
| **Signature** | `void ComputeAreaCodesResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x559a80` .. `0x559ac3` |

## Function Metadata

**Comment:**

EventHandler.cpp:6714
DWARF DIE: 7ee13c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeAreaCodesResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x559a80
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputeAreaCodesResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleWaitUntilAreaCodesMatch @ 0x31da10 | CTaskSimpleWaitUntilAreaCodesMatch
 * TYPE: CTask * | CTask
 * TYPE: CEvent * | CEvent
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleWaitUntilAreaCodesMatch * | CTaskSimpleWaitUntilAreaCodesMatch
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:6714
   DWARF DIE: 7ee13c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeAreaCodesResponse(CEventHandler * this, CEvent * pEvent,
   CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputeAreaCodesResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  CTaskSimpleWaitUntilAreaCodesMatch *this_00;
  CPed *pTargetPed;
  
                    /* Unresolved local var: CEventAreaCodes * pEventAreaCodes@[???]
                       Unresolved local var: CPed * pTargetPed@[???] */
                    /* Begin: inline CPed * GetTargetPed(CEventAreaCodes * this) */
  pTargetPed = (CPed *)pEvent[1]._vptr_CEvent;
  if (pTargetPed != (CPed *)0x0) {
    this_00 = CTask::operator_new(0x30);
    CTaskSimpleWaitUntilAreaCodesMatch::CTaskSimpleWaitUntilAreaCodesMatch(this_00,pTargetPed);
    this->m_pTaskEventResponse = (CTask *)this_00;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x559a90` | **LOAD** | `(unique, 0x1000002b, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001b, 8)` | Load value from memory address |
| 1 | `0x559a90` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x559a90` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x559a90` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000002b, 8)` | Type cast without changing bit representation |
| 4 | `0x559a98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x559a98` | **CBRANCH** | `` | `(ram, 0x559ab4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x559aa0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 7 | `0x559aac` | **CALL** | `` | `(ram, 0x31da10, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 8 | `0x559ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000033, 8)` | Store value to memory address |
| 9 | `0x559ab0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x559ab0` | **CAST** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x559ac0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4008, 8) | ? | — | 106 | 106 | 0 |
| this | (register, 0x4000, 8) | ? | — | 108 | 108 | 0 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | — | — | — |
| pTargetPed | (register, 0x40a0, 8) | ? | — | 25 | 109 | 84 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 110 | 79 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTaskActive | CTask * | 1 |
| pEvent | CEvent * | 1 |
| this | CEventHandler * | 1 |
| pTaskActiveSimplest | CTask * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 8

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x559a80 | — |
| block_1 | BlockNode | B1 | 0x559a9c | — |
| block_2 | BlockNode | B2 | 0x559ab4 | — |
| stmt_0 | StmtNode | load | 0x559a90 | 0 |
| expr_1 | ExprNode | (unique, 0x1000002b, 8) (const, 0x1b1, 4), (unique, 0x1000001b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x559a90 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x559a90 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001b, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x559a90 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000002b, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x559a98 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x559a98 | 5 |
| expr_11 | ExprNode | None (ram, 0x559ab4, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x559aa0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | call | 0x559aac | 7 |
| expr_15 | ExprNode | None (ram, 0x31da10, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_16 | StmtNode | store | 0x559ab0 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000033, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x559ab0 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x559ab0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | return | 0x559ac0 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x559a90 | (unique, 0x1000002b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000002b, 8) | (const, 0x1b1, 4), (unique, 0x1000001b, 8) | exact |
| 1 | 0x559a90 | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 2 | 0x559a90 | (unique, 0x1000001b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 3 | 0x559a90 | (register, 0x40a0, 8) = cast((unique, 0x1000002b, 8)) | (register, 0x40a0, 8) | (unique, 0x1000002b, 8) | inferred |
| 4 | 0x559a98 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x559a98 | if ((unique, 0x31600, 1)) goto (ram, 0x559ab4, 1) |  | (ram, 0x559ab4, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x559aa0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 7 | 0x559aac | (ram, 0x31da10, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x31da10, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 8 | 0x559ab0 | *((unique, 0xc200, 8)) = (unique, 0x10000033, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000033, 8) | exact |
| 9 | 0x559ab0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 10 | 0x559ab0 | (unique, 0x10000033, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x559ac0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x559a80\n0x559a98"]
    BB1["Block 1\n0x559a9c\n0x559ab0"]
    BB2["Block 2\n0x559ab4\n0x559ac0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x559a80 | 0x559a98 | 0 | 2 |
| 1 | 0x559a9c | 0x559ab0 | 1 | 1 |
| 2 | 0x559ab4 | 0x559ac0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x559a80\n0x559a9b"]
    BB1["Block 1\n0x559a9c\n0x559ab3"]
    BB2["Block 2\n0x559ab4\n0x559ac3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x559a80 | 0x559a9b | 7 |
| 1 | 0x559a9c | 0x559ab3 | 6 |
| 2 | 0x559ab4 | 0x559ac3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTaskActive | CTask * |
| parameter | pEvent | CEvent * |
| parameter | this | CEventHandler * |
| parameter | pTaskActiveSimplest | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31da10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeAreaCodesResponse["ComputeAreaCodesResponse"]
    operator_new_callee["operator_new"]
    ComputeAreaCodesResponse -->|"call"| operator_new_callee
    CTaskSimpleWaitUntilAreaCodesMatch_callee["CTaskSimpleWaitUntilAreaCodesMatch"]
    ComputeAreaCodesResponse -->|"call"| CTaskSimpleWaitUntilAreaCodesMatch_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x559aa0` | No | Yes | operator_new |
| `CTaskSimpleWaitUntilAreaCodesMatch` | `CTaskSimpleWaitUntilAreaCodesMatch` | `0x31da10` | `0x559aac` | No | Yes | CTaskSimpleWaitUntilAreaCodesMatch |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875360` | — | — | INDIRECTION | No | Yes |
| `0x8c2d28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventHandler::ComputeAreaCodesResponse | CEventHandler | WRITE | Yes | Yes |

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

