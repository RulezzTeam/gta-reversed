# Function: `GiveDelayedWeapon`

> **Qualified Name:** `CPed::GiveDelayedWeapon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324140` |
| **Signature** | `void GiveDelayedWeapon(CPed * this, eWeaponType weaponType, UInt32 ammo)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324140` .. `0x32414f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324140
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void GiveDelayedWeapon(CPed * this, eWeaponType weaponType, UInt32 ammo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GiveDelayedWeapon @ 0x69b62c | CPed
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CPed * | CPed
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPed::GiveDelayedWeapon(CPed *this,eWeaponType weaponType,UInt32 ammo)

{
  GiveDelayedWeapon(this,weaponType,ammo);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32414c` | **CALL** | `` | `(ram, 0x69b62c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32414c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| weaponType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| ammo | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| weaponType | eWeaponType | 1 |
| this | CPed * | 1 |
| ammo | typedef UInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324140 | — |
| stmt_0 | StmtNode | call | 0x32414c | 0 |
| expr_1 | ExprNode | None (ram, 0x69b62c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32414c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32414c | (ram, 0x69b62c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x69b62c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32414c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324140\n0x32414c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324140 | 0x32414c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324140\n0x32414f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324140 | 0x32414f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | weaponType | eWeaponType |
| parameter | this | CPed * |
| parameter | ammo | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69b62c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GiveDelayedWeapon["GiveDelayedWeapon"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GiveDelayedWeapon
    CCopPed_caller["CCopPed"]
    CCopPed_caller --> GiveDelayedWeapon
    GenerateRoadBlockPedsForCar_caller["GenerateRoadBlockPedsForCar"]
    GenerateRoadBlockPedsForCar_caller --> GiveDelayedWeapon
    Update_caller["Update"]
    Update_caller --> GiveDelayedWeapon
    AddPoliceCarOccupants_caller["AddPoliceCarOccupants"]
    AddPoliceCarOccupants_caller --> GiveDelayedWeapon
    CreateAttackWave_caller["CreateAttackWave"]
    CreateAttackWave_caller --> GiveDelayedWeapon
    CreateDefendingGroup_caller["CreateDefendingGroup"]
    CreateDefendingGroup_caller --> GiveDelayedWeapon
    AddPed_caller["AddPed"]
    AddPed_caller --> GiveDelayedWeapon
    DrivebyCheat_caller["DrivebyCheat"]
    DrivebyCheat_caller --> GiveDelayedWeapon
    GiveDelayedWeapon_callee["GiveDelayedWeapon"]
    GiveDelayedWeapon -->|"call"| GiveDelayedWeapon_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexRoadRage` | `0x6ebbcc` |
| `CCopPed` | `CCopPed` | `0x694024` |
| `GenerateRoadBlockPedsForCar` | `CRoadBlocks` | `0x4eeaf0` |
| `Update` | `CPickup` | `0x4e4ab4` |
| `AddPoliceCarOccupants` | `CCarAI` | `0x4a9f24` |
| `CreateAttackWave` | `CGangWars` | `0x4d212c` |
| `CreateDefendingGroup` | `CGangWars` | `0x4d3078` |
| `AddPed` | `CPopulation` | `0x6ceb40` |
| `DrivebyCheat` | `CCheat` | `0x4c2d08` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GiveDelayedWeapon` | `CPed` | `0x69b62c` | `0x32414c` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x694138` | CCopPed::CCopPed | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa254` | CCarAI::AddPoliceCarOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2d54` | CCheat::DrivebyCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d2cd8` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ef194` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cef44` | CPopulation::AddPed | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ebc40` | CTaskComplexRoadRage::CreateFirstSubTask | CTaskComplexRoadRage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ebcc0` | CTaskComplexRoadRage::CreateFirstSubTask | CTaskComplexRoadRage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d351c` | CGangWars::CreateDefendingGroup | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3534` | CGangWars::CreateDefendingGroup | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d354c` | CGangWars::CreateDefendingGroup | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3564` | CGangWars::CreateDefendingGroup | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5a18` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e58c4` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e62a0` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cebf0` | CPopulation::AddPed | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69408c` | CCopPed::CCopPed | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6940dc` | CCopPed::CCopPed | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6941c4` | CCopPed::CCopPed | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CPed::GiveDelayedWeapon | CPed | DATA | Yes | Yes |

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
