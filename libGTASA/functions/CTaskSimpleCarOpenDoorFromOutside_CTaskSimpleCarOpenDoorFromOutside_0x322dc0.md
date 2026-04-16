# Function: `CTaskSimpleCarOpenDoorFromOutside`

> **Qualified Name:** `CTaskSimpleCarOpenDoorFromOutside::CTaskSimpleCarOpenDoorFromOutside`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322dc0` |
| **Signature** | `void CTaskSimpleCarOpenDoorFromOutside(CTaskSimpleCarOpenDoorFromOutside * this, CVehicle * pTargetVehicle, int iTargetDoor, CTaskUtilityLineUpPedWithCar * pUtility, bool bQuitAfterOpeningDoor)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarOpenDoorFromOutside` |
| **Class** | `CTaskSimpleCarOpenDoorFromOutside` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322dc0` .. `0x322dcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322dc0
 * Qualified namespace: CTaskSimpleCarOpenDoorFromOutside
 * Class / struct (namespace): CTaskSimpleCarOpenDoorFromOutside
 * Signature: void CTaskSimpleCarOpenDoorFromOutside(CTaskSimpleCarOpenDoorFromOutside * this, CVehicle * pTargetVehicle, int iTargetDoor, CTaskUtilityLineUpPedWithCar * pUtility, bool bQuitAfterOpeningDoor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleCarOpenDoorFromOutside @ 0x70e1c8 | CTaskSimpleCarOpenDoorFromOutside
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 * TYPE: CTaskSimpleCarOpenDoorFromOutside * | CTaskSimpleCarOpenDoorFromOutside
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskSimpleCarOpenDoorFromOutside::CTaskSimpleCarOpenDoorFromOutside
          (CTaskSimpleCarOpenDoorFromOutside *this,CVehicle *pTargetVehicle,int iTargetDoor,
          CTaskUtilityLineUpPedWithCar *pUtility,bool bQuitAfterOpeningDoor)

{
  CTaskSimpleCarOpenDoorFromOutside(this,pTargetVehicle,iTargetDoor,pUtility,bQuitAfterOpeningDoor);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322dcc` | **CALL** | `` | `(ram, 0x70e1c8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x322dcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iTargetDoor | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bQuitAfterOpeningDoor | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| pUtility | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iTargetDoor | int | 1 |
| pTargetVehicle | CVehicle * | 1 |
| bQuitAfterOpeningDoor | bool | 1 |
| pUtility | CTaskUtilityLineUpPedWithCar * | 1 |
| this | CTaskSimpleCarOpenDoorFromOutside * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322dc0 | — |
| stmt_0 | StmtNode | call | 0x322dcc | 0 |
| expr_1 | ExprNode | None (ram, 0x70e1c8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x322dcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322dcc | (ram, 0x70e1c8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 8), (register, 0x4020, 1)) |  | (ram, 0x70e1c8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x322dcc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322dc0\n0x322dcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322dc0 | 0x322dcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322dc0\n0x322dcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322dc0 | 0x322dcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iTargetDoor | int |
| parameter | pTargetVehicle | CVehicle * |
| parameter | bQuitAfterOpeningDoor | bool |
| parameter | pUtility | CTaskUtilityLineUpPedWithCar * |
| parameter | this | CTaskSimpleCarOpenDoorFromOutside * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x70e1c8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleCarOpenDoorFromOutside["CTaskSimpleCarOpenDoorFromOutside"]
    CreateNextSubTask_AfterSimpleCarAlign_caller["CreateNextSubTask_AfterSimpleCarAlign"]
    CreateNextSubTask_AfterSimpleCarAlign_caller --> CTaskSimpleCarOpenDoorFromOutside
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleCarOpenDoorFromOutside
    CTaskSimpleCarOpenDoorFromOutside_callee["CTaskSimpleCarOpenDoorFromOutside"]
    CTaskSimpleCarOpenDoorFromOutside -->|"call"| CTaskSimpleCarOpenDoorFromOutside_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask_AfterSimpleCarAlign` | `CTaskComplexEnterCar` | `0x6ffee0` |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleCarOpenDoorFromOutside` | `CTaskSimpleCarOpenDoorFromOutside` | `0x70e1c8` | `0x322dcc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x700008` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe6f4` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CTaskSimpleCarOpenDoorFromOutside::CTaskSimpleCarOpenDoorFromOutside | CTaskSimpleCarOpenDoorFromOutside | DATA | Yes | Yes |

## Class Context: `CTaskSimpleCarOpenDoorFromOutside`

```mermaid
classDiagram
    class CTaskSimpleCarOpenDoorFromOutside {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarOpenDoorFromOutside()
        CTaskSimpleCarOpenDoorFromOutside()
        virtual ~CTaskSimpleCarOpenDoorFromOutside()
        virtual ~CTaskSimpleCarOpenDoorFromOutside()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936cf0`
