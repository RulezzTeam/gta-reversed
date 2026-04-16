# Function: `GetEffectPairs`

> **Qualified Name:** `CScripted2dEffects::GetEffectPairs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320340` |
| **Signature** | `CScriptedEffectPairs * GetEffectPairs(C2dEffect * pEffect)` |
| **Return Type** | `CScriptedEffectPairs *` |
| **Namespace** | `CScripted2dEffects` |
| **Class** | `CScripted2dEffects` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320340` .. `0x32034f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320340
 * Qualified namespace: CScripted2dEffects
 * Class / struct (namespace): CScripted2dEffects
 * Signature: CScriptedEffectPairs * GetEffectPairs(C2dEffect * pEffect)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetEffectPairs @ 0x7c0bd8 | CScripted2dEffects
 * TYPE: CScriptedEffectPairs * | CScriptedEffectPairs
 * TYPE: C2dEffect * | C2dEffect
 */

CScriptedEffectPairs * CScripted2dEffects::GetEffectPairs(C2dEffect *pEffect)

{
  CScriptedEffectPairs *pCVar1;
  
  pCVar1 = GetEffectPairs(pEffect);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32034c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7c0bd8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32034c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pEffect | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEffect | C2dEffect * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CScriptedEffectPairs * | (register, 0x4000, 8) |
| pEffect | C2dEffect * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320340 | — |
| stmt_0 | StmtNode | call | 0x32034c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7c0bd8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32034c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32034c | (register, 0x4000, 8) = (ram, 0x7c0bd8, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x7c0bd8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32034c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320340\n0x32034c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320340 | 0x32034c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320340\n0x32034f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320340 | 0x32034f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEffect | C2dEffect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7c0bd8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetEffectPairs["GetEffectPairs"]
    SeekPartnership_caller["SeekPartnership"]
    SeekPartnership_caller --> GetEffectPairs
    GetEffectPairs_callee["GetEffectPairs"]
    GetEffectPairs -->|"call"| GetEffectPairs_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SeekPartnership` | `CTaskComplexUsePairedAttractor` | `0x6f59b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetEffectPairs` | `CScripted2dEffects` | `0x7c0bd8` | `0x32034c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f59e0` | CTaskComplexUsePairedAttractor::SeekPartnership | CTaskComplexUsePairedAttractor | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CScripted2dEffects::GetEffectPairs | CScripted2dEffects | DATA | Yes | Yes |

## Class Context: `CScripted2dEffects`

```mermaid
classDiagram
    class CScripted2dEffects {
        undefined ?
        AddScripted2DEffect()
        GetEffectPairs()
        GetIndex()
        Init()
        Save()
    }
    note "No inheritance relations found"
```

