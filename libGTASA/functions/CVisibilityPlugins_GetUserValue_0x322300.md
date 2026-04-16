# Function: `GetUserValue`

> **Qualified Name:** `CVisibilityPlugins::GetUserValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322300` |
| **Signature** | `uint16 GetUserValue(RpAtomic * pAtomic)` |
| **Return Type** | `typedef uint16 word` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322300` .. `0x32230f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322300
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: uint16 GetUserValue(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetUserValue @ 0x7f9d98 | CVisibilityPlugins
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: typedef uint16 word | typedef uint16 word
 */

uint16 CVisibilityPlugins::GetUserValue(RpAtomic *pAtomic)

{
  uint16 uVar1;
  
  uVar1 = GetUserValue(pAtomic);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32230c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x7f9d98, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32230c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 2 | `0x32230c` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAtomic | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| uVar1 | (register, 0x4000, 2) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | typedef uint16 word | (register, 0x4000, 2) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322300 | — |
| stmt_0 | StmtNode | call | 0x32230c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x7f9d98, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32230c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x32230c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32230c | (register, 0x4000, 2) = (ram, 0x7f9d98, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x7f9d98, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32230c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 2 | 0x32230c | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322300\n0x32230c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322300 | 0x32230c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322300\n0x32230f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322300 | 0x32230f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f9d98, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetUserValue["GetUserValue"]
    RenderTagForPC_caller["RenderTagForPC"]
    RenderTagForPC_caller --> GetUserValue
    GetAlpha_caller["GetAlpha"]
    GetAlpha_caller --> GetUserValue
    GetAlpha_caller["GetAlpha"]
    GetAlpha_caller --> GetUserValue
    GetUserValue_callee["GetUserValue"]
    GetUserValue -->|"call"| GetUserValue_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderTagForPC` | `CTagManager` | `0x531300` |
| `GetAlpha` | `CTagManager` | `0x530f88` |
| `GetAlpha` | `CTagManager` | `0x530fdc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetUserValue` | `CVisibilityPlugins` | `0x7f9d98` | `0x32230c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x530f9c` | CTagManager::GetAlpha | CTagManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530fe4` | CTagManager::GetAlpha | CTagManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531324` | CTagManager::RenderTagForPC | CTagManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531330` | CTagManager::RenderTagForPC | CTagManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CVisibilityPlugins::GetUserValue | CVisibilityPlugins | DATA | Yes | Yes |

## Class Context: `CVisibilityPlugins`

```mermaid
classDiagram
    class CVisibilityPlugins {
        undefined ?
        RenderFadingEntities()
        InitAlphaEntityList()
        GetModelInfoIndex()
        SetAtomicFlag()
        InsertEntityIntoSortedList()
    }
    note "No inheritance relations found"
```

