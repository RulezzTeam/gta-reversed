# Function: `GetIndex`

> **Qualified Name:** `CScripted2dEffects::GetIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322f00` |
| **Signature** | `int GetIndex(C2dEffect * pEffect)` |
| **Return Type** | `int` |
| **Namespace** | `CScripted2dEffects` |
| **Class** | `CScripted2dEffects` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322f00` .. `0x322f0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322f00
 * Qualified namespace: CScripted2dEffects
 * Class / struct (namespace): CScripted2dEffects
 * Signature: int GetIndex(C2dEffect * pEffect)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetIndex @ 0x7c0c18 | CScripted2dEffects
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: int | int
 */

int CScripted2dEffects::GetIndex(C2dEffect *pEffect)

{
  int iVar1;
  
  iVar1 = GetIndex(pEffect);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322f0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7c0c18, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x322f0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x322f0c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEffect | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEffect | C2dEffect * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322f00 | — |
| stmt_0 | StmtNode | call | 0x322f0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x7c0c18, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x322f0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x322f0c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322f0c | (register, 0x4000, 4) = (ram, 0x7c0c18, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x7c0c18, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x322f0c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x322f0c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322f00\n0x322f0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322f00 | 0x322f0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322f00\n0x322f0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322f00 | 0x322f0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEffect | C2dEffect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7c0c18, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetIndex["GetIndex"]
    GetNearestPedNotUsingAttractor_caller["GetNearestPedNotUsingAttractor"]
    GetNearestPedNotUsingAttractor_caller --> GetIndex
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetIndex
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetIndex
    RegisterPedWithAttractor_caller["RegisterPedWithAttractor"]
    RegisterPedWithAttractor_caller --> GetIndex
    AddEffect_caller["AddEffect"]
    AddEffect_caller --> GetIndex
    GetIndex_callee["GetIndex"]
    GetIndex -->|"call"| GetIndex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetNearestPedNotUsingAttractor` | `CAttractorScanner` | `0x6b7040` |
| `CreateFirstSubTask` | `CTaskComplexUseEffect` | `0x6f40c8` |
| `CreateNextSubTask` | `CTaskComplexUsePairedAttractor` | `0x6f5b7c` |
| `RegisterPedWithAttractor` | `CPedAttractorManager` | `0x6a13b0` |
| `AddEffect` | `CAttractorScanner` | `0x6b6ccc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetIndex` | `CScripted2dEffects` | `0x7c0c18` | `0x322f0c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a13dc` | CPedAttractorManager::RegisterPedWithAttractor | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b6de8` | CAttractorScanner::AddEffect | CAttractorScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7140` | CAttractorScanner::GetNearestPedNotUsingAttractor | CAttractorScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4188` | CTaskComplexUseEffect::CreateFirstSubTask | CTaskComplexUseEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5cc8` | CTaskComplexUsePairedAttractor::CreateNextSubTask | CTaskComplexUsePairedAttractor | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CScripted2dEffects::GetIndex | CScripted2dEffects | DATA | Yes | Yes |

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

