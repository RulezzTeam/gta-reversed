# Function: `CEventKnockOffBike`

> **Qualified Name:** `CEventKnockOffBike::CEventKnockOffBike`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322ed0` |
| **Signature** | `void CEventKnockOffBike(CEventKnockOffBike * this, CVehicle * pVehicle, CVector * vecSpeed, CVector * vecNorm, float fImpulse, float fPedDamage, eWeaponType nWeaponType, int8 nDirn, int nDownTime, CPed * pDraggingPed, bool bWasDriver, bool bForce)` |
| **Return Type** | `void` |
| **Namespace** | `CEventKnockOffBike` |
| **Class** | `CEventKnockOffBike` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322ed0` .. `0x322edf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322ed0
 * Qualified namespace: CEventKnockOffBike
 * Class / struct (namespace): CEventKnockOffBike
 * Signature: void CEventKnockOffBike(CEventKnockOffBike * this, CVehicle * pVehicle, CVector * vecSpeed, CVector * vecNorm, float fImpulse, float fPedDamage, eWeaponType nWeaponType, int8 nDirn, int nDownTime, CPed * pDraggingPed, bool bWasDriver, bool bForce)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventKnockOffBike @ 0x548640 | CEventKnockOffBike
 * TYPE: CVector * | CVector
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 * TYPE: eWeaponType | eWeaponType
 * TYPE: int | int
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: CEventKnockOffBike * | CEventKnockOffBike
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CEventKnockOffBike::CEventKnockOffBike
          (CEventKnockOffBike *this,CVehicle *pVehicle,CVector *vecSpeed,CVector *vecNorm,
          float fImpulse,float fPedDamage,eWeaponType nWeaponType,int8 nDirn,int nDownTime,
          CPed *pDraggingPed,bool bWasDriver,bool bForce)

{
  CEventKnockOffBike(this,pVehicle,vecSpeed,vecNorm,fImpulse,fPedDamage,nWeaponType,nDirn,nDownTime,
                     pDraggingPed,bWasDriver,bForce);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322edc` | **CALL** | `` | `(ram, 0x548640, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x322edc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vecSpeed | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| fImpulse | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| vecNorm | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| nWeaponType | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| fPedDamage | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| nDownTime | (register, 0x4030, 4) | ? | — | 11 | 11 | 0 |
| nDirn | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bWasDriver | (stack, 0x0, 1) | ? | — | 11 | 11 | 0 |
| pDraggingPed | (register, 0x4038, 8) | ? | — | 11 | 11 | 0 |
| bForce | (stack, 0x8, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecSpeed | CVector * | 1 |
| pVehicle | CVehicle * | 1 |
| fImpulse | float | 1 |
| vecNorm | CVector * | 1 |
| nWeaponType | eWeaponType | 1 |
| fPedDamage | float | 1 |
| nDownTime | int | 1 |
| nDirn | typedef int8 char | 1 |
| this | CEventKnockOffBike * | 1 |
| bWasDriver | bool | 1 |
| pDraggingPed | CPed * | 1 |
| bForce | bool | 1 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 12

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322ed0 | — |
| stmt_0 | StmtNode | call | 0x322edc | 0 |
| expr_1 | ExprNode | None (ram, 0x548640, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x322edc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322edc | (ram, 0x548640, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4020, 4), (register, 0x4028, 1), (register, 0x4030, 4), (register, 0x4038, 8), (stack, 0x0, 1), (stack, 0x8, 1)) |  | (ram, 0x548640, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x322edc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | bWasDriver | bool | parameter | 0 | 0 | 0 |
| 8 | bForce | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322ed0\n0x322edc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322ed0 | 0x322edc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322ed0\n0x322edf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322ed0 | 0x322edf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecSpeed | CVector * |
| parameter | pVehicle | CVehicle * |
| parameter | fImpulse | float |
| parameter | vecNorm | CVector * |
| parameter | nWeaponType | eWeaponType |
| parameter | fPedDamage | float |
| parameter | nDownTime | int |
| parameter | nDirn | typedef int8 char |
| parameter | this | CEventKnockOffBike * |
| parameter | bWasDriver | bool |
| parameter | pDraggingPed | CPed * |
| parameter | bForce | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x548640, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventKnockOffBike["CEventKnockOffBike"]
    TriggerExplosionSectorList_caller["TriggerExplosionSectorList"]
    TriggerExplosionSectorList_caller --> CEventKnockOffBike
    BurstTyre_caller["BurstTyre"]
    BurstTyre_caller --> CEventKnockOffBike
    ProcessRiderAnims_caller["ProcessRiderAnims"]
    ProcessRiderAnims_caller --> CEventKnockOffBike
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> CEventKnockOffBike
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> CEventKnockOffBike
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> CEventKnockOffBike
    DamageKnockOffRider_caller["DamageKnockOffRider"]
    DamageKnockOffRider_caller --> CEventKnockOffBike
    ComputeKnockOffBikeResponse_caller["ComputeKnockOffBikeResponse"]
    ComputeKnockOffBikeResponse_caller --> CEventKnockOffBike
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> CEventKnockOffBike
    CEventKnockOffBike_callee["CEventKnockOffBike"]
    CEventKnockOffBike -->|"call"| CEventKnockOffBike_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TriggerExplosionSectorList` | `CWorld` | `0x60b0f4` |
| `BurstTyre` | `CBike` | `0x787a04` |
| `ProcessRiderAnims` | `CBike` | `0x788670` |
| `ProcessBuoyancy` | `CBike` | `0x782654` |
| `ProcessBuoyancy` | `CAutomobile` | `0x773ba8` |
| `ProcessControlInputs` | `CBike` | `0x787214` |
| `DamageKnockOffRider` | `CBike` | `0x781d48` |
| `ComputeKnockOffBikeResponse` | `CEventHandler` | `0x5568b4` |
| `ProcessPed` | `CTaskSimpleBikeJacked` | `0x7149a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventKnockOffBike` | `CEventKnockOffBike` | `0x548640` | `0x322edc` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x556b7c` | CEventHandler::ComputeKnockOffBikeResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b460` | CWorld::TriggerExplosionSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714a3c` | CTaskSimpleBikeJacked::ProcessPed | CTaskSimpleBikeJacked | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7741b0` | CAutomobile::ProcessBuoyancy | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774464` | CAutomobile::ProcessBuoyancy | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782150` | CBike::DamageKnockOffRider | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7821e4` | CBike::DamageKnockOffRider | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782254` | CBike::DamageKnockOffRider | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782994` | CBike::ProcessBuoyancy | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782b8c` | CBike::ProcessBuoyancy | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787344` | CBike::ProcessControlInputs | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787c58` | CBike::BurstTyre | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787cac` | CBike::BurstTyre | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788868` | CBike::ProcessRiderAnims | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7888cc` | CBike::ProcessRiderAnims | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7889e4` | CBike::ProcessRiderAnims | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788a48` | CBike::ProcessRiderAnims | CBike | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CEventKnockOffBike::CEventKnockOffBike | CEventKnockOffBike | DATA | Yes | Yes |

## Class Context: `CEventKnockOffBike`

```mermaid
classDiagram
    class CEventKnockOffBike {
        CEvent super_CEvent
        CVector m_vecColSpeed
        CVector m_vecColNormal
        float m_fCollisionImpulse
        float m_fPedDamage
        SetPedOutCar()
        SetPedSafePosition()
        CalcForcesAndAnims()
        ~CEventKnockOffBike()
        CEventKnockOffBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92dca8`
