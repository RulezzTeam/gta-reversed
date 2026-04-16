# Function: `SetPedDefaultDecisionMaker`

> **Qualified Name:** `CPed::SetPedDefaultDecisionMaker`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325a20` |
| **Signature** | `void SetPedDefaultDecisionMaker(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325a20` .. `0x325a2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325a20
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void SetPedDefaultDecisionMaker(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPedDefaultDecisionMaker @ 0x695954 | CPed
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPed::SetPedDefaultDecisionMaker(CPed *this)

{
  SetPedDefaultDecisionMaker(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325a2c` | **CALL** | `` | `(ram, 0x695954, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x325a2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x325a20 | — |
| stmt_0 | StmtNode | call | 0x325a2c | 0 |
| expr_1 | ExprNode | None (ram, 0x695954, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x325a2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325a2c | (ram, 0x695954, 8)((register, 0x4000, 8)) |  | (ram, 0x695954, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x325a2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325a20\n0x325a2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325a20 | 0x325a2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325a20\n0x325a2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325a20 | 0x325a2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x695954, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPedDefaultDecisionMaker["SetPedDefaultDecisionMaker"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> SetPedDefaultDecisionMaker
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> SetPedDefaultDecisionMaker
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> SetPedDefaultDecisionMaker
    SetPedDefaultDecisionMaker_callee["SetPedDefaultDecisionMaker"]
    SetPedDefaultDecisionMaker -->|"call"| SetPedDefaultDecisionMaker_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexKillCriminal` | `0x75b480` |
| `CreateSubTask` | `CTaskComplexKillCriminal` | `0x75b25c` |
| `ControlSubTask` | `CTaskComplexKillCriminal` | `0x75bd10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPedDefaultDecisionMaker` | `CPed` | `0x695954` | `0x325a2c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x75b30c` | CTaskComplexKillCriminal::CreateSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75b614` | CTaskComplexKillCriminal::CreateNextSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75c828` | CTaskComplexKillCriminal::ControlSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75c8b8` | CTaskComplexKillCriminal::ControlSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CPed::SetPedDefaultDecisionMaker | CPed | DATA | Yes | Yes |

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
