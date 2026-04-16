# Function: `~CEventKnockOffBike`

> **Qualified Name:** `CEventKnockOffBike::~CEventKnockOffBike`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322d20` |
| **Signature** | `void ~CEventKnockOffBike(CEventKnockOffBike * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventKnockOffBike` |
| **Class** | `CEventKnockOffBike` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322d20` .. `0x322d2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322d20
 * Qualified namespace: CEventKnockOffBike
 * Class / struct (namespace): CEventKnockOffBike
 * Signature: void ~CEventKnockOffBike(CEventKnockOffBike * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEventKnockOffBike @ 0x548944 | CEventKnockOffBike
 * TYPE: CEventKnockOffBike * | CEventKnockOffBike
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CEventKnockOffBike::~CEventKnockOffBike(CEventKnockOffBike *this)

{
  ~CEventKnockOffBike(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322d2c` | **CALL** | `` | `(ram, 0x548944, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x322d2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventKnockOffBike * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322d20 | — |
| stmt_0 | StmtNode | call | 0x322d2c | 0 |
| expr_1 | ExprNode | None (ram, 0x548944, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x322d2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322d2c | (ram, 0x548944, 8)((register, 0x4000, 8)) |  | (ram, 0x548944, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x322d2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322d20\n0x322d2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322d20 | 0x322d2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322d20\n0x322d2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322d20 | 0x322d2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventKnockOffBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x548944, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventKnockOffBike["~CEventKnockOffBike"]
    TriggerExplosionSectorList_caller["TriggerExplosionSectorList"]
    TriggerExplosionSectorList_caller --> _CEventKnockOffBike
    BurstTyre_caller["BurstTyre"]
    BurstTyre_caller --> _CEventKnockOffBike
    ProcessRiderAnims_caller["ProcessRiderAnims"]
    ProcessRiderAnims_caller --> _CEventKnockOffBike
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> _CEventKnockOffBike
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> _CEventKnockOffBike
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> _CEventKnockOffBike
    DamageKnockOffRider_caller["DamageKnockOffRider"]
    DamageKnockOffRider_caller --> _CEventKnockOffBike
    ComputeKnockOffBikeResponse_caller["ComputeKnockOffBikeResponse"]
    ComputeKnockOffBikeResponse_caller --> _CEventKnockOffBike
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> _CEventKnockOffBike
    _CEventKnockOffBike_callee["~CEventKnockOffBike"]
    _CEventKnockOffBike -->|"call"| _CEventKnockOffBike_callee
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
| `~CEventKnockOffBike` | `CEventKnockOffBike` | `0x548944` | `0x322d2c` | No | No |  |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x556b94` | CEventHandler::ComputeKnockOffBikeResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556f64` | CEventHandler::ComputeKnockOffBikeResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b4c4` | CWorld::TriggerExplosionSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714a6c` | CTaskSimpleBikeJacked::ProcessPed | CTaskSimpleBikeJacked | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7741f8` | CAutomobile::ProcessBuoyancy | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7744a4` | CAutomobile::ProcessBuoyancy | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782170` | CBike::DamageKnockOffRider | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782274` | CBike::DamageKnockOffRider | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78227c` | CBike::DamageKnockOffRider | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7829b4` | CBike::ProcessBuoyancy | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782bb8` | CBike::ProcessBuoyancy | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787384` | CBike::ProcessControlInputs | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787ccc` | CBike::BurstTyre | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787cd4` | CBike::BurstTyre | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7888ec` | CBike::ProcessRiderAnims | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7888f4` | CBike::ProcessRiderAnims | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788a68` | CBike::ProcessRiderAnims | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788a70` | CBike::ProcessRiderAnims | CBike | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CEventKnockOffBike::~CEventKnockOffBike | CEventKnockOffBike | DATA | Yes | Yes |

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
