# Function: `GetClumpModelInfo`

> **Qualified Name:** `CVisibilityPlugins::GetClumpModelInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324650` |
| **Signature** | `CClumpModelInfo * GetClumpModelInfo(RpClump * pClump)` |
| **Return Type** | `CClumpModelInfo *` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324650` .. `0x32465f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324650
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: CClumpModelInfo * GetClumpModelInfo(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetClumpModelInfo @ 0x7fb58c | CVisibilityPlugins
 * TYPE: RpClump * | RpClump
 * TYPE: CClumpModelInfo * | CClumpModelInfo
 */

CClumpModelInfo * CVisibilityPlugins::GetClumpModelInfo(RpClump *pClump)

{
  CClumpModelInfo *pCVar1;
  
  pCVar1 = GetClumpModelInfo(pClump);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32465c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7fb58c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32465c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pClump | RpClump * | (register, 0x4000, 8) |
| pCVar1 | CClumpModelInfo * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324650 | — |
| stmt_0 | StmtNode | call | 0x32465c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7fb58c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32465c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32465c | (register, 0x4000, 8) = (ram, 0x7fb58c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x7fb58c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32465c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324650\n0x32465c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324650 | 0x32465c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324650\n0x32465f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324650 | 0x32465f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fb58c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetClumpModelInfo["GetClumpModelInfo"]
    RemoveWeaponModel_caller["RemoveWeaponModel"]
    RemoveWeaponModel_caller --> GetClumpModelInfo
    _CTaskSimpleJetPack_caller["~CTaskSimpleJetPack"]
    _CTaskSimpleJetPack_caller --> GetClumpModelInfo
    RemoveGogglesModel_caller["RemoveGogglesModel"]
    RemoveGogglesModel_caller --> GetClumpModelInfo
    ProcessAnimGroups_caller["ProcessAnimGroups"]
    ProcessAnimGroups_caller --> GetClumpModelInfo
    GetClumpModelInfo_callee["GetClumpModelInfo"]
    GetClumpModelInfo -->|"call"| GetClumpModelInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveWeaponModel` | `CPed` | `0x69b2b4` |
| `~CTaskSimpleJetPack` | `CTaskSimpleJetPack` | `0x74aaa0` |
| `RemoveGogglesModel` | `CPed` | `0x69b400` |
| `ProcessAnimGroups` | `CPlayerPed` | `0x6c37e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetClumpModelInfo` | `CVisibilityPlugins` | `0x7fb58c` | `0x32465c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69b310` | CPed::RemoveWeaponModel | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b32c` | CPed::RemoveWeaponModel | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b418` | CPed::RemoveGogglesModel | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3894` | CPlayerPed::ProcessAnimGroups | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74aac8` | CTaskSimpleJetPack::~CTaskSimpleJetPack | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CVisibilityPlugins::GetClumpModelInfo | CVisibilityPlugins | DATA | Yes | Yes |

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

