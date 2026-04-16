# Function: `RpAnimBlendClumpGetFirstAssociation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ff70` |
| **Signature** | `CAnimBlendAssociation * RpAnimBlendClumpGetFirstAssociation(RpClump * pClump, uint32 flag)` |
| **Return Type** | `CAnimBlendAssociation *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ff70` .. `0x31ff7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ff70
 * Signature: CAnimBlendAssociation * RpAnimBlendClumpGetFirstAssociation(RpClump * pClump, uint32 flag)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpGetFirstAssociation @ 0x56ad68 | (global)
 * TYPE: RpClump * | RpClump
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

CAnimBlendAssociation * RpAnimBlendClumpGetFirstAssociation(RpClump *pClump,uint32 flag)

{
  CAnimBlendAssociation *pCVar1;
  
  pCVar1 = RpAnimBlendClumpGetFirstAssociation(pClump,flag);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ff7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x56ad68, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31ff7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| flag | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |
| flag | typedef uint32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pClump | RpClump * | (register, 0x4000, 8) |
| pCVar1 | CAnimBlendAssociation * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ff70 | — |
| stmt_0 | StmtNode | call | 0x31ff7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x56ad68, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31ff7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ff7c | (register, 0x4000, 8) = (ram, 0x56ad68, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x56ad68, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31ff7c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ff70\n0x31ff7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ff70 | 0x31ff7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ff70\n0x31ff7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ff70 | 0x31ff7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |
| parameter | flag | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56ad68, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAnimBlendClumpGetFirstAssociation["RpAnimBlendClumpGetFirstAssociation"]
    SetMoveAnim_caller["SetMoveAnim"]
    SetMoveAnim_caller --> RpAnimBlendClumpGetFirstAssociation
    ComputeDeathAnim_caller["ComputeDeathAnim"]
    ComputeDeathAnim_caller --> RpAnimBlendClumpGetFirstAssociation
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> RpAnimBlendClumpGetFirstAssociation
    GenerateDamageEvent_caller["GenerateDamageEvent"]
    GenerateDamageEvent_caller --> RpAnimBlendClumpGetFirstAssociation
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> RpAnimBlendClumpGetFirstAssociation
    SetRemoveAnimFlags_caller["SetRemoveAnimFlags"]
    SetRemoveAnimFlags_caller --> RpAnimBlendClumpGetFirstAssociation
    RemoveGetInAnims_caller["RemoveGetInAnims"]
    RemoveGetInAnims_caller --> RpAnimBlendClumpGetFirstAssociation
    ProcessFall_caller["ProcessFall"]
    ProcessFall_caller --> RpAnimBlendClumpGetFirstAssociation
    GetUsingParachute_caller["GetUsingParachute"]
    GetUsingParachute_caller --> RpAnimBlendClumpGetFirstAssociation
    ComputeDamageAnim_caller["ComputeDamageAnim"]
    ComputeDamageAnim_caller --> RpAnimBlendClumpGetFirstAssociation
    Update_caller["Update"]
    Update_caller --> RpAnimBlendClumpGetFirstAssociation
    QuitEnteringCar_caller["QuitEnteringCar"]
    QuitEnteringCar_caller --> RpAnimBlendClumpGetFirstAssociation
    RemoveCarSitAnim_caller["RemoveCarSitAnim"]
    RemoveCarSitAnim_caller --> RpAnimBlendClumpGetFirstAssociation
    ComputeDamageResponse_caller["ComputeDamageResponse"]
    ComputeDamageResponse_caller --> RpAnimBlendClumpGetFirstAssociation
    RpAnimBlendClumpGetFirstAssociation_callee["RpAnimBlendClumpGetFirstAssociation"]
    RpAnimBlendClumpGetFirstAssociation -->|"call"| RpAnimBlendClumpGetFirstAssociation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetMoveAnim` | `CPed` | `0x696cb4` |
| `ComputeDeathAnim` | `CEventDamage` | `0x545504` |
| `StartAnim` | `CTaskSimpleGetUp` | `0x743bb0` |
| `GenerateDamageEvent` | `CWeapon` | `0x806888` |
| `StartAnim` | `CTaskSimpleBeKickedOnGround` | `0x6e19dc` |
| `SetRemoveAnimFlags` | `CBike` | `0x7825f8` |
| `RemoveGetInAnims` | `CCarEnterExit` | `0x7196b0` |
| `ProcessFall` | `CTaskSimpleFall` | `0x7444f8` |
| `GetUsingParachute` | `CPedIntelligence` | `0x6bcdcc` |
| `ComputeDamageAnim` | `CEventDamage` | `0x5459c4` |
| `Update` | `CBulletInfo` | `0x7fc638` |
| `QuitEnteringCar` | `CCarEnterExit` | `0x71aec0` |
| `RemoveCarSitAnim` | `CCarEnterExit` | `0x719650` |
| `ComputeDamageResponse` | `CEventHandler` | `0x5545f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpGetFirstAssociation` | `—` | `0x56ad68` | `0x31ff7c` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5456a4` | CEventDamage::ComputeDeathAnim | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x545b80` | CEventDamage::ComputeDamageAnim | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554bd4` | CEventHandler::ComputeDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696de4` | CPed::SetMoveAnim | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bce0c` | CPedIntelligence::GetUsingParachute | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1a0c` | CTaskSimpleBeKickedOnGround::StartAnim | CTaskSimpleBeKickedOnGround | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719668` | CCarEnterExit::RemoveCarSitAnim | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7196c4` | CCarEnterExit::RemoveGetInAnims | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71aeec` | CCarEnterExit::QuitEnteringCar | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743d20` | CTaskSimpleGetUp::StartAnim | CTaskSimpleGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744544` | CTaskSimpleFall::ProcessFall | CTaskSimpleFall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74462c` | CTaskSimpleFall::ProcessFall | CTaskSimpleFall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782618` | CBike::SetRemoveAnimFlags | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fcb84` | CBulletInfo::Update | CBulletInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806958` | CWeapon::GenerateDamageEvent | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | RpAnimBlendClumpGetFirstAssociation | — | DATA | Yes | Yes |
