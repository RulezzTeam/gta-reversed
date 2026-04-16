# Function: `GetBikeRidingSkill`

> **Qualified Name:** `CPed::GetBikeRidingSkill`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d7a0` |
| **Signature** | `float GetBikeRidingSkill(CPed * this)` |
| **Return Type** | `float` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d7a0` .. `0x31d7af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d7a0
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: float GetBikeRidingSkill(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBikeRidingSkill @ 0x69bf38 | CPed
 * TYPE: float | float
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

float __thiscall CPed::GetBikeRidingSkill(CPed *this)

{
  float fVar1;
  
  fVar1 = GetBikeRidingSkill(this);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d7ac` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x69bf38, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31d7ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d7a0 | — |
| stmt_0 | StmtNode | call | 0x31d7ac | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x69bf38, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d7ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d7ac | (register, 0x5000, 4) = (ram, 0x69bf38, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x69bf38, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31d7ac | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d7a0\n0x31d7ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d7a0 | 0x31d7ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d7a0\n0x31d7af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d7a0 | 0x31d7af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69bf38, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetBikeRidingSkill["GetBikeRidingSkill"]
    ProcessRiderAnims_caller["ProcessRiderAnims"]
    ProcessRiderAnims_caller --> GetBikeRidingSkill
    DamageKnockOffRider_caller["DamageKnockOffRider"]
    DamageKnockOffRider_caller --> GetBikeRidingSkill
    GetBikeRidingSkill_callee["GetBikeRidingSkill"]
    GetBikeRidingSkill -->|"call"| GetBikeRidingSkill_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessRiderAnims` | `CBike` | `0x788670` |
| `DamageKnockOffRider` | `CBike` | `0x781d48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBikeRidingSkill` | `CPed` | `0x69bf38` | `0x31d7ac` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x781de4` | CBike::DamageKnockOffRider | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x781f58` | CBike::DamageKnockOffRider | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7887f8` | CBike::ProcessRiderAnims | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788968` | CBike::ProcessRiderAnims | CBike | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CPed::GetBikeRidingSkill | CPed | DATA | Yes | Yes |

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
