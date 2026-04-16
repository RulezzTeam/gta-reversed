# Function: `RemoveWeaponModel`

> **Qualified Name:** `CPed::RemoveWeaponModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32caa0` |
| **Signature** | `void RemoveWeaponModel(CPed * this, int32 weaponId)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32caa0` .. `0x32caaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32caa0
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void RemoveWeaponModel(CPed * this, int32 weaponId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveWeaponModel @ 0x69b2b4 | CPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPed::RemoveWeaponModel(CPed *this,int32 weaponId)

{
  RemoveWeaponModel(this,weaponId);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32caac` | **CALL** | `` | `(ram, 0x69b2b4, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32caac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| weaponId | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| weaponId | typedef int32 sdword | 1 |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32caa0 | — |
| stmt_0 | StmtNode | call | 0x32caac | 0 |
| expr_1 | ExprNode | None (ram, 0x69b2b4, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32caac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32caac | (ram, 0x69b2b4, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x69b2b4, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32caac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32caa0\n0x32caac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32caa0 | 0x32caac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32caa0\n0x32caaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32caa0 | 0x32caaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | weaponId | typedef int32 sdword |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69b2b4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveWeaponModel["RemoveWeaponModel"]
    DealWithWeaponChangeAtEndOfFrenzy_caller["DealWithWeaponChangeAtEndOfFrenzy"]
    DealWithWeaponChangeAtEndOfFrenzy_caller --> RemoveWeaponModel
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> RemoveWeaponModel
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> RemoveWeaponModel
    ProcessCommands400To499_caller["ProcessCommands400To499"]
    ProcessCommands400To499_caller --> RemoveWeaponModel
    RemovePhoneModel_caller["RemovePhoneModel"]
    RemovePhoneModel_caller --> RemoveWeaponModel
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RemoveWeaponModel
    RemoveWeaponModel_callee["RemoveWeaponModel"]
    RemoveWeaponModel -->|"call"| RemoveWeaponModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DealWithWeaponChangeAtEndOfFrenzy` | `CDarkel` | `0x4c87c4` |
| `MakeAbortable` | `CTaskComplexUseMobilePhone` | `0x6f849c` |
| `ControlSubTask` | `CTaskComplexUseMobilePhone` | `0x6f88f0` |
| `ProcessCommands400To499` | `CRunningScript` | `0x50e7b8` |
| `RemovePhoneModel` | `CTaskComplexUseMobilePhone` | `0x6f8454` |
| `ProcessPed` | `CTaskSimpleDead` | `0x6f0f70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveWeaponModel` | `CPed` | `0x69b2b4` | `0x32caac` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c8868` | CDarkel::DealWithWeaponChangeAtEndOfFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c898c` | CDarkel::DealWithWeaponChangeAtEndOfFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1098` | CTaskSimpleDead::ProcessPed | CTaskSimpleDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f846c` | CTaskComplexUseMobilePhone::RemovePhoneModel | CTaskComplexUseMobilePhone | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8524` | CTaskComplexUseMobilePhone::MakeAbortable | CTaskComplexUseMobilePhone | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f89c0` | CTaskComplexUseMobilePhone::ControlSubTask | CTaskComplexUseMobilePhone | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f298` | CRunningScript::ProcessCommands400To499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CPed::RemoveWeaponModel | CPed | DATA | Yes | Yes |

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
