# Function: `AffectsPed`

> **Qualified Name:** `CEventDamage::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b660` |
| **Signature** | `bool AffectsPed(CEventDamage * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventDamage` |
| **Class** | `CEventDamage` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b660` .. `0x32b66f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b660
 * Qualified namespace: CEventDamage
 * Class / struct (namespace): CEventDamage
 * Signature: bool AffectsPed(CEventDamage * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AffectsPed @ 0x544bac | CEventDamage
 * TYPE: CEventDamage * | CEventDamage
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall CEventDamage::AffectsPed(CEventDamage *this,CPed *pPed)

{
  bool bVar1;
  
  bVar1 = AffectsPed(this,pPed);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b66c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x544bac, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32b66c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32b66c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventDamage * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b660 | — |
| stmt_0 | StmtNode | call | 0x32b66c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x544bac, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32b66c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32b66c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b66c | (register, 0x4000, 1) = (ram, 0x544bac, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x544bac, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32b66c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32b66c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b660\n0x32b66c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b660 | 0x32b66c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b660\n0x32b66f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b660 | 0x32b66f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventDamage * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x544bac, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    ProcessEntityCollision_caller["ProcessEntityCollision"]
    ProcessEntityCollision_caller --> AffectsPed
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> AffectsPed
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> AffectsPed
    ManageAnim_caller["ManageAnim"]
    ManageAnim_caller --> AffectsPed
    GenerateDamageEvent_caller["GenerateDamageEvent"]
    GenerateDamageEvent_caller --> AffectsPed
    ScanForCollisionEvents_caller["ScanForCollisionEvents"]
    ScanForCollisionEvents_caller --> AffectsPed
    KillPedWithCar_caller["KillPedWithCar"]
    KillPedWithCar_caller --> AffectsPed
    KillPedsGettingInVehicle_caller["KillPedsGettingInVehicle"]
    KillPedsGettingInVehicle_caller --> AffectsPed
    ComputeKnockOffBikeResponse_caller["ComputeKnockOffBikeResponse"]
    ComputeKnockOffBikeResponse_caller --> AffectsPed
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> AffectsPed
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> AffectsPed
    TriggerExplosionSectorList_caller["TriggerExplosionSectorList"]
    TriggerExplosionSectorList_caller --> AffectsPed
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> AffectsPed
    FUN_007ac004_caller["FUN_007ac004"]
    FUN_007ac004_caller --> AffectsPed
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> AffectsPed
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> AffectsPed
    ProcessBoatControl_caller["ProcessBoatControl"]
    ProcessBoatControl_caller --> AffectsPed
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> AffectsPed
    SuicideCheat_caller["SuicideCheat"]
    SuicideCheat_caller --> AffectsPed
    AffectsPed_callee["AffectsPed"]
    AffectsPed -->|"call"| AffectsPed_callee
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
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |
| `TriggerExplosionSectorList` | `CWorld` | `0x60b0f4` |
| `ProcessPed` | `CTaskSimpleHurtPedWithCar` | `0x71ce18` |
| `FUN_007ac004` | `—` | `0x7ac004` |
| `ProcessBuoyancy` | `CBike` | `0x782654` |
| `ProcessBuoyancy` | `CAutomobile` | `0x773ba8` |
| `ProcessBoatControl` | `CVehicle` | `0x7ac53c` |
| `ProcessPed` | `CTaskSimpleSwim` | `0x756210` |
| `SuicideCheat` | `CCheat` | `0x4c22a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AffectsPed` | `CEventDamage` | `0x544bac` | `0x32b66c` | No | No |  |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ac0e0` | FUN_007ac004 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2314` | CCheat::SuicideCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556930` | CEventHandler::ComputeKnockOffBikeResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b660` | CWorld::TriggerExplosionSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60bb98` | CWorld::TriggerExplosionSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69a14c` | CPed::ProcessEntityCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69a218` | CPed::ProcessEntityCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6554` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6c4c` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ecff0` | CTaskSimpleStealthKill::ManageAnim | CTaskSimpleStealthKill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71cb14` | CTaskSimpleKillPedWithCar::ProcessPed | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71cea8` | CTaskSimpleHurtPedWithCar::ProcessPed | CTaskSimpleHurtPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743dfc` | CTaskSimpleGetUp::StartAnim | CTaskSimpleGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753804` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x756474` | CTaskSimpleSwim::ProcessPed | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7742a8` | CAutomobile::ProcessBuoyancy | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774514` | CAutomobile::ProcessBuoyancy | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7828f0` | CBike::ProcessBuoyancy | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782a84` | CBike::ProcessBuoyancy | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8abc` | CVehicle::KillPedsGettingInVehicle | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ad3fc` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8069c4` | CWeapon::GenerateDamageEvent | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb734` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5132c8` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CEventDamage::AffectsPed | CEventDamage | DATA | Yes | Yes |

## Class Context: `CEventDamage`

```mermaid
classDiagram
    class CEventDamage {
        CEventEditableResponse super_CEventEditableResponse
        CEntity * m_pInflictor
        uint32 m_nDamageTime
        eWeaponType m_eWeaponUsed
        ePedPieceTypes m_eHitZone
        ComputeDeathAnim()
        ~CEventDamage()
        ProcessDamage()
        CEventDamage()
        AffectsPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d070`
