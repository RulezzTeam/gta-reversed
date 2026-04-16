# Function: `RpAnimBlendClumpGetFirstAssociation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a400` |
| **Signature** | `CAnimBlendAssociation * RpAnimBlendClumpGetFirstAssociation(RpClump * pClump)` |
| **Return Type** | `CAnimBlendAssociation *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a400` .. `0x31a40f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a400
 * Signature: CAnimBlendAssociation * RpAnimBlendClumpGetFirstAssociation(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpGetFirstAssociation @ 0x56623c | (global)
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: RpClump * | RpClump
 */

CAnimBlendAssociation * RpAnimBlendClumpGetFirstAssociation(RpClump *pClump)

{
  CAnimBlendAssociation *pCVar1;
  
  pCVar1 = RpAnimBlendClumpGetFirstAssociation(pClump);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a40c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x56623c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31a40c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pClump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CAnimBlendAssociation * | (register, 0x4000, 8) |
| pClump | RpClump * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a400 | — |
| stmt_0 | StmtNode | call | 0x31a40c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x56623c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a40c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a40c | (register, 0x4000, 8) = (ram, 0x56623c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x56623c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31a40c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a400\n0x31a40c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a400 | 0x31a40c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a400\n0x31a40f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a400 | 0x31a40f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56623c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAnimBlendClumpGetFirstAssociation["RpAnimBlendClumpGetFirstAssociation"]
    RemoveAnimsFromAnimationBlock_caller["RemoveAnimsFromAnimationBlock"]
    RemoveAnimsFromAnimationBlock_caller --> RpAnimBlendClumpGetFirstAssociation
    PlayFootSteps_caller["PlayFootSteps"]
    PlayFootSteps_caller --> RpAnimBlendClumpGetFirstAssociation
    RestartNonPartialAnims_caller["RestartNonPartialAnims"]
    RestartNonPartialAnims_caller --> RpAnimBlendClumpGetFirstAssociation
    StopNonPartialAnims_caller["StopNonPartialAnims"]
    StopNonPartialAnims_caller --> RpAnimBlendClumpGetFirstAssociation
    SetupCutsceneToStart_caller["SetupCutsceneToStart"]
    SetupCutsceneToStart_caller --> RpAnimBlendClumpGetFirstAssociation
    UpdateAnim_caller["UpdateAnim"]
    UpdateAnim_caller --> RpAnimBlendClumpGetFirstAssociation
    CreateRwObject_caller["CreateRwObject"]
    CreateRwObject_caller --> RpAnimBlendClumpGetFirstAssociation
    PlayIdleAnimations_caller["PlayIdleAnimations"]
    PlayIdleAnimations_caller --> RpAnimBlendClumpGetFirstAssociation
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> RpAnimBlendClumpGetFirstAssociation
    RpAnimBlendClumpGetFirstAssociation_callee["RpAnimBlendClumpGetFirstAssociation"]
    RpAnimBlendClumpGetFirstAssociation -->|"call"| RpAnimBlendClumpGetFirstAssociation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveAnimsFromAnimationBlock` | `—` | `0x69e3d8` |
| `PlayFootSteps` | `CPed` | `0x699078` |
| `RestartNonPartialAnims` | `CPed` | `0x697250` |
| `StopNonPartialAnims` | `CPed` | `0x69721c` |
| `SetupCutsceneToStart` | `CCutsceneMgr` | `0x650340` |
| `UpdateAnim` | `CEntity` | `0x5cbb50` |
| `CreateRwObject` | `CEntity` | `0x5cb298` |
| `PlayIdleAnimations` | `CTaskSimplePlayerOnFoot` | `0x754a8c` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpGetFirstAssociation` | `—` | `0x56623c` | `0x31a40c` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cb420` | CEntity::CreateRwObject | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb430` | CEntity::CreateRwObject | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cbb80` | CEntity::UpdateAnim | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6503a0` | CCutsceneMgr::SetupCutsceneToStart | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697228` | CPed::StopNonPartialAnims | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69725c` | CPed::RestartNonPartialAnims | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6990a0` | CPed::PlayFootSteps | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e3fc` | RemoveAnimsFromAnimationBlock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754854` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754b98` | CTaskSimplePlayerOnFoot::PlayIdleAnimations | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754cf8` | CTaskSimplePlayerOnFoot::PlayIdleAnimations | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | RpAnimBlendClumpGetFirstAssociation | — | DATA | Yes | Yes |
