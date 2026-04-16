# Function: `GetModelInfo`

> **Qualified Name:** `CVisibilityPlugins::GetModelInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3261f0` |
| **Signature** | `CBaseModelInfo * GetModelInfo(RpAtomic * pAtomic)` |
| **Return Type** | `CBaseModelInfo *` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3261f0` .. `0x3261ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3261f0
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: CBaseModelInfo * GetModelInfo(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetModelInfo @ 0x7f9c80 | CVisibilityPlugins
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

CBaseModelInfo * CVisibilityPlugins::GetModelInfo(RpAtomic *pAtomic)

{
  CBaseModelInfo *pCVar1;
  
  pCVar1 = GetModelInfo(pAtomic);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3261fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7f9c80, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3261fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAtomic | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |
| pCVar1 | CBaseModelInfo * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3261f0 | — |
| stmt_0 | StmtNode | call | 0x3261fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7f9c80, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3261fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3261fc | (register, 0x4000, 8) = (ram, 0x7f9c80, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x7f9c80, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3261fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3261f0\n0x3261fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3261f0 | 0x3261fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3261f0\n0x3261ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3261f0 | 0x3261ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f9c80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetModelInfo["GetModelInfo"]
    RemoveRefsCB_caller["RemoveRefsCB"]
    RemoveRefsCB_caller --> GetModelInfo
    RemoveAllUpgradesCB_caller["RemoveAllUpgradesCB"]
    RemoveAllUpgradesCB_caller --> GetModelInfo
    FindUpgradeCB_caller["FindUpgradeCB"]
    FindUpgradeCB_caller --> GetModelInfo
    RemoveObjectsCB_caller["RemoveObjectsCB"]
    RemoveObjectsCB_caller --> GetModelInfo
    RemoveUpgradeCB_caller["RemoveUpgradeCB"]
    RemoveUpgradeCB_caller --> GetModelInfo
    GetModelInfo_callee["GetModelInfo"]
    GetModelInfo -->|"call"| GetModelInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveRefsCB` | `—` | `0x7e7930` |
| `RemoveAllUpgradesCB` | `—` | `0x7b0f34` |
| `FindUpgradeCB` | `—` | `0x7b0d54` |
| `RemoveObjectsCB` | `—` | `0x7b0da4` |
| `RemoveUpgradeCB` | `—` | `0x7b0cc8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetModelInfo` | `CVisibilityPlugins` | `0x7f9c80` | `0x3261fc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7b0cec` | RemoveUpgradeCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0d08` | RemoveUpgradeCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0d74` | FindUpgradeCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0ddc` | RemoveObjectsCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0f44` | RemoveAllUpgradesCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7940` | RemoveRefsCB | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CVisibilityPlugins::GetModelInfo | CVisibilityPlugins | DATA | Yes | Yes |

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

