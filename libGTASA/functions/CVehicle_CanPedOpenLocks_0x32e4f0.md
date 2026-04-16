# Function: `CanPedOpenLocks`

> **Qualified Name:** `CVehicle::CanPedOpenLocks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e4f0` |
| **Signature** | `Bool8 CanPedOpenLocks(CVehicle * this, CPed * pEnteringPed)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e4f0` .. `0x32e4ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e4f0
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: Bool8 CanPedOpenLocks(CVehicle * this, CPed * pEnteringPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanPedOpenLocks @ 0x7a8c68 | CVehicle
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

Bool8 __thiscall CVehicle::CanPedOpenLocks(CVehicle *this,CPed *pEnteringPed)

{
  Bool8 BVar1;
  
  BVar1 = CanPedOpenLocks(this,pEnteringPed);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e4fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7a8c68, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32e4fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32e4fc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pEnteringPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| pEnteringPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e4f0 | — |
| stmt_0 | StmtNode | call | 0x32e4fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7a8c68, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32e4fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32e4fc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e4fc | (register, 0x4000, 1) = (ram, 0x7a8c68, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x7a8c68, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32e4fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32e4fc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e4f0\n0x32e4fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e4f0 | 0x32e4fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e4f0\n0x32e4ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e4f0 | 0x32e4ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | pEnteringPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a8c68, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanPedOpenLocks["CanPedOpenLocks"]
    UpdateTargetEntity_caller["UpdateTargetEntity"]
    UpdateTargetEntity_caller --> CanPedOpenLocks
    CarHasOpenableDoor_caller["CarHasOpenableDoor"]
    CarHasOpenableDoor_caller --> CanPedOpenLocks
    IsCarQuickJackPossible_caller["IsCarQuickJackPossible"]
    IsCarQuickJackPossible_caller --> CanPedOpenLocks
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CanPedOpenLocks
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CanPedOpenLocks
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CanPedOpenLocks
    CanPedOpenLocks_callee["CanPedOpenLocks"]
    CanPedOpenLocks -->|"call"| CanPedOpenLocks_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateTargetEntity` | `CCamera` | `0x5bbec0` |
| `CarHasOpenableDoor` | `CCarEnterExit` | `0x718b3c` |
| `IsCarQuickJackPossible` | `CCarEnterExit` | `0x718bec` |
| `ControlSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e3c38` |
| `CreateNextSubTask` | `CTaskComplexArrestPed` | `0x759100` |
| `CreateFirstSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e38c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanPedOpenLocks` | `CVehicle` | `0x7a8c68` | `0x32e4fc` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bc0d4` | CCamera::UpdateTargetEntity | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3ae0` | CTaskComplexKillPedOnFoot::CreateFirstSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3fac` | CTaskComplexKillPedOnFoot::ControlSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4150` | CTaskComplexKillPedOnFoot::ControlSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4520` | CTaskComplexKillPedOnFoot::ControlSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718b48` | CCarEnterExit::CarHasOpenableDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718c48` | CCarEnterExit::IsCarQuickJackPossible | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759194` | CTaskComplexArrestPed::CreateNextSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CVehicle::CanPedOpenLocks | CVehicle | DATA | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
