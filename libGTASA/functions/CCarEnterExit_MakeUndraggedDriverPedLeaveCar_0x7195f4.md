# Function: `MakeUndraggedDriverPedLeaveCar`

> **Qualified Name:** `CCarEnterExit::MakeUndraggedDriverPedLeaveCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7195f4` |
| **Signature** | `void MakeUndraggedDriverPedLeaveCar(CVehicle * vehicle, CPed * pedGettingIn)` |
| **Return Type** | `void` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x7195f4` .. `0x71964f` |

## Function Metadata

**Comment:**

TaskCarUtils.cpp:1569
DWARF DIE: f404d8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7195f4
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: void MakeUndraggedDriverPedLeaveCar(CVehicle * vehicle, CPed * pedGettingIn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventDraggedOutCar @ 0x3284d0 | CEventDraggedOutCar
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventDraggedOutCar @ 0x32e050 | CEventDraggedOutCar
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* TaskCarUtils.cpp:1569
   DWARF DIE: f404d8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarEnterExit::MakeUndraggedDriverPedLeaveCar(CVehicle *vehicle,CPed *pedGettingIn)

{
  CPed *pCVar1;
  CEventDraggedOutCar CStack_50;
  
                    /* Unresolved local var: CPed * pDriver@[???]
                       Unresolved local var: CEventDraggedOutCar event@[???] */
  pCVar1 = vehicle->pDriver;
  CEventDraggedOutCar::CEventDraggedOutCar(&CStack_50,vehicle,pedGettingIn,true);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
  CEventGroup::Add(&pCVar1->m_pPedIntelligence->m_eventGroup,(CEvent *)&CStack_50,false);
  CEventDraggedOutCar::~CEventDraggedOutCar(&CStack_50);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7195f4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7195f4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7195f4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x719608` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x719608` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x719620` | **CALL** | `` | `(ram, 0x3284d0, 8), (register, 0x8, 8), (register, 0x4000, 8), (regis...` | Direct function call |
| 6 | `0x719624` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x719624` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x719630` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x719634` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000053, 8), (c...` | Direct function call |
| 10 | `0x719634` | **CAST** | `(unique, 0x10000053, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 11 | `0x71963c` | **CALL** | `` | `(ram, 0x32e050, 8), (register, 0x8, 8)` | Direct function call |
| 12 | `0x71964c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vehicle | (register, 0x4000, 8) | ? | — | 25 | 117 | 92 |
| pedGettingIn | (register, 0x4008, 8) | ? | — | 25 | 25 | 0 |
| pCVar1 | (register, 0x4098, 8) | ? | — | 18 | 118 | 100 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vehicle | CVehicle * | 1 |
| pedGettingIn | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7195f4 | — |
| stmt_0 | StmtNode | assignment | 0x7195f4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7195f4 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7195f4 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x719608 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x719608 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_10 | StmtNode | call | 0x719620 | 5 |
| expr_11 | ExprNode | None (ram, 0x3284d0, 8), (register, 0x8, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_12 | StmtNode | load | 0x719624 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x719624 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x538, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x719630 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x719634 | 9 |
| expr_19 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000053, 8), (cons... | — | — |
| stmt_20 | StmtNode | assignment | 0x719634 | 10 |
| expr_21 | ExprNode | (unique, 0x10000053, 8) (register, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x71963c | 11 |
| expr_23 | ExprNode | None (ram, 0x32e050, 8), (register, 0x8, 8) | — | — |
| stmt_24 | StmtNode | return | 0x71964c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7195f4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x7195f4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x7195f4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 3 | 0x719608 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x719608 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 5 | 0x719620 | (ram, 0x3284d0, 8)((register, 0x8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 1)) |  | (ram, 0x3284d0, 8), (register, 0x8, 8), (register, 0x4000, 8), (reg... | inferred |
| 6 | 0x719624 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x719624 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x538, 8) | inferred |
| 8 | 0x719630 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 9 | 0x719634 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x10000053, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000053, 8), ... | inferred |
| 10 | 0x719634 | (unique, 0x10000053, 8) = cast((register, 0x8, 8)) | (unique, 0x10000053, 8) | (register, 0x8, 8) | inferred |
| 11 | 0x71963c | (ram, 0x32e050, 8)((register, 0x8, 8)) |  | (ram, 0x32e050, 8), (register, 0x8, 8) | inferred |
| 12 | 0x71964c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7195f4\n0x71964c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7195f4 | 0x71964c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7195f4\n0x71964f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7195f4 | 0x71964f | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vehicle | CVehicle * |
| parameter | pedGettingIn | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3284d0, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x32e050, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MakeUndraggedDriverPedLeaveCar["MakeUndraggedDriverPedLeaveCar"]
    CEventDraggedOutCar_callee["CEventDraggedOutCar"]
    MakeUndraggedDriverPedLeaveCar -->|"call"| CEventDraggedOutCar_callee
    Add_callee["Add"]
    MakeUndraggedDriverPedLeaveCar -->|"call"| Add_callee
    _CEventDraggedOutCar_callee["~CEventDraggedOutCar"]
    MakeUndraggedDriverPedLeaveCar -->|"call"| _CEventDraggedOutCar_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventDraggedOutCar` | `CEventDraggedOutCar` | `0x3284d0` | `0x719620` | No | Yes | CEventDraggedOutCar |
| `Add` | `CEventGroup` | `0x3196e0` | `0x719634` | No | Yes | Add |
| `~CEventDraggedOutCar` | `CEventDraggedOutCar` | `0x32e050` | `0x71963c` | No | Yes | ~CEventDraggedOutCar |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881860` | — | — | INDIRECTION | No | Yes |
| `0x8f5c70` | — | — | DATA | No | Yes |

## Class Context: `CCarEnterExit`

```mermaid
classDiagram
    class CCarEnterExit {
        undefined ?
        GetNearestCarPassengerDoor()
        IsCarQuickJackPossible()
        RemoveGetInAnims()
        SetPedInCarDirect()
        IsRoomForPedToLeaveCar()
    }
    note "No inheritance relations found"
```

