# Function: `ProcessControl`

> **Qualified Name:** `CPed::ProcessControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f920` |
| **Signature** | `void ProcessControl(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f920` .. `0x31f92f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f920
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void ProcessControl(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessControl @ 0x698730 | CPed
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPed::ProcessControl(CPed *this)

{
  ProcessControl(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f92c` | **CALL** | `` | `(ram, 0x698730, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31f92c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31f920 | — |
| stmt_0 | StmtNode | call | 0x31f92c | 0 |
| expr_1 | ExprNode | None (ram, 0x698730, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f92c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f92c | (ram, 0x698730, 8)((register, 0x4000, 8)) |  | (ram, 0x698730, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31f92c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f920\n0x31f92c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f920 | 0x31f92c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f920\n0x31f92f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f920 | 0x31f92f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x698730, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessControl["ProcessControl"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ProcessControl
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ProcessControl
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ProcessControl
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ProcessControl
    ProcessControl_callee["ProcessControl"]
    ProcessControl -->|"call"| ProcessControl_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `ProcessControl` | `CCivilianPed` | `0x693fc4` |
| `ProcessControl` | `CCopPed` | `0x694464` |
| `ProcessControl` | `CEmergencyPed` | `0x6949bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessControl` | `CPed` | `0x698730` | `0x31f92c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x693fe4` | CCivilianPed::ProcessControl | CCivilianPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6944a4` | CCopPed::ProcessControl | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6949cc` | CEmergencyPed::ProcessControl | CEmergencyPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c21d0` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CPed::ProcessControl | CPed | DATA | Yes | Yes |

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
