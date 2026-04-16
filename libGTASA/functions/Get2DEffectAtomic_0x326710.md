# Function: `Get2DEffectAtomic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326710` |
| **Signature** | `RpAtomic * Get2DEffectAtomic(RpClump * pClump)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326710` .. `0x32671f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326710
 * Signature: RpAtomic * Get2DEffectAtomic(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Get2DEffectAtomic @ 0x7f50cc | (global)
 * TYPE: RpClump * | RpClump
 * TYPE: RpAtomic * | RpAtomic
 */

RpAtomic * Get2DEffectAtomic(RpClump *pClump)

{
  RpAtomic *pRVar1;
  
  pRVar1 = Get2DEffectAtomic(pClump);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32671c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7f50cc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32671c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pClump | RpClump * | (register, 0x4000, 8) |
| pRVar1 | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326710 | — |
| stmt_0 | StmtNode | call | 0x32671c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7f50cc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32671c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32671c | (register, 0x4000, 8) = (ram, 0x7f50cc, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x7f50cc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32671c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326710\n0x32671c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326710 | 0x32671c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326710\n0x32671f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326710 | 0x32671f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f50cc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Get2DEffectAtomic["Get2DEffectAtomic"]
    SetClump_caller["SetClump"]
    SetClump_caller --> Get2DEffectAtomic
    Get2dEffect_caller["Get2dEffect"]
    Get2dEffect_caller --> Get2DEffectAtomic
    DeleteRwObject_caller["DeleteRwObject"]
    DeleteRwObject_caller --> Get2DEffectAtomic
    Get2DEffectAtomic_callee["Get2DEffectAtomic"]
    Get2DEffectAtomic -->|"call"| Get2DEffectAtomic_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetClump` | `CClumpModelInfo` | `0x55b7f8` |
| `Get2dEffect` | `CBaseModelInfo` | `0x55b5dc` |
| `DeleteRwObject` | `CClumpModelInfo` | `0x55b74c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Get2DEffectAtomic` | `—` | `0x7f50cc` | `0x32671c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55b63c` | CBaseModelInfo::Get2dEffect | CBaseModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b764` | CClumpModelInfo::DeleteRwObject | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b81c` | CClumpModelInfo::SetClump | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b858` | CClumpModelInfo::SetClump | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | Get2DEffectAtomic | — | DATA | Yes | Yes |
