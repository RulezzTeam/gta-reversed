# Function: `SetUserValue`

> **Qualified Name:** `CVisibilityPlugins::SetUserValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3270c0` |
| **Signature** | `void SetUserValue(RpAtomic * pAtomic, uint16 value)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3270c0` .. `0x3270cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3270c0
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void SetUserValue(RpAtomic * pAtomic, uint16 value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetUserValue @ 0x7f9d80 | CVisibilityPlugins
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: RpAtomic * | RpAtomic
 */

void CVisibilityPlugins::SetUserValue(RpAtomic *pAtomic,uint16 value)

{
  SetUserValue(pAtomic,value);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3270cc` | **CALL** | `` | `(ram, 0x7f9d80, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 1 | `0x3270cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| value | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| pAtomic | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| value | typedef uint16 word | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3270c0 | — |
| stmt_0 | StmtNode | call | 0x3270cc | 0 |
| expr_1 | ExprNode | None (ram, 0x7f9d80, 8), (register, 0x4000, 8), (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | return | 0x3270cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3270cc | (ram, 0x7f9d80, 8)((register, 0x4000, 8), (register, 0x4008, 2)) |  | (ram, 0x7f9d80, 8), (register, 0x4000, 8), (register, 0x4008, 2) | inferred |
| 1 | 0x3270cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3270c0\n0x3270cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3270c0 | 0x3270cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3270c0\n0x3270cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3270c0 | 0x3270cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | value | typedef uint16 word |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f9d80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetUserValue["SetUserValue"]
    SetAlphaInArea_caller["SetAlphaInArea"]
    SetAlphaInArea_caller --> SetUserValue
    FUN_0053100c_caller["FUN_0053100c"]
    FUN_0053100c_caller --> SetUserValue
    SetAlpha_caller["SetAlpha"]
    SetAlpha_caller --> SetUserValue
    SetupAtomic_caller["SetupAtomic"]
    SetupAtomic_caller --> SetUserValue
    SetAlpha_caller["SetAlpha"]
    SetAlpha_caller --> SetUserValue
    SetUserValue_callee["SetUserValue"]
    SetUserValue -->|"call"| SetUserValue_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetAlphaInArea` | `CTagManager` | `0x531034` |
| `FUN_0053100c` | `—` | `0x53100c` |
| `SetAlpha` | `CTagManager` | `0x530f28` |
| `SetupAtomic` | `CTagManager` | `0x5312dc` |
| `SetAlpha` | `CTagManager` | `0x530dcc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetUserValue` | `CVisibilityPlugins` | `0x7f9d80` | `0x3270cc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x530dec` | CTagManager::SetAlpha | CTagManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5310d8` | CTagManager::SetAlphaInArea | CTagManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53102c` | FUN_0053100c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530f2c` | CTagManager::SetAlpha | CTagManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5312fc` | CTagManager::SetupAtomic | CTagManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CVisibilityPlugins::SetUserValue | CVisibilityPlugins | DATA | Yes | Yes |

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

