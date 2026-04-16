# Function: `RpMTEffectAddRef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330120` |
| **Signature** | `RpMTEffect * RpMTEffectAddRef(RpMTEffect * effect)` |
| **Return Type** | `RpMTEffect *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330120` .. `0x33012f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330120
 * Signature: RpMTEffect * RpMTEffectAddRef(RpMTEffect * effect)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMTEffectAddRef @ 0x35942c | (global)
 * TYPE: RpMTEffect * | RpMTEffect
 */

RpMTEffect * RpMTEffectAddRef(RpMTEffect *effect)

{
  RpMTEffect *pRVar1;
  
  pRVar1 = RpMTEffectAddRef(effect);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33012c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x35942c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x33012c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| effect | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effect | RpMTEffect * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| effect | RpMTEffect * | (register, 0x4000, 8) |
| pRVar1 | RpMTEffect * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330120 | — |
| stmt_0 | StmtNode | call | 0x33012c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x35942c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33012c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33012c | (register, 0x4000, 8) = (ram, 0x35942c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x35942c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x33012c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330120\n0x33012c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330120 | 0x33012c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330120\n0x33012f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330120 | 0x33012f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | effect | RpMTEffect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x35942c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMTEffectAddRef["RpMTEffectAddRef"]
    RpMultiTextureSetEffect_caller["RpMultiTextureSetEffect"]
    RpMultiTextureSetEffect_caller --> RpMTEffectAddRef
    MultiTextureStreamRead_caller["MultiTextureStreamRead"]
    MultiTextureStreamRead_caller --> RpMTEffectAddRef
    MultiTextureCopy_caller["MultiTextureCopy"]
    MultiTextureCopy_caller --> RpMTEffectAddRef
    RpMTEffectAddRef_callee["RpMTEffectAddRef"]
    RpMTEffectAddRef -->|"call"| RpMTEffectAddRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMultiTextureSetEffect` | `—` | `0x358290` |
| `MultiTextureStreamRead` | `—` | `0x357e68` |
| `MultiTextureCopy` | `—` | `0x357d20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpMTEffectAddRef` | `—` | `0x35942c` | `0x33012c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x357e20` | MultiTextureCopy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357fcc` | MultiTextureStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3582bc` | RpMultiTextureSetEffect | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | RpMTEffectAddRef | — | DATA | Yes | Yes |
