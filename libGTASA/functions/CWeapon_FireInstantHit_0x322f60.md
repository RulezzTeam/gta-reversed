# Function: `FireInstantHit`

> **Qualified Name:** `CWeapon::FireInstantHit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322f60` |
| **Signature** | `bool FireInstantHit(CWeapon * this, CEntity * pEntity, CVector * pStartPosn, CVector * pBarrelPosn, CEntity * pTargetEnt, CVector * pTargetPosn, CVector * pAltPosn, bool bCrossHairGun, bool bCreateGunFx)` |
| **Return Type** | `bool` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322f60` .. `0x322f6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322f60
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: bool FireInstantHit(CWeapon * this, CEntity * pEntity, CVector * pStartPosn, CVector * pBarrelPosn, CEntity * pTargetEnt, CVector * pTargetPosn, CVector * pAltPosn, bool bCrossHairGun, bool bCreateGunFx)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FireInstantHit @ 0x801494 | CWeapon
 * TYPE: CEntity * | CEntity
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: CWeapon * | CWeapon
 */

bool __thiscall
CWeapon::FireInstantHit
          (CWeapon *this,CEntity *pEntity,CVector *pStartPosn,CVector *pBarrelPosn,
          CEntity *pTargetEnt,CVector *pTargetPosn,CVector *pAltPosn,bool bCrossHairGun,
          bool bCreateGunFx)

{
  bool bVar1;
  
  bVar1 = FireInstantHit(this,pEntity,pStartPosn,pBarrelPosn,pTargetEnt,pTargetPosn,pAltPosn,
                         bCrossHairGun,bCreateGunFx);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322f6c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x801494, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x322f6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x322f6c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pBarrelPosn | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| pStartPosn | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pTargetPosn | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |
| pTargetEnt | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| bCrossHairGun | (register, 0x4038, 1) | ? | — | 11 | 11 | 0 |
| pAltPosn | (register, 0x4030, 8) | ? | — | 11 | 11 | 0 |
| bCreateGunFx | (stack, 0x0, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| pBarrelPosn | CVector * | 1 |
| pStartPosn | CVector * | 1 |
| pTargetPosn | CVector * | 1 |
| pTargetEnt | CEntity * | 1 |
| bCrossHairGun | bool | 1 |
| pAltPosn | CVector * | 1 |
| bCreateGunFx | bool | 1 |
| this | CWeapon * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 10 | Edges: 11

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322f60 | — |
| stmt_0 | StmtNode | call | 0x322f6c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x801494, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x322f6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x322f6c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322f6c | (register, 0x4000, 1) = (ram, 0x801494, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8), (register, 0x4030, 8), (register, 0x4038, 1), (stack, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x801494, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x322f6c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x322f6c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | bCreateGunFx | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322f60\n0x322f6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322f60 | 0x322f6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322f60\n0x322f6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322f60 | 0x322f6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | pBarrelPosn | CVector * |
| parameter | pStartPosn | CVector * |
| parameter | pTargetPosn | CVector * |
| parameter | pTargetEnt | CEntity * |
| parameter | bCrossHairGun | bool |
| parameter | pAltPosn | CVector * |
| parameter | bCreateGunFx | bool |
| parameter | this | CWeapon * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x801494, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FireInstantHit["FireInstantHit"]
    TankControl_caller["TankControl"]
    TankControl_caller --> FireInstantHit
    FirePlaneGuns_caller["FirePlaneGuns"]
    FirePlaneGuns_caller --> FireInstantHit
    ProcessCommands1300To1399_caller["ProcessCommands1300To1399"]
    ProcessCommands1300To1399_caller --> FireInstantHit
    Update_caller["Update"]
    Update_caller --> FireInstantHit
    FireInstantHit_callee["FireInstantHit"]
    FireInstantHit -->|"call"| FireInstantHit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TankControl` | `CAutomobile` | `0x776588` |
| `FirePlaneGuns` | `CVehicle` | `0x7b2550` |
| `ProcessCommands1300To1399` | `CRunningScript` | `0x51e2c4` |
| `Update` | `CPlayerCrossHair` | `0x5eff18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FireInstantHit` | `CWeapon` | `0x801494` | `0x322f6c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f0188` | CPlayerCrossHair::Update | CPlayerCrossHair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776684` | CAutomobile::TankControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b27d0` | CVehicle::FirePlaneGuns | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2864` | CVehicle::FirePlaneGuns | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f210` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CWeapon::FireInstantHit | CWeapon | DATA | Yes | Yes |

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

