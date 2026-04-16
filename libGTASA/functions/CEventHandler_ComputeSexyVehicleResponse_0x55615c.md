# Function: `ComputeSexyVehicleResponse`

> **Qualified Name:** `CEventHandler::ComputeSexyVehicleResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55615c` |
| **Signature** | `void ComputeSexyVehicleResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x55615c` .. `0x55620b` |

## Function Metadata

**Comment:**

EventHandler.cpp:4738
DWARF DIE: 7e9930
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeSexyVehicleResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55615c
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputeSexyVehicleResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Add @ 0x329860 | CInterestingEvents
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * TYPE: CTask * | CTask
 * TYPE: CEvent * | CEvent
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:4738
   DWARF DIE: 7e9930
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeSexyVehicleResponse(CEventHandler * this, CEvent * pEvent,
   CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputeSexyVehicleResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  CTaskSimpleStandStill *this_00;
  CEntity *pEntity;
  
                    /* Unresolved local var: CEventSexyVehicle * pEventSexyVehicle@[???]
                       Unresolved local var: CVehicle * pSexyVehicle@[???] */
                    /* Begin: inline CVehicle * GetSexyVehicle(CEventSexyVehicle * this) */
  pEntity = (CEntity *)pEvent[1]._vptr_CEvent;
  if (pEntity != (CEntity *)0x0) {
    CInterestingEvents::Add(&g_InterestingEvents,ESexyCar,pEntity);
    this_00 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill(this_00,5000,false,false,8.0);
    this->m_pTaskEventResponse = (CTask *)this_00;
    IKChainManager_c::LookAt
              (&g_ikChainMan,"CompSexyVhclResp",this->m_pPed,pEntity,5000,-1,(RwV3d *)0x0,'\x01',
               0.25,500,3,'\0');
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x556170` | **LOAD** | `(unique, 0x1000007d, 8)` | `(const, 0x1b1, 4), (unique, 0x10000065, 8)` | Load value from memory address |
| 1 | `0x556170` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x556170` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x556170` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x1000007d, 8)` | Type cast without changing bit representation |
| 4 | `0x556178` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x556178` | **CBRANCH** | `` | `(ram, 0x5561f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x55618c` | **CALL** | `` | `(ram, 0x329860, 8), (unique, 0x1000004d, 8), (const, 0x8, 4), (regist...` | Direct function call |
| 7 | `0x55618c` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(const, 0x0, 8), (const, 0xd8c180, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x556194` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 9 | `0x5561ac` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x1388, 4), (const...` | Direct function call |
| 10 | `0x5561b0` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006d, 8)` | Load value from memory address |
| 11 | `0x5561b0` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5561b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000085, 8)` | Store value to memory address |
| 13 | `0x5561b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5561b4` | **CAST** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x5561f4` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x10000055, 8), (unique, 0x10000045, 8),...` | Direct function call |
| 16 | `0x5561f4` | **COPY** | `(unique, 0x10000045, 8)` | `(const, 0x8457b0, 8)` | Direct copy/assignment of a value |
| 17 | `0x5561f4` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x556208` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4008, 8) | ? | — | 295 | 295 | 0 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 297 | 298 | 1 |
| pEntity | (register, 0x4098, 8) | ? | — | 25 | 299 | 274 |
| this_00 | (register, 0x4000, 8) | ? | — | 36 | 300 | 264 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTaskActive | CTask * | 1 |
| pEvent | CEvent * | 1 |
| pTaskActiveSimplest | CTask * | 1 |
| this | CEventHandler * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 10

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55615c | — |
| block_1 | BlockNode | B1 | 0x55617c | — |
| block_2 | BlockNode | B2 | 0x5561f8 | — |
| stmt_0 | StmtNode | load | 0x556170 | 0 |
| expr_1 | ExprNode | (unique, 0x1000007d, 8) (const, 0x1b1, 4), (unique, 0x10000065, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x556170 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x556170 | 2 |
| expr_5 | ExprNode | (unique, 0x10000065, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x556170 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (unique, 0x1000007d, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x556178 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x556178 | 5 |
| expr_11 | ExprNode | None (ram, 0x5561f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x55618c | 6 |
| expr_13 | ExprNode | None (ram, 0x329860, 8), (unique, 0x1000004d, 8), (const, 0x8, 4), (register,... | — | — |
| stmt_14 | StmtNode | assignment | 0x55618c | 7 |
| expr_15 | ExprNode | (unique, 0x1000004d, 8) (const, 0x0, 8), (const, 0xd8c180, 8) | — | — |
| stmt_16 | StmtNode | call | 0x556194 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | call | 0x5561ac | 9 |
| expr_19 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x1388, 4), (const, 0... | — | — |
| stmt_20 | StmtNode | load | 0x5561b0 | 10 |
| expr_21 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0x1000006d, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5561b0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | store | 0x5561b4 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000085, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5561b4 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5561b4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | call | 0x5561f4 | 15 |
| expr_31 | ExprNode | None (ram, 0x31ff90, 8), (unique, 0x10000055, 8), (unique, 0x10000045, 8), (r... | — | — |
| stmt_32 | StmtNode | assignment | 0x5561f4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000045, 8) (const, 0x8457b0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5561f4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000055, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_36 | StmtNode | return | 0x556208 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x556170 | (unique, 0x1000007d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000007d, 8) | (const, 0x1b1, 4), (unique, 0x10000065, 8) | exact |
| 1 | 0x556170 | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 2 | 0x556170 | (unique, 0x10000065, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 3 | 0x556170 | (register, 0x4098, 8) = cast((unique, 0x1000007d, 8)) | (register, 0x4098, 8) | (unique, 0x1000007d, 8) | inferred |
| 4 | 0x556178 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 5 | 0x556178 | if ((unique, 0x31600, 1)) goto (ram, 0x5561f8, 1) |  | (ram, 0x5561f8, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x55618c | (ram, 0x329860, 8)((unique, 0x1000004d, 8), (const, 0x8, 4), (register, 0x4098, 8)) |  | (ram, 0x329860, 8), (unique, 0x1000004d, 8), (const, 0x8, 4), (regi... | inferred |
| 7 | 0x55618c | (unique, 0x1000004d, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c180, 8)) | (unique, 0x1000004d, 8) | (const, 0x0, 8), (const, 0xd8c180, 8) | inferred |
| 8 | 0x556194 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 9 | 0x5561ac | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x1388, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x1388, 4), (con... | inferred |
| 10 | 0x5561b0 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x1000006d, 8) | exact |
| 11 | 0x5561b0 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5561b4 | *((unique, 0xc200, 8)) = (unique, 0x10000085, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000085, 8) | exact |
| 13 | 0x5561b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 14 | 0x5561b4 | (unique, 0x10000085, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x5561f4 | (ram, 0x31ff90, 8)((unique, 0x10000055, 8), (unique, 0x10000045, 8), (register, 0x4010, 8), (register, 0x4098, 8), (const, 0x1388, 4), (const, 0xffffffff, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x10000055, 8), (unique, 0x10000045, 8... | inferred |
| 16 | 0x5561f4 | (unique, 0x10000045, 8) = copy((const, 0x8457b0, 8)) | (unique, 0x10000045, 8) | (const, 0x8457b0, 8) | inferred |
| 17 | 0x5561f4 | (unique, 0x10000055, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000055, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 18 | 0x556208 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x55615c\n0x556178"]
    BB1["Block 1\n0x55617c\n0x5561f4"]
    BB2["Block 2\n0x5561f8\n0x556208"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55615c | 0x556178 | 0 | 2 |
| 1 | 0x55617c | 0x5561f4 | 1 | 1 |
| 2 | 0x5561f8 | 0x556208 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x55615c\n0x55617b"]
    BB1["Block 1\n0x55617c\n0x5561f7"]
    BB2["Block 2\n0x5561f8\n0x55620b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55615c | 0x55617b | 8 |
| 1 | 0x55617c | 0x5561f7 | 31 |
| 2 | 0x5561f8 | 0x55620b | 5 |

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
| parameter | pTaskActiveSimplest | CTask * |
| parameter | this | CEventHandler * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329860, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeSexyVehicleResponse["ComputeSexyVehicleResponse"]
    Add_callee["Add"]
    ComputeSexyVehicleResponse -->|"call"| Add_callee
    operator_new_callee["operator_new"]
    ComputeSexyVehicleResponse -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    ComputeSexyVehicleResponse -->|"call"| CTaskSimpleStandStill_callee
    LookAt_callee["LookAt"]
    ComputeSexyVehicleResponse -->|"call"| LookAt_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Add` | `CInterestingEvents` | `0x329860` | `0x55618c` | No | Yes | Add |
| `operator_new` | `CTask` | `0x32c460` | `0x556194` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x5561ac` | No | Yes | CTaskSimpleStandStill |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x5561f4` | No | Yes | LookAt |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875220` | — | — | INDIRECTION | No | Yes |
| `0x8c27b8` | — | — | DATA | No | Yes |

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

