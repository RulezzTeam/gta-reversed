# Function: `ClearWeapons`

> **Qualified Name:** `CPed::ClearWeapons`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a7e0` |
| **Signature** | `void ClearWeapons(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a7e0` .. `0x32a7ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a7e0
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void ClearWeapons(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearWeapons @ 0x695604 | CPed
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPed::ClearWeapons(CPed *this)

{
  ClearWeapons(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a7ec` | **CALL** | `` | `(ram, 0x695604, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32a7ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a7e0 | — |
| stmt_0 | StmtNode | call | 0x32a7ec | 0 |
| expr_1 | ExprNode | None (ram, 0x695604, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a7ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a7ec | (ram, 0x695604, 8)((register, 0x4000, 8)) |  | (ram, 0x695604, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32a7ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a7e0\n0x32a7ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a7e0 | 0x32a7ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a7e0\n0x32a7ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a7e0 | 0x32a7ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x695604, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearWeapons["ClearWeapons"]
    ProcessCommands1100To1199_caller["ProcessCommands1100To1199"]
    ProcessCommands1100To1199_caller --> ClearWeapons
    Update_caller["Update"]
    Update_caller --> ClearWeapons
    RemoveEverythingBecauseCutsceneDoesntFitInMemory_caller["RemoveEverythingBecauseCutsceneDoesntFitInMemory"]
    RemoveEverythingBecauseCutsceneDoesntFitInMemory_caller --> ClearWeapons
    CreateDeadPedWeaponPickups_caller["CreateDeadPedWeaponPickups"]
    CreateDeadPedWeaponPickups_caller --> ClearWeapons
    RestorePedsWeapons_caller["RestorePedsWeapons"]
    RestorePedsWeapons_caller --> ClearWeapons
    ClearWeapons_callee["ClearWeapons"]
    ClearWeapons -->|"call"| ClearWeapons_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1100To1199` | `CRunningScript` | `0x51b730` |
| `Update` | `CGameLogic` | `0x4cd630` |
| `RemoveEverythingBecauseCutsceneDoesntFitInMemory` | `CCutsceneMgr` | `0x569e20` |
| `CreateDeadPedWeaponPickups` | `CPed` | `0x4e8bd8` |
| `RestorePedsWeapons` | `CGameLogic` | `0x4ced28` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearWeapons` | `CPed` | `0x695604` | `0x32a7ec` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cdff4` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ced40` | CGameLogic::RestorePedsWeapons | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8df0` | CPed::CreateDeadPedWeaponPickups | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569f4c` | CCutsceneMgr::RemoveEverythingBecauseCutsceneDoesntFitInMemory | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ca5c` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CPed::ClearWeapons | CPed | DATA | Yes | Yes |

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
