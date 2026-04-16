# Function: `CEventDamage`

> **Qualified Name:** `CEventDamage::CEventDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328480` |
| **Signature** | `void CEventDamage(CEventDamage * this, CEntity * pInflictor, uint32 nTime, eWeaponType eWeaponUsed, ePedPieceTypes eHitZone, uint8 iPedHitDir, bool bJumpedOutOfMovingCar, bool bDamagedInVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CEventDamage` |
| **Class** | `CEventDamage` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328480` .. `0x32848f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328480
 * Qualified namespace: CEventDamage
 * Class / struct (namespace): CEventDamage
 * Signature: void CEventDamage(CEventDamage * this, CEntity * pInflictor, uint32 nTime, eWeaponType eWeaponUsed, ePedPieceTypes eHitZone, uint8 iPedHitDir, bool bJumpedOutOfMovingCar, bool bDamagedInVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventDamage @ 0x544628 | CEventDamage
 * TYPE: bool | bool
 * TYPE: CEventDamage * | CEventDamage
 * TYPE: CEntity * | CEntity
 * TYPE: eWeaponType | eWeaponType
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: ePedPieceTypes | ePedPieceTypes
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */

void __thiscall
CEventDamage::CEventDamage
          (CEventDamage *this,CEntity *pInflictor,uint32 nTime,eWeaponType eWeaponUsed,
          ePedPieceTypes eHitZone,uint8 iPedHitDir,bool bJumpedOutOfMovingCar,bool bDamagedInVehicle
          )

{
  CEventDamage(this,pInflictor,nTime,eWeaponUsed,eHitZone,iPedHitDir,bJumpedOutOfMovingCar,
               bDamagedInVehicle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32848c` | **CALL** | `` | `(ram, 0x544628, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32848c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bDamagedInVehicle | (register, 0x4038, 1) | ? | — | 11 | 11 | 0 |
| bJumpedOutOfMovingCar | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pInflictor | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| eWeaponUsed | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| nTime | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| iPedHitDir | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| eHitZone | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bDamagedInVehicle | bool | 1 |
| bJumpedOutOfMovingCar | bool | 1 |
| this | CEventDamage * | 1 |
| pInflictor | CEntity * | 1 |
| eWeaponUsed | eWeaponType | 1 |
| nTime | typedef uint32 dword | 1 |
| iPedHitDir | typedef uint8 uchar | 1 |
| eHitZone | ePedPieceTypes | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 8

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328480 | — |
| stmt_0 | StmtNode | call | 0x32848c | 0 |
| expr_1 | ExprNode | None (ram, 0x544628, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32848c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32848c | (ram, 0x544628, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 1)) |  | (ram, 0x544628, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32848c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328480\n0x32848c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328480 | 0x32848c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328480\n0x32848f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328480 | 0x32848f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bDamagedInVehicle | bool |
| parameter | bJumpedOutOfMovingCar | bool |
| parameter | this | CEventDamage * |
| parameter | pInflictor | CEntity * |
| parameter | eWeaponUsed | eWeaponType |
| parameter | nTime | typedef uint32 dword |
| parameter | iPedHitDir | typedef uint8 uchar |
| parameter | eHitZone | ePedPieceTypes |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x544628, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventDamage["CEventDamage"]
    ProcessEntityCollision_caller["ProcessEntityCollision"]
    ProcessEntityCollision_caller --> CEventDamage
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> CEventDamage
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> CEventDamage
    ScanForEvents_caller["ScanForEvents"]
    ScanForEvents_caller --> CEventDamage
    ManageAnim_caller["ManageAnim"]
    ManageAnim_caller --> CEventDamage
    GenerateDamageEvent_caller["GenerateDamageEvent"]
    GenerateDamageEvent_caller --> CEventDamage
    ScanForCollisionEvents_caller["ScanForCollisionEvents"]
    ScanForCollisionEvents_caller --> CEventDamage
    KillPedWithCar_caller["KillPedWithCar"]
    KillPedWithCar_caller --> CEventDamage
    KillPedsGettingInVehicle_caller["KillPedsGettingInVehicle"]
    KillPedsGettingInVehicle_caller --> CEventDamage
    ComputeKnockOffBikeResponse_caller["ComputeKnockOffBikeResponse"]
    ComputeKnockOffBikeResponse_caller --> CEventDamage
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> CEventDamage
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> CEventDamage
    TriggerExplosionSectorList_caller["TriggerExplosionSectorList"]
    TriggerExplosionSectorList_caller --> CEventDamage
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> CEventDamage
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> CEventDamage
    FUN_007ac004_caller["FUN_007ac004"]
    FUN_007ac004_caller --> CEventDamage
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> CEventDamage
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> CEventDamage
    ProcessBoatControl_caller["ProcessBoatControl"]
    ProcessBoatControl_caller --> CEventDamage
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> CEventDamage
    SuicideCheat_caller["SuicideCheat"]
    SuicideCheat_caller --> CEventDamage
    CEventDamage_callee["CEventDamage"]
    CEventDamage -->|"call"| CEventDamage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessEntityCollision` | `CPed` | `0x6996dc` |
| `ProcessPed` | `CTaskSimpleKillPedWithCar` | `0x71c724` |
| `StartAnim` | `CTaskSimpleGetUp` | `0x743bb0` |
| `ScanForEvents` | `CEventScanner` | `0x6bbf94` |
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
| `CEventDamage` | `CEventDamage` | `0x544628` | `0x32848c` | No | No |  |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ac0d4` | FUN_007ac004 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2300` | CCheat::SuicideCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556924` | CEventHandler::ComputeKnockOffBikeResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b654` | CWorld::TriggerExplosionSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60bb8c` | CWorld::TriggerExplosionSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69a140` | CPed::ProcessEntityCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69a20c` | CPed::ProcessEntityCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6548` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6bb0` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc3bc` | CEventScanner::ScanForEvents | CEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ecfe4` | CTaskSimpleStealthKill::ManageAnim | CTaskSimpleStealthKill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6a0c` | CTaskSimplePlayerOnFire::ProcessPed | CTaskSimplePlayerOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71cadc` | CTaskSimpleKillPedWithCar::ProcessPed | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71ce9c` | CTaskSimpleHurtPedWithCar::ProcessPed | CTaskSimpleHurtPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743df0` | CTaskSimpleGetUp::StartAnim | CTaskSimpleGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7537f8` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x756468` | CTaskSimpleSwim::ProcessPed | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77429c` | CAutomobile::ProcessBuoyancy | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774508` | CAutomobile::ProcessBuoyancy | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7828e4` | CBike::ProcessBuoyancy | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782a78` | CBike::ProcessBuoyancy | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8ab0` | CVehicle::KillPedsGettingInVehicle | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ad3f0` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8068f8` | CWeapon::GenerateDamageEvent | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb728` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5132bc` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CEventDamage::CEventDamage | CEventDamage | DATA | Yes | Yes |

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
