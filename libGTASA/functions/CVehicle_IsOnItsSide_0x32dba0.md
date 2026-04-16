# Function: `IsOnItsSide`

> **Qualified Name:** `CVehicle::IsOnItsSide`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32dba0` |
| **Signature** | `Bool8 IsOnItsSide(CVehicle * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32dba0` .. `0x32dbaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32dba0
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: Bool8 IsOnItsSide(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsOnItsSide @ 0x7a8c38 | CVehicle
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

Bool8 __thiscall CVehicle::IsOnItsSide(CVehicle *this)

{
  Bool8 BVar1;
  
  BVar1 = IsOnItsSide(this);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32dbac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7a8c38, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32dbac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32dbac` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32dba0 | — |
| stmt_0 | StmtNode | call | 0x32dbac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7a8c38, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32dbac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32dbac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32dbac | (register, 0x4000, 1) = (ram, 0x7a8c38, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x7a8c38, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32dbac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32dbac | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dba0\n0x32dbac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32dba0 | 0x32dbac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dba0\n0x32dbaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32dba0 | 0x32dbaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a8c38, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsOnItsSide["IsOnItsSide"]
    PositionPedOutOfCollision_caller["PositionPedOutOfCollision"]
    PositionPedOutOfCollision_caller --> IsOnItsSide
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> IsOnItsSide
    IsVehicleStealable_caller["IsVehicleStealable"]
    IsVehicleStealable_caller --> IsOnItsSide
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsOnItsSide
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsOnItsSide
    IsTaskValid_caller["IsTaskValid"]
    IsTaskValid_caller --> IsOnItsSide
    IsOnItsSide_callee["IsOnItsSide"]
    IsOnItsSide -->|"call"| IsOnItsSide_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PositionPedOutOfCollision` | `CPed` | `0x695ca4` |
| `CreateFirstSubTask` | `CTaskComplexArrestPed` | `0x759768` |
| `IsVehicleStealable` | `CCarEnterExit` | `0x718e04` |
| `ControlSubTask` | `CTaskComplexArrestPed` | `0x759884` |
| `ControlSubTask` | `CTaskComplexCopInCar` | `0x75d36c` |
| `IsTaskValid` | `CTaskComplexProstituteSolicit` | `0x72fc0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsOnItsSide` | `CVehicle` | `0x7a8c38` | `0x32dbac` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x695d7c` | CPed::PositionPedOutOfCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718f00` | CCarEnterExit::IsVehicleStealable | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72fca4` | CTaskComplexProstituteSolicit::IsTaskValid | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759838` | CTaskComplexArrestPed::CreateFirstSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759de8` | CTaskComplexArrestPed::ControlSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75d508` | CTaskComplexCopInCar::ControlSubTask | CTaskComplexCopInCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CVehicle::IsOnItsSide | CVehicle | DATA | Yes | Yes |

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
