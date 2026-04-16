# Function: `RpAnimBlendClumpRemoveAllAssociations`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fb00` |
| **Signature** | `void RpAnimBlendClumpRemoveAllAssociations(RpClump * pClump)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fb00` .. `0x31fb0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fb00
 * Signature: void RpAnimBlendClumpRemoveAllAssociations(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpRemoveAllAssociations @ 0x56aa50 | (global)
 * TYPE: RpClump * | RpClump
 */

void RpAnimBlendClumpRemoveAllAssociations(RpClump *pClump)

{
  RpAnimBlendClumpRemoveAllAssociations(pClump);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fb0c` | **CALL** | `` | `(ram, 0x56aa50, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31fb0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fb00 | — |
| stmt_0 | StmtNode | call | 0x31fb0c | 0 |
| expr_1 | ExprNode | None (ram, 0x56aa50, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31fb0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fb0c | (ram, 0x56aa50, 8)((register, 0x4000, 8)) |  | (ram, 0x56aa50, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31fb0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fb00\n0x31fb0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fb00 | 0x31fb0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fb00\n0x31fb0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fb00 | 0x31fb0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56aa50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RpAnimBlendClumpRemoveAllAssociations["RpAnimBlendClumpRemoveAllAssociations"]
    AnimBlendClumpDestroy_caller["AnimBlendClumpDestroy"]
    AnimBlendClumpDestroy_caller --> RpAnimBlendClumpRemoveAllAssociations
    SetInitialState_caller["SetInitialState"]
    SetInitialState_caller --> RpAnimBlendClumpRemoveAllAssociations
    RpAnimBlendClumpRemoveAllAssociations_callee["RpAnimBlendClumpRemoveAllAssociations"]
    RpAnimBlendClumpRemoveAllAssociations -->|"call"| RpAnimBlendClumpRemoveAllAssociations_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AnimBlendClumpDestroy` | `—` | `0x56a3fc` |
| `SetInitialState` | `CPlayerPed` | `0x6c0d50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpRemoveAllAssociations` | `—` | `0x56aa50` | `0x31fb0c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c0e04` | CPlayerPed::SetInitialState | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a428` | AnimBlendClumpDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | RpAnimBlendClumpRemoveAllAssociations | — | DATA | Yes | Yes |
