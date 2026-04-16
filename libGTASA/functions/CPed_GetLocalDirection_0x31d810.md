# Function: `GetLocalDirection`

> **Qualified Name:** `CPed::GetLocalDirection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d810` |
| **Signature** | `int32 GetLocalDirection(CPed * this, CVector2D * dir)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d810` .. `0x31d81f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d810
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: int32 GetLocalDirection(CPed * this, CVector2D * dir)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetLocalDirection @ 0x69a714 | CPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPed * | CPed
 * TYPE: CVector2D * | CVector2D
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

int32 __thiscall CPed::GetLocalDirection(CPed *this,CVector2D *dir)

{
  int32 iVar1;
  
  iVar1 = GetLocalDirection(this,dir);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d81c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x69a714, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31d81c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31d81c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| dir | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |
| dir | CVector2D * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d810 | — |
| stmt_0 | StmtNode | call | 0x31d81c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x69a714, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31d81c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31d81c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d81c | (register, 0x4000, 4) = (ram, 0x69a714, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x69a714, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31d81c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31d81c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d810\n0x31d81c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d810 | 0x31d81c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d810\n0x31d81f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d810 | 0x31d81f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |
| parameter | dir | CVector2D * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69a714, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetLocalDirection["GetLocalDirection"]
    TriggerExplosionSectorList_caller["TriggerExplosionSectorList"]
    TriggerExplosionSectorList_caller --> GetLocalDirection
    DoBulletImpact_caller["DoBulletImpact"]
    DoBulletImpact_caller --> GetLocalDirection
    Update_caller["Update"]
    Update_caller --> GetLocalDirection
    Update_caller["Update"]
    Update_caller --> GetLocalDirection
    FireOneInstantHitRound_caller["FireOneInstantHitRound"]
    FireOneInstantHitRound_caller --> GetLocalDirection
    FUN_007ac004_caller["FUN_007ac004"]
    FUN_007ac004_caller --> GetLocalDirection
    ScanForCollisionEvents_caller["ScanForCollisionEvents"]
    ScanForCollisionEvents_caller --> GetLocalDirection
    KillPedWithCar_caller["KillPedWithCar"]
    KillPedWithCar_caller --> GetLocalDirection
    SetPedsChoking_caller["SetPedsChoking"]
    SetPedsChoking_caller --> GetLocalDirection
    DamageKnockOffRider_caller["DamageKnockOffRider"]
    DamageKnockOffRider_caller --> GetLocalDirection
    GetLocalDirection_callee["GetLocalDirection"]
    GetLocalDirection -->|"call"| GetLocalDirection_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TriggerExplosionSectorList` | `CWorld` | `0x60b0f4` |
| `DoBulletImpact` | `CWeapon` | `0x805c7c` |
| `Update` | `CShotInfo` | `0x8004a8` |
| `Update` | `CBulletInfo` | `0x7fc638` |
| `FireOneInstantHitRound` | `—` | `0x807c9c` |
| `FUN_007ac004` | `—` | `0x7ac004` |
| `ScanForCollisionEvents` | `CCollisionEventScanner` | `0x6bb1f4` |
| `KillPedWithCar` | `CPed` | `0x6a6194` |
| `SetPedsChoking` | `CWorld` | `0x60f8e0` |
| `DamageKnockOffRider` | `CBike` | `0x781d48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetLocalDirection` | `CPed` | `0x69a714` | `0x31d81c` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ac054` | FUN_007ac004 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b48c` | CWorld::TriggerExplosionSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b5e8` | CWorld::TriggerExplosionSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60f9f0` | CWorld::SetPedsChoking | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6374` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6484` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782108` | CBike::DamageKnockOffRider | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78219c` | CBike::DamageKnockOffRider | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78221c` | CBike::DamageKnockOffRider | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fc880` | CBulletInfo::Update | CBulletInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80073c` | CShotInfo::Update | CShotInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80632c` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807ddc` | FireOneInstantHitRound | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb794` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CPed::GetLocalDirection | CPed | DATA | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
