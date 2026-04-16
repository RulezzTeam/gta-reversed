# Function: `CPedDamageResponseCalculator`

> **Qualified Name:** `CPedDamageResponseCalculator::CPedDamageResponseCalculator`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330c00` |
| **Signature** | `void CPedDamageResponseCalculator(CPedDamageResponseCalculator * this, CEntity * pInflictor, float fRawDamage, eWeaponType eWeaponUsed, ePedPieceTypes ePieceType, bool bJumpedOutOfMovingCar)` |
| **Return Type** | `void` |
| **Namespace** | `CPedDamageResponseCalculator` |
| **Class** | `CPedDamageResponseCalculator` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330c00` .. `0x330c0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330c00
 * Qualified namespace: CPedDamageResponseCalculator
 * Class / struct (namespace): CPedDamageResponseCalculator
 * Signature: void CPedDamageResponseCalculator(CPedDamageResponseCalculator * this, CEntity * pInflictor, float fRawDamage, eWeaponType eWeaponUsed, ePedPieceTypes ePieceType, bool bJumpedOutOfMovingCar)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CPedDamageResponseCalculator @ 0x543b58 | CPedDamageResponseCalculator
 * TYPE: CEntity * | CEntity
 * TYPE: eWeaponType | eWeaponType
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: ePedPieceTypes | ePedPieceTypes
 * TYPE: CPedDamageResponseCalculator * | CPedDamageResponseCalculator
 */

void __thiscall
CPedDamageResponseCalculator::CPedDamageResponseCalculator
          (CPedDamageResponseCalculator *this,CEntity *pInflictor,float fRawDamage,
          eWeaponType eWeaponUsed,ePedPieceTypes ePieceType,bool bJumpedOutOfMovingCar)

{
  CPedDamageResponseCalculator
            (this,pInflictor,fRawDamage,eWeaponUsed,ePieceType,bJumpedOutOfMovingCar);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330c0c` | **CALL** | `` | `(ram, 0x543b58, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x330c0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pInflictor | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| eWeaponUsed | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| fRawDamage | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| bJumpedOutOfMovingCar | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| ePieceType | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pInflictor | CEntity * | 1 |
| eWeaponUsed | eWeaponType | 1 |
| fRawDamage | float | 1 |
| bJumpedOutOfMovingCar | bool | 1 |
| ePieceType | ePedPieceTypes | 1 |
| this | CPedDamageResponseCalculator * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330c00 | — |
| stmt_0 | StmtNode | call | 0x330c0c | 0 |
| expr_1 | ExprNode | None (ram, 0x543b58, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x330c0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330c0c | (ram, 0x543b58, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 1)) |  | (ram, 0x543b58, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x330c0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330c00\n0x330c0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330c00 | 0x330c0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330c00\n0x330c0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330c00 | 0x330c0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pInflictor | CEntity * |
| parameter | eWeaponUsed | eWeaponType |
| parameter | fRawDamage | float |
| parameter | bJumpedOutOfMovingCar | bool |
| parameter | ePieceType | ePedPieceTypes |
| parameter | this | CPedDamageResponseCalculator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x543b58, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CPedDamageResponseCalculator["CPedDamageResponseCalculator"]
    ProcessEntityCollision_caller["ProcessEntityCollision"]
    ProcessEntityCollision_caller --> CPedDamageResponseCalculator
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> CPedDamageResponseCalculator
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> CPedDamageResponseCalculator
    ManageAnim_caller["ManageAnim"]
    ManageAnim_caller --> CPedDamageResponseCalculator
    GenerateDamageEvent_caller["GenerateDamageEvent"]
    GenerateDamageEvent_caller --> CPedDamageResponseCalculator
    ScanForCollisionEvents_caller["ScanForCollisionEvents"]
    ScanForCollisionEvents_caller --> CPedDamageResponseCalculator
    KillPedWithCar_caller["KillPedWithCar"]
    KillPedWithCar_caller --> CPedDamageResponseCalculator
    KillPedsGettingInVehicle_caller["KillPedsGettingInVehicle"]
    KillPedsGettingInVehicle_caller --> CPedDamageResponseCalculator
    ComputeKnockOffBikeResponse_caller["ComputeKnockOffBikeResponse"]
    ComputeKnockOffBikeResponse_caller --> CPedDamageResponseCalculator
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> CPedDamageResponseCalculator
    ComputeFireDamage_caller["ComputeFireDamage"]
    ComputeFireDamage_caller --> CPedDamageResponseCalculator
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CPedDamageResponseCalculator
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> CPedDamageResponseCalculator
    TriggerExplosionSectorList_caller["TriggerExplosionSectorList"]
    TriggerExplosionSectorList_caller --> CPedDamageResponseCalculator
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> CPedDamageResponseCalculator
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> CPedDamageResponseCalculator
    FUN_007ac004_caller["FUN_007ac004"]
    FUN_007ac004_caller --> CPedDamageResponseCalculator
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> CPedDamageResponseCalculator
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> CPedDamageResponseCalculator
    ProcessBoatControl_caller["ProcessBoatControl"]
    ProcessBoatControl_caller --> CPedDamageResponseCalculator
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> CPedDamageResponseCalculator
    SuicideCheat_caller["SuicideCheat"]
    SuicideCheat_caller --> CPedDamageResponseCalculator
    CPedDamageResponseCalculator_callee["CPedDamageResponseCalculator"]
    CPedDamageResponseCalculator -->|"call"| CPedDamageResponseCalculator_callee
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
| `CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x543b58` | `0x330c0c` | No | No |  |

## Reference Graph

**Incoming:** 27 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ac0a8` | FUN_007ac004 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c22d0` | CCheat::SuicideCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556950` | CEventHandler::ComputeKnockOffBikeResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b620` | CWorld::TriggerExplosionSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60bb5c` | CWorld::TriggerExplosionSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69a238` | CPed::ProcessEntityCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6514` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6b80` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ecfa4` | CTaskSimpleStealthKill::ManageAnim | CTaskSimpleStealthKill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6688` | CTaskComplexOnFire::ControlSubTask | CTaskComplexOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f67b0` | CTaskComplexOnFire::ComputeFireDamage | CTaskComplexOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f697c` | CTaskSimplePlayerOnFire::ProcessPed | CTaskSimplePlayerOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71caa8` | CTaskSimpleKillPedWithCar::ProcessPed | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71ce64` | CTaskSimpleHurtPedWithCar::ProcessPed | CTaskSimpleHurtPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743dbc` | CTaskSimpleGetUp::StartAnim | CTaskSimpleGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7537b8` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x756434` | CTaskSimpleSwim::ProcessPed | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774268` | CAutomobile::ProcessBuoyancy | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7744e4` | CAutomobile::ProcessBuoyancy | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7828b0` | CBike::ProcessBuoyancy | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782a54` | CBike::ProcessBuoyancy | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8a88` | CVehicle::KillPedsGettingInVehicle | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ad3bc` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8068c4` | CWeapon::GenerateDamageEvent | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb64c` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb6f4` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513284` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CPedDamageResponseCalculator::CPedDamageResponseCalculator | CPedDamageResponseCalculator | DATA | Yes | Yes |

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

