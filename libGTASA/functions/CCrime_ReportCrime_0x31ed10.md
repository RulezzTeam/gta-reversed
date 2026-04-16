# Function: `ReportCrime`

> **Qualified Name:** `CCrime::ReportCrime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ed10` |
| **Signature** | `void ReportCrime(eCrimeType CrimeType, CEntity * pVictim, CPed * pCommitedby)` |
| **Return Type** | `void` |
| **Namespace** | `CCrime` |
| **Class** | `CCrime` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ed10` .. `0x31ed1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ed10
 * Qualified namespace: CCrime
 * Class / struct (namespace): CCrime
 * Signature: void ReportCrime(eCrimeType CrimeType, CEntity * pVictim, CPed * pCommitedby)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportCrime @ 0x5c9e00 | CCrime
 * TYPE: CEntity * | CEntity
 * TYPE: eCrimeType | eCrimeType
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CCrime::ReportCrime(eCrimeType CrimeType,CEntity *pVictim,CPed *pCommitedby)

{
  ReportCrime(CrimeType,pVictim,pCommitedby);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ed1c` | **CALL** | `` | `(ram, 0x5c9e00, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31ed1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVictim | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| CrimeType | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| pCommitedby | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVictim | CEntity * | 1 |
| CrimeType | eCrimeType | 1 |
| pCommitedby | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ed10 | — |
| stmt_0 | StmtNode | call | 0x31ed1c | 0 |
| expr_1 | ExprNode | None (ram, 0x5c9e00, 8), (register, 0x4000, 4), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31ed1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ed1c | (ram, 0x5c9e00, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x5c9e00, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31ed1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ed10\n0x31ed1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ed10 | 0x31ed1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ed10\n0x31ed1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ed10 | 0x31ed1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVictim | CEntity * |
| parameter | CrimeType | eCrimeType |
| parameter | pCommitedby | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5c9e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportCrime["ReportCrime"]
    FireAreaEffect_caller["FireAreaEffect"]
    FireAreaEffect_caller --> ReportCrime
    DoBulletImpact_caller["DoBulletImpact"]
    DoBulletImpact_caller --> ReportCrime
    FightHitCar_caller["FightHitCar"]
    FightHitCar_caller --> ReportCrime
    StartFire_caller["StartFire"]
    StartFire_caller --> ReportCrime
    InflictDamage_caller["InflictDamage"]
    InflictDamage_caller --> ReportCrime
    GenerateDamageEvent_caller["GenerateDamageEvent"]
    GenerateDamageEvent_caller --> ReportCrime
    FireInstantHitFromCar2_caller["FireInstantHitFromCar2"]
    FireInstantHitFromCar2_caller --> ReportCrime
    KillPedWithCar_caller["KillPedWithCar"]
    KillPedWithCar_caller --> ReportCrime
    BlowUpCarsInPath_caller["BlowUpCarsInPath"]
    BlowUpCarsInPath_caller --> ReportCrime
    AddExplosion_caller["AddExplosion"]
    AddExplosion_caller --> ReportCrime
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ReportCrime
    FireProjectile_caller["FireProjectile"]
    FireProjectile_caller --> ReportCrime
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> ReportCrime
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> ReportCrime
    TriggerExplosionSectorList_caller["TriggerExplosionSectorList"]
    TriggerExplosionSectorList_caller --> ReportCrime
    Update_caller["Update"]
    Update_caller --> ReportCrime
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ReportCrime
    FireSniper_caller["FireSniper"]
    FireSniper_caller --> ReportCrime
    ReportCrime_callee["ReportCrime"]
    ReportCrime -->|"call"| ReportCrime_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FireAreaEffect` | `CWeapon` | `0x803a2c` |
| `DoBulletImpact` | `CWeapon` | `0x805c7c` |
| `FightHitCar` | `CTaskSimpleFight` | `0x6dc2e8` |
| `StartFire` | `CFireManager` | `0x5d48e0` |
| `InflictDamage` | `CVehicle` | `0x7a7848` |
| `GenerateDamageEvent` | `CWeapon` | `0x806888` |
| `FireInstantHitFromCar2` | `CWeapon` | `0x807098` |
| `KillPedWithCar` | `CPed` | `0x6a6194` |
| `BlowUpCarsInPath` | `CAutomobile` | `0x77eefc` |
| `AddExplosion` | `CExplosion` | `0x7fcfac` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsPassenger` | `0x7109e0` |
| `FireProjectile` | `CWeapon` | `0x803274` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |
| `AffectsPed` | `CEventGunAimedAt` | `0x5496c4` |
| `TriggerExplosionSectorList` | `CWorld` | `0x60b0f4` |
| `Update` | `CBulletInfo` | `0x7fc638` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsDriver` | `0x711198` |
| `FireSniper` | `CWeapon` | `0x802b20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportCrime` | `CCrime` | `0x5c9e00` | `0x31ed1c` | No | No |  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5497b0` | CEventGunAimedAt::AffectsPed | CEventGunAimedAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4a40` | CFireManager::StartFire | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60bc24` | CWorld::TriggerExplosionSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6b60` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc4c0` | CTaskSimpleFight::FightHitCar | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710ab8` | CTaskSimpleCarSetPedInAsPassenger::ProcessPed | CTaskSimpleCarSetPedInAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711438` | CTaskSimpleCarSetPedInAsDriver::ProcessPed | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753840` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77efa8` | CAutomobile::BlowUpCarsInPath | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7e6c` | CVehicle::InflictDamage | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fcb2c` | CBulletInfo::Update | CBulletInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805d24` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806410` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8069e8` | CWeapon::GenerateDamageEvent | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802d48` | CWeapon::FireSniper | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803938` | CWeapon::FireProjectile | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803960` | CWeapon::FireProjectile | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803c10` | CWeapon::FireAreaEffect | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807124` | CWeapon::FireInstantHitFromCar2 | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd478` | CExplosion::AddExplosion | CExplosion | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CCrime::ReportCrime | CCrime | DATA | Yes | Yes |

## Class Context: `CCrime`

```mermaid
classDiagram
    class CCrime {
        undefined ?
        ReportCrime()
        ReportCrime()
        FindImmediateDetectionRange()
    }
    note "No inheritance relations found"
```

