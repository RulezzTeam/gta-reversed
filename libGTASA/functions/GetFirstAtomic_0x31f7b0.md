# Function: `GetFirstAtomic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f7b0` |
| **Signature** | `RpAtomic * GetFirstAtomic(RpClump * pClump)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f7b0` .. `0x31f7bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f7b0
 * Signature: RpAtomic * GetFirstAtomic(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFirstAtomic @ 0x7f5070 | (global)
 * TYPE: RpClump * | RpClump
 * TYPE: RpAtomic * | RpAtomic
 */

RpAtomic * GetFirstAtomic(RpClump *pClump)

{
  RpAtomic *pRVar1;
  
  pRVar1 = GetFirstAtomic(pClump);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f7bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7f5070, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31f7bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pClump | RpClump * | (register, 0x4000, 8) |
| pRVar1 | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f7b0 | — |
| stmt_0 | StmtNode | call | 0x31f7bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7f5070, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f7bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f7bc | (register, 0x4000, 8) = (ram, 0x7f5070, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x7f5070, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31f7bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f7b0\n0x31f7bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f7b0 | 0x31f7bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f7b0\n0x31f7bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f7b0 | 0x31f7bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f5070, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetFirstAtomic["GetFirstAtomic"]
    SetClump_caller["SetClump"]
    SetClump_caller --> GetFirstAtomic
    UpdateRpHAnim_caller["UpdateRpHAnim"]
    UpdateRpHAnim_caller --> GetFirstAtomic
    CreateSkinnedClump_caller["CreateSkinnedClump"]
    CreateSkinnedClump_caller --> GetFirstAtomic
    LoadCutsceneData_loading_caller["LoadCutsceneData_loading"]
    LoadCutsceneData_loading_caller --> GetFirstAtomic
    RpAnimBlendClumpFillFrameArray_caller["RpAnimBlendClumpFillFrameArray"]
    RpAnimBlendClumpFillFrameArray_caller --> GetFirstAtomic
    GetBufferID_caller["GetBufferID"]
    GetBufferID_caller --> GetFirstAtomic
    Render_caller["Render"]
    Render_caller --> GetFirstAtomic
    CreateRwObject_caller["CreateRwObject"]
    CreateRwObject_caller --> GetFirstAtomic
    CreateAnimAssocGroups_caller["CreateAnimAssocGroups"]
    CreateAnimAssocGroups_caller --> GetFirstAtomic
    RpAnimBlendClumpFindFrame_caller["RpAnimBlendClumpFindFrame"]
    RpAnimBlendClumpFindFrame_caller --> GetFirstAtomic
    RemoveGogglesModel_caller["RemoveGogglesModel"]
    RemoveGogglesModel_caller --> GetFirstAtomic
    CObject_caller["CObject"]
    CObject_caller --> GetFirstAtomic
    CreateAssociations_caller["CreateAssociations"]
    CreateAssociations_caller --> GetFirstAtomic
    RpAnimBlendClumpInit_caller["RpAnimBlendClumpInit"]
    RpAnimBlendClumpInit_caller --> GetFirstAtomic
    RpAnimBlendClumpFindFrameFromHashKey_caller["RpAnimBlendClumpFindFrameFromHashKey"]
    RpAnimBlendClumpFindFrameFromHashKey_caller --> GetFirstAtomic
    RemoveWeaponModel_caller["RemoveWeaponModel"]
    RemoveWeaponModel_caller --> GetFirstAtomic
    _CTaskSimpleJetPack_caller["~CTaskSimpleJetPack"]
    _CTaskSimpleJetPack_caller --> GetFirstAtomic
    CreateAssociations_caller["CreateAssociations"]
    CreateAssociations_caller --> GetFirstAtomic
    Update_caller["Update"]
    Update_caller --> GetFirstAtomic
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> GetFirstAtomic
    sortLODs_caller["sortLODs"]
    sortLODs_caller --> GetFirstAtomic
    RpAnimBlendClumpUpdateAnimations_caller["RpAnimBlendClumpUpdateAnimations"]
    RpAnimBlendClumpUpdateAnimations_caller --> GetFirstAtomic
    PreRender_caller["PreRender"]
    PreRender_caller --> GetFirstAtomic
    DeleteRwObject_caller["DeleteRwObject"]
    DeleteRwObject_caller --> GetFirstAtomic
    GetFirstAtomic_callee["GetFirstAtomic"]
    GetFirstAtomic -->|"call"| GetFirstAtomic_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetClump` | `CClumpModelInfo` | `0x55b7f8` |
