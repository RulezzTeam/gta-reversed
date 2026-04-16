# Function: `RwFrameTransform`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3301f0` |
| **Signature** | `RwFrame * RwFrameTransform(RwFrame * frame, RwMatrix * transform, RwOpCombineType combineOp)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3301f0` .. `0x3301ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3301f0
 * Signature: RwFrame * RwFrameTransform(RwFrame * frame, RwMatrix * transform, RwOpCombineType combineOp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameTransform @ 0x370178 | (global)
 * TYPE: RwFrame * | RwFrame
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RwOpCombineType | RwOpCombineType
 */

RwFrame * RwFrameTransform(RwFrame *frame,RwMatrix *transform,RwOpCombineType combineOp)

{
  RwFrame *pRVar1;
  
  pRVar1 = RwFrameTransform(frame,transform,combineOp);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3301fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x370178, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3301fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| frame | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| transform | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| combineOp | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frame | RwFrame * | 1 |
| transform | RwMatrix * | 1 |
| combineOp | RwOpCombineType | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| frame | RwFrame * | (register, 0x4000, 8) |
| pRVar1 | RwFrame * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3301f0 | — |
| stmt_0 | StmtNode | call | 0x3301fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x370178, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3301fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3301fc | (register, 0x4000, 8) = (ram, 0x370178, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x370178, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3301fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3301f0\n0x3301fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3301f0 | 0x3301fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3301f0\n0x3301ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3301f0 | 0x3301ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frame | RwFrame * |
| parameter | transform | RwMatrix * |
| parameter | combineOp | RwOpCombineType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x370178, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwFrameTransform["RwFrameTransform"]
    SetLightsWithTimeOfDayColour_caller["SetLightsWithTimeOfDayColour"]
    SetLightsWithTimeOfDayColour_caller --> RwFrameTransform
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> RwFrameTransform
    RenderFrontendSkinEdit_caller["RenderFrontendSkinEdit"]
    RenderFrontendSkinEdit_caller --> RwFrameTransform
    RecurseFrameChildrenToCloneCB_caller["RecurseFrameChildrenToCloneCB"]
    RecurseFrameChildrenToCloneCB_caller --> RwFrameTransform
    RwFrameTransform_callee["RwFrameTransform"]
    RwFrameTransform -->|"call"| RwFrameTransform_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetLightsWithTimeOfDayColour` | `—` | `0x7f5ddc` |
| `CreateInstance` | `CVehicleModelInfo` | `0x55ecd0` |
| `RenderFrontendSkinEdit` | `CPlayerSkin` | `0x7d5a64` |
| `RecurseFrameChildrenToCloneCB` | `—` | `0x6a5f6c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameTransform` | `—` | `0x370178` | `0x3301fc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f6034` | SetLightsWithTimeOfDayColour | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ed84` | CVehicleModelInfo::CreateInstance | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ee38` | CVehicleModelInfo::CreateInstance | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5fa4` | RecurseFrameChildrenToCloneCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d5b2c` | CPlayerSkin::RenderFrontendSkinEdit | CPlayerSkin | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | RwFrameTransform | — | DATA | Yes | Yes |
