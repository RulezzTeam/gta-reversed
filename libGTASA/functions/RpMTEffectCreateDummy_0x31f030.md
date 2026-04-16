# Function: `RpMTEffectCreateDummy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f030` |
| **Signature** | `RpMTEffect * RpMTEffectCreateDummy(void)` |
| **Return Type** | `RpMTEffect *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f030` .. `0x31f03f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f030
 * Signature: RpMTEffect * RpMTEffectCreateDummy(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMTEffectCreateDummy @ 0x3594f0 | (global)
 * TYPE: RpMTEffect * | RpMTEffect
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RpMTEffect * RpMTEffectCreateDummy(void)

{
  RpMTEffect *pRVar1;
  
  pRVar1 = RpMTEffectCreateDummy();
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f03c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3594f0, 8)` | Direct function call |
| 1 | `0x31f03c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpMTEffect * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f030 | — |
| stmt_0 | StmtNode | call | 0x31f03c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3594f0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f03c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f03c | (register, 0x4000, 8) = (ram, 0x3594f0, 8)() | (register, 0x4000, 8) | (ram, 0x3594f0, 8) | inferred |
| 1 | 0x31f03c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f030\n0x31f03c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f030 | 0x31f03c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f030\n0x31f03f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f030 | 0x31f03f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3594f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMTEffectCreateDummy["RpMTEffectCreateDummy"]
    MultiTextureStreamRead_caller["MultiTextureStreamRead"]
    MultiTextureStreamRead_caller --> RpMTEffectCreateDummy
    RpMTEffectCreateDummy_callee["RpMTEffectCreateDummy"]
    RpMTEffectCreateDummy -->|"call"| RpMTEffectCreateDummy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MultiTextureStreamRead` | `—` | `0x357e68` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpMTEffectCreateDummy` | `—` | `0x3594f0` | `0x31f03c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x357fa0` | MultiTextureStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | RpMTEffectCreateDummy | — | DATA | Yes | Yes |
