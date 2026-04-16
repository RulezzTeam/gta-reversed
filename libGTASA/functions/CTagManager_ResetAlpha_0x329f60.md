# Function: `ResetAlpha`

> **Qualified Name:** `CTagManager::ResetAlpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329f60` |
| **Signature** | `void ResetAlpha(CEntity * pEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CTagManager` |
| **Class** | `CTagManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329f60` .. `0x329f6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329f60
 * Qualified namespace: CTagManager
 * Class / struct (namespace): CTagManager
 * Signature: void ResetAlpha(CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetAlpha @ 0x530ff0 | CTagManager
 * TYPE: CEntity * | CEntity
 */

void CTagManager::ResetAlpha(CEntity *pEntity)

{
  ResetAlpha(pEntity);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329f6c` | **CALL** | `` | `(ram, 0x530ff0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x329f6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntity | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329f60 | — |
| stmt_0 | StmtNode | call | 0x329f6c | 0 |
| expr_1 | ExprNode | None (ram, 0x530ff0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x329f6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329f6c | (ram, 0x530ff0, 8)((register, 0x4000, 8)) |  | (ram, 0x530ff0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x329f6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329f60\n0x329f6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329f60 | 0x329f6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329f60\n0x329f6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329f60 | 0x329f6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x530ff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetAlpha["ResetAlpha"]
    CreateRwObject_caller["CreateRwObject"]
    CreateRwObject_caller --> ResetAlpha
    ResetAlpha_callee["ResetAlpha"]
    ResetAlpha -->|"call"| ResetAlpha_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateRwObject` | `CEntity` | `0x5cb298` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResetAlpha` | `CTagManager` | `0x530ff0` | `0x329f6c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cb388` | CEntity::CreateRwObject | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CTagManager::ResetAlpha | CTagManager | DATA | Yes | Yes |

## Class Context: `CTagManager`

```mermaid
classDiagram
    class CTagManager {
        undefined ?
        Save()
        GetAlpha()
        Load()
        SetAlpha()
        UpdateNumTagged()
    }
    note "No inheritance relations found"
```

