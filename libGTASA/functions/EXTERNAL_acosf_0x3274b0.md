# Function: `acosf`

> **Qualified Name:** `<EXTERNAL>::acosf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3274b0` |
| **Signature** | `float acosf(float __x)` |
| **Return Type** | `float` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3274b0` .. `0x3274bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3274b0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: float acosf(float __x)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: acosf @ 0xe3e4e8 | <EXTERNAL>
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float acosf(float __x)

{
  float fVar1;
  
  fVar1 = acosf(__x);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3274bc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0xe3e4e8, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x3274bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| __x | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __x | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| __x | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3274b0 | — |
| stmt_0 | StmtNode | call | 0x3274bc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0xe3e4e8, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3274bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3274bc | (register, 0x5000, 4) = (ram, 0xe3e4e8, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xe3e4e8, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x3274bc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3274b0\n0x3274bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3274b0 | 0x3274bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3274b0\n0x3274bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3274b0 | 0x3274bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __x | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e4e8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    acosf["acosf"]
    CalcHrtfDelta_caller["CalcHrtfDelta"]
    CalcHrtfDelta_caller --> acosf
    FindKeyFrame_caller["FindKeyFrame"]
    FindKeyFrame_caller --> acosf
    Update_caller["Update"]
    Update_caller --> acosf
    Slerp_caller["Slerp"]
    Slerp_caller --> acosf
    ProcessTrainCrossingBehaviour_caller["ProcessTrainCrossingBehaviour"]
    ProcessTrainCrossingBehaviour_caller --> acosf
    LoadObjectInstance_caller["LoadObjectInstance"]
    LoadObjectInstance_caller --> acosf
    CalcDeltasCompressed_caller["CalcDeltasCompressed"]
    CalcDeltasCompressed_caller --> acosf
    CalcSourceParams_caller["CalcSourceParams"]
    CalcSourceParams_caller --> acosf
    FlyingControl_caller["FlyingControl"]
    FlyingControl_caller --> acosf
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> acosf
    RsSavePresetView_caller["RsSavePresetView"]
    RsSavePresetView_caller --> acosf
    Get_caller["Get"]
    Get_caller --> acosf
    NextKeyFrame_caller["NextKeyFrame"]
    NextKeyFrame_caller --> acosf
    Process_AimWeapon_caller["Process_AimWeapon"]
    Process_AimWeapon_caller --> acosf
    CalcDeltas_caller["CalcDeltas"]
    CalcDeltas_caller --> acosf
    ExtractYawAndPitchWorld_caller["ExtractYawAndPitchWorld"]
    ExtractYawAndPitchWorld_caller --> acosf
    MoveBonesToTarget_caller["MoveBonesToTarget"]
    MoveBonesToTarget_caller --> acosf
    acosf_callee["acosf"]
    acosf -->|"call"| acosf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CalcHrtfDelta` | `—` | `0x412298` |
| `FindKeyFrame` | `CAnimBlendNode` | `0x563480` |
| `Update` | `BreakObject_c` | `0x63aa94` |
| `Slerp` | `CQuaternion` | `0x638d5c` |
| `ProcessTrainCrossingBehaviour` | `CObject` | `0x63d998` |
| `LoadObjectInstance` | `CFileLoader` | `0x5d20fc` |
| `CalcDeltasCompressed` | `CAnimBlendNode` | `0x563a58` |
| `CalcSourceParams` | `—` | `0x40e584` |
| `FlyingControl` | `CVehicle` | `0x7a96c4` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `RsSavePresetView` | `—` | `0x6d52c0` |
| `Get` | `CQuaternion` | `0x638b14` |
| `NextKeyFrame` | `CAnimBlendNode` | `0x563114` |
| `Process_AimWeapon` | `CCam` | `0x5a5b04` |
| `CalcDeltas` | `CAnimBlendNode` | `0x56329c` |
| `ExtractYawAndPitchWorld` | `CPedIK` | `0x6b4394` |
| `MoveBonesToTarget` | `IKChain_c` | `0x6d28ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `acosf` | `<EXTERNAL>` | `0xe3e4e8` | `0x3274bc` | No | Yes | acosf |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40eeb0` | CalcSourceParams | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40f400` | CalcSourceParams | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41234c` | CalcHrtfDelta | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x563254` | CAnimBlendNode::NextKeyFrame | CAnimBlendNode | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56331c` | CAnimBlendNode::CalcDeltas | CAnimBlendNode | UNCONDITIONAL_CALL | Yes | Yes |
| `0x563608` | CAnimBlendNode::FindKeyFrame | CAnimBlendNode | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5636a0` | CAnimBlendNode::FindKeyFrame | CAnimBlendNode | UNCONDITIONAL_CALL | Yes | Yes |
| `0x563bb0` | CAnimBlendNode::CalcDeltasCompressed | CAnimBlendNode | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a62f4` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d25b4` | CFileLoader::LoadObjectInstance | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638b38` | CQuaternion::Get | CQuaternion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638db4` | CQuaternion::Slerp | CQuaternion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63ac00` | BreakObject_c::Update | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63db0c` | CObject::ProcessTrainCrossingBehaviour | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b43e4` | CPedIK::ExtractYawAndPitchWorld | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4438` | CPedIK::ExtractYawAndPitchWorld | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2ae8` | IKChain_c::MoveBonesToTarget | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d53a4` | RsSavePresetView | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5428` | RsSavePresetView | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9c30` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51fe5c` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | <EXTERNAL>::acosf | <EXTERNAL> | DATA | Yes | Yes |

## Class Context: `<EXTERNAL>`

```mermaid
classDiagram
    class _EXTERNAL_ {
        SetJNEEnvFunc()
        exp2()
        time()
        cloudStartDownload()
        modf()
    }
    note "No inheritance relations found"
```

