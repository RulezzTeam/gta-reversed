# Function: `ClearGettingOutFlags`

> **Qualified Name:** `CVehicle::ClearGettingOutFlags`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bf80` |
| **Signature** | `void ClearGettingOutFlags(CVehicle * this, uint8 nGettingOut)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bf80` .. `0x32bf8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bf80
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void ClearGettingOutFlags(CVehicle * this, uint8 nGettingOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearGettingOutFlags @ 0x7afed4 | CVehicle
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CVehicle::ClearGettingOutFlags(CVehicle *this,uint8 nGettingOut)

{
  ClearGettingOutFlags(this,nGettingOut);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bf8c` | **CALL** | `` | `(ram, 0x7afed4, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32bf8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nGettingOut | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nGettingOut | typedef uint8 uchar | 1 |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bf80 | — |
| stmt_0 | StmtNode | call | 0x32bf8c | 0 |
| expr_1 | ExprNode | None (ram, 0x7afed4, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32bf8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bf8c | (ram, 0x7afed4, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x7afed4, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32bf8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bf80\n0x32bf8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bf80 | 0x32bf8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bf80\n0x32bf8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bf80 | 0x32bf8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nGettingOut | typedef uint8 uchar |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7afed4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearGettingOutFlags["ClearGettingOutFlags"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> ClearGettingOutFlags
    _CTaskSimpleCarDrive_caller["~CTaskSimpleCarDrive"]
    _CTaskSimpleCarDrive_caller --> ClearGettingOutFlags
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ClearGettingOutFlags
    FinishAnimCloseDoorRollingCB_caller["FinishAnimCloseDoorRollingCB"]
    FinishAnimCloseDoorRollingCB_caller --> ClearGettingOutFlags
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> ClearGettingOutFlags
    _CTaskComplexLeaveCar_caller["~CTaskComplexLeaveCar"]
    _CTaskComplexLeaveCar_caller --> ClearGettingOutFlags
    ClearGettingOutFlags_callee["ClearGettingOutFlags"]
    ClearGettingOutFlags -->|"call"| ClearGettingOutFlags_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexLeaveCar` | `0x7032ac` |
| `~CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x708750` |
| `ProcessPed` | `CTaskSimpleCarSetPedOut` | `0x710dc4` |
| `FinishAnimCloseDoorRollingCB` | `CTaskSimpleCarDrive` | `0x705c90` |
| `MakeAbortable` | `CTaskComplexLeaveCar` | `0x702ba8` |
| `~CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x7086d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearGettingOutFlags` | `CVehicle` | `0x7afed4` | `0x32bf8c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x708704` | CTaskComplexLeaveCar::~CTaskComplexLeaveCar | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x702cdc` | CTaskComplexLeaveCar::MakeAbortable | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7087c4` | CTaskSimpleCarDrive::~CTaskSimpleCarDrive | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705cc0` | CTaskSimpleCarDrive::FinishAnimCloseDoorRollingCB | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710e6c` | CTaskSimpleCarSetPedOut::ProcessPed | CTaskSimpleCarSetPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7036a0` | CTaskComplexLeaveCar::CreateNextSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CVehicle::ClearGettingOutFlags | CVehicle | DATA | Yes | Yes |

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
