# Function: `SetColModel`

> **Qualified Name:** `CBaseModelInfo::SetColModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319370` |
| **Signature** | `void SetColModel(CBaseModelInfo * this, CColModel * pColModel, bool bOwnColModel)` |
| **Return Type** | `void` |
| **Namespace** | `CBaseModelInfo` |
| **Class** | `CBaseModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319370` .. `0x31937f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319370
 * Qualified namespace: CBaseModelInfo
 * Class / struct (namespace): CBaseModelInfo
 * Signature: void SetColModel(CBaseModelInfo * this, CColModel * pColModel, bool bOwnColModel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetColModel @ 0x55b550 | CBaseModelInfo
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: bool | bool
 * TYPE: CColModel * | CColModel
 */

void __thiscall
CBaseModelInfo::SetColModel(CBaseModelInfo *this,CColModel *pColModel,bool bOwnColModel)

{
  SetColModel(this,pColModel,bOwnColModel);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31937c` | **CALL** | `` | `(ram, 0x55b550, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31937c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bOwnColModel | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| pColModel | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBaseModelInfo * | 1 |
| bOwnColModel | bool | 1 |
| pColModel | CColModel * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319370 | — |
| stmt_0 | StmtNode | call | 0x31937c | 0 |
| expr_1 | ExprNode | None (ram, 0x55b550, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31937c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31937c | (ram, 0x55b550, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1)) |  | (ram, 0x55b550, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31937c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319370\n0x31937c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319370 | 0x31937c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319370\n0x31937f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319370 | 0x31937f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBaseModelInfo * |
| parameter | bOwnColModel | bool |
| parameter | pColModel | CColModel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55b550, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetColModel["SetColModel"]
    cacheLoadCol_caller["cacheLoadCol"]
    cacheLoadCol_caller --> SetColModel
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> SetColModel
    LoadPedObject_caller["LoadPedObject"]
    LoadPedObject_caller --> SetColModel
    LoadWeaponObject_caller["LoadWeaponObject"]
    LoadWeaponObject_caller --> SetColModel
    ClumpCollisionStreamRead_caller["ClumpCollisionStreamRead"]
    ClumpCollisionStreamRead_caller --> SetColModel
    CreateCutsceneObject_caller["CreateCutsceneObject"]
    CreateCutsceneObject_caller --> SetColModel
    LoadCollisionFileFirstTime_caller["LoadCollisionFileFirstTime"]
    LoadCollisionFileFirstTime_caller --> SetColModel
    Initialise_caller["Initialise"]
    Initialise_caller --> SetColModel
    LoadCollisionFile_caller["LoadCollisionFile"]
    LoadCollisionFile_caller --> SetColModel
    cacheIPLSection_caller["cacheIPLSection"]
    cacheIPLSection_caller --> SetColModel
    LoadCollisionFile_caller["LoadCollisionFile"]
    LoadCollisionFile_caller --> SetColModel
    LoadClumpObject_caller["LoadClumpObject"]
    LoadClumpObject_caller --> SetColModel
    SetColModel_callee["SetColModel"]
    SetColModel -->|"call"| SetColModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `cacheLoadCol` | `CColAccel` | `0x651760` |
| `LoadScene` | `CFileLoader` | `0x653dbc` |
| `LoadPedObject` | `CFileLoader` | `0x6553e4` |
| `LoadWeaponObject` | `CFileLoader` | `0x654b80` |
| `ClumpCollisionStreamRead` | `—` | `0x4a3c98` |
| `CreateCutsceneObject` | `CCutsceneMgr` | `0x64fa50` |
| `LoadCollisionFileFirstTime` | `CFileLoader` | `0x6570c0` |
| `Initialise` | `CModelInfo` | `0x55bf80` |
| `LoadCollisionFile` | `CFileLoader` | `0x5d0840` |
| `cacheIPLSection` | `CColAccel` | `0x651988` |
| `LoadCollisionFile` | `CFileLoader` | `0x6522dc` |
| `LoadClumpObject` | `CFileLoader` | `0x654c54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetColModel` | `CBaseModelInfo` | `0x55b550` | `0x31937c` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55c034` | CModelInfo::Initialise | CModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c09c` | CModelInfo::Initialise | CModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c0ec` | CModelInfo::Initialise | CModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c13c` | CModelInfo::Initialise | CModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c18c` | CModelInfo::Initialise | CModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c1dc` | CModelInfo::Initialise | CModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c22c` | CModelInfo::Initialise | CModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c27c` | CModelInfo::Initialise | CModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a3d7c` | ClumpCollisionStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d09b8` | CFileLoader::LoadCollisionFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64faa8` | CCutsceneMgr::CreateCutsceneObject | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65181c` | CColAccel::cacheLoadCol | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651ab0` | CColAccel::cacheIPLSection | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652408` | CFileLoader::LoadCollisionFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65455c` | CFileLoader::LoadScene | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654c28` | CFileLoader::LoadWeaponObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654ce4` | CFileLoader::LoadClumpObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6554d0` | CFileLoader::LoadPedObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657250` | CFileLoader::LoadCollisionFileFirstTime | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CBaseModelInfo::SetColModel | CBaseModelInfo | DATA | Yes | Yes |

## Class Context: `CBaseModelInfo`

```mermaid
classDiagram
    class CBaseModelInfo {
        _func_int * * _vptr$CBaseModelInfo
        uint32 m_hashKey
        char[21] m_modelName
        int16 m_numRefs
        int16 m_txdIndex
        SetColModel()
        Shutdown()
        Init2dEffects()
        RemoveRef()
        RemoveTexDictionaryRef()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f008`
