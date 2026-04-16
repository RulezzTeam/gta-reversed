# Function: `ClearGettingInFlags`

> **Qualified Name:** `CVehicle::ClearGettingInFlags`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321970` |
| **Signature** | `void ClearGettingInFlags(CVehicle * this, uint8 nGettingIn)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321970` .. `0x32197f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321970
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void ClearGettingInFlags(CVehicle * this, uint8 nGettingIn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearGettingInFlags @ 0x7afec4 | CVehicle
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CVehicle::ClearGettingInFlags(CVehicle *this,uint8 nGettingIn)

{
  ClearGettingInFlags(this,nGettingIn);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32197c` | **CALL** | `` | `(ram, 0x7afec4, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32197c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| nGettingIn | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| nGettingIn | typedef uint8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321970 | — |
| stmt_0 | StmtNode | call | 0x32197c | 0 |
| expr_1 | ExprNode | None (ram, 0x7afec4, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32197c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32197c | (ram, 0x7afec4, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x7afec4, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32197c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321970\n0x32197c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321970 | 0x32197c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321970\n0x32197f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321970 | 0x32197f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | nGettingIn | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7afec4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearGettingInFlags["ClearGettingInFlags"]
    _CTaskComplexEnterCar_caller["~CTaskComplexEnterCar"]
    _CTaskComplexEnterCar_caller --> ClearGettingInFlags
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ClearGettingInFlags
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ClearGettingInFlags
    QuitEnteringCar_caller["QuitEnteringCar"]
    QuitEnteringCar_caller --> ClearGettingInFlags
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> ClearGettingInFlags
    ClearGettingInFlags_callee["ClearGettingInFlags"]
    ClearGettingInFlags -->|"call"| ClearGettingInFlags_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskComplexEnterCar` | `CTaskComplexEnterCar` | `0x6fd860` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsPassenger` | `0x7109e0` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsDriver` | `0x711198` |
| `QuitEnteringCar` | `CCarEnterExit` | `0x71aec0` |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearGettingInFlags` | `CVehicle` | `0x7afec4` | `0x32197c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6fd8d0` | CTaskComplexEnterCar::~CTaskComplexEnterCar | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fea04` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710cf0` | CTaskSimpleCarSetPedInAsPassenger::ProcessPed | CTaskSimpleCarSetPedInAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711510` | CTaskSimpleCarSetPedInAsDriver::ProcessPed | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71afd8` | CCarEnterExit::QuitEnteringCar | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b020` | CCarEnterExit::QuitEnteringCar | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CVehicle::ClearGettingInFlags | CVehicle | DATA | Yes | Yes |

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
