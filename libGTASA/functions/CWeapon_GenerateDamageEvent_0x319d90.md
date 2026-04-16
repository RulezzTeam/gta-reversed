# Function: `GenerateDamageEvent`

> **Qualified Name:** `CWeapon::GenerateDamageEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319d90` |
| **Signature** | `bool8 GenerateDamageEvent(CPed * pHitPed, CEntity * pEntity, eWeaponType WeaponType, Int32 WeaponDamage, ePedPieceTypes PieceType, Int32 dir)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319d90` .. `0x319d9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319d90
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: bool8 GenerateDamageEvent(CPed * pHitPed, CEntity * pEntity, eWeaponType WeaponType, Int32 WeaponDamage, ePedPieceTypes PieceType, Int32 dir)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GenerateDamageEvent @ 0x806888 | CWeapon
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: eWeaponType | eWeaponType
 * TYPE: ePedPieceTypes | ePedPieceTypes
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool8 CWeapon::GenerateDamageEvent
                (CPed *pHitPed,CEntity *pEntity,eWeaponType WeaponType,Int32 WeaponDamage,
                ePedPieceTypes PieceType,Int32 dir)

{
  bool8 bVar1;
  
  bVar1 = GenerateDamageEvent(pHitPed,pEntity,WeaponType,WeaponDamage,PieceType,dir);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319d9c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x806888, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x319d9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x319d9c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 25 | 14 |
| pEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pHitPed | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| WeaponDamage | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| WeaponType | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| dir | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| PieceType | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| pHitPed | CPed * | 1 |
| WeaponDamage | typedef Int32 sdword | 1 |
| WeaponType | eWeaponType | 1 |
| dir | typedef Int32 sdword | 1 |
| PieceType | ePedPieceTypes | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 8

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319d90 | — |
| stmt_0 | StmtNode | call | 0x319d9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x806888, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x319d9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x319d9c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319d9c | (register, 0x4000, 1) = (ram, 0x806888, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 4)) | (register, 0x4000, 1) | (ram, 0x806888, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x319d9c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x319d9c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319d90\n0x319d9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319d90 | 0x319d9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319d90\n0x319d9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319d90 | 0x319d9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | pHitPed | CPed * |
| parameter | WeaponDamage | typedef Int32 sdword |
| parameter | WeaponType | eWeaponType |
| parameter | dir | typedef Int32 sdword |
| parameter | PieceType | ePedPieceTypes |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x806888, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GenerateDamageEvent["GenerateDamageEvent"]
    TriggerExplosionSectorList_caller["TriggerExplosionSectorList"]
    TriggerExplosionSectorList_caller --> GenerateDamageEvent
    FightHitPed_caller["FightHitPed"]
    FightHitPed_caller --> GenerateDamageEvent
    Update_caller["Update"]
    Update_caller --> GenerateDamageEvent
    Update_caller["Update"]
    Update_caller --> GenerateDamageEvent
    ScanForEvents_caller["ScanForEvents"]
    ScanForEvents_caller --> GenerateDamageEvent
    HandlePlayerBreath_caller["HandlePlayerBreath"]
    HandlePlayerBreath_caller --> GenerateDamageEvent
    ScanForCollisionEvents_caller["ScanForCollisionEvents"]
    ScanForCollisionEvents_caller --> GenerateDamageEvent
    SetPedsChoking_caller["SetPedsChoking"]
    SetPedsChoking_caller --> GenerateDamageEvent
    GenerateDamageEvent_callee["GenerateDamageEvent"]
    GenerateDamageEvent -->|"call"| GenerateDamageEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TriggerExplosionSectorList` | `CWorld` | `0x60b0f4` |
| `FightHitPed` | `CTaskSimpleFight` | `0x6dbc40` |
| `Update` | `CShotInfo` | `0x8004a8` |
| `Update` | `CBulletInfo` | `0x7fc638` |
| `ScanForEvents` | `CEventScanner` | `0x6bbf94` |
| `HandlePlayerBreath` | `CPlayerPed` | `0x6c3010` |
| `ScanForCollisionEvents` | `CCollisionEventScanner` | `0x6bb1f4` |
| `SetPedsChoking` | `CWorld` | `0x60f8e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GenerateDamageEvent` | `CWeapon` | `0x806888` | `0x319d9c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60b4bc` | CWorld::TriggerExplosionSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60fa0c` | CWorld::SetPedsChoking | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc3ec` | CEventScanner::ScanForEvents | CEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc43c` | CEventScanner::ScanForEvents | CEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3088` | CPlayerPed::HandlePlayerBreath | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dbe78` | CTaskSimpleFight::FightHitPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fc8a0` | CBulletInfo::Update | CBulletInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800760` | CShotInfo::Update | CShotInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb7b0` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CWeapon::GenerateDamageEvent | CWeapon | DATA | Yes | Yes |

## Class Context: `CWeapon`

```mermaid
classDiagram
    class CWeapon {
        eWeaponType m_eWeaponType
        eWeaponState m_eState
        int32 m_nAmmoInClip
        int32 m_nAmmoTotal
        uint32 m_nTimer
        GenerateDamageEvent()
        CWeapon()
        Initialise()
        TargetWeaponRangeMultiplier()
        DoTankDoomAiming()
    }
    note "No inheritance relations found"
```

