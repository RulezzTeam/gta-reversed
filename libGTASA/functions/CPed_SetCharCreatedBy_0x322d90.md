# Function: `SetCharCreatedBy`

> **Qualified Name:** `CPed::SetCharCreatedBy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322d90` |
| **Signature** | `void SetCharCreatedBy(CPed * this, UInt8 a)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322d90` .. `0x322d9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322d90
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void SetCharCreatedBy(CPed * this, UInt8 a)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetCharCreatedBy @ 0x6958ac | CPed
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPed::SetCharCreatedBy(CPed *this,UInt8 a)

{
  SetCharCreatedBy(this,a);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322d9c` | **CALL** | `` | `(ram, 0x6958ac, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x322d9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| a | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| a | typedef UInt8 uchar | 1 |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322d90 | — |
| stmt_0 | StmtNode | call | 0x322d9c | 0 |
| expr_1 | ExprNode | None (ram, 0x6958ac, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x322d9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322d9c | (ram, 0x6958ac, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x6958ac, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x322d9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322d90\n0x322d9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322d90 | 0x322d9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322d90\n0x322d9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322d90 | 0x322d9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | a | typedef UInt8 uchar |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6958ac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCharCreatedBy["SetCharCreatedBy"]
    SetupHousePeds_caller["SetupHousePeds"]
    SetupHousePeds_caller --> SetCharCreatedBy
    SetupShopPeds_caller["SetupShopPeds"]
    SetupShopPeds_caller --> SetCharCreatedBy
    ProcessCommands1200To1299_caller["ProcessCommands1200To1299"]
    ProcessCommands1200To1299_caller --> SetCharCreatedBy
    ReleasePedsInAttackWave_caller["ReleasePedsInAttackWave"]
    ReleasePedsInAttackWave_caller --> SetCharCreatedBy
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> SetCharCreatedBy
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> SetCharCreatedBy
    CreateDefendingGroup_caller["CreateDefendingGroup"]
    CreateDefendingGroup_caller --> SetCharCreatedBy
    ProcessCommands0To99_caller["ProcessCommands0To99"]
    ProcessCommands0To99_caller --> SetCharCreatedBy
    AttackWaveOvercome_caller["AttackWaveOvercome"]
    AttackWaveOvercome_caller --> SetCharCreatedBy
    UpdateOfficePeds_caller["UpdateOfficePeds"]
    UpdateOfficePeds_caller --> SetCharCreatedBy
    CleanUpThisPed_caller["CleanUpThisPed"]
    CleanUpThisPed_caller --> SetCharCreatedBy
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> SetCharCreatedBy
    AddPedAtAttractor_caller["AddPedAtAttractor"]
    AddPedAtAttractor_caller --> SetCharCreatedBy
    Extract_caller["Extract"]
    Extract_caller --> SetCharCreatedBy
    ProcessCommands400To499_caller["ProcessCommands400To499"]
    ProcessCommands400To499_caller --> SetCharCreatedBy
    CreateAttackWave_caller["CreateAttackWave"]
    CreateAttackWave_caller --> SetCharCreatedBy
    ProcessCommands100To199_caller["ProcessCommands100To199"]
    ProcessCommands100To199_caller --> SetCharCreatedBy
    ProcessCommands1300To1399_caller["ProcessCommands1300To1399"]
    ProcessCommands1300To1399_caller --> SetCharCreatedBy
    ProcessCommands200To299_caller["ProcessCommands200To299"]
    ProcessCommands200To299_caller --> SetCharCreatedBy
    ProcessCommands2200To2299_caller["ProcessCommands2200To2299"]
    ProcessCommands2200To2299_caller --> SetCharCreatedBy
    SetCharCreatedBy_callee["SetCharCreatedBy"]
    SetCharCreatedBy -->|"call"| SetCharCreatedBy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupHousePeds` | `InteriorGroup_c` | `0x631510` |
| `SetupShopPeds` | `InteriorGroup_c` | `0x631764` |
| `ProcessCommands1200To1299` | `CRunningScript` | `0x51ccd0` |
| `ReleasePedsInAttackWave` | `CGangWars` | `0x4d0b20` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |
| `CreateDefendingGroup` | `CGangWars` | `0x4d3078` |
| `ProcessCommands0To99` | `CRunningScript` | `0x4f44c8` |
| `AttackWaveOvercome` | `CGangWars` | `0x4d2e2c` |
| `UpdateOfficePeds` | `InteriorGroup_c` | `0x631ae0` |
| `CleanUpThisPed` | `CTheScripts` | `0x519fcc` |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |
| `AddPedAtAttractor` | `CPopulation` | `0x6d0d4c` |
| `Extract` | `CPedSaveStructure` | `0x676960` |
| `ProcessCommands400To499` | `CRunningScript` | `0x50e7b8` |
| `CreateAttackWave` | `CGangWars` | `0x4d212c` |
| `ProcessCommands100To199` | `CRunningScript` | `0x4f4e8c` |
| `ProcessCommands1300To1399` | `CRunningScript` | `0x51e2c4` |
| `ProcessCommands200To299` | `CRunningScript` | `0x4f62f8` |
| `ProcessCommands2200To2299` | `CRunningScript` | `0x504af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetCharCreatedBy` | `CPed` | `0x6958ac` | `0x322d9c` | No | No |  |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d0bd4` | CGangWars::ReleasePedsInAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d2eec` | CGangWars::AttackWaveOvercome | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3440` | CGangWars::CreateDefendingGroup | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d28e8` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519ffc` | CTheScripts::CleanUpThisPed | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6316bc` | InteriorGroup_c::SetupHousePeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6318a4` | InteriorGroup_c::SetupShopPeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631d74` | InteriorGroup_c::UpdateOfficePeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6769d8` | CPedSaveStructure::Extract | CPedSaveStructure | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0e84` | CPopulation::AddPedAtAttractor | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51dcb0` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f2dc` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f320` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511304` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4da8` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f70a4` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5232f8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc2b0` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f2ec` | CRunningScript::ProcessCommands400To499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6160` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513d78` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513114` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506518` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50655c` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CPed::SetCharCreatedBy | CPed | DATA | Yes | Yes |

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
