# Function: `RebuildCutscenePlayer`

> **Qualified Name:** `CClothes::RebuildCutscenePlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320ea0` |
| **Signature** | `void RebuildCutscenePlayer(CPlayerPed * pPlayer, int32 modelId)` |
| **Return Type** | `void` |
| **Namespace** | `CClothes` |
| **Class** | `CClothes` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320ea0` .. `0x320eaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320ea0
 * Qualified namespace: CClothes
 * Class / struct (namespace): CClothes
 * Signature: void RebuildCutscenePlayer(CPlayerPed * pPlayer, int32 modelId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RebuildCutscenePlayer @ 0x641700 | CClothes
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CClothes::RebuildCutscenePlayer(CPlayerPed *pPlayer,int32 modelId)

{
  RebuildCutscenePlayer(pPlayer,modelId);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320eac` | **CALL** | `` | `(ram, 0x641700, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x320eac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| modelId | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pPlayer | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| modelId | typedef int32 sdword | 1 |
| pPlayer | CPlayerPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320ea0 | — |
| stmt_0 | StmtNode | call | 0x320eac | 0 |
| expr_1 | ExprNode | None (ram, 0x641700, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x320eac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320eac | (ram, 0x641700, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x641700, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x320eac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320ea0\n0x320eac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320ea0 | 0x320eac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320ea0\n0x320eaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320ea0 | 0x320eaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | modelId | typedef int32 sdword |
| parameter | pPlayer | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x641700, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RebuildCutscenePlayer["RebuildCutscenePlayer"]
    BuildCutscenePlayer_caller["BuildCutscenePlayer"]
    BuildCutscenePlayer_caller --> RebuildCutscenePlayer
    LoadCutsceneData_caller["LoadCutsceneData"]
    LoadCutsceneData_caller --> RebuildCutscenePlayer
    RebuildCutscenePlayer_callee["RebuildCutscenePlayer"]
    RebuildCutscenePlayer -->|"call"| RebuildCutscenePlayer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BuildCutscenePlayer` | `CCutsceneMgr` | `0x569c80` |
| `LoadCutsceneData` | `CCutsceneMgr` | `0x569c10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RebuildCutscenePlayer` | `CClothes` | `0x641700` | `0x320eac` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x569c4c` | CCutsceneMgr::LoadCutsceneData | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569cc0` | CCutsceneMgr::BuildCutscenePlayer | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CClothes::RebuildCutscenePlayer | CClothes | DATA | Yes | Yes |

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

