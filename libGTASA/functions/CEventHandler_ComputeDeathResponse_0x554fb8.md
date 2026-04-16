# Function: `ComputeDeathResponse`

> **Qualified Name:** `CEventHandler::ComputeDeathResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x554fb8` |
| **Signature** | `void ComputeDeathResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x554fb8` .. `0x554fff` |

## Function Metadata

**Comment:**

EventHandler.cpp:3967
DWARF DIE: 7e8753
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeDeathResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x554fb8
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputeDeathResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleDead @ 0x323100 | CTaskSimpleDead
 * TYPE: bool | bool
 * TYPE: CTaskSimpleDead * | CTaskSimpleDead
 * TYPE: CTask * | CTask
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:3967
   DWARF DIE: 7e8753
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeDeathResponse(CEventHandler * this, CEvent * pEvent, CTask
   * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputeDeathResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  int iTimeOfDeath;
  bool bHasDrowned;
  CTaskSimpleDead *this_00;
  
                    /* Unresolved local var: CEventDeath * pEventDeath@[???]
                       Unresolved local var: int iTimeOfDeath@[???]
                       Unresolved local var: bool bHasDrowned@[???] */
  iTimeOfDeath = *(int *)&pEvent[1]._vptr_CEvent;
  bHasDrowned = (bool)pEvent->field_0xd;
  this_00 = CTask::operator_new(0x18);
  CTaskSimpleDead::CTaskSimpleDead(this_00,iTimeOfDeath,bHasDrowned);
  this->m_pTaskEventResponse = (CTask *)this_00;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x554fc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 1 | `0x554fc8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x554fc8` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x554fc8` | **CAST** | `(unique, 0x10000032, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 4 | `0x554fcc` | **LOAD** | `(unique, 0x1000003a, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x554fcc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x554fcc` | **CAST** | `(unique, 0x4a100, 1)` | `(unique, 0x1000003a, 1)` | Type cast without changing bit representation |
| 7 | `0x554fd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 8 | `0x554fe8` | **CALL** | `` | `(ram, 0x323100, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 9 | `0x554fec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000003b, 8)` | Store value to memory address |
| 10 | `0x554fec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x554fec` | **CAST** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x554ffc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bHasDrowned | (unique, 0x4a100, 1) | ? | — | 41 | 111 | 70 |
| this_00 | (register, 0x4000, 8) | ? | — | 36 | 112 | 76 |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 109 | 109 | 0 |
| pEvent | (register, 0x4008, 8) | ? | — | 106 | 108 | 2 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | — | — | — |
| iTimeOfDeath | (unique, 0x48f00, 4) | ? | — | 26 | 41 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTaskActive | CTask * | 1 |
| this | CEventHandler * | 1 |
| pEvent | CEvent * | 1 |
| pTaskActiveSimplest | CTask * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 10

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x554fb8 | — |
| stmt_0 | StmtNode | load | 0x554fc8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x554fc8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x554fc8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x554fc8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_8 | StmtNode | load | 0x554fcc | 4 |
| expr_9 | ExprNode | (unique, 0x1000003a, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x554fcc | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xd, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x554fcc | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000003a, 1) | — | — |
| stmt_14 | StmtNode | call | 0x554fd8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | call | 0x554fe8 | 8 |
| expr_17 | ExprNode | None (ram, 0x323100, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (unique... | — | — |
| stmt_18 | StmtNode | store | 0x554fec | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000003b, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x554fec | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x554fec | 11 |
| expr_23 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | return | 0x554ffc | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x554fc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 1 | 0x554fc8 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 2 | 0x554fc8 | (unique, 0x1000001a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x554fc8 | (unique, 0x10000032, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000001a, 8) | inferred |
| 4 | 0x554fcc | (unique, 0x1000003a, 1) = *((const, 0x1b1, 4)) | (unique, 0x1000003a, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x554fcc | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xd, 8) | inferred |
| 6 | 0x554fcc | (unique, 0x4a100, 1) = cast((unique, 0x1000003a, 1)) | (unique, 0x4a100, 1) | (unique, 0x1000003a, 1) | inferred |
| 7 | 0x554fd8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x18, 8) | inferred |
| 8 | 0x554fe8 | (ram, 0x323100, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (unique, 0x4a100, 1)) |  | (ram, 0x323100, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (u... | inferred |
| 9 | 0x554fec | *((unique, 0xc200, 8)) = (unique, 0x1000003b, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000003b, 8) | exact |
| 10 | 0x554fec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 11 | 0x554fec | (unique, 0x1000003b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x554ffc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x554fb8\n0x554ffc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x554fb8 | 0x554ffc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x554fb8\n0x554fff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x554fb8 | 0x554fff | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTaskActive | CTask * |
| parameter | this | CEventHandler * |
| parameter | pEvent | CEvent * |
| parameter | pTaskActiveSimplest | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x323100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeDeathResponse["ComputeDeathResponse"]
    operator_new_callee["operator_new"]
    ComputeDeathResponse -->|"call"| operator_new_callee
    CTaskSimpleDead_callee["CTaskSimpleDead"]
    ComputeDeathResponse -->|"call"| CTaskSimpleDead_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x554fd8` | No | Yes | operator_new |
| `CTaskSimpleDead` | `CTaskSimpleDead` | `0x323100` | `0x554fe8` | No | Yes | CTaskSimpleDead |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8751d8` | — | — | INDIRECTION | No | Yes |
| `0x8c2660` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventHandler::ComputeDeathResponse | CEventHandler | WRITE | Yes | Yes |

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

