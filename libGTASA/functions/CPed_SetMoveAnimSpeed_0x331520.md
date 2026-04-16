# Function: `SetMoveAnimSpeed`

> **Qualified Name:** `CPed::SetMoveAnimSpeed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331520` |
| **Signature** | `void SetMoveAnimSpeed(CPed * this, CAnimBlendAssociation * pAnim)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331520` .. `0x33152f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331520
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void SetMoveAnimSpeed(CPed * this, CAnimBlendAssociation * pAnim)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetMoveAnimSpeed @ 0x69708c | CPed
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPed::SetMoveAnimSpeed(CPed *this,CAnimBlendAssociation *pAnim)

{
  SetMoveAnimSpeed(this,pAnim);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33152c` | **CALL** | `` | `(ram, 0x69708c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x33152c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAnim | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAnim | CAnimBlendAssociation * | 1 |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331520 | — |
| stmt_0 | StmtNode | call | 0x33152c | 0 |
| expr_1 | ExprNode | None (ram, 0x69708c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33152c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33152c | (ram, 0x69708c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x69708c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x33152c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331520\n0x33152c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331520 | 0x33152c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331520\n0x33152f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331520 | 0x33152f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAnim | CAnimBlendAssociation * |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69708c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetMoveAnimSpeed["SetMoveAnimSpeed"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> SetMoveAnimSpeed
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> SetMoveAnimSpeed
    SetMoveAnimSpeed_callee["SetMoveAnimSpeed"]
    SetMoveAnimSpeed -->|"call"| SetMoveAnimSpeed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexWalkAlongsidePed` | `0x75146c` |
| `ControlSubTask` | `CTaskComplexGangFollower` | `0x72a4c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetMoveAnimSpeed` | `CPed` | `0x69708c` | `0x33152c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72a82c` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7517d8` | CTaskComplexWalkAlongsidePed::ControlSubTask | CTaskComplexWalkAlongsidePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751838` | CTaskComplexWalkAlongsidePed::ControlSubTask | CTaskComplexWalkAlongsidePed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CPed::SetMoveAnimSpeed | CPed | DATA | Yes | Yes |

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
