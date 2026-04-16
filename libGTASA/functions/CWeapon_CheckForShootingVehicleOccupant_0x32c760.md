# Function: `CheckForShootingVehicleOccupant`

> **Qualified Name:** `CWeapon::CheckForShootingVehicleOccupant`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c760` |
| **Signature** | `void CheckForShootingVehicleOccupant(CEntity * * ppHitEntity, CColPoint * pColPoint, eWeaponType nWeaponType, CVector * vecShotStart, CVector * vecShotEnd)` |
| **Return Type** | `void` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c760` .. `0x32c76f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c760
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: void CheckForShootingVehicleOccupant(CEntity * * ppHitEntity, CColPoint * pColPoint, eWeaponType nWeaponType, CVector * vecShotStart, CVector * vecShotEnd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CheckForShootingVehicleOccupant @ 0x804b18 | CWeapon
 * TYPE: CEntity * * | CEntity
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CColPoint * | CColPoint
 * TYPE: CVector * | CVector
 */

void CWeapon::CheckForShootingVehicleOccupant
               (CEntity **ppHitEntity,CColPoint *pColPoint,eWeaponType nWeaponType,
               CVector *vecShotStart,CVector *vecShotEnd)

{
  CheckForShootingVehicleOccupant(ppHitEntity,pColPoint,nWeaponType,vecShotStart,vecShotEnd);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c76c` | **CALL** | `` | `(ram, 0x804b18, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32c76c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppHitEntity | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| nWeaponType | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pColPoint | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| vecShotEnd | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| vecShotStart | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ppHitEntity | CEntity * * | 1 |
| nWeaponType | eWeaponType | 1 |
| pColPoint | CColPoint * | 1 |
| vecShotEnd | CVector * | 1 |
| vecShotStart | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c760 | — |
| stmt_0 | StmtNode | call | 0x32c76c | 0 |
| expr_1 | ExprNode | None (ram, 0x804b18, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32c76c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c76c | (ram, 0x804b18, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (ram, 0x804b18, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32c76c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c760\n0x32c76c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c760 | 0x32c76c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c760\n0x32c76f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c760 | 0x32c76f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ppHitEntity | CEntity * * |
| parameter | nWeaponType | eWeaponType |
| parameter | pColPoint | CColPoint * |
| parameter | vecShotEnd | CVector * |
| parameter | vecShotStart | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x804b18, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CheckForShootingVehicleOccupant["CheckForShootingVehicleOccupant"]
    Update_caller["Update"]
    Update_caller --> CheckForShootingVehicleOccupant
    CheckForShootingVehicleOccupant_callee["CheckForShootingVehicleOccupant"]
    CheckForShootingVehicleOccupant -->|"call"| CheckForShootingVehicleOccupant_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CBulletInfo` | `0x7fc638` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CheckForShootingVehicleOccupant` | `CWeapon` | `0x804b18` | `0x32c76c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7fc814` | CBulletInfo::Update | CBulletInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CWeapon::CheckForShootingVehicleOccupant | CWeapon | DATA | Yes | Yes |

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

