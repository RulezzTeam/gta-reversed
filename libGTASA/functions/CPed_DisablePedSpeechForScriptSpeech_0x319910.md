# Function: `DisablePedSpeechForScriptSpeech`

> **Qualified Name:** `CPed::DisablePedSpeechForScriptSpeech`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319910` |
| **Signature** | `void DisablePedSpeechForScriptSpeech(CPed * this, Int16 Curtail)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319910` .. `0x31991f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319910
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void DisablePedSpeechForScriptSpeech(CPed * this, Int16 Curtail)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DisablePedSpeechForScriptSpeech @ 0x6a5780 | CPed
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPed::DisablePedSpeechForScriptSpeech(CPed *this,Int16 Curtail)

{
  DisablePedSpeechForScriptSpeech(this,Curtail);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31991c` | **CALL** | `` | `(ram, 0x6a5780, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 1 | `0x31991c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Curtail | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Curtail | typedef Int16 sword | 1 |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319910 | — |
| stmt_0 | StmtNode | call | 0x31991c | 0 |
| expr_1 | ExprNode | None (ram, 0x6a5780, 8), (register, 0x4000, 8), (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | return | 0x31991c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31991c | (ram, 0x6a5780, 8)((register, 0x4000, 8), (register, 0x4008, 2)) |  | (ram, 0x6a5780, 8), (register, 0x4000, 8), (register, 0x4008, 2) | inferred |
| 1 | 0x31991c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319910\n0x31991c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319910 | 0x31991c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319910\n0x31991f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319910 | 0x31991f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Curtail | typedef Int16 sword |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a5780, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DisablePedSpeechForScriptSpeech["DisablePedSpeechForScriptSpeech"]
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> DisablePedSpeechForScriptSpeech
    DisablePedSpeechForScriptSpeech_callee["DisablePedSpeechForScriptSpeech"]
    DisablePedSpeechForScriptSpeech -->|"call"| DisablePedSpeechForScriptSpeech_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DisablePedSpeechForScriptSpeech` | `CPed` | `0x6a5780` | `0x31991c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50ba58` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CPed::DisablePedSpeechForScriptSpeech | CPed | DATA | Yes | Yes |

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
