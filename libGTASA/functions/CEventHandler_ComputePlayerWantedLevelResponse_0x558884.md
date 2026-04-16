# Function: `ComputePlayerWantedLevelResponse`

> **Qualified Name:** `CEventHandler::ComputePlayerWantedLevelResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x558884` |
| **Signature** | `void ComputePlayerWantedLevelResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x558884` .. `0x5588b3` |

## Function Metadata

**Comment:**

EventHandler.cpp:6164
DWARF DIE: 7ecd54
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputePlayerWantedLevelResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x558884
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputePlayerWantedLevelResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexPolicePursuit @ 0x329140 | CTaskComplexPolicePursuit
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: CTask * | CTask
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskComplexPolicePursuit * | CTaskComplexPolicePursuit
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:6164
   DWARF DIE: 7ecd54
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputePlayerWantedLevelResponse(CEventHandler * this, CEvent *
   pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputePlayerWantedLevelResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  CTaskComplexPolicePursuit *this_00;
  
  this_00 = CTask::operator_new(0x30);
  CTaskComplexPolicePursuit::CTaskComplexPolicePursuit(this_00);
  this->m_pTaskEventResponse = (CTask *)this_00;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x558898` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 1 | `0x5588a0` | **CALL** | `` | `(ram, 0x329140, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x5588a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000001a, 8)` | Store value to memory address |
| 3 | `0x5588a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5588a4` | **CAST** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x5588b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 74 | 74 | 0 |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4008, 8) | ? | — | — | — | — |
| this_00 | (register, 0x4000, 8) | ? | — | 24 | 75 | 51 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventHandler * | 1 |
| pTaskActive | CTask * | 1 |
| pEvent | CEvent * | 1 |
| pTaskActiveSimplest | CTask * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 4

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x558884 | — |
| stmt_0 | StmtNode | call | 0x558898 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | call | 0x5588a0 | 1 |
| expr_3 | ExprNode | None (ram, 0x329140, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | store | 0x5588a4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000001a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5588a4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5588a4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | return | 0x5588b0 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x558898 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 1 | 0x5588a0 | (ram, 0x329140, 8)((register, 0x4000, 8)) |  | (ram, 0x329140, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x5588a4 | *((unique, 0xc200, 8)) = (unique, 0x1000001a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000001a, 8) | exact |
| 3 | 0x5588a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 4 | 0x5588a4 | (unique, 0x1000001a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x5588b0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x558884\n0x5588b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x558884 | 0x5588b0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x558884\n0x5588b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x558884 | 0x5588b3 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventHandler * |
| parameter | pTaskActive | CTask * |
| parameter | pEvent | CEvent * |
| parameter | pTaskActiveSimplest | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329140, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputePlayerWantedLevelResponse["ComputePlayerWantedLevelResponse"]
    operator_new_callee["operator_new"]
    ComputePlayerWantedLevelResponse -->|"call"| operator_new_callee
    CTaskComplexPolicePursuit_callee["CTaskComplexPolicePursuit"]
    ComputePlayerWantedLevelResponse -->|"call"| CTaskComplexPolicePursuit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x558898` | No | Yes | operator_new |
| `CTaskComplexPolicePursuit` | `CTaskComplexPolicePursuit` | `0x329140` | `0x5588a0` | No | Yes | CTaskComplexPolicePursuit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875300` | — | — | INDIRECTION | No | Yes |
| `0x8c2b78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventHandler::ComputePlayerWantedLevelResponse | CEventHandler | WRITE | Yes | Yes |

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

