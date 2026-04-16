# Function: `GetCarGunUpDown`

> **Qualified Name:** `CPad::GetCarGunUpDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32be20` |
| **Signature** | `int16 GetCarGunUpDown(CPad * this, bool bCheckHydraulics, CAutomobile * pAutomobile, float fLimit, bool bPoop)` |
| **Return Type** | `typedef int16 sword` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32be20` .. `0x32be2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32be20
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: int16 GetCarGunUpDown(CPad * this, bool bCheckHydraulics, CAutomobile * pAutomobile, float fLimit, bool bPoop)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCarGunUpDown @ 0x5dc824 | CPad
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: CPad * | CPad
 * TYPE: typedef int16 sword | typedef int16 sword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

int16 __thiscall
CPad::GetCarGunUpDown
          (CPad *this,bool bCheckHydraulics,CAutomobile *pAutomobile,float fLimit,bool bPoop)

{
  int16 iVar1;
  
  iVar1 = GetCarGunUpDown(this,bCheckHydraulics,pAutomobile,fLimit,bPoop);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32be2c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x5dc824, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x32be2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 2 | `0x32be2c` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bCheckHydraulics | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| fLimit | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pAutomobile | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bPoop | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 2) | ? | — | 11 | 23 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bCheckHydraulics | bool | 1 |
| fLimit | float | 1 |
| pAutomobile | CAutomobile * | 1 |
| this | CPad * | 1 |
| bPoop | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int16 sword | (register, 0x4000, 2) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32be20 | — |
| stmt_0 | StmtNode | call | 0x32be2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x5dc824, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32be2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x32be2c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32be2c | (register, 0x4000, 2) = (ram, 0x5dc824, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x4018, 1)) | (register, 0x4000, 2) | (ram, 0x5dc824, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x32be2c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 2 | 0x32be2c | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32be20\n0x32be2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32be20 | 0x32be2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32be20\n0x32be2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32be20 | 0x32be2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bCheckHydraulics | bool |
| parameter | fLimit | float |
| parameter | pAutomobile | CAutomobile * |
| parameter | this | CPad * |
| parameter | bPoop | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5dc824, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCarGunUpDown["GetCarGunUpDown"]
    TankControl_caller["TankControl"]
    TankControl_caller --> GetCarGunUpDown
    Update_caller["Update"]
    Update_caller --> GetCarGunUpDown
    HydraulicControl_caller["HydraulicControl"]
    HydraulicControl_caller --> GetCarGunUpDown
    UpdateMovingCollision_caller["UpdateMovingCollision"]
    UpdateMovingCollision_caller --> GetCarGunUpDown
    FlyingControl_caller["FlyingControl"]
    FlyingControl_caller --> GetCarGunUpDown
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetCarGunUpDown
    TowTruckControl_caller["TowTruckControl"]
    TowTruckControl_caller --> GetCarGunUpDown
    GetCarGunUpDown_callee["GetCarGunUpDown"]
    GetCarGunUpDown -->|"call"| GetCarGunUpDown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TankControl` | `CAutomobile` | `0x776588` |
| `Update` | `CRope` | `0x5f7d1c` |
| `HydraulicControl` | `CAutomobile` | `0x76f384` |
| `UpdateMovingCollision` | `CAutomobile` | `0x76ff88` |
| `FlyingControl` | `CVehicle` | `0x7a96c4` |
| `ProcessControl` | `CAutomobile` | `0x77459c` |
| `TowTruckControl` | `CAutomobile` | `0x776d28` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCarGunUpDown` | `CPad` | `0x5dc824` | `0x32be2c` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f80b0` | CRope::Update | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f9f0` | CAutomobile::HydraulicControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770110` | CAutomobile::UpdateMovingCollision | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77014c` | CAutomobile::UpdateMovingCollision | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7701fc` | CAutomobile::UpdateMovingCollision | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7702d4` | CAutomobile::UpdateMovingCollision | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775e70` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77682c` | CAutomobile::TankControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776d8c` | CAutomobile::TowTruckControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a98f0` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9924` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9cac` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9cdc` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CPad::GetCarGunUpDown | CPad | DATA | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

