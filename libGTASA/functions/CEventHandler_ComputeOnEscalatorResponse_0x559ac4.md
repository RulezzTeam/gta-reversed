# Function: `ComputeOnEscalatorResponse`

> **Qualified Name:** `CEventHandler::ComputeOnEscalatorResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x559ac4` |
| **Signature** | `void ComputeOnEscalatorResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x559ac4` .. `0x559b13` |

## Function Metadata

**Comment:**

EventHandler.cpp:6778
DWARF DIE: 7ee1a8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeOnEscalatorResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x559ac4
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputeOnEscalatorResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleStandStill @ 0x3304d0 | CTaskSimpleStandStill
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: CEvent * | CEvent
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:6778
   DWARF DIE: 7ee1a8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeOnEscalatorResponse(CEventHandler * this, CEvent * pEvent,
   CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputeOnEscalatorResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  CTaskSimpleStandStill *this_00;
  
  this_00 = CTask::operator_new(0x28);
                    /* Begin: inline void CTaskSimpleOnEscalator(CTaskSimpleOnEscalator * this) */
  CTaskSimpleStandStill::CTaskSimpleStandStill(this_00,0,true,false,8.0);
  (this_00->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleStandStill_00935a88;
  this->m_pTaskEventResponse = (CTask *)this_00;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x559ad8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 1 | `0x559af0` | **CALL** | `` | `(ram, 0x3304d0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 2 | `0x559b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000032, 8), (unique, 0x1000003a, 8)` | Store value to memory address |
| 3 | `0x559b00` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x935a88, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x559b00` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x559b00` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x559b00` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x559b00` | **CAST** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 8 | `0x559b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000042, 8)` | Store value to memory address |
| 9 | `0x559b04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x559b04` | **CAST** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x559b10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 22 | 117 | 95 |
| this | (register, 0x4000, 8) | ? | — | 113 | 113 | 0 |
| pEvent | (register, 0x4008, 8) | ? | — | — | — | — |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | — | — | — |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventHandler * | 1 |
| pEvent | CEvent * | 1 |
| pTaskActiveSimplest | CTask * | 1 |
| pTaskActive | CTask * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x559ac4 | — |
| stmt_0 | StmtNode | call | 0x559ad8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_2 | StmtNode | call | 0x559af0 | 1 |
| expr_3 | ExprNode | None (ram, 0x3304d0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x1,... | — | — |
| stmt_4 | StmtNode | store | 0x559b00 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000032, 8), (unique, 0x1000003a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x559b00 | 3 |
| expr_7 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x935a88, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x559b00 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x559b00 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x559b00 | 6 |
| expr_13 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x559b00 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_16 | StmtNode | store | 0x559b04 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000042, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x559b04 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x559b04 | 10 |
| expr_21 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | return | 0x559b10 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x559ad8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 1 | 0x559af0 | (ram, 0x3304d0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x3304d0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 2 | 0x559b00 | *((unique, 0x10000032, 8)) = (unique, 0x1000003a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000032, 8), (unique, 0x1000003a, 8) | exact |
| 3 | 0x559b00 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x935a88, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x935a88, 8) | inferred |
| 4 | 0x559b00 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x559b00 | (unique, 0x1000002a, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 6 | 0x559b00 | (unique, 0x10000032, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 7 | 0x559b00 | (unique, 0x1000003a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000012, 8) | inferred |
| 8 | 0x559b04 | *((unique, 0xc200, 8)) = (unique, 0x10000042, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000042, 8) | exact |
| 9 | 0x559b04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 10 | 0x559b04 | (unique, 0x10000042, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x559b10 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x559ac4\n0x559b10"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x559ac4 | 0x559b10 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x559ac4\n0x559b13"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x559ac4 | 0x559b13 | 20 |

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
| call_arg | callee: (ram, 0x3304d0, 8) |
| global_write | addr: (unique, 0x10000032, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeOnEscalatorResponse["ComputeOnEscalatorResponse"]
    operator_new_callee["operator_new"]
    ComputeOnEscalatorResponse -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    ComputeOnEscalatorResponse -->|"call"| CTaskSimpleStandStill_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x559ad8` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x3304d0` | `0x559af0` | No | Yes | CTaskSimpleStandStill |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875368` | — | — | INDIRECTION | No | Yes |
| `0x8c2d48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventHandler::ComputeOnEscalatorResponse | CEventHandler | WRITE | Yes | Yes |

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

