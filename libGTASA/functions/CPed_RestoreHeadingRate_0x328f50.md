# Function: `RestoreHeadingRate`

> **Qualified Name:** `CPed::RestoreHeadingRate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328f50` |
| **Signature** | `void RestoreHeadingRate(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328f50` .. `0x328f5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328f50
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void RestoreHeadingRate(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RestoreHeadingRate @ 0x69e464 | CPed
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPed::RestoreHeadingRate(CPed *this)

{
  RestoreHeadingRate(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328f5c` | **CALL** | `` | `(ram, 0x69e464, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x328f5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x328f50 | — |
| stmt_0 | StmtNode | call | 0x328f5c | 0 |
| expr_1 | ExprNode | None (ram, 0x69e464, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x328f5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328f5c | (ram, 0x69e464, 8)((register, 0x4000, 8)) |  | (ram, 0x69e464, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x328f5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328f50\n0x328f5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328f50 | 0x328f5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328f50\n0x328f5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328f50 | 0x328f5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69e464, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RestoreHeadingRate["RestoreHeadingRate"]
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> RestoreHeadingRate
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> RestoreHeadingRate
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RestoreHeadingRate
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RestoreHeadingRate
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RestoreHeadingRate
    SetRealMoveAnim_caller["SetRealMoveAnim"]
    SetRealMoveAnim_caller --> RestoreHeadingRate
    RestorePlayerStuffDuringResurrection_caller["RestorePlayerStuffDuringResurrection"]
    RestorePlayerStuffDuringResurrection_caller --> RestoreHeadingRate
    RestoreHeadingRate_callee["RestoreHeadingRate"]
    RestoreHeadingRate -->|"call"| RestoreHeadingRate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeAbortable` | `CTaskSimpleAchieveHeading` | `0x73210c` |
| `MakeAbortable` | `CTaskSimpleSwim` | `0x7560f0` |
| `ProcessPed` | `CTaskSimpleAchieveHeading` | `0x73231c` |
| `ProcessPed` | `CTaskSimpleTurn180` | `0x6f2c40` |
| `ProcessPed` | `CTaskSimpleSwim` | `0x756210` |
| `SetRealMoveAnim` | `CPlayerPed` | `0x6c1170` |
| `RestorePlayerStuffDuringResurrection` | `CGameLogic` | `0x4cd21c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RestoreHeadingRate` | `CPed` | `0x69e464` | `0x328f5c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c1400` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c141c` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c14c8` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd494` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2c5c` | CTaskSimpleTurn180::ProcessPed | CTaskSimpleTurn180 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x732170` | CTaskSimpleAchieveHeading::MakeAbortable | CTaskSimpleAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73233c` | CTaskSimpleAchieveHeading::ProcessPed | CTaskSimpleAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7323a4` | CTaskSimpleAchieveHeading::ProcessPed | CTaskSimpleAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x756164` | CTaskSimpleSwim::MakeAbortable | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7563c8` | CTaskSimpleSwim::ProcessPed | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CPed::RestoreHeadingRate | CPed | DATA | Yes | Yes |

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
