# Function: `ComputePassObjectResponse`

> **Qualified Name:** `CEventHandler::ComputePassObjectResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55878c` |
| **Signature** | `void ComputePassObjectResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x55878c` .. `0x5587c7` |

## Function Metadata

**Comment:**

EventHandler.cpp:6119
DWARF DIE: 7eccb4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputePassObjectResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55878c
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputePassObjectResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexPassObject @ 0x3217b0 | CTaskComplexPassObject
 * TYPE: CTask * | CTask
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskComplexPassObject * | CTaskComplexPassObject
 * TYPE: CEventHandler * | CEventHandler
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:6119
   DWARF DIE: 7eccb4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputePassObjectResponse(CEventHandler * this, CEvent * pEvent,
   CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputePassObjectResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  CTaskComplexPassObject *this_00;
  
  this_00 = CTask::operator_new(0x48);
  CTaskComplexPassObject::CTaskComplexPassObject
            (this_00,(CPed *)pEvent[1]._vptr_CEvent,(bool8)pEvent[1].m_iAccumulatedTime);
  this->m_pTaskEventResponse = (CTask *)this_00;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5587a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 1 | `0x5587a8` | **LOAD** | `(unique, 0x1000003e, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8)` | Load value from memory address |
| 2 | `0x5587a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x5587a8` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5587a8` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000003e, 8)` | Type cast without changing bit representation |
| 5 | `0x5587ac` | **LOAD** | `(unique, 0x1000003a, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x5587ac` | **PTRADD** | `(unique, 0x10000022, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x5587ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000022, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5587ac` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000003a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x5587b4` | **CALL** | `` | `(ram, 0x3217b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 10 | `0x5587b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000046, 8)` | Store value to memory address |
| 11 | `0x5587b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5587b8` | **CAST** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x5587c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4008, 8) | ? | — | 80 | 82 | 2 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | — | — | — |
| this_00 | (register, 0x4000, 8) | ? | — | 23 | 87 | 64 |
| this | (register, 0x4000, 8) | ? | — | 84 | 84 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTaskActive | CTask * | 1 |
| pEvent | CEvent * | 1 |
| pTaskActiveSimplest | CTask * | 1 |
| this | CEventHandler * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55878c | — |
| stmt_0 | StmtNode | call | 0x5587a4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5587a8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003e, 8) (const, 0x1b1, 4), (unique, 0x1000001a, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5587a8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5587a8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5587a8 | 4 |
| expr_9 | ExprNode | (register, 0x4008, 8) (unique, 0x1000003e, 8) | — | — |
| stmt_10 | StmtNode | load | 0x5587ac | 5 |
| expr_11 | ExprNode | (unique, 0x1000003a, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5587ac | 6 |
| expr_13 | ExprNode | (unique, 0x10000022, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5587ac | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000022, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5587ac | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000003a, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | call | 0x5587b4 | 9 |
| expr_19 | ExprNode | None (ram, 0x3217b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_20 | StmtNode | store | 0x5587b8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000046, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5587b8 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5587b8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | return | 0x5587c4 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5587a4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 1 | 0x5587a8 | (unique, 0x1000003e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000003e, 8) | (const, 0x1b1, 4), (unique, 0x1000001a, 8) | exact |
| 2 | 0x5587a8 | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 3 | 0x5587a8 | (unique, 0x1000001a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5587a8 | (register, 0x4008, 8) = cast((unique, 0x1000003e, 8)) | (register, 0x4008, 8) | (unique, 0x1000003e, 8) | inferred |
| 5 | 0x5587ac | (unique, 0x1000003a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000003a, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x5587ac | (unique, 0x10000022, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000022, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 7 | 0x5587ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000022, 8), (const, 0x8, 8) | inferred |
| 8 | 0x5587ac | (unique, 0x4a100, 1) = subpiece((unique, 0x1000003a, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000003a, 4), (const, 0x0, 4) | inferred |
| 9 | 0x5587b4 | (ram, 0x3217b0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x4a100, 1)) |  | (ram, 0x3217b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 10 | 0x5587b8 | *((unique, 0xc200, 8)) = (unique, 0x10000046, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000046, 8) | exact |
| 11 | 0x5587b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 12 | 0x5587b8 | (unique, 0x10000046, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x5587c4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55878c\n0x5587c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55878c | 0x5587c4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55878c\n0x5587c7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55878c | 0x5587c7 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTaskActive | CTask * |
| parameter | pEvent | CEvent * |
| parameter | pTaskActiveSimplest | CTask * |
| parameter | this | CEventHandler * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x3217b0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputePassObjectResponse["ComputePassObjectResponse"]
    operator_new_callee["operator_new"]
    ComputePassObjectResponse -->|"call"| operator_new_callee
    CTaskComplexPassObject_callee["CTaskComplexPassObject"]
    ComputePassObjectResponse -->|"call"| CTaskComplexPassObject_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x5587a4` | No | Yes | operator_new |
| `CTaskComplexPassObject` | `CTaskComplexPassObject` | `0x3217b0` | `0x5587b4` | No | Yes | CTaskComplexPassObject |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8752f0` | — | — | INDIRECTION | No | Yes |
| `0x8c2b38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventHandler::ComputePassObjectResponse | CEventHandler | WRITE | Yes | Yes |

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

