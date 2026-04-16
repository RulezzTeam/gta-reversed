# Function: `StopPlayingHandSignal`

> **Qualified Name:** `CPed::StopPlayingHandSignal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3276a0` |
| **Signature** | `void StopPlayingHandSignal(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3276a0` .. `0x3276af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3276a0
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void StopPlayingHandSignal(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopPlayingHandSignal @ 0x69f318 | CPed
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPed::StopPlayingHandSignal(CPed *this)

{
  StopPlayingHandSignal(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3276ac` | **CALL** | `` | `(ram, 0x69f318, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3276ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3276a0 | — |
| stmt_0 | StmtNode | call | 0x3276ac | 0 |
| expr_1 | ExprNode | None (ram, 0x69f318, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3276ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3276ac | (ram, 0x69f318, 8)((register, 0x4000, 8)) |  | (ram, 0x69f318, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3276ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3276a0\n0x3276ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3276a0 | 0x3276ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3276a0\n0x3276af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3276a0 | 0x3276af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69f318, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopPlayingHandSignal["StopPlayingHandSignal"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> StopPlayingHandSignal
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> StopPlayingHandSignal
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> StopPlayingHandSignal
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> StopPlayingHandSignal
    StopPlayingHandSignal_callee["StopPlayingHandSignal"]
    StopPlayingHandSignal -->|"call"| StopPlayingHandSignal_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexSignalAtPed` | `0x72e304` |
| `CreateFirstSubTask` | `CTaskComplexPartner` | `0x74f940` |
| `CreateFirstSubTask` | `CTaskComplexPartnerGreet` | `0x74fff4` |
| `CreateFirstSubTask` | `CTaskComplexPartnerDeal` | `0x74fcec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopPlayingHandSignal` | `CPed` | `0x69f318` | `0x3276ac` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72e390` | CTaskComplexSignalAtPed::CreateFirstSubTask | CTaskComplexSignalAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74f9a0` | CTaskComplexPartner::CreateFirstSubTask | CTaskComplexPartner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74fd4c` | CTaskComplexPartnerDeal::CreateFirstSubTask | CTaskComplexPartnerDeal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750054` | CTaskComplexPartnerGreet::CreateFirstSubTask | CTaskComplexPartnerGreet | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CPed::StopPlayingHandSignal | CPed | DATA | Yes | Yes |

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
