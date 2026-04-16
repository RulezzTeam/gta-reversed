# Function: `RemoveRef`

> **Qualified Name:** `CBaseModelInfo::RemoveRef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e630` |
| **Signature** | `void RemoveRef(CBaseModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBaseModelInfo` |
| **Class** | `CBaseModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e630` .. `0x31e63f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e630
 * Qualified namespace: CBaseModelInfo
 * Class / struct (namespace): CBaseModelInfo
 * Signature: void RemoveRef(CBaseModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveRef @ 0x55b53c | CBaseModelInfo
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

void __thiscall CBaseModelInfo::RemoveRef(CBaseModelInfo *this)

{
  RemoveRef(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e63c` | **CALL** | `` | `(ram, 0x55b53c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31e63c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBaseModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e630 | — |
| stmt_0 | StmtNode | call | 0x31e63c | 0 |
| expr_1 | ExprNode | None (ram, 0x55b53c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e63c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e63c | (ram, 0x55b53c, 8)((register, 0x4000, 8)) |  | (ram, 0x55b53c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31e63c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e630\n0x31e63c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e630 | 0x31e63c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e630\n0x31e63f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e630 | 0x31e63f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBaseModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55b53c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveRef["RemoveRef"]
    DealWithWeaponChangeAtEndOfFrenzy_caller["DealWithWeaponChangeAtEndOfFrenzy"]
    DealWithWeaponChangeAtEndOfFrenzy_caller --> RemoveRef
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> RemoveRef
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> RemoveRef
    _CObject_caller["~CObject"]
    _CObject_caller --> RemoveRef
    RemoveAllUpgradesCB_caller["RemoveAllUpgradesCB"]
    RemoveAllUpgradesCB_caller --> RemoveRef
    _CTaskComplexPlayHandSignalAnim_caller["~CTaskComplexPlayHandSignalAnim"]
    _CTaskComplexPlayHandSignalAnim_caller --> RemoveRef
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> RemoveRef
    RemoveObjectsCB_caller["RemoveObjectsCB"]
    RemoveObjectsCB_caller --> RemoveRef
    RemoveGogglesModel_caller["RemoveGogglesModel"]
    RemoveGogglesModel_caller --> RemoveRef
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> RemoveRef
    RemoveRefsCB_caller["RemoveRefsCB"]
    RemoveRefsCB_caller --> RemoveRef
    RemoveWeaponModel_caller["RemoveWeaponModel"]
    RemoveWeaponModel_caller --> RemoveRef
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> RemoveRef
    DetachFromRwObject_caller["DetachFromRwObject"]
    DetachFromRwObject_caller --> RemoveRef
    _CTaskSimpleJetPack_caller["~CTaskSimpleJetPack"]
    _CTaskSimpleJetPack_caller --> RemoveRef
    FinishLoadingLargeFile_caller["FinishLoadingLargeFile"]
    FinishLoadingLargeFile_caller --> RemoveRef
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> RemoveRef
    RemoveUpgradeCB_caller["RemoveUpgradeCB"]
    RemoveUpgradeCB_caller --> RemoveRef
    DeleteRwObject_caller["DeleteRwObject"]
    DeleteRwObject_caller --> RemoveRef
    RemoveRef_callee["RemoveRef"]
    RemoveRef -->|"call"| RemoveRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DealWithWeaponChangeAtEndOfFrenzy` | `CDarkel` | `0x4c87c4` |
| `CreateInstance` | `CDamageAtomicModelInfo` | `0x55b2a4` |
| `CreateInstance` | `CAtomicModelInfo` | `0x55accc` |
| `~CObject` | `CObject` | `0x63bda0` |
| `RemoveAllUpgradesCB` | `—` | `0x7b0f34` |
| `~CTaskComplexPlayHandSignalAnim` | `CTaskComplexPlayHandSignalAnim` | `0x6d889c` |
| `CreateInstance` | `CDamageAtomicModelInfo` | `0x55b1c0` |
| `RemoveObjectsCB` | `—` | `0x7b0da4` |
| `RemoveGogglesModel` | `CPed` | `0x69b400` |
| `CreateInstance` | `CAtomicModelInfo` | `0x55ac40` |
| `RemoveRefsCB` | `—` | `0x7e7930` |
| `RemoveWeaponModel` | `CPed` | `0x69b2b4` |
| `Shutdown` | `CWeapon` | `0x800bf0` |
| `DetachFromRwObject` | `CEntity` | `0x5cb5ac` |
| `~CTaskSimpleJetPack` | `CTaskSimpleJetPack` | `0x74aaa0` |
| `FinishLoadingLargeFile` | `CStreaming` | `0x495948` |
| `CreateInstance` | `CClumpModelInfo` | `0x55baf0` |
| `RemoveUpgradeCB` | `—` | `0x7b0cc8` |
| `DeleteRwObject` | `CEntity` | `0x5cb698` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveRef` | `CBaseModelInfo` | `0x55b53c` | `0x31e63c` | No | No |  |

## Reference Graph

**Incoming:** 23 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69b330` | CPed::RemoveWeaponModel | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b41c` | CPed::RemoveGogglesModel | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495a1c` | CStreaming::FinishLoadingLargeFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495a64` | CStreaming::FinishLoadingLargeFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c881c` | CDarkel::DealWithWeaponChangeAtEndOfFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8900` | CDarkel::DealWithWeaponChangeAtEndOfFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55acac` | CAtomicModelInfo::CreateInstance | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ad0c` | CAtomicModelInfo::CreateInstance | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b284` | CDamageAtomicModelInfo::CreateInstance | CDamageAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b318` | CDamageAtomicModelInfo::CreateInstance | CDamageAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55bbc8` | CClumpModelInfo::CreateInstance | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb5d4` | CEntity::DetachFromRwObject | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb738` | CEntity::DeleteRwObject | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63be80` | CObject::~CObject | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8978` | CTaskComplexPlayHandSignalAnim::~CTaskComplexPlayHandSignalAnim | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d89a4` | CTaskComplexPlayHandSignalAnim::~CTaskComplexPlayHandSignalAnim | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74aacc` | CTaskSimpleJetPack::~CTaskSimpleJetPack | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0d3c` | RemoveUpgradeCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0e1c` | RemoveObjectsCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0f68` | RemoveAllUpgradesCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7944` | RemoveRefsCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800c24` | CWeapon::Shutdown | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800c4c` | CWeapon::Shutdown | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CBaseModelInfo::RemoveRef | CBaseModelInfo | DATA | Yes | Yes |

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
