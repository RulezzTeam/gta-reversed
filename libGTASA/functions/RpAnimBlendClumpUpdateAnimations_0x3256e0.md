# Function: `RpAnimBlendClumpUpdateAnimations`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3256e0` |
| **Signature** | `void RpAnimBlendClumpUpdateAnimations(RpClump * pClump, float fTimeStep, bool bOnScreen)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3256e0` .. `0x3256ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3256e0
 * Signature: void RpAnimBlendClumpUpdateAnimations(RpClump * pClump, float fTimeStep, bool bOnScreen)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpUpdateAnimations @ 0x564624 | (global)
 * TYPE: RpClump * | RpClump
 * TYPE: bool | bool
 * TYPE: float | float
 */

void RpAnimBlendClumpUpdateAnimations(RpClump *pClump,float fTimeStep,bool bOnScreen)

{
  RpAnimBlendClumpUpdateAnimations(pClump,fTimeStep,bOnScreen);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3256ec` | **CALL** | `` | `(ram, 0x564624, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x3256ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bOnScreen | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| fTimeStep | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |
| bOnScreen | bool | 1 |
| fTimeStep | float | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3256e0 | — |
| stmt_0 | StmtNode | call | 0x3256ec | 0 |
| expr_1 | ExprNode | None (ram, 0x564624, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3256ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3256ec | (ram, 0x564624, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x4008, 1)) |  | (ram, 0x564624, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x3256ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3256e0\n0x3256ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3256e0 | 0x3256ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3256e0\n0x3256ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3256e0 | 0x3256ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |
| parameter | bOnScreen | bool |
| parameter | fTimeStep | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x564624, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RpAnimBlendClumpUpdateAnimations["RpAnimBlendClumpUpdateAnimations"]
    UpdateAnim_caller["UpdateAnim"]
    UpdateAnim_caller --> RpAnimBlendClumpUpdateAnimations
    RpAnimBlendClumpUpdateAnimations_callee["RpAnimBlendClumpUpdateAnimations"]
    RpAnimBlendClumpUpdateAnimations -->|"call"| RpAnimBlendClumpUpdateAnimations_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateAnim` | `CEntity` | `0x5cbb50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpUpdateAnimations` | `—` | `0x564624` | `0x3256ec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cbc84` | CEntity::UpdateAnim | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cbbd0` | CEntity::UpdateAnim | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | RpAnimBlendClumpUpdateAnimations | — | DATA | Yes | Yes |
