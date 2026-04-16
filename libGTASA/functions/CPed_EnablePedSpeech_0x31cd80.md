# Function: `EnablePedSpeech`

> **Qualified Name:** `CPed::EnablePedSpeech`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cd80` |
| **Signature** | `void EnablePedSpeech(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cd80` .. `0x31cd8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cd80
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void EnablePedSpeech(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: EnablePedSpeech @ 0x6a5778 | CPed
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPed::EnablePedSpeech(CPed *this)

{
  EnablePedSpeech(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cd8c` | **CALL** | `` | `(ram, 0x6a5778, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31cd8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31cd80 | — |
| stmt_0 | StmtNode | call | 0x31cd8c | 0 |
| expr_1 | ExprNode | None (ram, 0x6a5778, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31cd8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cd8c | (ram, 0x6a5778, 8)((register, 0x4000, 8)) |  | (ram, 0x6a5778, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31cd8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cd80\n0x31cd8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cd80 | 0x31cd8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cd80\n0x31cd8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cd80 | 0x31cd8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a5778, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EnablePedSpeech["EnablePedSpeech"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> EnablePedSpeech
    ProcessCommands2300To2399_caller["ProcessCommands2300To2399"]
    ProcessCommands2300To2399_caller --> EnablePedSpeech
    ProcessCommands1100To1199_caller["ProcessCommands1100To1199"]
    ProcessCommands1100To1199_caller --> EnablePedSpeech
    FUN_004f0008_caller["FUN_004f0008"]
    FUN_004f0008_caller --> EnablePedSpeech
    EndConversation_caller["EndConversation"]
    EndConversation_caller --> EnablePedSpeech
    Update_caller["Update"]
    Update_caller --> EnablePedSpeech
    EnablePedSpeech_callee["EnablePedSpeech"]
    EnablePedSpeech -->|"call"| EnablePedSpeech_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleBeHit` | `0x6e2930` |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |
| `ProcessCommands1100To1199` | `CRunningScript` | `0x51b730` |
| `FUN_004f0008` | `—` | `0x4f0008` |
| `EndConversation` | `CPedToPlayerConversations` | `0x4c7e78` |
| `Update` | `CPedToPlayerConversations` | `0x4c6c88` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `EnablePedSpeech` | `CPed` | `0x6a5778` | `0x31cd8c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f0140` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7eb0` | CPedToPlayerConversations::EndConversation | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2990` | CTaskSimpleBeHit::ProcessPed | CTaskSimpleBeHit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c75b8` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507d24` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51c384` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CPed::EnablePedSpeech | CPed | DATA | Yes | Yes |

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
