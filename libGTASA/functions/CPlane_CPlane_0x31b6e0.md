# Function: `CPlane`

> **Qualified Name:** `CPlane::CPlane`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b6e0` |
| **Signature** | `void CPlane(CPlane * this, int nModelIndex, UInt8 CreatedBy)` |
| **Return Type** | `void` |
| **Namespace** | `CPlane` |
| **Class** | `CPlane` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b6e0` .. `0x31b6ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b6e0
 * Qualified namespace: CPlane
 * Class / struct (namespace): CPlane
 * Signature: void CPlane(CPlane * this, int nModelIndex, UInt8 CreatedBy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CPlane @ 0x798f58 | CPlane
 * TYPE: int | int
 * TYPE: CPlane * | CPlane
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPlane::CPlane(CPlane *this,int nModelIndex,UInt8 CreatedBy)

{
  CPlane(this,nModelIndex,CreatedBy);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b6ec` | **CALL** | `` | `(ram, 0x798f58, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31b6ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nModelIndex | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| CreatedBy | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nModelIndex | int | 1 |
| this | CPlane * | 1 |
| CreatedBy | typedef UInt8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b6e0 | — |
| stmt_0 | StmtNode | call | 0x31b6ec | 0 |
| expr_1 | ExprNode | None (ram, 0x798f58, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31b6ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b6ec | (ram, 0x798f58, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 1)) |  | (ram, 0x798f58, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31b6ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b6e0\n0x31b6ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b6e0 | 0x31b6ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b6e0\n0x31b6ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b6e0 | 0x31b6ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nModelIndex | int |
| parameter | this | CPlane * |
| parameter | CreatedBy | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x798f58, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CPlane["CPlane"]
    GivePlayerRemoteControlledCar_caller["GivePlayerRemoteControlledCar"]
    GivePlayerRemoteControlledCar_caller --> CPlane
    VehicleCheat_caller["VehicleCheat"]
    VehicleCheat_caller --> CPlane
    LoadVehiclePool_caller["LoadVehiclePool"]
    LoadVehiclePool_caller --> CPlane
    GetNewVehicleDependingOnCarModel_caller["GetNewVehicleDependingOnCarModel"]
    GetNewVehicleDependingOnCarModel_caller --> CPlane
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> CPlane
    RestoreCar_caller["RestoreCar"]
    RestoreCar_caller --> CPlane
    DoInternalProcessing_caller["DoInternalProcessing"]
    DoInternalProcessing_caller --> CPlane
    CPlane_callee["CPlane"]
    CPlane -->|"call"| CPlane_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GivePlayerRemoteControlledCar` | `CRemote` | `0x4ec8b4` |
| `VehicleCheat` | `CCheat` | `0x4c3a60` |
| `LoadVehiclePool` | `CPools` | `0x679d9c` |
| `GetNewVehicleDependingOnCarModel` | `CCarCtrl` | `0x4aada8` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `RestoreCar` | `CStoredCar` | `0x4d9b60` |
| `DoInternalProcessing` | `CCarGenerator` | `0x78f560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CPlane` | `CPlane` | `0x798f58` | `0x31b6ec` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ec930` | CRemote::GivePlayerRemoteControlledCar | CRemote | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f804` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aae58` | CCarCtrl::GetNewVehicleDependingOnCarModel | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679ed8` | CPools::LoadVehiclePool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3c48` | CCheat::VehicleCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9db8` | CStoredCar::RestoreCar | CStoredCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x515bf8` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78fe4c` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CPlane::CPlane | CPlane | DATA | Yes | Yes |

## Class Context: `CPlane`

```mermaid
classDiagram
    class CPlane {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        DoPlaneGenerationAndRemoval()
        CPlane()
        SetGearDown()
        InitPlaneGenerationAndRemoval()
        IsAlreadyFlying()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c958`
