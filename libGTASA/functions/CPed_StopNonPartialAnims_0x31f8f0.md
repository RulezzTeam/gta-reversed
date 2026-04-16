# Function: `StopNonPartialAnims`

> **Qualified Name:** `CPed::StopNonPartialAnims`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f8f0` |
| **Signature** | `void StopNonPartialAnims(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f8f0` .. `0x31f8ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f8f0
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void StopNonPartialAnims(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopNonPartialAnims @ 0x69721c | CPed
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPed::StopNonPartialAnims(CPed *this)

{
  StopNonPartialAnims(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f8fc` | **CALL** | `` | `(ram, 0x69721c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31f8fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31f8f0 | — |
| stmt_0 | StmtNode | call | 0x31f8fc | 0 |
| expr_1 | ExprNode | None (ram, 0x69721c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f8fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f8fc | (ram, 0x69721c, 8)((register, 0x4000, 8)) |  | (ram, 0x69721c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31f8fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f8f0\n0x31f8fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f8f0 | 0x31f8fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f8f0\n0x31f8ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f8f0 | 0x31f8ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69721c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopNonPartialAnims["StopNonPartialAnims"]
    AddInCarAnim_caller["AddInCarAnim"]
    AddInCarAnim_caller --> StopNonPartialAnims
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> StopNonPartialAnims
    StopNonPartialAnims_callee["StopNonPartialAnims"]
    StopNonPartialAnims -->|"call"| StopNonPartialAnims_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddInCarAnim` | `CCarEnterExit` | `0x7196f8` |
| `StartAnim` | `CTaskSimpleDie` | `0x6f0104` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopNonPartialAnims` | `CPed` | `0x69721c` | `0x31f8fc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f018c` | CTaskSimpleDie::StartAnim | CTaskSimpleDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7197f0` | CCarEnterExit::AddInCarAnim | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CPed::StopNonPartialAnims | CPed | DATA | Yes | Yes |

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
