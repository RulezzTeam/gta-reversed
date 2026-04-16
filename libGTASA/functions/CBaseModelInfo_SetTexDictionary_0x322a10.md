# Function: `SetTexDictionary`

> **Qualified Name:** `CBaseModelInfo::SetTexDictionary`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322a10` |
| **Signature** | `void SetTexDictionary(CBaseModelInfo * this, char * pName, char * dbName)` |
| **Return Type** | `void` |
| **Namespace** | `CBaseModelInfo` |
| **Class** | `CBaseModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322a10` .. `0x322a1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322a10
 * Qualified namespace: CBaseModelInfo
 * Class / struct (namespace): CBaseModelInfo
 * Signature: void SetTexDictionary(CBaseModelInfo * this, char * pName, char * dbName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetTexDictionary @ 0x55b4b4 | CBaseModelInfo
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: char * | char
 */

void __thiscall CBaseModelInfo::SetTexDictionary(CBaseModelInfo *this,char *pName,char *dbName)

{
  SetTexDictionary(this,pName,dbName);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322a1c` | **CALL** | `` | `(ram, 0x55b4b4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x322a1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| dbName | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pName | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBaseModelInfo * | 1 |
| dbName | char * | 1 |
| pName | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322a10 | — |
| stmt_0 | StmtNode | call | 0x322a1c | 0 |
| expr_1 | ExprNode | None (ram, 0x55b4b4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x322a1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322a1c | (ram, 0x55b4b4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x55b4b4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x322a1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322a10\n0x322a1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322a10 | 0x322a1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322a10\n0x322a1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322a10 | 0x322a1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBaseModelInfo * |
| parameter | dbName | char * |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55b4b4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetTexDictionary["SetTexDictionary"]
    LoadVehicleObject_caller["LoadVehicleObject"]
    LoadVehicleObject_caller --> SetTexDictionary
    LoadPedObject_caller["LoadPedObject"]
    LoadPedObject_caller --> SetTexDictionary
    LoadWeaponObject_caller["LoadWeaponObject"]
    LoadWeaponObject_caller --> SetTexDictionary
    RequestSpecialModel_caller["RequestSpecialModel"]
    RequestSpecialModel_caller --> SetTexDictionary
    LoadObject_caller["LoadObject"]
    LoadObject_caller --> SetTexDictionary
    Initialise_caller["Initialise"]
    Initialise_caller --> SetTexDictionary
    LoadAnimatedClumpObject_caller["LoadAnimatedClumpObject"]
    LoadAnimatedClumpObject_caller --> SetTexDictionary
    LoadTimeObject_caller["LoadTimeObject"]
    LoadTimeObject_caller --> SetTexDictionary
    LoadClumpObject_caller["LoadClumpObject"]
    LoadClumpObject_caller --> SetTexDictionary
    SetTexDictionary_callee["SetTexDictionary"]
    SetTexDictionary -->|"call"| SetTexDictionary_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadVehicleObject` | `CFileLoader` | `0x654ea4` |
| `LoadPedObject` | `CFileLoader` | `0x6553e4` |
| `LoadWeaponObject` | `CFileLoader` | `0x654b80` |
| `RequestSpecialModel` | `CStreaming` | `0x499154` |
| `LoadObject` | `CFileLoader` | `0x6547bc` |
| `Initialise` | `CModelInfo` | `0x55bf80` |
| `LoadAnimatedClumpObject` | `CFileLoader` | `0x654d14` |
| `LoadTimeObject` | `CFileLoader` | `0x654970` |
| `LoadClumpObject` | `CFileLoader` | `0x654c54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetTexDictionary` | `CBaseModelInfo` | `0x55b4b4` | `0x322a1c` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55c054` | CModelInfo::Initialise | CModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c0ac` | CModelInfo::Initialise | CModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c0fc` | CModelInfo::Initialise | CModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c14c` | CModelInfo::Initialise | CModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c19c` | CModelInfo::Initialise | CModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c1ec` | CModelInfo::Initialise | CModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c23c` | CModelInfo::Initialise | CModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c28c` | CModelInfo::Initialise | CModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499438` | CStreaming::RequestSpecialModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654938` | CFileLoader::LoadObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654b20` | CFileLoader::LoadTimeObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654c00` | CFileLoader::LoadWeaponObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654cd0` | CFileLoader::LoadClumpObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654db4` | CFileLoader::LoadAnimatedClumpObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654fb0` | CFileLoader::LoadVehicleObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6554a8` | CFileLoader::LoadPedObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CBaseModelInfo::SetTexDictionary | CBaseModelInfo | DATA | Yes | Yes |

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
