# Function: `CTaskSimpleCarGetIn`

> **Qualified Name:** `CTaskSimpleCarGetIn::CTaskSimpleCarGetIn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d3d0` |
| **Signature** | `void CTaskSimpleCarGetIn(CTaskSimpleCarGetIn * this, CVehicle * pTargetVehicle, int iTargetDoor, CTaskUtilityLineUpPedWithCar * pUtility)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarGetIn` |
| **Class** | `CTaskSimpleCarGetIn` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d3d0` .. `0x32d3df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d3d0
 * Qualified namespace: CTaskSimpleCarGetIn
 * Class / struct (namespace): CTaskSimpleCarGetIn
 * Signature: void CTaskSimpleCarGetIn(CTaskSimpleCarGetIn * this, CVehicle * pTargetVehicle, int iTargetDoor, CTaskUtilityLineUpPedWithCar * pUtility)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleCarGetIn @ 0x70fa00 | CTaskSimpleCarGetIn
 * TYPE: CTaskSimpleCarGetIn * | CTaskSimpleCarGetIn
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskSimpleCarGetIn::CTaskSimpleCarGetIn
          (CTaskSimpleCarGetIn *this,CVehicle *pTargetVehicle,int iTargetDoor,
          CTaskUtilityLineUpPedWithCar *pUtility)

{
  CTaskSimpleCarGetIn(this,pTargetVehicle,iTargetDoor,pUtility);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d3dc` | **CALL** | `` | `(ram, 0x70fa00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32d3dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pUtility | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| iTargetDoor | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarGetIn * | 1 |
| pTargetVehicle | CVehicle * | 1 |
| pUtility | CTaskUtilityLineUpPedWithCar * | 1 |
| iTargetDoor | int | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d3d0 | — |
| stmt_0 | StmtNode | call | 0x32d3dc | 0 |
| expr_1 | ExprNode | None (ram, 0x70fa00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32d3dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d3dc | (ram, 0x70fa00, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 8)) |  | (ram, 0x70fa00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32d3dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d3d0\n0x32d3dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d3d0 | 0x32d3dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d3d0\n0x32d3df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d3d0 | 0x32d3df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarGetIn * |
| parameter | pTargetVehicle | CVehicle * |
| parameter | pUtility | CTaskUtilityLineUpPedWithCar * |
| parameter | iTargetDoor | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x70fa00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleCarGetIn["CTaskSimpleCarGetIn"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleCarGetIn
    CreateNextSubTask_AfterSimpleCarAlign_caller["CreateNextSubTask_AfterSimpleCarAlign"]
    CreateNextSubTask_AfterSimpleCarAlign_caller --> CTaskSimpleCarGetIn
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleCarGetIn
    CTaskSimpleCarGetIn_callee["CTaskSimpleCarGetIn"]
    CTaskSimpleCarGetIn -->|"call"| CTaskSimpleCarGetIn_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `CreateNextSubTask_AfterSimpleCarAlign` | `CTaskComplexEnterCar` | `0x6ffee0` |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleCarGetIn` | `CTaskSimpleCarGetIn` | `0x70fa00` | `0x32d3dc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x700180` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700744` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff080` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe794` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTaskSimpleCarGetIn::CTaskSimpleCarGetIn | CTaskSimpleCarGetIn | DATA | Yes | Yes |

## Class Context: `CTaskSimpleCarGetIn`

```mermaid
classDiagram
    class CTaskSimpleCarGetIn {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CAnimBlendAssocationCallback m_cb
        CTask * m_pCallbackTask
        CTaskSimpleCarGetIn()
        CTaskSimpleCarGetIn()
        virtual ~CTaskSimpleCarGetIn()
        virtual ~CTaskSimpleCarGetIn()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936ef8`
