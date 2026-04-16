# Function: `AddRef`

> **Qualified Name:** `CBaseModelInfo::AddRef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3314b0` |
| **Signature** | `void AddRef(CBaseModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBaseModelInfo` |
| **Class** | `CBaseModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3314b0` .. `0x3314bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3314b0
 * Qualified namespace: CBaseModelInfo
 * Class / struct (namespace): CBaseModelInfo
 * Signature: void AddRef(CBaseModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddRef @ 0x55b528 | CBaseModelInfo
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

void __thiscall CBaseModelInfo::AddRef(CBaseModelInfo *this)

{
  AddRef(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3314bc` | **CALL** | `` | `(ram, 0x55b528, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3314bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3314b0 | — |
| stmt_0 | StmtNode | call | 0x3314bc | 0 |
| expr_1 | ExprNode | None (ram, 0x55b528, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3314bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3314bc | (ram, 0x55b528, 8)((register, 0x4000, 8)) |  | (ram, 0x55b528, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3314bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3314b0\n0x3314bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3314b0 | 0x3314bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3314b0\n0x3314bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3314b0 | 0x3314bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBaseModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55b528, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddRef["AddRef"]
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> AddRef
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> AddRef
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> AddRef
    PutOnGoggles_caller["PutOnGoggles"]
    PutOnGoggles_caller --> AddRef
    AttachToRwObject_caller["AttachToRwObject"]
    AttachToRwObject_caller --> AddRef
    CreateUpgradeAtomic_caller["CreateUpgradeAtomic"]
    CreateUpgradeAtomic_caller --> AddRef
    LoadMarker_caller["LoadMarker"]
    LoadMarker_caller --> AddRef
    AddWeaponModel_caller["AddWeaponModel"]
    AddWeaponModel_caller --> AddRef
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> AddRef
    CreateRwObject_caller["CreateRwObject"]
    CreateRwObject_caller --> AddRef
    RefModelInfo_caller["RefModelInfo"]
    RefModelInfo_caller --> AddRef
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> AddRef
    ProcessAnims_caller["ProcessAnims"]
    ProcessAnims_caller --> AddRef
    Init_caller["Init"]
    Init_caller --> AddRef
    AddGogglesModel_caller["AddGogglesModel"]
    AddGogglesModel_caller --> AddRef
    Initialise_caller["Initialise"]
    Initialise_caller --> AddRef
    StartFrenzy_caller["StartFrenzy"]
    StartFrenzy_caller --> AddRef
    CreateReplacementAtomic_caller["CreateReplacementAtomic"]
    CreateReplacementAtomic_caller --> AddRef
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> AddRef
    AddRef_callee["AddRef"]
    AddRef -->|"call"| AddRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateInstance` | `CDamageAtomicModelInfo` | `0x55b2a4` |
| `CreateInstance` | `CAtomicModelInfo` | `0x55accc` |
| `ControlSubTask` | `CTaskComplexPlayHandSignalAnim` | `0x6d8c84` |
| `PutOnGoggles` | `CPed` | `0x69b474` |
| `AttachToRwObject` | `CEntity` | `0x5cb494` |
| `CreateUpgradeAtomic` | `CVehicle` | `0x7b0f7c` |
| `LoadMarker` | `C3dMarkers` | `0x7e78a8` |
| `AddWeaponModel` | `CPed` | `0x69b174` |
| `CreateInstance` | `CDamageAtomicModelInfo` | `0x55b1c0` |
| `CreateRwObject` | `CEntity` | `0x5cb298` |
| `RefModelInfo` | `CObject` | `0x63eeb0` |
| `CreateInstance` | `CAtomicModelInfo` | `0x55ac40` |
| `ProcessAnims` | `CTaskSimpleJetPack` | `0x74ae98` |
| `Init` | `C3dMarkers` | `0x7e41dc` |
| `AddGogglesModel` | `CPed` | `0x69b38c` |
| `Initialise` | `CWeapon` | `0x800b10` |
| `StartFrenzy` | `CDarkel` | `0x4c9824` |
| `CreateReplacementAtomic` | `CVehicle` | `0x7b10d8` |
| `CreateInstance` | `CClumpModelInfo` | `0x55baf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddRef` | `CBaseModelInfo` | `0x55b528` | `0x3314bc` | No | No |  |

## Reference Graph

**Incoming:** 25 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69b1f4` | CPed::AddWeaponModel | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9a6c` | CDarkel::StartFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ac64` | CAtomicModelInfo::CreateInstance | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ace8` | CAtomicModelInfo::CreateInstance | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b23c` | CDamageAtomicModelInfo::CreateInstance | CDamageAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b2f4` | CDamageAtomicModelInfo::CreateInstance | CDamageAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55bb10` | CClumpModelInfo::CreateInstance | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb444` | CEntity::CreateRwObject | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb58c` | CEntity::AttachToRwObject | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b3e0` | CPed::AddGogglesModel | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b504` | CPed::PutOnGoggles | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b550` | CPed::PutOnGoggles | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8ccc` | CTaskComplexPlayHandSignalAnim::ControlSubTask | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8d00` | CTaskComplexPlayHandSignalAnim::ControlSubTask | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8d78` | CTaskComplexPlayHandSignalAnim::ControlSubTask | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74aef4` | CTaskSimpleJetPack::ProcessAnims | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b101c` | CVehicle::CreateUpgradeAtomic | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1134` | CVehicle::CreateReplacementAtomic | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e42fc` | C3dMarkers::Init | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e436c` | C3dMarkers::Init | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e43dc` | C3dMarkers::Init | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e78f4` | C3dMarkers::LoadMarker | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800bbc` | CWeapon::Initialise | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800bd4` | CWeapon::Initialise | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63eec0` | CObject::RefModelInfo | CObject | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CBaseModelInfo::AddRef | CBaseModelInfo | DATA | Yes | Yes |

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
