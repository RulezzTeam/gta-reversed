# Function: `ComputePedToFleeResponse`

> **Qualified Name:** `CEventHandler::ComputePedToFleeResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5562bc` |
| **Signature** | `void ComputePedToFleeResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x5562bc` .. `0x556347` |

## Function Metadata

**Comment:**

EventHandler.cpp:4807
DWARF DIE: 7e9aa2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputePedToFleeResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5562bc
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputePedToFleeResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexSmartFleeEntity @ 0x330600 | CTaskComplexSmartFleeEntity
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskComplexSmartFleeEntity * | CTaskComplexSmartFleeEntity
 * TYPE: CTask * | CTask
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:4807
   DWARF DIE: 7e9aa2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputePedToFleeResponse(CEventHandler * this, CEvent * pEvent,
   CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputePedToFleeResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  CTaskComplexSmartFleeEntity *this_00;
  CEntity *pFleeEntity;
  
                    /* Unresolved local var: CEventPedToFlee * pEventPedToFlee@[???]
                       Unresolved local var: CPed * pPedToFlee@[???] */
                    /* Begin: inline CPed * GetPedToFlee(CEventPedToFlee * this) */
  pFleeEntity = (CEntity *)pEvent[1]._vptr_CEvent;
  if (pFleeEntity != (CEntity *)0x0) {
    CPed::Say(this->m_pPed,0x45,0,1.0,'\0','\0','\0');
    this_00 = CTask::operator_new(0x50);
    CTaskComplexSmartFleeEntity::CTaskComplexSmartFleeEntity
              (this_00,pFleeEntity,true,100.0,-1,1000,1.0);
    this->m_pTaskEventResponse = (CTask *)this_00;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5562cc` | **LOAD** | `(unique, 0x1000003c, 8)` | `(const, 0x1b1, 4), (unique, 0x10000024, 8)` | Load value from memory address |
| 1 | `0x5562cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x5562cc` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5562cc` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000003c, 8)` | Type cast without changing bit representation |
| 4 | `0x5562d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x5562d4` | **CBRANCH** | `` | `(ram, 0x556338, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5562d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002c, 8)` | Load value from memory address |
| 7 | `0x5562d8` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5562f4` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4000, 8), (const, 0x45, 2), (const, ...` | Direct function call |
| 9 | `0x5562fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 10 | `0x556330` | **CALL** | `` | `(ram, 0x330600, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (co...` | Direct function call |
| 11 | `0x556334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000044, 8)` | Store value to memory address |
| 12 | `0x556334` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x556334` | **CAST** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14 | `0x556344` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 240 | 241 | 1 |
| pFleeEntity | (register, 0x40a0, 8) | ? | — | 25 | 242 | 217 |
| this_00 | (register, 0x4000, 8) | ? | — | 47 | 243 | 196 |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4008, 8) | ? | — | 238 | 238 | 0 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventHandler * | 1 |
| pTaskActive | CTask * | 1 |
| pEvent | CEvent * | 1 |
| pTaskActiveSimplest | CTask * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 9

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5562bc | — |
| block_1 | BlockNode | B1 | 0x5562d8 | — |
| block_2 | BlockNode | B2 | 0x556338 | — |
| stmt_0 | StmtNode | load | 0x5562cc | 0 |
| expr_1 | ExprNode | (unique, 0x1000003c, 8) (const, 0x1b1, 4), (unique, 0x10000024, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5562cc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5562cc | 2 |
| expr_5 | ExprNode | (unique, 0x10000024, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5562cc | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000003c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5562d4 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x5562d4 | 5 |
| expr_11 | ExprNode | None (ram, 0x556338, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x5562d8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000002c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5562d8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x5562f4 | 8 |
| expr_17 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4000, 8), (const, 0x45, 2), (const, 0x0... | — | — |
| stmt_18 | StmtNode | call | 0x5562fc | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_20 | StmtNode | call | 0x556330 | 10 |
| expr_21 | ExprNode | None (ram, 0x330600, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (const... | — | — |
| stmt_22 | StmtNode | store | 0x556334 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000044, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x556334 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x556334 | 13 |
| expr_27 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | return | 0x556344 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5562cc | (unique, 0x1000003c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000003c, 8) | (const, 0x1b1, 4), (unique, 0x10000024, 8) | exact |
| 1 | 0x5562cc | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 2 | 0x5562cc | (unique, 0x10000024, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5562cc | (register, 0x40a0, 8) = cast((unique, 0x1000003c, 8)) | (register, 0x40a0, 8) | (unique, 0x1000003c, 8) | inferred |
| 4 | 0x5562d4 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5562d4 | if ((unique, 0x31600, 1)) goto (ram, 0x556338, 1) |  | (ram, 0x556338, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x5562d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000002c, 8) | exact |
| 7 | 0x5562d8 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5562f4 | (ram, 0x325d10, 8)((register, 0x4000, 8), (const, 0x45, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4000, 8), (const, 0x45, 2), (const... | inferred |
| 9 | 0x5562fc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 10 | 0x556330 | (ram, 0x330600, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x1, 1), (const, 0x42c80000, 4), (const, 0xffffffff, 4), (const, 0x3e8, 4), (const, 0x3f800000, 4)) |  | (ram, 0x330600, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 11 | 0x556334 | *((unique, 0xc200, 8)) = (unique, 0x10000044, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000044, 8) | exact |
| 12 | 0x556334 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 13 | 0x556334 | (unique, 0x10000044, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x556344 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x5562bc\n0x5562d4"]
    BB1["Block 1\n0x5562d8\n0x556334"]
    BB2["Block 2\n0x556338\n0x556344"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5562bc | 0x5562d4 | 0 | 2 |
| 1 | 0x5562d8 | 0x556334 | 1 | 1 |
| 2 | 0x556338 | 0x556344 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5562bc\n0x5562d7"]
    BB1["Block 1\n0x5562d8\n0x556337"]
    BB2["Block 2\n0x556338\n0x556347"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5562bc | 0x5562d7 | 7 |
| 1 | 0x5562d8 | 0x556337 | 24 |
| 2 | 0x556338 | 0x556347 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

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
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x330600, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputePedToFleeResponse["ComputePedToFleeResponse"]
    Say_callee["Say"]
    ComputePedToFleeResponse -->|"call"| Say_callee
    operator_new_callee["operator_new"]
    ComputePedToFleeResponse -->|"call"| operator_new_callee
    CTaskComplexSmartFleeEntity_callee["CTaskComplexSmartFleeEntity"]
    ComputePedToFleeResponse -->|"call"| CTaskComplexSmartFleeEntity_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Say` | `CPed` | `0x325d10` | `0x5562f4` | No | Yes | Say |
| `operator_new` | `CTask` | `0x32c460` | `0x5562fc` | No | Yes | operator_new |
| `CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x330600` | `0x556330` | No | Yes | CTaskComplexSmartFleeEntity |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875230` | — | — | INDIRECTION | No | Yes |
| `0x8c27f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventHandler::ComputePedToFleeResponse | CEventHandler | WRITE | Yes | Yes |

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

