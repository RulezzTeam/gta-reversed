# Function: `RtQuatRotate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d160` |
| **Signature** | `RtQuat * RtQuatRotate(RtQuat * quat, RwV3d * axis, RwReal angle, RwOpCombineType combineOp)` |
| **Return Type** | `RtQuat *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d160` .. `0x31d16f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d160
 * Signature: RtQuat * RtQuatRotate(RtQuat * quat, RwV3d * axis, RwReal angle, RwOpCombineType combineOp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RtQuatRotate @ 0x3b6af8 | (global)
 * TYPE: RtQuat * | RtQuat
 * TYPE: RwV3d * | RwV3d
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwOpCombineType | RwOpCombineType
 */

RtQuat * RtQuatRotate(RtQuat *quat,RwV3d *axis,RwReal angle,RwOpCombineType combineOp)

{
  RtQuat *pRVar1;
  
  pRVar1 = RtQuatRotate(quat,axis,angle,combineOp);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d16c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3b6af8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31d16c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| quat | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| axis | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| angle | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| combineOp | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| quat | RtQuat * | 1 |
| axis | RwV3d * | 1 |
| angle | typedef RwReal float | 1 |
| combineOp | RwOpCombineType | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RtQuat * | (register, 0x4000, 8) |
| quat | RtQuat * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d160 | — |
| stmt_0 | StmtNode | call | 0x31d16c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3b6af8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31d16c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d16c | (register, 0x4000, 8) = (ram, 0x3b6af8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x3b6af8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31d16c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d160\n0x31d16c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d160 | 0x31d16c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d160\n0x31d16f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d160 | 0x31d16f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | quat | RtQuat * |
| parameter | axis | RwV3d * |
| parameter | angle | typedef RwReal float |
| parameter | combineOp | RwOpCombineType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3b6af8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtQuatRotate["RtQuatRotate"]
    RotateTorso_caller["RotateTorso"]
    RotateTorso_caller --> RtQuatRotate
    FUN_00706004_caller["FUN_00706004"]
    FUN_00706004_caller --> RtQuatRotate
    ProcessArmBopping_caller["ProcessArmBopping"]
    ProcessArmBopping_caller --> RtQuatRotate
    ProcessRiderAnims_caller["ProcessRiderAnims"]
    ProcessRiderAnims_caller --> RtQuatRotate
    RotateTorsoForArm_caller["RotateTorsoForArm"]
    RotateTorsoForArm_caller --> RtQuatRotate
    MoveBonesToTarget_caller["MoveBonesToTarget"]
    MoveBonesToTarget_caller --> RtQuatRotate
    PitchForSlope_caller["PitchForSlope"]
    PitchForSlope_caller --> RtQuatRotate
    ApplyRollAndPitch_caller["ApplyRollAndPitch"]
    ApplyRollAndPitch_caller --> RtQuatRotate
    PointGunInDirection_caller["PointGunInDirection"]
    PointGunInDirection_caller --> RtQuatRotate
    RtQuatRotate_callee["RtQuatRotate"]
    RtQuatRotate -->|"call"| RtQuatRotate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RotateTorso` | `CPedIK` | `0x6b4a0c` |
| `FUN_00706004` | `—` | `0x706004` |
| `ProcessArmBopping` | `CTaskSimpleCarDrive` | `0x70621c` |
| `ProcessRiderAnims` | `CBike` | `0x788670` |
| `RotateTorsoForArm` | `CPedIK` | `0x6b4ac0` |
| `MoveBonesToTarget` | `IKChain_c` | `0x6d28ec` |
| `PitchForSlope` | `CPedIK` | `0x6b4c1c` |
| `ApplyRollAndPitch` | `CTaskSimpleJetPack` | `0x74bd1c` |
| `PointGunInDirection` | `CPedIK` | `0x6b46d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RtQuatRotate` | `—` | `0x3b6af8` | `0x31d16c` | No | No |  |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7061b4` | FUN_00706004 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7061f0` | FUN_00706004 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706418` | CTaskSimpleCarDrive::ProcessArmBopping | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b499c` | CPedIK::PointGunInDirection | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b49bc` | CPedIK::PointGunInDirection | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4a68` | CPedIK::RotateTorso | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4a88` | CPedIK::RotateTorso | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4be0` | CPedIK::RotateTorsoForArm | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4e74` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4f90` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5018` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b505c` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5098` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b50fc` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5138` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5174` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5318` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b538c` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2bc0` | IKChain_c::MoveBonesToTarget | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74bd84` | CTaskSimpleJetPack::ApplyRollAndPitch | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74bda8` | CTaskSimpleJetPack::ApplyRollAndPitch | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74bdcc` | CTaskSimpleJetPack::ApplyRollAndPitch | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74bde8` | CTaskSimpleJetPack::ApplyRollAndPitch | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788e60` | CBike::ProcessRiderAnims | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788e84` | CBike::ProcessRiderAnims | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4c08` | CPedIK::RotateTorsoForArm | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | RtQuatRotate | — | DATA | Yes | Yes |
