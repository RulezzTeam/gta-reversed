# Function: `RpMTEffectDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a040` |
| **Signature** | `void RpMTEffectDestroy(RpMTEffect * effect)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a040` .. `0x31a04f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a040
 * Signature: void RpMTEffectDestroy(RpMTEffect * effect)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMTEffectDestroy @ 0x359288 | (global)
 * TYPE: RpMTEffect * | RpMTEffect
 */

void RpMTEffectDestroy(RpMTEffect *effect)

{
  RpMTEffectDestroy(effect);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a04c` | **CALL** | `` | `(ram, 0x359288, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31a04c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| effect | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effect | RpMTEffect * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a040 | — |
| stmt_0 | StmtNode | call | 0x31a04c | 0 |
| expr_1 | ExprNode | None (ram, 0x359288, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a04c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a04c | (ram, 0x359288, 8)((register, 0x4000, 8)) |  | (ram, 0x359288, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31a04c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a040\n0x31a04c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a040 | 0x31a04c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a040\n0x31a04f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a040 | 0x31a04f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | effect | RpMTEffect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x359288, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RpMTEffectDestroy["RpMTEffectDestroy"]
    RpMaterialCreateMultiTexture_caller["RpMaterialCreateMultiTexture"]
    RpMaterialCreateMultiTexture_caller --> RpMTEffectDestroy
    RpMaterialDestroyMultiTexture_caller["RpMaterialDestroyMultiTexture"]
    RpMaterialDestroyMultiTexture_caller --> RpMTEffectDestroy
    RpMultiTextureSetEffect_caller["RpMultiTextureSetEffect"]
    RpMultiTextureSetEffect_caller --> RpMTEffectDestroy
    MultiTextureStreamRead_caller["MultiTextureStreamRead"]
    MultiTextureStreamRead_caller --> RpMTEffectDestroy
    MultiTextureCopy_caller["MultiTextureCopy"]
    MultiTextureCopy_caller --> RpMTEffectDestroy
    MultiTextureDestructor_caller["MultiTextureDestructor"]
    MultiTextureDestructor_caller --> RpMTEffectDestroy
    RpMTEffectDestroy_callee["RpMTEffectDestroy"]
    RpMTEffectDestroy -->|"call"| RpMTEffectDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMaterialCreateMultiTexture` | `—` | `0x35834c` |
| `RpMaterialDestroyMultiTexture` | `—` | `0x358484` |
| `RpMultiTextureSetEffect` | `—` | `0x358290` |
| `MultiTextureStreamRead` | `—` | `0x357e68` |
| `MultiTextureCopy` | `—` | `0x357d20` |
| `MultiTextureDestructor` | `—` | `0x357c88` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpMTEffectDestroy` | `—` | `0x359288` | `0x31a04c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x357ce4` | MultiTextureDestructor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357e10` | MultiTextureCopy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357fc0` | MultiTextureStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357fd4` | MultiTextureStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35809c` | MultiTextureStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3582ac` | RpMultiTextureSetEffect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3583c4` | RpMaterialCreateMultiTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3584ec` | RpMaterialDestroyMultiTexture | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | RpMTEffectDestroy | — | DATA | Yes | Yes |
