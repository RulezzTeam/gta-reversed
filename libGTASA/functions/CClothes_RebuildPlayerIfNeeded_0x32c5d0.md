# Function: `RebuildPlayerIfNeeded`

> **Qualified Name:** `CClothes::RebuildPlayerIfNeeded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c5d0` |
| **Signature** | `void RebuildPlayerIfNeeded(CPlayerPed * pPlayer)` |
| **Return Type** | `void` |
| **Namespace** | `CClothes` |
| **Class** | `CClothes` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c5d0` .. `0x32c5df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c5d0
 * Qualified namespace: CClothes
 * Class / struct (namespace): CClothes
 * Signature: void RebuildPlayerIfNeeded(CPlayerPed * pPlayer)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RebuildPlayerIfNeeded @ 0x641848 | CClothes
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CClothes::RebuildPlayerIfNeeded(CPlayerPed *pPlayer)

{
  RebuildPlayerIfNeeded(pPlayer);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c5dc` | **CALL** | `` | `(ram, 0x641848, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32c5dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPlayer | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPlayer | CPlayerPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c5d0 | — |
| stmt_0 | StmtNode | call | 0x32c5dc | 0 |
| expr_1 | ExprNode | None (ram, 0x641848, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32c5dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c5dc | (ram, 0x641848, 8)((register, 0x4000, 8)) |  | (ram, 0x641848, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32c5dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c5d0\n0x32c5dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c5d0 | 0x32c5dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c5d0\n0x32c5df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c5d0 | 0x32c5df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPlayer | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x641848, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RebuildPlayerIfNeeded["RebuildPlayerIfNeeded"]
    BuildCutscenePlayer_caller["BuildCutscenePlayer"]
    BuildCutscenePlayer_caller --> RebuildPlayerIfNeeded
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> RebuildPlayerIfNeeded
    LoadCutsceneData_caller["LoadCutsceneData"]
    LoadCutsceneData_caller --> RebuildPlayerIfNeeded
    RestorePlayerStuffDuringResurrection_caller["RestorePlayerStuffDuringResurrection"]
    RestorePlayerStuffDuringResurrection_caller --> RebuildPlayerIfNeeded
    RebuildPlayerIfNeeded_callee["RebuildPlayerIfNeeded"]
    RebuildPlayerIfNeeded -->|"call"| RebuildPlayerIfNeeded_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BuildCutscenePlayer` | `CCutsceneMgr` | `0x569c80` |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |
| `LoadCutsceneData` | `CCutsceneMgr` | `0x569c10` |
| `RestorePlayerStuffDuringResurrection` | `CGameLogic` | `0x4cd21c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RebuildPlayerIfNeeded` | `CClothes` | `0x641848` | `0x32c5dc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4caa1c` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd564` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569c2c` | CCutsceneMgr::LoadCutsceneData | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569c98` | CCutsceneMgr::BuildCutscenePlayer | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CClothes::RebuildPlayerIfNeeded | CClothes | DATA | Yes | Yes |

## Class Context: `CClothes`

```mermaid
classDiagram
    class CClothes {
        undefined ?
        GetDependentTexture()
        RebuildCutscenePlayer()
        Init()
        GetTextureDependency()
        GetDefaultPlayerMotionGroup()
    }
    note "No inheritance relations found"
```

