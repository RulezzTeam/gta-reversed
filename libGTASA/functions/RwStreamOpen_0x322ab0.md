# Function: `RwStreamOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322ab0` |
| **Signature** | `RwStream * RwStreamOpen(RwStreamType type, RwStreamAccessType accessType, void * pData)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322ab0` .. `0x322abf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322ab0
 * Signature: RwStream * RwStreamOpen(RwStreamType type, RwStreamAccessType accessType, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamOpen @ 0x380e44 | (global)
 * TYPE: RwStreamType | RwStreamType
 * TYPE: RwStreamAccessType | RwStreamAccessType
 * TYPE: void * | void
 * TYPE: RwStream * | RwStream
 */

RwStream * RwStreamOpen(RwStreamType type,RwStreamAccessType accessType,void *pData)

{
  RwStream *pRVar1;
  
  pRVar1 = RwStreamOpen(type,accessType,pData);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322abc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x380e44, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x322abc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| type | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| accessType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pData | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| type | RwStreamType | 1 |
| accessType | RwStreamAccessType | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322ab0 | — |
| stmt_0 | StmtNode | call | 0x322abc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x380e44, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x322abc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322abc | (register, 0x4000, 8) = (ram, 0x380e44, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x380e44, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x322abc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322ab0\n0x322abc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322ab0 | 0x322abc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322ab0\n0x322abf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322ab0 | 0x322abf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | type | RwStreamType |
| parameter | accessType | RwStreamAccessType |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x380e44, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwStreamOpen["RwStreamOpen"]
    RtAnimAnimationRead_caller["RtAnimAnimationRead"]
    RtAnimAnimationRead_caller --> RwStreamOpen
    LoadAnimFile_caller["LoadAnimFile"]
    LoadAnimFile_caller --> RwStreamOpen
    RtPNGImageWrite_caller["RtPNGImageWrite"]
    RtPNGImageWrite_caller --> RwStreamOpen
    RtTileRender_caller["RtTileRender"]
    RtTileRender_caller --> RwStreamOpen
    RpMTEffectFind_caller["RpMTEffectFind"]
    RpMTEffectFind_caller --> RwStreamOpen
    LoadPathFindData_caller["LoadPathFindData"]
    LoadPathFindData_caller --> RwStreamOpen
    LoadCutsceneData_postload_caller["LoadCutsceneData_postload"]
    LoadCutsceneData_postload_caller --> RwStreamOpen
    LoadAnimFiles_caller["LoadAnimFiles"]
    LoadAnimFiles_caller --> RwStreamOpen
    RtBMPImageRead_caller["RtBMPImageRead"]
    RtBMPImageRead_caller --> RwStreamOpen
    LoadCutsceneData_preload_caller["LoadCutsceneData_preload"]
    LoadCutsceneData_preload_caller --> RwStreamOpen
    LoadTexDictionary_caller["LoadTexDictionary"]
    LoadTexDictionary_caller --> RwStreamOpen
    LoadAtomicFile2Return_caller["LoadAtomicFile2Return"]
    LoadAtomicFile2Return_caller --> RwStreamOpen
    PreInstanceClump_caller["PreInstanceClump"]
    PreInstanceClump_caller --> RwStreamOpen
    LoadAtomicFile_caller["LoadAtomicFile"]
    LoadAtomicFile_caller --> RwStreamOpen
    RpMTEffectWrite_caller["RpMTEffectWrite"]
    RpMTEffectWrite_caller --> RwStreamOpen
    RtBMPImageWrite_caller["RtBMPImageWrite"]
    RtBMPImageWrite_caller --> RwStreamOpen
    RtPNGImageRead_caller["RtPNGImageRead"]
    RtPNGImageRead_caller --> RwStreamOpen
    LoadClumpFile_caller["LoadClumpFile"]
    LoadClumpFile_caller --> RwStreamOpen
    RtAnimAnimationWrite_caller["RtAnimAnimationWrite"]
    RtAnimAnimationWrite_caller --> RwStreamOpen
    SaveTexDictionary_caller["SaveTexDictionary"]
    SaveTexDictionary_caller --> RwStreamOpen
    RwStreamOpen_callee["RwStreamOpen"]
    RwStreamOpen -->|"call"| RwStreamOpen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtAnimAnimationRead` | `—` | `0x388010` |
| `LoadAnimFile` | `CAnimManager` | `0x56729c` |
| `RtPNGImageWrite` | `—` | `0x3ad4d0` |
| `RtTileRender` | `—` | `0x3b7990` |
| `RpMTEffectFind` | `—` | `0x3595a0` |
| `LoadPathFindData` | `CPathFind` | `0x4db474` |
| `LoadCutsceneData_postload` | `CCutsceneMgr` | `0x64f3e8` |
| `LoadAnimFiles` | `CAnimManager` | `0x56719c` |
| `RtBMPImageRead` | `—` | `0x389034` |
| `LoadCutsceneData_preload` | `CCutsceneMgr` | `0x64e744` |
| `LoadTexDictionary` | `CFileLoader` | `0x65223c` |
| `LoadAtomicFile2Return` | `CFileLoader` | `0x5d01c4` |
| `PreInstanceClump` | `—` | `0x641bd0` |
| `LoadAtomicFile` | `CFileLoader` | `0x6524a0` |
| `RpMTEffectWrite` | `—` | `0x35972c` |
| `RtBMPImageWrite` | `—` | `0x389ddc` |
| `RtPNGImageRead` | `—` | `0x3ad8c8` |
| `LoadClumpFile` | `CFileLoader` | `0x652518` |
| `RtAnimAnimationWrite` | `—` | `0x38824c` |
| `SaveTexDictionary` | `CFileLoader` | `0x654644` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamOpen` | `—` | `0x380e44` | `0x322abc` | No | No |  |

## Reference Graph

**Incoming:** 22 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x389070` | RtBMPImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ad508` | RtPNGImageWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b7d74` | RtTileRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3596c0` | RpMTEffectFind | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x359748` | RpMTEffectWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38802c` | RtAnimAnimationRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38826c` | RtAnimAnimationWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x389e10` | RtBMPImageWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ad8f4` | RtPNGImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db4b8` | CPathFind::LoadPathFindData | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5671e4` | CAnimManager::LoadAnimFiles | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5672e0` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d01e0` | CFileLoader::LoadAtomicFile2Return | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641c60` | PreInstanceClump | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641c9c` | PreInstanceClump | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ea74` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f43c` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f4dc` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652258` | CFileLoader::LoadTexDictionary | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6524bc` | CFileLoader::LoadAtomicFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652534` | CFileLoader::LoadClumpFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654664` | CFileLoader::SaveTexDictionary | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | RwStreamOpen | — | DATA | Yes | Yes |
