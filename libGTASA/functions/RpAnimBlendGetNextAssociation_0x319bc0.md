# Function: `RpAnimBlendGetNextAssociation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319bc0` |
| **Signature** | `CAnimBlendAssociation * RpAnimBlendGetNextAssociation(CAnimBlendAssociation * pAssociation)` |
| **Return Type** | `CAnimBlendAssociation *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319bc0` .. `0x319bcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319bc0
 * Signature: CAnimBlendAssociation * RpAnimBlendGetNextAssociation(CAnimBlendAssociation * pAssociation)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendGetNextAssociation @ 0x56adac | (global)
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

CAnimBlendAssociation * RpAnimBlendGetNextAssociation(CAnimBlendAssociation *pAssociation)

{
  CAnimBlendAssociation *pCVar1;
  
  pCVar1 = RpAnimBlendGetNextAssociation(pAssociation);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319bcc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x56adac, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x319bcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pAssociation | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAssociation | CAnimBlendAssociation * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CAnimBlendAssociation * | (register, 0x4000, 8) |
| pAssociation | CAnimBlendAssociation * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319bc0 | — |
| stmt_0 | StmtNode | call | 0x319bcc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x56adac, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x319bcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319bcc | (register, 0x4000, 8) = (ram, 0x56adac, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x56adac, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x319bcc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319bc0\n0x319bcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319bc0 | 0x319bcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319bc0\n0x319bcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319bc0 | 0x319bcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAssociation | CAnimBlendAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56adac, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAnimBlendGetNextAssociation["RpAnimBlendGetNextAssociation"]
    RemoveAnimsFromAnimationBlock_caller["RemoveAnimsFromAnimationBlock"]
    RemoveAnimsFromAnimationBlock_caller --> RpAnimBlendGetNextAssociation
    GetUsingParachute_caller["GetUsingParachute"]
    GetUsingParachute_caller --> RpAnimBlendGetNextAssociation
    PlayFootSteps_caller["PlayFootSteps"]
    PlayFootSteps_caller --> RpAnimBlendGetNextAssociation
    RestartNonPartialAnims_caller["RestartNonPartialAnims"]
    RestartNonPartialAnims_caller --> RpAnimBlendGetNextAssociation
    StopNonPartialAnims_caller["StopNonPartialAnims"]
    StopNonPartialAnims_caller --> RpAnimBlendGetNextAssociation
    PlayIdleAnimations_caller["PlayIdleAnimations"]
    PlayIdleAnimations_caller --> RpAnimBlendGetNextAssociation
    RpAnimBlendGetNextAssociation_callee["RpAnimBlendGetNextAssociation"]
    RpAnimBlendGetNextAssociation -->|"call"| RpAnimBlendGetNextAssociation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveAnimsFromAnimationBlock` | `—` | `0x69e3d8` |
| `GetUsingParachute` | `CPedIntelligence` | `0x6bcdcc` |
| `PlayFootSteps` | `CPed` | `0x699078` |
| `RestartNonPartialAnims` | `CPed` | `0x697250` |
| `StopNonPartialAnims` | `CPed` | `0x69721c` |
| `PlayIdleAnimations` | `CTaskSimplePlayerOnFoot` | `0x754a8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendGetNextAssociation` | `—` | `0x56adac` | `0x319bcc` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x697240` | CPed::StopNonPartialAnims | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697274` | CPed::RestartNonPartialAnims | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x699138` | CPed::PlayFootSteps | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x699150` | CPed::PlayFootSteps | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e448` | RemoveAnimsFromAnimationBlock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bce44` | CPedIntelligence::GetUsingParachute | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754be8` | CTaskSimplePlayerOnFoot::PlayIdleAnimations | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754d10` | CTaskSimplePlayerOnFoot::PlayIdleAnimations | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | RpAnimBlendGetNextAssociation | — | DATA | Yes | Yes |
