# Function: `RebuildPlayer`

> **Qualified Name:** `CClothes::RebuildPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32da60` |
| **Signature** | `void RebuildPlayer(CPlayerPed * pPlayer, bool bForReplay)` |
| **Return Type** | `void` |
| **Namespace** | `CClothes` |
| **Class** | `CClothes` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32da60` .. `0x32da6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32da60
 * Qualified namespace: CClothes
 * Class / struct (namespace): CClothes
 * Signature: void RebuildPlayer(CPlayerPed * pPlayer, bool bForReplay)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RebuildPlayer @ 0x640cdc | CClothes
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CClothes::RebuildPlayer(CPlayerPed *pPlayer,bool bForReplay)

{
  RebuildPlayer(pPlayer,bForReplay);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32da6c` | **CALL** | `` | `(ram, 0x640cdc, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32da6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPlayer | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bForReplay | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPlayer | CPlayerPed * | 1 |
| bForReplay | bool | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32da60 | — |
| stmt_0 | StmtNode | call | 0x32da6c | 0 |
| expr_1 | ExprNode | None (ram, 0x640cdc, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32da6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32da6c | (ram, 0x640cdc, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x640cdc, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32da6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32da60\n0x32da6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32da60 | 0x32da6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32da60\n0x32da6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32da60 | 0x32da6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPlayer | CPlayerPed * |
| parameter | bForReplay | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x640cdc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RebuildPlayer["RebuildPlayer"]
    MuscleCheat_caller["MuscleCheat"]
    MuscleCheat_caller --> RebuildPlayer
    BeachPartyCheat_caller["BeachPartyCheat"]
    BeachPartyCheat_caller --> RebuildPlayer
    DoGameSpecificStuffAfterSucessLoad_caller["DoGameSpecificStuffAfterSucessLoad"]
    DoGameSpecificStuffAfterSucessLoad_caller --> RebuildPlayer
    FillVehicleWithPeds_caller["FillVehicleWithPeds"]
    FillVehicleWithPeds_caller --> RebuildPlayer
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> RebuildPlayer
    RestorePlayerStuffDuringResurrection_caller["RestorePlayerStuffDuringResurrection"]
    RestorePlayerStuffDuringResurrection_caller --> RebuildPlayer
    Remove2ndPlayerIfPresent_caller["Remove2ndPlayerIfPresent"]
    Remove2ndPlayerIfPresent_caller --> RebuildPlayer
    Update_caller["Update"]
    Update_caller --> RebuildPlayer
    SkinnyCheat_caller["SkinnyCheat"]
    SkinnyCheat_caller --> RebuildPlayer
    CountrysideInvasionCheat_caller["CountrysideInvasionCheat"]
    CountrysideInvasionCheat_caller --> RebuildPlayer
    FunhouseCheat_caller["FunhouseCheat"]
    FunhouseCheat_caller --> RebuildPlayer
    FatCheat_caller["FatCheat"]
    FatCheat_caller --> RebuildPlayer
    LoveConquersAllCheat_caller["LoveConquersAllCheat"]
    LoveConquersAllCheat_caller --> RebuildPlayer
    RebuildPlayer_callee["RebuildPlayer"]
    RebuildPlayer -->|"call"| RebuildPlayer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MuscleCheat` | `CCheat` | `0x4c2418` |
| `BeachPartyCheat` | `CCheat` | `0x4c2584` |
| `DoGameSpecificStuffAfterSucessLoad` | `CGenericGameStorage` | `0x6d4124` |
| `FillVehicleWithPeds` | `CVehicle` | `0x7b57c4` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `RestorePlayerStuffDuringResurrection` | `CGameLogic` | `0x4cd21c` |
| `Remove2ndPlayerIfPresent` | `CGameLogic` | `0x4cede4` |
| `Update` | `CGameLogic` | `0x4cd630` |
| `SkinnyCheat` | `CCheat` | `0x4c2470` |
| `CountrysideInvasionCheat` | `CCheat` | `0x4c2d6c` |
| `FunhouseCheat` | `CCheat` | `0x4c2b3c` |
| `FatCheat` | `CCheat` | `0x4c23d0` |
| `LoveConquersAllCheat` | `CCheat` | `0x4c280c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RebuildPlayer` | `CClothes` | `0x640cdc` | `0x32da6c` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c2680` | CCheat::BeachPartyCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2c78` | CCheat::FunhouseCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2e40` | CCheat::CountrysideInvasionCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2894` | CCheat::LoveConquersAllCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd558` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cdef8` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce188` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce43c` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cee24` | CGameLogic::Remove2ndPlayerIfPresent | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d41f8` | CGenericGameStorage::DoGameSpecificStuffAfterSucessLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b5820` | CVehicle::FillVehicleWithPeds | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2414` | CCheat::FatCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c245c` | CCheat::MuscleCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c24bc` | CCheat::SkinnyCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fa158` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CClothes::RebuildPlayer | CClothes | DATA | Yes | Yes |

## Class Context: `CClothes`

```mermaid
classDiagram
    class CClothes {
        undefined ?
        GetDependentTexture()
        RebuildCutscenePlayer()
        Init()
        GetTextureDependency()
        GetDefaultPlayerMotionGroup()
    }
    note "No inheritance relations found"
```

