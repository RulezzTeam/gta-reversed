# Function: `CTaskSimpleCarAlign`

> **Qualified Name:** `CTaskSimpleCarAlign::CTaskSimpleCarAlign`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f450` |
| **Signature** | `void CTaskSimpleCarAlign(CTaskSimpleCarAlign * this, CVehicle * pTargetVehicle, CVector * vTargetDoorPos, int iTargetDoor, CTaskUtilityLineUpPedWithCar * pUtility)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarAlign` |
| **Class** | `CTaskSimpleCarAlign` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f450` .. `0x31f45f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f450
 * Qualified namespace: CTaskSimpleCarAlign
 * Class / struct (namespace): CTaskSimpleCarAlign
 * Signature: void CTaskSimpleCarAlign(CTaskSimpleCarAlign * this, CVehicle * pTargetVehicle, CVector * vTargetDoorPos, int iTargetDoor, CTaskUtilityLineUpPedWithCar * pUtility)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleCarAlign @ 0x70dccc | CTaskSimpleCarAlign
 * TYPE: CVector * | CVector
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 * TYPE: int | int
 * TYPE: CTaskSimpleCarAlign * | CTaskSimpleCarAlign
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskSimpleCarAlign::CTaskSimpleCarAlign
          (CTaskSimpleCarAlign *this,CVehicle *pTargetVehicle,CVector *vTargetDoorPos,
          int iTargetDoor,CTaskUtilityLineUpPedWithCar *pUtility)

{
  CTaskSimpleCarAlign(this,pTargetVehicle,vTargetDoorPos,iTargetDoor,pUtility);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f45c` | **CALL** | `` | `(ram, 0x70dccc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31f45c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vTargetDoorPos | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pUtility | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| iTargetDoor | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vTargetDoorPos | CVector * | 1 |
| pTargetVehicle | CVehicle * | 1 |
| pUtility | CTaskUtilityLineUpPedWithCar * | 1 |
| iTargetDoor | int | 1 |
| this | CTaskSimpleCarAlign * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f450 | — |
| stmt_0 | StmtNode | call | 0x31f45c | 0 |
| expr_1 | ExprNode | None (ram, 0x70dccc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31f45c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f45c | (ram, 0x70dccc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4), (register, 0x4020, 8)) |  | (ram, 0x70dccc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31f45c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f450\n0x31f45c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f450 | 0x31f45c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f450\n0x31f45f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f450 | 0x31f45f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vTargetDoorPos | CVector * |
| parameter | pTargetVehicle | CVehicle * |
| parameter | pUtility | CTaskUtilityLineUpPedWithCar * |
| parameter | iTargetDoor | int |
| parameter | this | CTaskSimpleCarAlign * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x70dccc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleCarAlign["CTaskSimpleCarAlign"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleCarAlign
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleCarAlign
    CTaskSimpleCarAlign_callee["CTaskSimpleCarAlign"]
    CTaskSimpleCarAlign -->|"call"| CTaskSimpleCarAlign_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleCarAlign` | `CTaskSimpleCarAlign` | `0x70dccc` | `0x31f45c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ff7e8` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe6cc` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CTaskSimpleCarAlign::CTaskSimpleCarAlign | CTaskSimpleCarAlign | DATA | Yes | Yes |

## Class Context: `CTaskSimpleCarAlign`

```mermaid
classDiagram
    class CTaskSimpleCarAlign {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleCarAlign()
        CTaskSimpleCarAlign()
        virtual ~CTaskSimpleCarAlign()
        virtual ~CTaskSimpleCarAlign()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936c88`
