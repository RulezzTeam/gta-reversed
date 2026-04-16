# Function: `AnimatePedColModelSkinnedWorld`

> **Qualified Name:** `CPedModelInfo::AnimatePedColModelSkinnedWorld`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ddd0` |
| **Signature** | `CColModel * AnimatePedColModelSkinnedWorld(CPedModelInfo * this, RpClump * pClump)` |
| **Return Type** | `CColModel *` |
| **Namespace** | `CPedModelInfo` |
| **Class** | `CPedModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ddd0` .. `0x31dddf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ddd0
 * Qualified namespace: CPedModelInfo
 * Class / struct (namespace): CPedModelInfo
 * Signature: CColModel * AnimatePedColModelSkinnedWorld(CPedModelInfo * this, RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AnimatePedColModelSkinnedWorld @ 0x55dad8 | CPedModelInfo
 * TYPE: CColModel * | CColModel
 * TYPE: CPedModelInfo * | CPedModelInfo
 * TYPE: RpClump * | RpClump
 */

CColModel * __thiscall
CPedModelInfo::AnimatePedColModelSkinnedWorld(CPedModelInfo *this,RpClump *pClump)

{
  CColModel *pCVar1;
  
  pCVar1 = AnimatePedColModelSkinnedWorld(this,pClump);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31dddc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x55dad8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31dddc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pClump | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedModelInfo * | 1 |
| pClump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CColModel * | (register, 0x4000, 8) |
| this | CPedModelInfo * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ddd0 | — |
| stmt_0 | StmtNode | call | 0x31dddc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x55dad8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31dddc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31dddc | (register, 0x4000, 8) = (ram, 0x55dad8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x55dad8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31dddc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ddd0\n0x31dddc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ddd0 | 0x31dddc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ddd0\n0x31dddf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ddd0 | 0x31dddf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedModelInfo * |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55dad8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AnimatePedColModelSkinnedWorld["AnimatePedColModelSkinnedWorld"]
    ImproveNearClip_caller["ImproveNearClip"]
    ImproveNearClip_caller --> AnimatePedColModelSkinnedWorld
    PreRenderAfterTest_caller["PreRenderAfterTest"]
    PreRenderAfterTest_caller --> AnimatePedColModelSkinnedWorld
    FightStrike_caller["FightStrike"]
    FightStrike_caller --> AnimatePedColModelSkinnedWorld
    GetNearestDistanceOfPedSphereToCameraNearClip_caller["GetNearestDistanceOfPedSphereToCameraNearClip"]
    GetNearestDistanceOfPedSphereToCameraNearClip_caller --> AnimatePedColModelSkinnedWorld
    AnimatePedColModelSkinnedWorld_callee["AnimatePedColModelSkinnedWorld"]
    AnimatePedColModelSkinnedWorld -->|"call"| AnimatePedColModelSkinnedWorld_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ImproveNearClip` | `CCamera` | `0x5b0e78` |
| `PreRenderAfterTest` | `CPed` | `0x69c254` |
| `FightStrike` | `CTaskSimpleFight` | `0x6db274` |
| `GetNearestDistanceOfPedSphereToCameraNearClip` | `—` | `0x5c0218` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AnimatePedColModelSkinnedWorld` | `CPedModelInfo` | `0x55dad8` | `0x31dddc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b10e0` | CCamera::ImproveNearClip | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c023c` | GetNearestDistanceOfPedSphereToCameraNearClip | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d024` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db5fc` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CPedModelInfo::AnimatePedColModelSkinnedWorld | CPedModelInfo | DATA | Yes | Yes |

## Class Context: `CPedModelInfo`

```mermaid
classDiagram
    class CPedModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        AnimatePedColModelSkinnedWorld()
        IncrementVoice()
        CreateHitColModelSkinned()
        AnimatePedColModelSkinned()
        virtual SetClump()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f300`
