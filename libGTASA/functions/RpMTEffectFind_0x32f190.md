# Function: `RpMTEffectFind`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f190` |
| **Signature** | `RpMTEffect * RpMTEffectFind(RwChar * name)` |
| **Return Type** | `RpMTEffect *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f190` .. `0x32f19f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f190
 * Signature: RpMTEffect * RpMTEffectFind(RwChar * name)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMTEffectFind @ 0x3595a0 | (global)
 * TYPE: RpMTEffect * | RpMTEffect
 * TYPE: RwChar * | RwChar
 */

RpMTEffect * RpMTEffectFind(RwChar *name)

{
  RpMTEffect *pRVar1;
  
  pRVar1 = RpMTEffectFind(name);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f19c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3595a0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32f19c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| name | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| name | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpMTEffect * | (register, 0x4000, 8) |
| name | RwChar * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f190 | — |
| stmt_0 | StmtNode | call | 0x32f19c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3595a0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f19c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f19c | (register, 0x4000, 8) = (ram, 0x3595a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3595a0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32f19c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f190\n0x32f19c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f190 | 0x32f19c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f190\n0x32f19f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f190 | 0x32f19f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | name | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3595a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMTEffectFind["RpMTEffectFind"]
    MultiTextureStreamRead_caller["MultiTextureStreamRead"]
    MultiTextureStreamRead_caller --> RpMTEffectFind
    RpMTEffectFind_callee["RpMTEffectFind"]
    RpMTEffectFind -->|"call"| RpMTEffectFind_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MultiTextureStreamRead` | `—` | `0x357e68` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpMTEffectFind` | `—` | `0x3595a0` | `0x32f19c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x357f94` | MultiTextureStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | RpMTEffectFind | — | DATA | Yes | Yes |
