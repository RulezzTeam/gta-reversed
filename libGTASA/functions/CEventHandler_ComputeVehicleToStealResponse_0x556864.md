# Function: `ComputeVehicleToStealResponse`

> **Qualified Name:** `CEventHandler::ComputeVehicleToStealResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x556864` |
| **Signature** | `void ComputeVehicleToStealResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x556864` .. `0x5568b3` |

## Function Metadata

**Comment:**

EventHandler.cpp:5263
DWARF DIE: 7ea232
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeVehicleToStealResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x556864
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputeVehicleToStealResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexStealCar @ 0x319750 | CTaskComplexStealCar
 * TYPE: CTask * | CTask
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: CTaskComplexStealCar * | CTaskComplexStealCar
 * TYPE: CEvent * | CEvent
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:5263
   DWARF DIE: 7ea232
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeVehicleToStealResponse(CEventHandler * this, CEvent *
   pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputeVehicleToStealResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  CTaskComplexStealCar *this_00;
  CVehicle *pTargetVehicle;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: CVehicle * pVehicleToSteal@[???]
                       Unresolved local var: CEventVehicleToSteal * pEventVehicleToSteal@[???] */
  if ((((this->m_pPed->m_nPedFlags).field_0x1 & 1) == 0) &&
     (pTargetVehicle = (CVehicle *)pEvent[1]._vptr_CEvent, pTargetVehicle != (CVehicle *)0x0)) {
    this_00 = CTask::operator_new(0x38);
    CTaskComplexStealCar::CTaskComplexStealCar(this_00,pTargetVehicle);
    this->m_pTaskEventResponse = (CTask *)this_00;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x556878` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001d, 8)` | Load value from memory address |
| 1 | `0x556878` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55687c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x55687c` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x55687c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000003d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x556880` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x556880` | **CBRANCH** | `` | `(ram, 0x5568a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x556880` | **INT_AND** | `(unique, 0x1000001a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x556884` | **LOAD** | `(unique, 0x10000055, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002d, 8)` | Load value from memory address |
| 9 | `0x556884` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x556884` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x556884` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000055, 8)` | Type cast without changing bit representation |
| 12 | `0x556888` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x556888` | **CBRANCH** | `` | `(ram, 0x5568a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x556890` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 15 | `0x55689c` | **CALL** | `` | `(ram, 0x319750, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 16 | `0x5568a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000005d, 8)` | Store value to memory address |
| 17 | `0x5568a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5568a0` | **CAST** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 19 | `0x5568b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 125 | 128 | 3 |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| this_00 | (register, 0x4000, 8) | ? | — | 41 | 133 | 92 |
| pEvent | (register, 0x4008, 8) | ? | — | 126 | 126 | 0 |
| pTargetVehicle | (register, 0x40a0, 8) | ? | — | 35 | 132 | 97 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTaskActiveSimplest | CTask * | 1 |
| this | CEventHandler * | 1 |
| pTaskActive | CTask * | 1 |
| pEvent | CEvent * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 9

## Decompiler AST

Nodes: 45 | Edges: 44

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x556864 | — |
| block_1 | BlockNode | B1 | 0x556884 | — |
| block_2 | BlockNode | B2 | 0x55688c | — |
| block_3 | BlockNode | B3 | 0x5568a4 | — |
| stmt_0 | StmtNode | load | 0x556878 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000001d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x556878 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x55687c | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55687c | 3 |
| expr_7 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55687c | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000003d, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x556880 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001a, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x556880 | 6 |
| expr_13 | ExprNode | None (ram, 0x5568a4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x556880 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001a, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | load | 0x556884 | 8 |
| expr_17 | ExprNode | (unique, 0x10000055, 8) (const, 0x1b1, 4), (unique, 0x1000002d, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x556884 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x556884 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002d, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x556884 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000055, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x556888 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x556888 | 13 |
| expr_27 | ExprNode | None (ram, 0x5568a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | call | 0x556890 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_30 | StmtNode | call | 0x55689c | 15 |
| expr_31 | ExprNode | None (ram, 0x319750, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x5568a0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000005d, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5568a0 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5568a0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | return | 0x5568b0 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x556878 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000001d, 8) | exact |
| 1 | 0x556878 | (unique, 0x1000001d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x55687c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x55687c | (unique, 0x1000003d, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x1000003d, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 4 | 0x55687c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000003d, 8), (const, 0x1, 8) | inferred |
| 5 | 0x556880 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000001a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001a, 1), (const, 0x0, 1) | inferred |
| 6 | 0x556880 | if ((unique, 0x30c00, 1)) goto (ram, 0x5568a4, 1) |  | (ram, 0x5568a4, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x556880 | (unique, 0x1000001a, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000001a, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 8 | 0x556884 | (unique, 0x10000055, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000055, 8) | (const, 0x1b1, 4), (unique, 0x1000002d, 8) | exact |
| 9 | 0x556884 | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 10 | 0x556884 | (unique, 0x1000002d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 11 | 0x556884 | (register, 0x40a0, 8) = cast((unique, 0x10000055, 8)) | (register, 0x40a0, 8) | (unique, 0x10000055, 8) | inferred |
| 12 | 0x556888 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 13 | 0x556888 | if ((unique, 0x31600, 1)) goto (ram, 0x5568a4, 1) |  | (ram, 0x5568a4, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x556890 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 15 | 0x55689c | (ram, 0x319750, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x319750, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 16 | 0x5568a0 | *((unique, 0xc200, 8)) = (unique, 0x1000005d, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000005d, 8) | exact |
| 17 | 0x5568a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 18 | 0x5568a0 | (unique, 0x1000005d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x5568b0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x556864\n0x556880"]
    BB1["Block 1\n0x556884\n0x556888"]
    BB2["Block 2\n0x55688c\n0x5568a0"]
    BB3["Block 3\n0x5568a4\n0x5568b0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x556864 | 0x556880 | 0 | 2 |
| 1 | 0x556884 | 0x556888 | 1 | 2 |
| 2 | 0x55688c | 0x5568a0 | 1 | 1 |
| 3 | 0x5568a4 | 0x5568b0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x556864\n0x556883"]
    BB1["Block 1\n0x556884\n0x55688b"]
    BB2["Block 2\n0x55688c\n0x5568a3"]
    BB3["Block 3\n0x5568a4\n0x5568b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x556864 | 0x556883 | 8 |
| 1 | 0x556884 | 0x55688b | 2 |
| 2 | 0x55688c | 0x5568a3 | 6 |
| 3 | 0x5568a4 | 0x5568b3 | 4 |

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
| parameter | pTaskActiveSimplest | CTask * |
| parameter | this | CEventHandler * |
| parameter | pTaskActive | CTask * |
| parameter | pEvent | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x319750, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeVehicleToStealResponse["ComputeVehicleToStealResponse"]
    operator_new_callee["operator_new"]
    ComputeVehicleToStealResponse -->|"call"| operator_new_callee
    CTaskComplexStealCar_callee["CTaskComplexStealCar"]
    ComputeVehicleToStealResponse -->|"call"| CTaskComplexStealCar_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x556890` | No | Yes | operator_new |
| `CTaskComplexStealCar` | `CTaskComplexStealCar` | `0x319750` | `0x55689c` | No | Yes | CTaskComplexStealCar |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875250` | — | — | INDIRECTION | No | Yes |
| `0x8c2890` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventHandler::ComputeVehicleToStealResponse | CEventHandler | WRITE | Yes | Yes |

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

