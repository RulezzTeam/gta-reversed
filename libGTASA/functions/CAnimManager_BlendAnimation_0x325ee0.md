# Function: `BlendAnimation`

> **Qualified Name:** `CAnimManager::BlendAnimation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325ee0` |
| **Signature** | `CAnimBlendAssociation * BlendAnimation(RpClump * pClump, CAnimBlendHierarchy * pHier, int32 flags, float delta)` |
| **Return Type** | `CAnimBlendAssociation *` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325ee0` .. `0x325eef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325ee0
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: CAnimBlendAssociation * BlendAnimation(RpClump * pClump, CAnimBlendHierarchy * pHier, int32 flags, float delta)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BlendAnimation @ 0x566d8c | CAnimManager
 * TYPE: RpClump * | RpClump
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 * TYPE: float | float
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

CAnimBlendAssociation *
CAnimManager::BlendAnimation(RpClump *pClump,CAnimBlendHierarchy *pHier,int32 flags,float delta)

{
  CAnimBlendAssociation *pCVar1;
  
  pCVar1 = BlendAnimation(pClump,pHier,flags,delta);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325eec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x566d8c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x325eec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| flags | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pHier | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| delta | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |
| flags | typedef int32 sdword | 1 |
| pHier | CAnimBlendHierarchy * | 1 |
| delta | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pClump | RpClump * | (register, 0x4000, 8) |
| pCVar1 | CAnimBlendAssociation * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325ee0 | — |
| stmt_0 | StmtNode | call | 0x325eec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x566d8c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x325eec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325eec | (register, 0x4000, 8) = (ram, 0x566d8c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x5000, 4)) | (register, 0x4000, 8) | (ram, 0x566d8c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x325eec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325ee0\n0x325eec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325ee0 | 0x325eec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325ee0\n0x325eef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325ee0 | 0x325eef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |
| parameter | flags | typedef int32 sdword |
| parameter | pHier | CAnimBlendHierarchy * |
| parameter | delta | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x566d8c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    BlendAnimation["BlendAnimation"]
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> BlendAnimation
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> BlendAnimation
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> BlendAnimation
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> BlendAnimation
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> BlendAnimation
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> BlendAnimation
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> BlendAnimation
    BlendAnimation_callee["BlendAnimation"]
    BlendAnimation -->|"call"| BlendAnimation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartAnim` | `CTaskSimpleDie` | `0x6f0104` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `StartAnim` | `CTaskSimpleRunNamedAnim` | `0x6d7d00` |
| `StartAnim` | `CTaskSimpleHoldEntity` | `0x75f4b4` |
| `StartAnim` | `CTaskSimpleRunAnimLoopedMiddle` | `0x6d8388` |
| `CreateInstance` | `CClumpModelInfo` | `0x55baf0` |
| `ProcessPed` | `CTaskSimpleRunAnimLoopedMiddle` | `0x6d8218` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BlendAnimation` | `CAnimManager` | `0x566d8c` | `0x325eec` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55bbc0` | CClumpModelInfo::CreateInstance | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d7d4c` | CTaskSimpleRunNamedAnim::StartAnim | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8268` | CTaskSimpleRunAnimLoopedMiddle::ProcessPed | CTaskSimpleRunAnimLoopedMiddle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d83b0` | CTaskSimpleRunAnimLoopedMiddle::StartAnim | CTaskSimpleRunAnimLoopedMiddle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f012c` | CTaskSimpleDie::StartAnim | CTaskSimpleDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f4f0` | CTaskSimpleHoldEntity::StartAnim | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fbe5c` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CAnimManager::BlendAnimation | CAnimManager | DATA | Yes | Yes |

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

