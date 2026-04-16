# Function: `RpClumpRemoveAtomic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329c40` |
| **Signature** | `RpClump * RpClumpRemoveAtomic(RpClump * clump, RpAtomic * atomic)` |
| **Return Type** | `RpClump *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329c40` .. `0x329c4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329c40
 * Signature: RpClump * RpClumpRemoveAtomic(RpClump * clump, RpAtomic * atomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpRemoveAtomic @ 0x3bac94 | (global)
 * TYPE: RpClump * | RpClump
 * TYPE: RpAtomic * | RpAtomic
 */

RpClump * RpClumpRemoveAtomic(RpClump *clump,RpAtomic *atomic)

{
  RpClump *pRVar1;
  
  pRVar1 = RpClumpRemoveAtomic(clump,atomic);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329c4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3bac94, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x329c4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| clump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| atomic | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| clump | RpClump * | 1 |
| atomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpClump * | (register, 0x4000, 8) |
| clump | RpClump * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329c40 | — |
| stmt_0 | StmtNode | call | 0x329c4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3bac94, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x329c4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329c4c | (register, 0x4000, 8) = (ram, 0x3bac94, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3bac94, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x329c4c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329c40\n0x329c4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329c40 | 0x329c4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329c40\n0x329c4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329c40 | 0x329c4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | clump | RpClump * |
| parameter | atomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bac94, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpClumpRemoveAtomic["RpClumpRemoveAtomic"]
    SetRelatedModelInfoCB_caller["SetRelatedModelInfoCB"]
    SetRelatedModelInfoCB_caller --> RpClumpRemoveAtomic
    RemoveAllUpgradesCB_caller["RemoveAllUpgradesCB"]
    RemoveAllUpgradesCB_caller --> RpClumpRemoveAtomic
    PreprocessHierarchy_caller["PreprocessHierarchy"]
    PreprocessHierarchy_caller --> RpClumpRemoveAtomic
    FindRelatedModelInfoCB_caller["FindRelatedModelInfoCB"]
    FindRelatedModelInfoCB_caller --> RpClumpRemoveAtomic
    AttachAtomicsFromListCB_caller["AttachAtomicsFromListCB"]
    AttachAtomicsFromListCB_caller --> RpClumpRemoveAtomic
    RemoveObjectsCB_caller["RemoveObjectsCB"]
    RemoveObjectsCB_caller --> RpClumpRemoveAtomic
    RemoveUpgradeCB_caller["RemoveUpgradeCB"]
    RemoveUpgradeCB_caller --> RpClumpRemoveAtomic
    RpClumpRemoveAtomic_callee["RpClumpRemoveAtomic"]
    RpClumpRemoveAtomic -->|"call"| RpClumpRemoveAtomic_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetRelatedModelInfoCB` | `CFileLoader` | `0x5d0364` |
| `RemoveAllUpgradesCB` | `—` | `0x7b0f34` |
| `PreprocessHierarchy` | `CVehicleModelInfo` | `0x55e3b0` |
| `FindRelatedModelInfoCB` | `CFileLoader` | `0x6546c8` |
| `AttachAtomicsFromListCB` | `—` | `0x55d798` |
| `RemoveObjectsCB` | `—` | `0x7b0da4` |
| `RemoveUpgradeCB` | `—` | `0x7b0cc8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpRemoveAtomic` | `—` | `0x3bac94` | `0x329c4c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55d7d8` | AttachAtomicsFromListCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e494` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e5c4` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d041c` | CFileLoader::SetRelatedModelInfoCB | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654770` | CFileLoader::FindRelatedModelInfoCB | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0d20` | RemoveUpgradeCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0df4` | RemoveObjectsCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0f58` | RemoveAllUpgradesCB | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | RpClumpRemoveAtomic | — | DATA | Yes | Yes |
