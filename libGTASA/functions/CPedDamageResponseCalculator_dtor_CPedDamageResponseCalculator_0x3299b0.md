# Function: `~CPedDamageResponseCalculator`

> **Qualified Name:** `CPedDamageResponseCalculator::~CPedDamageResponseCalculator`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3299b0` |
| **Signature** | `void ~CPedDamageResponseCalculator(CPedDamageResponseCalculator * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedDamageResponseCalculator` |
| **Class** | `CPedDamageResponseCalculator` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3299b0` .. `0x3299bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3299b0
 * Qualified namespace: CPedDamageResponseCalculator
 * Class / struct (namespace): CPedDamageResponseCalculator
 * Signature: void ~CPedDamageResponseCalculator(CPedDamageResponseCalculator * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CPedDamageResponseCalculator @ 0x543b70 | CPedDamageResponseCalculator
 * TYPE: CPedDamageResponseCalculator * | CPedDamageResponseCalculator
 */

void __thiscall
CPedDamageResponseCalculator::~CPedDamageResponseCalculator(CPedDamageResponseCalculator *this)

{
  ~CPedDamageResponseCalculator(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3299bc` | **CALL** | `` | `(ram, 0x543b70, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3299bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CPedDamageResponseCalculator * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3299b0 | — |
| stmt_0 | StmtNode | call | 0x3299bc | 0 |
| expr_1 | ExprNode | None (ram, 0x543b70, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3299bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3299bc | (ram, 0x543b70, 8)((register, 0x4000, 8)) |  | (ram, 0x543b70, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3299bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3299b0\n0x3299bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3299b0 | 0x3299bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3299b0\n0x3299bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3299b0 | 0x3299bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedDamageResponseCalculator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x543b70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CPedDamageResponseCalculator["~CPedDamageResponseCalculator"]
    ProcessEntityCollision_caller["ProcessEntityCollision"]
    ProcessEntityCollision_caller --> _CPedDamageResponseCalculator
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> _CPedDamageResponseCalculator
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> _CPedDamageResponseCalculator
    ManageAnim_caller["ManageAnim"]
    ManageAnim_caller --> _CPedDamageResponseCalculator
    GenerateDamageEvent_caller["GenerateDamageEvent"]
    GenerateDamageEvent_caller --> _CPedDamageResponseCalculator
    ScanForCollisionEvents_caller["ScanForCollisionEvents"]
    ScanForCollisionEvents_caller --> _CPedDamageResponseCalculator
    KillPedWithCar_caller["KillPedWithCar"]
    KillPedWithCar_caller --> _CPedDamageResponseCalculator
    KillPedsGettingInVehicle_caller["KillPedsGettingInVehicle"]
    KillPedsGettingInVehicle_caller --> _CPedDamageResponseCalculator
    ComputeKnockOffBikeResponse_caller["ComputeKnockOffBikeResponse"]
    ComputeKnockOffBikeResponse_caller --> _CPedDamageResponseCalculator
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> _CPedDamageResponseCalculator
    ComputeFireDamage_caller["ComputeFireDamage"]
    ComputeFireDamage_caller --> _CPedDamageResponseCalculator
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> _CPedDamageResponseCalculator
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> _CPedDamageResponseCalculator
    TriggerExplosionSectorList_caller["TriggerExplosionSectorList"]
    TriggerExplosionSectorList_caller --> _CPedDamageResponseCalculator
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> _CPedDamageResponseCalculator
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> _CPedDamageResponseCalculator
    FUN_007ac004_caller["FUN_007ac004"]
    FUN_007ac004_caller --> _CPedDamageResponseCalculator
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> _CPedDamageResponseCalculator
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> _CPedDamageResponseCalculator
    ProcessBoatControl_caller["ProcessBoatControl"]
    ProcessBoatControl_caller --> _CPedDamageResponseCalculator
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> _CPedDamageResponseCalculator
    SuicideCheat_caller["SuicideCheat"]
    SuicideCheat_caller --> _CPedDamageResponseCalculator
    _CPedDamageResponseCalculator_callee["~CPedDamageResponseCalculator"]
    _CPedDamageResponseCalculator -->|"call"| _CPedDamageResponseCalculator_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessEntityCollision` | `CPed` | `0x6996dc` |
| `ProcessPed` | `CTaskSimpleKillPedWithCar` | `0x71c724` |
| `StartAnim` | `CTaskSimpleGetUp` | `0x743bb0` |
| `ManageAnim` | `CTaskSimpleStealthKill` | `0x6ecea4` |
| `GenerateDamageEvent` | `CWeapon` | `0x806888` |
| `ScanForCollisionEvents` | `CCollisionEventScanner` | `0x6bb1f4` |
| `KillPedWithCar` | `CPed` | `0x6a6194` |
| `KillPedsGettingInVehicle` | `CVehicle` | `0x7a8990` |
| `ComputeKnockOffBikeResponse` | `CEventHandler` | `0x5568b4` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |
| `ComputeFireDamage` | `CTaskComplexOnFire` | `0x6f6740` |
| `ControlSubTask` | `CTaskComplexOnFire` | `0x6f6570` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |
| `TriggerExplosionSectorList` | `CWorld` | `0x60b0f4` |
| `ProcessPed` | `CTaskSimpleHurtPedWithCar` | `0x71ce18` |
| `ProcessPed` | `CTaskSimplePlayerOnFire` | `0x6f6844` |
| `FUN_007ac004` | `—` | `0x7ac004` |
| `ProcessBuoyancy` | `CBike` | `0x782654` |
| `ProcessBuoyancy` | `CAutomobile` | `0x773ba8` |
| `ProcessBoatControl` | `CVehicle` | `0x7ac53c` |
| `ProcessPed` | `CTaskSimpleSwim` | `0x756210` |
| `SuicideCheat` | `CCheat` | `0x4c22a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x543b70` | `0x3299bc` | No | No |  |

## Reference Graph

**Incoming:** 25 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ac1cc` | FUN_007ac004 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c236c` | CCheat::SuicideCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55696c` | CEventHandler::ComputeKnockOffBikeResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60bb08` | CWorld::TriggerExplosionSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60bbe4` | CWorld::TriggerExplosionSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69a268` | CPed::ProcessEntityCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6d64` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed054` | CTaskSimpleStealthKill::ManageAnim | CTaskSimpleStealthKill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f66a4` | CTaskComplexOnFire::ControlSubTask | CTaskComplexOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f67cc` | CTaskComplexOnFire::ComputeFireDamage | CTaskComplexOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6998` | CTaskSimplePlayerOnFire::ProcessPed | CTaskSimplePlayerOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71cbe4` | CTaskSimpleKillPedWithCar::ProcessPed | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71cfd0` | CTaskSimpleHurtPedWithCar::ProcessPed | CTaskSimpleHurtPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743e44` | CTaskSimpleGetUp::StartAnim | CTaskSimpleGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753864` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7565d8` | CTaskSimpleSwim::ProcessPed | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774368` | CAutomobile::ProcessBuoyancy | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77455c` | CAutomobile::ProcessBuoyancy | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782acc` | CBike::ProcessBuoyancy | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782b48` | CBike::ProcessBuoyancy | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8b04` | CVehicle::KillPedsGettingInVehicle | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ad444` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806be8` | CWeapon::GenerateDamageEvent | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb75c` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5136ec` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CPedDamageResponseCalculator::~CPedDamageResponseCalculator | CPedDamageResponseCalculator | DATA | Yes | Yes |

## Class Context: `CPedDamageResponseCalculator`

```mermaid
classDiagram
    class CPedDamageResponseCalculator {
        CEntity * m_pInflictor
        float m_fRawDamage
        ePedPieceTypes m_eHitZone
        eWeaponType m_eWeaponUsed
        bool m_bJumpedOutOfMovingCar
        ComputeDamageResponse()
        ~CPedDamageResponseCalculator()
        CPedDamageResponseCalculator()
        CPedDamageResponseCalculator()
        ~CPedDamageResponseCalculator()
    }
    note "No inheritance relations found"
```

