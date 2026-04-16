# Function: `_rpSkinPipelinesAttach`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31dee0` |
| **Signature** | `RpAtomic * _rpSkinPipelinesAttach(RpAtomic * atomic, RpSkinType type)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31dee0` .. `0x31deef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31dee0
 * Signature: RpAtomic * _rpSkinPipelinesAttach(RpAtomic * atomic, RpSkinType type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpSkinPipelinesAttach @ 0x35ca78 | (global)
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RpSkinType | RpSkinType
 */

RpAtomic * _rpSkinPipelinesAttach(RpAtomic *atomic,RpSkinType type)

{
  RpAtomic *pRVar1;
  
  pRVar1 = _rpSkinPipelinesAttach(atomic,type);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31deec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x35ca78, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31deec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| atomic | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| type | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| atomic | RpAtomic * | 1 |
| type | RpSkinType | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| atomic | RpAtomic * | (register, 0x4000, 8) |
| pRVar1 | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31dee0 | — |
| stmt_0 | StmtNode | call | 0x31deec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x35ca78, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31deec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31deec | (register, 0x4000, 8) = (ram, 0x35ca78, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x35ca78, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31deec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dee0\n0x31deec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31dee0 | 0x31deec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dee0\n0x31deef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31dee0 | 0x31deef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | atomic | RpAtomic * |
| parameter | type | RpSkinType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x35ca78, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpSkinPipelinesAttach["_rpSkinPipelinesAttach"]
    SkinAtomicRights_caller["SkinAtomicRights"]
    SkinAtomicRights_caller --> _rpSkinPipelinesAttach
    SkinAtomicAlways_caller["SkinAtomicAlways"]
    SkinAtomicAlways_caller --> _rpSkinPipelinesAttach
    RpSkinAtomicSetType_caller["RpSkinAtomicSetType"]
    RpSkinAtomicSetType_caller --> _rpSkinPipelinesAttach
    _rpSkinPipelinesAttach_callee["_rpSkinPipelinesAttach"]
    _rpSkinPipelinesAttach -->|"call"| _rpSkinPipelinesAttach_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SkinAtomicRights` | `—` | `0x35d944` |
| `SkinAtomicAlways` | `—` | `0x35d8ac` |
| `RpSkinAtomicSetType` | `—` | `0x35e27c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpSkinPipelinesAttach` | `—` | `0x35ca78` | `0x31deec` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35d930` | SkinAtomicAlways | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35d9ac` | SkinAtomicRights | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35e2d0` | RpSkinAtomicSetType | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | _rpSkinPipelinesAttach | — | DATA | Yes | Yes |
