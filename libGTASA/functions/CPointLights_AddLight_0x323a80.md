# Function: `AddLight`

> **Qualified Name:** `CPointLights::AddLight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323a80` |
| **Signature** | `void AddLight(UInt8 Type, CVector Coors, CVector Dir, float Range, float Red, float Green, float Blue, UInt8 FogEffect, bool bCastsShadowFromPlayerCarAndPed, CEntity * pArgCastingEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CPointLights` |
| **Class** | `CPointLights` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323a80` .. `0x323a8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323a80
 * Qualified namespace: CPointLights
 * Class / struct (namespace): CPointLights
 * Signature: void AddLight(UInt8 Type, CVector Coors, CVector Dir, float Range, float Red, float Green, float Blue, UInt8 FogEffect, bool bCastsShadowFromPlayerCarAndPed, CEntity * pArgCastingEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddLight @ 0x7d5bc4 | CPointLights
 * TYPE: bool | bool
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CEntity * | CEntity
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
 */

void CPointLights::AddLight
               (UInt8 Type,CVector Coors,CVector Dir,float Range,float Red,float Green,float Blue,
               UInt8 FogEffect,bool bCastsShadowFromPlayerCarAndPed,CEntity *pArgCastingEntity)

{
  AddLight(Type,Coors,Dir,Range,Red,Green,Blue,FogEffect,bCastsShadowFromPlayerCarAndPed,
           pArgCastingEntity);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323a8c` | **CALL** | `` | `(ram, 0x7d5bc4, 8), (register, 0x4000, 1), (VARIABLE, 0x0, 12), (VARI...` | Direct function call |
| 1 | `0x323a8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bCastsShadowFromPlayerCarAndPed | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| FogEffect | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| pArgCastingEntity | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| Type | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |
| Dir | (VARIABLE, 0x10, 12) | ? | — | 11 | 11 | 0 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| Red | (register, 0x50e0, 4) | ? | — | 11 | 11 | 0 |
| Range | (register, 0x50c0, 4) | ? | — | 11 | 11 | 0 |
| Blue | (stack, 0x8, 4) | ? | — | 11 | 11 | 0 |
| Green | (stack, 0x0, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bCastsShadowFromPlayerCarAndPed | bool | 1 |
| FogEffect | typedef UInt8 uchar | 1 |
| pArgCastingEntity | CEntity * | 1 |
| Type | typedef UInt8 uchar | 1 |
| Dir | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Red | float | 1 |
| Range | float | 1 |
| Blue | float | 1 |
| Green | float | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 10

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323a80 | — |
| stmt_0 | StmtNode | call | 0x323a8c | 0 |
| expr_1 | ExprNode | None (ram, 0x7d5bc4, 8), (register, 0x4000, 1), (VARIABLE, 0x0, 12), (VARIABL... | — | — |
| stmt_2 | StmtNode | return | 0x323a8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323a8c | (ram, 0x7d5bc4, 8)((register, 0x4000, 1), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (register, 0x50c0, 4), (register, 0x50e0, 4), (stack, 0x0, 4), (stack, 0x8, 4), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 8)) |  | (ram, 0x7d5bc4, 8), (register, 0x4000, 1), (VARIABLE, 0x0, 12), (VA... | inferred |
| 1 | 0x323a8c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | Green | float | parameter | 0 | 0 | 0 |
| 8 | Blue | float | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323a80\n0x323a8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323a80 | 0x323a8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323a80\n0x323a8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323a80 | 0x323a8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bCastsShadowFromPlayerCarAndPed | bool |
| parameter | FogEffect | typedef UInt8 uchar |
| parameter | pArgCastingEntity | CEntity * |
| parameter | Type | typedef UInt8 uchar |
| parameter | Dir | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Red | float |
| parameter | Range | float |
| parameter | Blue | float |
| parameter | Green | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d5bc4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddLight["AddLight"]
    ProcessFire_caller["ProcessFire"]
    ProcessFire_caller --> AddLight
    Update_caller["Update"]
    Update_caller --> AddLight
    DisplayActualLight_caller["DisplayActualLight"]
    DisplayActualLight_caller --> AddLight
    PreRender_caller["PreRender"]
    PreRender_caller --> AddLight
    ProcessLightsForEntity_caller["ProcessLightsForEntity"]
    ProcessLightsForEntity_caller --> AddLight
    FireInstantHitFromCar2_caller["FireInstantHitFromCar2"]
    FireInstantHitFromCar2_caller --> AddLight
    DoVehicleLights_caller["DoVehicleLights"]
    DoVehicleLights_caller --> AddLight
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> AddLight
    FireInstantHit_caller["FireInstantHit"]
    FireInstantHit_caller --> AddLight
    PreRender_caller["PreRender"]
    PreRender_caller --> AddLight
    FireOneInstantHitRound_caller["FireOneInstantHitRound"]
    FireOneInstantHitRound_caller --> AddLight
    DoPlaneGunFireFX_caller["DoPlaneGunFireFX"]
    DoPlaneGunFireFX_caller --> AddLight
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> AddLight
    PreRender_caller["PreRender"]
    PreRender_caller --> AddLight
    AddLight_callee["AddLight"]
    AddLight -->|"call"| AddLight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessFire` | `CFire` | `0x5d3ad4` |
| `Update` | `CExplosion` | `0x7fdc88` |
| `DisplayActualLight` | `CTrafficLights` | `0x532c2c` |
| `PreRender` | `CAutomobile` | `0x77a600` |
| `ProcessLightsForEntity` | `CEntity` | `0x7c7904` |
| `FireInstantHitFromCar2` | `CWeapon` | `0x807098` |
| `DoVehicleLights` | `CVehicle` | `0x7b50a4` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `FireInstantHit` | `CWeapon` | `0x801494` |
| `PreRender` | `CBike` | `0x7860c8` |
| `FireOneInstantHitRound` | `—` | `0x807c9c` |
| `DoPlaneGunFireFX` | `CVehicle` | `0x7b3b10` |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |
| `PreRender` | `CEntity` | `0x5cbdc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddLight` | `CPointLights` | `0x7d5bc4` | `0x323a8c` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x533110` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cc2c0` | CEntity::PreRender | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cc41c` | CEntity::PreRender | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4520` | CFire::ProcessFire | CFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b0a4` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7865cc` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3edc` | CVehicle::DoPlaneGunFireFX | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b5704` | CVehicle::DoVehicleLights | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b57a0` | CVehicle::DoVehicleLights | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8564` | CEntity::ProcessLightsForEntity | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fde64` | CExplosion::Update | CExplosion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fe034` | CExplosion::Update | CExplosion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8071cc` | CWeapon::FireInstantHitFromCar2 | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807d00` | FireOneInstantHitRound | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c84f8` | CEntity::ProcessLightsForEntity | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50a940` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x801d1c` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ae84` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f868` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CPointLights::AddLight | CPointLights | DATA | Yes | Yes |

## Class Context: `CPointLights`

```mermaid
classDiagram
    class CPointLights {
        undefined ?
        GenerateLightsAffectingObject()
        RemoveLightsAffectingObject()
        RenderFogEffect()
        Init()
        AddLight()
    }
    note "No inheritance relations found"
```

