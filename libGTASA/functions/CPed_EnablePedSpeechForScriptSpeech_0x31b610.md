# Function: `EnablePedSpeechForScriptSpeech`

> **Qualified Name:** `CPed::EnablePedSpeechForScriptSpeech`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b610` |
| **Signature** | `void EnablePedSpeechForScriptSpeech(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b610` .. `0x31b61f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b610
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void EnablePedSpeechForScriptSpeech(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: EnablePedSpeechForScriptSpeech @ 0x6a5788 | CPed
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPed::EnablePedSpeechForScriptSpeech(CPed *this)

{
  EnablePedSpeechForScriptSpeech(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b61c` | **CALL** | `` | `(ram, 0x6a5788, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31b61c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31b610 | — |
| stmt_0 | StmtNode | call | 0x31b61c | 0 |
| expr_1 | ExprNode | None (ram, 0x6a5788, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b61c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b61c | (ram, 0x6a5788, 8)((register, 0x4000, 8)) |  | (ram, 0x6a5788, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31b61c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b610\n0x31b61c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b610 | 0x31b61c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b610\n0x31b61f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b610 | 0x31b61f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a5788, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EnablePedSpeechForScriptSpeech["EnablePedSpeechForScriptSpeech"]
    FUN_004f0008_caller["FUN_004f0008"]
    FUN_004f0008_caller --> EnablePedSpeechForScriptSpeech
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> EnablePedSpeechForScriptSpeech
    EnablePedSpeechForScriptSpeech_callee["EnablePedSpeechForScriptSpeech"]
    EnablePedSpeechForScriptSpeech -->|"call"| EnablePedSpeechForScriptSpeech_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f0008` | `—` | `0x4f0008` |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `EnablePedSpeechForScriptSpeech` | `CPed` | `0x6a5788` | `0x31b61c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f0148` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50b118` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CPed::EnablePedSpeechForScriptSpeech | CPed | DATA | Yes | Yes |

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
