# Function: `UncompressAnimation`

> **Qualified Name:** `CAnimManager::UncompressAnimation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ed00` |
| **Signature** | `void UncompressAnimation(CAnimBlendHierarchy * pAnim)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ed00` .. `0x32ed0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ed00
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: void UncompressAnimation(CAnimBlendHierarchy * pAnim)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UncompressAnimation @ 0x566740 | CAnimManager
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 */

void CAnimManager::UncompressAnimation(CAnimBlendHierarchy *pAnim)

{
  UncompressAnimation(pAnim);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ed0c` | **CALL** | `` | `(ram, 0x566740, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32ed0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAnim | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAnim | CAnimBlendHierarchy * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ed00 | — |
| stmt_0 | StmtNode | call | 0x32ed0c | 0 |
| expr_1 | ExprNode | None (ram, 0x566740, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ed0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ed0c | (ram, 0x566740, 8)((register, 0x4000, 8)) |  | (ram, 0x566740, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32ed0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ed00\n0x32ed0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ed00 | 0x32ed0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ed00\n0x32ed0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ed00 | 0x32ed0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAnim | CAnimBlendHierarchy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x566740, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UncompressAnimation["UncompressAnimation"]
    Print_caller["Print"]
    Print_caller --> UncompressAnimation
    SetAnimOffsetForEnterOrExitVehicle_caller["SetAnimOffsetForEnterOrExitVehicle"]
    SetAnimOffsetForEnterOrExitVehicle_caller --> UncompressAnimation
    ComputeAnimDoorOffsets_caller["ComputeAnimDoorOffsets"]
    ComputeAnimDoorOffsets_caller --> UncompressAnimation
    SetCurrentTime_caller["SetCurrentTime"]
    SetCurrentTime_caller --> UncompressAnimation
    GetWalkAnimSpeed_caller["GetWalkAnimSpeed"]
    GetWalkAnimSpeed_caller --> UncompressAnimation
    CopyAnimation_caller["CopyAnimation"]
    CopyAnimation_caller --> UncompressAnimation
    RpAnimBlendClumpUpdateAnimations_caller["RpAnimBlendClumpUpdateAnimations"]
    RpAnimBlendClumpUpdateAnimations_caller --> UncompressAnimation
    CopyAnimation_caller["CopyAnimation"]
    CopyAnimation_caller --> UncompressAnimation
    UncompressAnimation_callee["UncompressAnimation"]
    UncompressAnimation -->|"call"| UncompressAnimation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Print` | `CAnimBlendHierarchy` | `0x562d10` |
| `SetAnimOffsetForEnterOrExitVehicle` | `CCarEnterExit` | `0x7197f4` |
| `ComputeAnimDoorOffsets` | `CVehicleAnimGroup` | `0x7b6fb4` |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x561fac` |
| `GetWalkAnimSpeed` | `CPed` | `0x69f368` |
| `CopyAnimation` | `CAnimBlendAssocGroup` | `0x561670` |
| `RpAnimBlendClumpUpdateAnimations` | `—` | `0x564624` |
| `CopyAnimation` | `CAnimBlendAssocGroup` | `0x5615e8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UncompressAnimation` | `CAnimManager` | `0x566740` | `0x32ed0c` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x561640` | CAnimBlendAssocGroup::CopyAnimation | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561694` | CAnimBlendAssocGroup::CopyAnimation | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561ff8` | CAnimBlendAssociation::SetCurrentTime | CAnimBlendAssociation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562d24` | CAnimBlendHierarchy::Print | CAnimBlendHierarchy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5646b4` | RpAnimBlendClumpUpdateAnimations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f38c` | CPed::GetWalkAnimSpeed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71987c` | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7198e4` | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719970` | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7199fc` | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719a88` | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b7058` | CVehicleAnimGroup::ComputeAnimDoorOffsets | CVehicleAnimGroup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CAnimManager::UncompressAnimation | CAnimManager | DATA | Yes | Yes |

## Class Context: `CAnimManager`

```mermaid
classDiagram
    class CAnimManager {
        undefined ?
        AddAnimation()
        RemoveAnimBlockRef()
        CreateAnimAssocGroups()
        RemoveAnimBlock()
        Shutdown()
    }
    note "No inheritance relations found"
```

