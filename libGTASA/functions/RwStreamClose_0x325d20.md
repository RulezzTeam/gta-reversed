# Function: `RwStreamClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325d20` |
| **Signature** | `RwBool RwStreamClose(RwStream * stream, void * pData)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325d20` .. `0x325d2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325d20
 * Signature: RwBool RwStreamClose(RwStream * stream, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamClose @ 0x380d24 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: void * | void
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

RwBool RwStreamClose(RwStream *stream,void *pData)

{
  RwBool RVar1;
  
  RVar1 = RwStreamClose(stream,pData);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325d2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x380d24, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x325d2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x325d2c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stream | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pData | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325d20 | — |
| stmt_0 | StmtNode | call | 0x325d2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x380d24, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x325d2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x325d2c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325d2c | (register, 0x4000, 4) = (ram, 0x380d24, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x380d24, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x325d2c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x325d2c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325d20\n0x325d2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325d20 | 0x325d2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325d20\n0x325d2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325d20 | 0x325d2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x380d24, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwStreamClose["RwStreamClose"]
    RtAnimAnimationRead_caller["RtAnimAnimationRead"]
    RtAnimAnimationRead_caller --> RwStreamClose
    LoadAnimFile_caller["LoadAnimFile"]
    LoadAnimFile_caller --> RwStreamClose
    RtPNGImageWrite_caller["RtPNGImageWrite"]
    RtPNGImageWrite_caller --> RwStreamClose
    RtTileRender_caller["RtTileRender"]
    RtTileRender_caller --> RwStreamClose
    RpMTEffectFind_caller["RpMTEffectFind"]
    RpMTEffectFind_caller --> RwStreamClose
    LoadPathFindData_caller["LoadPathFindData"]
    LoadPathFindData_caller --> RwStreamClose
    LoadCutsceneData_postload_caller["LoadCutsceneData_postload"]
    LoadCutsceneData_postload_caller --> RwStreamClose
    LoadAnimFiles_caller["LoadAnimFiles"]
    LoadAnimFiles_caller --> RwStreamClose
    RtBMPImageRead_caller["RtBMPImageRead"]
    RtBMPImageRead_caller --> RwStreamClose
    LoadCutsceneData_preload_caller["LoadCutsceneData_preload"]
    LoadCutsceneData_preload_caller --> RwStreamClose
    ConvertBufferToObject_caller["ConvertBufferToObject"]
    ConvertBufferToObject_caller --> RwStreamClose
    LoadTexDictionary_caller["LoadTexDictionary"]
    LoadTexDictionary_caller --> RwStreamClose
    Load_caller["Load"]
    Load_caller --> RwStreamClose
    LoadAtomicFile2Return_caller["LoadAtomicFile2Return"]
    LoadAtomicFile2Return_caller --> RwStreamClose
    PreInstanceClump_caller["PreInstanceClump"]
    PreInstanceClump_caller --> RwStreamClose
    LoadAtomicFile_caller["LoadAtomicFile"]
    LoadAtomicFile_caller --> RwStreamClose
    FinishLoadingLargeFile_caller["FinishLoadingLargeFile"]
    FinishLoadingLargeFile_caller --> RwStreamClose
    RpMTEffectWrite_caller["RpMTEffectWrite"]
    RpMTEffectWrite_caller --> RwStreamClose
    RtBMPImageWrite_caller["RtBMPImageWrite"]
    RtBMPImageWrite_caller --> RwStreamClose
    RtPNGImageRead_caller["RtPNGImageRead"]
    RtPNGImageRead_caller --> RwStreamClose
    LoadClumpFile_caller["LoadClumpFile"]
    LoadClumpFile_caller --> RwStreamClose
    RtAnimAnimationWrite_caller["RtAnimAnimationWrite"]
    RtAnimAnimationWrite_caller --> RwStreamClose
    SaveTexDictionary_caller["SaveTexDictionary"]
    SaveTexDictionary_caller --> RwStreamClose
    RwStreamClose_callee["RwStreamClose"]
    RwStreamClose -->|"call"| RwStreamClose_callee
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
| `ConvertBufferToObject` | `CStreaming` | `0x495114` |
| `LoadTexDictionary` | `CFileLoader` | `0x65223c` |
| `Load` | `CVehicleRecording` | `0x4ec6ec` |
| `LoadAtomicFile2Return` | `CFileLoader` | `0x5d01c4` |
| `PreInstanceClump` | `—` | `0x641bd0` |
| `LoadAtomicFile` | `CFileLoader` | `0x6524a0` |
| `FinishLoadingLargeFile` | `CStreaming` | `0x495948` |
| `RpMTEffectWrite` | `—` | `0x35972c` |
| `RtBMPImageWrite` | `—` | `0x389ddc` |
| `RtPNGImageRead` | `—` | `0x3ad8c8` |
| `LoadClumpFile` | `CFileLoader` | `0x652518` |
| `RtAnimAnimationWrite` | `—` | `0x38824c` |
| `SaveTexDictionary` | `CFileLoader` | `0x654644` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamClose` | `—` | `0x380d24` | `0x325d2c` | No | No |  |

## Reference Graph

**Incoming:** 37 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3895e0` | RtBMPImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x389624` | RtBMPImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ad5a4` | RtPNGImageWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ad830` | RtPNGImageWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ad84c` | RtPNGImageWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b7fd8` | RtTileRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3596f8` | RpMTEffectFind | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35970c` | RpMTEffectFind | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35976c` | RpMTEffectWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x388064` | RtAnimAnimationRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38828c` | RtAnimAnimationWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a184` | RtBMPImageWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ad9ac` | RtPNGImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ad9f8` | RtPNGImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3adbb4` | RtPNGImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3add54` | RtPNGImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4953cc` | CStreaming::ConvertBufferToObject | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495460` | CStreaming::ConvertBufferToObject | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495504` | CStreaming::ConvertBufferToObject | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4955a4` | CStreaming::ConvertBufferToObject | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49569c` | CStreaming::ConvertBufferToObject | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495aac` | CStreaming::FinishLoadingLargeFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db4d8` | CPathFind::LoadPathFindData | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec748` | CVehicleRecording::Load | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567200` | CAnimManager::LoadAnimFiles | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5672fc` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0218` | CFileLoader::LoadAtomicFile2Return | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641c84` | PreInstanceClump | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641ce4` | PreInstanceClump | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ea9c` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f4fc` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f558` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652290` | CFileLoader::LoadTexDictionary | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6522b0` | CFileLoader::LoadTexDictionary | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652514` | CFileLoader::LoadAtomicFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6525a8` | CFileLoader::LoadClumpFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65468c` | CFileLoader::SaveTexDictionary | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | RwStreamClose | — | DATA | Yes | Yes |
