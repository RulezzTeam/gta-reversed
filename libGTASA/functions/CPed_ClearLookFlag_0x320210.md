# Function: `ClearLookFlag`

> **Qualified Name:** `CPed::ClearLookFlag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320210` |
| **Signature** | `void ClearLookFlag(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320210` .. `0x32021f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320210
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void ClearLookFlag(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearLookFlag @ 0x69718c | CPed
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPed::ClearLookFlag(CPed *this)

{
  ClearLookFlag(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32021c` | **CALL** | `` | `(ram, 0x69718c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32021c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x320210 | — |
| stmt_0 | StmtNode | call | 0x32021c | 0 |
| expr_1 | ExprNode | None (ram, 0x69718c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32021c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32021c | (ram, 0x69718c, 8)((register, 0x4000, 8)) |  | (ram, 0x69718c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32021c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320210\n0x32021c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320210 | 0x32021c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320210\n0x32021f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320210 | 0x32021f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69718c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearLookFlag["ClearLookFlag"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ClearLookFlag
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> ClearLookFlag
    SetInitialState_caller["SetInitialState"]
    SetInitialState_caller --> ClearLookFlag
    ClearLookFlag_callee["ClearLookFlag"]
    ClearLookFlag -->|"call"| ClearLookFlag_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `StartAnim` | `CTaskSimpleBeHitWhileMoving` | `0x6e1ca8` |
| `SetInitialState` | `CPlayerPed` | `0x6c0d50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearLookFlag` | `CPed` | `0x69718c` | `0x32021c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c0da4` | CPlayerPed::SetInitialState | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c29d8` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2aec` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1e20` | CTaskSimpleBeHitWhileMoving::StartAnim | CTaskSimpleBeHitWhileMoving | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CPed::ClearLookFlag | CPed | DATA | Yes | Yes |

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