| `UpdateRpHAnim` | `CEntity` | `0x5cbb00` |
| `CreateSkinnedClump` | `CClothesBuilder` | `0x6424f0` |
| `LoadCutsceneData_loading` | `CCutsceneMgr` | `0x64f780` |
| `RpAnimBlendClumpFillFrameArray` | `—` | `0x56a6f0` |
| `GetBufferID` | `—` | `0x5f50c0` |
| `Render` | `CHandObject` | `0x63b7a8` |
| `CreateRwObject` | `CEntity` | `0x5cb298` |
| `CreateAnimAssocGroups` | `CAnimManager` | `0x567328` |
| `RpAnimBlendClumpFindFrame` | `—` | `0x56a4a4` |
| `RemoveGogglesModel` | `CPed` | `0x69b400` |
| `CObject` | `CObject` | `0x63bcc4` |
| `CreateAssociations` | `CAnimBlendAssocGroup` | `0x560de0` |
| `RpAnimBlendClumpInit` | `—` | `0x56a7d4` |
| `RpAnimBlendClumpFindFrameFromHashKey` | `—` | `0x56a5a0` |
| `RemoveWeaponModel` | `CPed` | `0x69b2b4` |
| `~CTaskSimpleJetPack` | `CTaskSimpleJetPack` | `0x74aaa0` |
| `CreateAssociations` | `CAnimBlendAssocGroup` | `0x560fac` |
| `Update` | `CShadowCamera` | `0x7db428` |
| `CreateInstance` | `CClumpModelInfo` | `0x55baf0` |
| `sortLODs` | `—` | `0x5f5104` |
| `RpAnimBlendClumpUpdateAnimations` | `—` | `0x564624` |
| `PreRender` | `CCutsceneObject` | `0x650f44` |
| `DeleteRwObject` | `CEntity` | `0x5cb698` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFirstAtomic` | `—` | `0x7f5070` | `0x31f7bc` | No | No |  |

## Reference Graph

**Incoming:** 30 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56a4d0` | RpAnimBlendClumpFindFrame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b338` | CPed::RemoveWeaponModel | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b424` | CPed::RemoveGogglesModel | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b8e0` | CClumpModelInfo::SetClump | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b900` | CClumpModelInfo::SetClump | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b944` | CClumpModelInfo::SetClump | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55bb20` | CClumpModelInfo::CreateInstance | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560f1c` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561150` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564814` | RpAnimBlendClumpUpdateAnimations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564838` | RpAnimBlendClumpUpdateAnimations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5674a4` | CAnimManager::CreateAnimAssocGroups | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a5cc` | RpAnimBlendClumpFindFrameFromHashKey | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a718` | RpAnimBlendClumpFillFrameArray | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a7f0` | RpAnimBlendClumpInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a820` | RpAnimBlendClumpInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb46c` | CEntity::CreateRwObject | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb6f4` | CEntity::DeleteRwObject | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cbb14` | CEntity::UpdateRpHAnim | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f50dc` | GetBufferID | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f512c` | sortLODs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5170` | sortLODs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b7dc` | CHandObject::Render | CHandObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63bd7c` | CObject::CObject | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642a04` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f914` | CCutsceneMgr::LoadCutsceneData_loading | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650fd0` | CCutsceneObject::PreRender | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650fe8` | CCutsceneObject::PreRender | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74aad4` | CTaskSimpleJetPack::~CTaskSimpleJetPack | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db4c4` | CShadowCamera::Update | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | GetFirstAtomic | — | DATA | Yes | Yes |
