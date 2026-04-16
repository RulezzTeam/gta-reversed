# Function: `InflictDamage`

> **Qualified Name:** `CVehicle::InflictDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322d80` |
| **Signature** | `void InflictDamage(CVehicle * this, CEntity * pInflictor, eWeaponType WeaponUsed, float damage, CVector Pos)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322d80` .. `0x322d8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322d80
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void InflictDamage(CVehicle * this, CEntity * pInflictor, eWeaponType WeaponUsed, float damage, CVector Pos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InflictDamage @ 0x7a7848 | CVehicle
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CVehicle::InflictDamage
          (CVehicle *this,CEntity *pInflictor,eWeaponType WeaponUsed,float damage,CVector Pos)

{
  InflictDamage(this,pInflictor,WeaponUsed,damage,Pos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322d8c` | **CALL** | `` | `(ram, 0x7a7848, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x322d8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Pos | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| damage | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| WeaponUsed | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pInflictor | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Pos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| damage | float | 1 |
| this | CVehicle * | 1 |
| WeaponUsed | eWeaponType | 1 |
| pInflictor | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322d80 | — |
| stmt_0 | StmtNode | call | 0x322d8c | 0 |
| expr_1 | ExprNode | None (ram, 0x7a7848, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x322d8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322d8c | (ram, 0x7a7848, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x5000, 4), (VARIABLE, 0x0, 12)) |  | (ram, 0x7a7848, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x322d8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322d80\n0x322d8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322d80 | 0x322d8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322d80\n0x322d8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322d80 | 0x322d8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Pos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | damage | float |
| parameter | this | CVehicle * |
| parameter | WeaponUsed | eWeaponType |
| parameter | pInflictor | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a7848, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InflictDamage["InflictDamage"]
    TriggerExplosionSectorList_caller["TriggerExplosionSectorList"]
    TriggerExplosionSectorList_caller --> InflictDamage
    ProcessFire_caller["ProcessFire"]
    ProcessFire_caller --> InflictDamage
    DoBulletImpact_caller["DoBulletImpact"]
    DoBulletImpact_caller --> InflictDamage
    Update_caller["Update"]
    Update_caller --> InflictDamage
    FireOneInstantHitRound_caller["FireOneInstantHitRound"]
    FireOneInstantHitRound_caller --> InflictDamage
    InflictDamage_callee["InflictDamage"]
    InflictDamage -->|"call"| InflictDamage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TriggerExplosionSectorList` | `CWorld` | `0x60b0f4` |
| `ProcessFire` | `CFire` | `0x5d3ad4` |
| `DoBulletImpact` | `CWeapon` | `0x805c7c` |
| `Update` | `CBulletInfo` | `0x7fc638` |
| `FireOneInstantHitRound` | `—` | `0x807c9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InflictDamage` | `CVehicle` | `0x7a7848` | `0x322d8c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d3c78` | CFire::ProcessFire | CFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b74c` | CWorld::TriggerExplosionSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fca3c` | CBulletInfo::Update | CBulletInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8064a4` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807e8c` | FireOneInstantHitRound | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CVehicle::InflictDamage | CVehicle | DATA | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
