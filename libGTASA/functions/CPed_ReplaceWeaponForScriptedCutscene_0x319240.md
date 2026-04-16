# Function: `ReplaceWeaponForScriptedCutscene`

> **Qualified Name:** `CPed::ReplaceWeaponForScriptedCutscene`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319240` |
| **Signature** | `void ReplaceWeaponForScriptedCutscene(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319240` .. `0x31924f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319240
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void ReplaceWeaponForScriptedCutscene(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReplaceWeaponForScriptedCutscene @ 0x69bc6c | CPed
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPed::ReplaceWeaponForScriptedCutscene(CPed *this)

{
  ReplaceWeaponForScriptedCutscene(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31924c` | **CALL** | `` | `(ram, 0x69bc6c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31924c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x319240 | — |
| stmt_0 | StmtNode | call | 0x31924c | 0 |
| expr_1 | ExprNode | None (ram, 0x69bc6c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31924c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31924c | (ram, 0x69bc6c, 8)((register, 0x4000, 8)) |  | (ram, 0x69bc6c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31924c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319240\n0x31924c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319240 | 0x31924c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319240\n0x31924f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319240 | 0x31924f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69bc6c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReplaceWeaponForScriptedCutscene["ReplaceWeaponForScriptedCutscene"]
    ProcessCommands1700To1799_caller["ProcessCommands1700To1799"]
    ProcessCommands1700To1799_caller --> ReplaceWeaponForScriptedCutscene
    ReplaceWeaponForScriptedCutscene_callee["ReplaceWeaponForScriptedCutscene"]
    ReplaceWeaponForScriptedCutscene -->|"call"| ReplaceWeaponForScriptedCutscene_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1700To1799` | `CRunningScript` | `0x52878c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReplaceWeaponForScriptedCutscene` | `CPed` | `0x69bc6c` | `0x31924c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x528a20` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CPed::ReplaceWeaponForScriptedCutscene | CPed | DATA | Yes | Yes |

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
