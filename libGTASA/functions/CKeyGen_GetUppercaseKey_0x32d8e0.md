# Function: `GetUppercaseKey`

> **Qualified Name:** `CKeyGen::GetUppercaseKey`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d8e0` |
| **Signature** | `uint32 GetUppercaseKey(char * pString)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CKeyGen` |
| **Class** | `CKeyGen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d8e0` .. `0x32d8ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d8e0
 * Qualified namespace: CKeyGen
 * Class / struct (namespace): CKeyGen
 * Signature: uint32 GetUppercaseKey(char * pString)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetUppercaseKey @ 0x5d7280 | CKeyGen
 * TYPE: char * | char
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

uint32 CKeyGen::GetUppercaseKey(char *pString)

{
  uint32 uVar1;
  
  uVar1 = GetUppercaseKey(pString);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d8ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x5d7280, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32d8ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32d8ec` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pString | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pString | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | typedef uint32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d8e0 | — |
| stmt_0 | StmtNode | call | 0x32d8ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x5d7280, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d8ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32d8ec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d8ec | (register, 0x4000, 4) = (ram, 0x5d7280, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x5d7280, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32d8ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32d8ec | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d8e0\n0x32d8ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d8e0 | 0x32d8ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d8e0\n0x32d8ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d8e0 | 0x32d8ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pString | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d7280, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetUppercaseKey["GetUppercaseKey"]
    GetKey_caller["GetKey"]
    GetKey_caller --> GetUppercaseKey
    FindOtherTimeModel_caller["FindOtherTimeModel"]
    FindOtherTimeModel_caller --> GetUppercaseKey
    SetName_caller["SetName"]
    SetName_caller --> GetUppercaseKey
    FindItem_caller["FindItem"]
    FindItem_caller --> GetUppercaseKey
    CreateFxSystem_caller["CreateFxSystem"]
    CreateFxSystem_caller --> GetUppercaseKey
    SetModel_caller["SetModel"]
    SetModel_caller --> GetUppercaseKey
    LoadPedObject_caller["LoadPedObject"]
    LoadPedObject_caller --> GetUppercaseKey
    LoadCollisionFile_caller["LoadCollisionFile"]
    LoadCollisionFile_caller --> GetUppercaseKey
    GetClothesTexture_caller["GetClothesTexture"]
    GetClothesTexture_caller --> GetUppercaseKey
    FindSequence_caller["FindSequence"]
    FindSequence_caller --> GetUppercaseKey
    LoadTimeObject_caller["LoadTimeObject"]
    LoadTimeObject_caller --> GetUppercaseKey
    FindFxSystemBP_caller["FindFxSystemBP"]
    FindFxSystemBP_caller --> GetUppercaseKey
    Get_caller["Get"]
    Get_caller --> GetUppercaseKey
    ReInit_caller["ReInit"]
    ReInit_caller --> GetUppercaseKey
    CreateAssociations_caller["CreateAssociations"]
    CreateAssociations_caller --> GetUppercaseKey
    RpAnimBlendClumpGetAssociation_caller["RpAnimBlendClumpGetAssociation"]
    RpAnimBlendClumpGetAssociation_caller --> GetUppercaseKey
    LoadAnimatedClumpObject_caller["LoadAnimatedClumpObject"]
    LoadAnimatedClumpObject_caller --> GetUppercaseKey
    GetIsWearingBalaclava_caller["GetIsWearingBalaclava"]
    GetIsWearingBalaclava_caller --> GetUppercaseKey
    RequestPlayerSection_caller["RequestPlayerSection"]
    RequestPlayerSection_caller --> GetUppercaseKey
    ProcessCommands1200To1299_caller["ProcessCommands1200To1299"]
    ProcessCommands1200To1299_caller --> GetUppercaseKey
    LoadWeaponObject_caller["LoadWeaponObject"]
    LoadWeaponObject_caller --> GetUppercaseKey
    RwTexDictionaryFindHashNamedTexture_caller["RwTexDictionaryFindHashNamedTexture"]
    RwTexDictionaryFindHashNamedTexture_caller --> GetUppercaseKey
    LoadCollisionFileFirstTime_caller["LoadCollisionFileFirstTime"]
    LoadCollisionFileFirstTime_caller --> GetUppercaseKey
    CreateFxSystem_caller["CreateFxSystem"]
    CreateFxSystem_caller --> GetUppercaseKey
    CopyAnimation_caller["CopyAnimation"]
    CopyAnimation_caller --> GetUppercaseKey
    HasVisibleNewHairCut_caller["HasVisibleNewHairCut"]
    HasVisibleNewHairCut_caller --> GetUppercaseKey
    FrameFindByHashKeyCBnonskin_caller["FrameFindByHashKeyCBnonskin"]
    FrameFindByHashKeyCBnonskin_caller --> GetUppercaseKey
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> GetUppercaseKey
    AddPriceModifier_caller["AddPriceModifier"]
    AddPriceModifier_caller --> GetUppercaseKey
    AddTxdSlot_caller["AddTxdSlot"]
    AddTxdSlot_caller --> GetUppercaseKey
    Search_caller["Search"]
    Search_caller --> GetUppercaseKey
    GetModelInfo_caller["GetModelInfo"]
    GetModelInfo_caller --> GetUppercaseKey
    DoFxAudio_caller["DoFxAudio"]
    DoFxAudio_caller --> GetUppercaseKey
    TryTattoo_caller["TryTattoo"]
    TryTattoo_caller --> GetUppercaseKey
    IsCJDressedInForGangSpeech_caller["IsCJDressedInForGangSpeech"]
    IsCJDressedInForGangSpeech_caller --> GetUppercaseKey
    LoadStats_caller["LoadStats"]
    LoadStats_caller --> GetUppercaseKey
    SetTextureAndModel_caller["SetTextureAndModel"]
    SetTextureAndModel_caller --> GetUppercaseKey
    GetVoiceAndTypeFromModel_caller["GetVoiceAndTypeFromModel"]
    GetVoiceAndTypeFromModel_caller --> GetUppercaseKey
    FUN_0056800c_caller["FUN_0056800c"]
    FUN_0056800c_caller --> GetUppercaseKey
    PreRenderAfterTest_caller["PreRenderAfterTest"]
    PreRenderAfterTest_caller --> GetUppercaseKey
    LoadClothesFile_caller["LoadClothesFile"]
    LoadClothesFile_caller --> GetUppercaseKey
    ResolveClothesIDs_caller["ResolveClothesIDs"]
    ResolveClothesIDs_caller --> GetUppercaseKey
    LoadPrices_caller["LoadPrices"]
    LoadPrices_caller --> GetUppercaseKey
    Initialise_caller["Initialise"]
    Initialise_caller --> GetUppercaseKey
    ConstructTextures_caller["ConstructTextures"]
    ConstructTextures_caller --> GetUppercaseKey
    LoadShop_caller["LoadShop"]
    LoadShop_caller --> GetUppercaseKey
    GetModelInfoFast_caller["GetModelInfoFast"]
    GetModelInfoFast_caller --> GetUppercaseKey
    GetModelInfo_caller["GetModelInfo"]
    GetModelInfo_caller --> GetUppercaseKey
    GetAnimationId_caller["GetAnimationId"]
    GetAnimationId_caller --> GetUppercaseKey
    ProcessCommands2100To2199_caller["ProcessCommands2100To2199"]
    ProcessCommands2100To2199_caller --> GetUppercaseKey
    Load_caller["Load"]
    Load_caller --> GetUppercaseKey
    GetVoiceAndTypeForSpecialPed_caller["GetVoiceAndTypeForSpecialPed"]
    GetVoiceAndTypeForSpecialPed_caller --> GetUppercaseKey
    FrameFindByHashKeyCBskin_caller["FrameFindByHashKeyCBskin"]
    FrameFindByHashKeyCBskin_caller --> GetUppercaseKey
    GetAnimation_caller["GetAnimation"]
    GetAnimation_caller --> GetUppercaseKey
    RemovePriceModifier_caller["RemovePriceModifier"]
    RemovePriceModifier_caller --> GetUppercaseKey
    TryClothes_caller["TryClothes"]
    TryClothes_caller --> GetUppercaseKey
    SetName_caller["SetName"]
    SetName_caller --> GetUppercaseKey
    SetModelIndex_caller["SetModelIndex"]
    SetModelIndex_caller --> GetUppercaseKey
    LoadCutsceneData_preload_caller["LoadCutsceneData_preload"]
    LoadCutsceneData_preload_caller --> GetUppercaseKey
    LoadVehicleObject_caller["LoadVehicleObject"]
    LoadVehicleObject_caller --> GetUppercaseKey
    RequestSpecialModel_caller["RequestSpecialModel"]
    RequestSpecialModel_caller --> GetUppercaseKey
    LoadObject_caller["LoadObject"]
    LoadObject_caller --> GetUppercaseKey
    GetAnimation_caller["GetAnimation"]
    GetAnimation_caller --> GetUppercaseKey
    FindTxdSlot_caller["FindTxdSlot"]
    FindTxdSlot_caller --> GetUppercaseKey
    GetModelInfoUInt16_caller["GetModelInfoUInt16"]
    GetModelInfoUInt16_caller --> GetUppercaseKey
    LoadClumpObject_caller["LoadClumpObject"]
    LoadClumpObject_caller --> GetUppercaseKey
    GetUppercaseKey_callee["GetUppercaseKey"]
    GetUppercaseKey -->|"call"| GetUppercaseKey_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetKey` | `CShopping` | `0x52e3b4` |
| `FindOtherTimeModel` | `CTimeInfo` | `0x55b030` |
| `SetName` | `CAnimBlendSequence` | `0x563e5c` |
| `FindItem` | `CDirectory` | `0x5ca3c8` |
| `CreateFxSystem` | `FxManager_c` | `0x53e520` |
| `SetModel` | `CPedClothesDesc` | `0x640b30` |
| `LoadPedObject` | `CFileLoader` | `0x6553e4` |
| `LoadCollisionFile` | `CFileLoader` | `0x5d0840` |
| `GetClothesTexture` | `CClothesBuilder` | `0x6437b8` |
| `FindSequence` | `CAnimBlendHierarchy` | `0x562420` |
| `LoadTimeObject` | `CFileLoader` | `0x654970` |
| `FindFxSystemBP` | `FxManager_c` | `0x53e490` |
| `Get` | `CText` | `0x76db9c` |
| `ReInit` | `CStreaming` | `0x4916dc` |
| `CreateAssociations` | `CAnimBlendAssocGroup` | `0x560fac` |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x56aaf4` |
| `LoadAnimatedClumpObject` | `CFileLoader` | `0x654d14` |
| `GetIsWearingBalaclava` | `CPedClothesDesc` | `0x640b68` |
| `RequestPlayerSection` | `CStreaming` | `0x499494` |
| `ProcessCommands1200To1299` | `CRunningScript` | `0x51ccd0` |
| `LoadWeaponObject` | `CFileLoader` | `0x654b80` |
| `RwTexDictionaryFindHashNamedTexture` | `—` | `0x7f5d78` |
| `LoadCollisionFileFirstTime` | `CFileLoader` | `0x6570c0` |
| `CreateFxSystem` | `FxManager_c` | `0x53e2f4` |
| `CopyAnimation` | `CAnimBlendAssocGroup` | `0x5615e8` |
| `HasVisibleNewHairCut` | `CPedClothesDesc` | `0x640b98` |
| `FrameFindByHashKeyCBnonskin` | `—` | `0x56a658` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `AddPriceModifier` | `CShopping` | `0x52ef6c` |
| `AddTxdSlot` | `CTxdStore` | `0x7f8a68` |
| `Search` | `CKeyArray` | `0x76d0d0` |
| `GetModelInfo` | `CModelInfo` | `0x55c8b4` |
| `DoFxAudio` | `FxSystem_c` | `0x53ff5c` |
| `TryTattoo` | `—` | `0x641118` |
| `IsCJDressedInForGangSpeech` | `CAEPedSpeechAudioEntity` | `0x5783dc` |
| `LoadStats` | `CShopping` | `0x52e06c` |
| `SetTextureAndModel` | `CPedClothesDesc` | `0x640a88` |
| `GetVoiceAndTypeFromModel` | `CAEPedSpeechAudioEntity` | `0x578774` |
| `FUN_0056800c` | `—` | `0x56800c` |
| `PreRenderAfterTest` | `CPed` | `0x69c254` |
| `LoadClothesFile` | `CClothes` | `0x6413a8` |
| `ResolveClothesIDs` | `—` | `0x646598` |
| `LoadPrices` | `CShopping` | `0x52e6c0` |
| `Initialise` | `CAEPedSpeechAudioEntity` | `0x5785f8` |
| `ConstructTextures` | `CClothesBuilder` | `0x642c98` |
| `LoadShop` | `CShopping` | `0x52eb04` |
| `GetModelInfoFast` | `CModelInfo` | `0x55c918` |
| `GetModelInfo` | `CModelInfo` | `0x55c6cc` |
| `GetAnimationId` | `CAnimBlendAssocGroup` | `0x5616c4` |
| `ProcessCommands2100To2199` | `CRunningScript` | `0x501dc4` |
| `Load` | `FxSystemBP_c` | `0x659940` |
| `GetVoiceAndTypeForSpecialPed` | `CAEPedSpeechAudioEntity` | `0x578c20` |
| `FrameFindByHashKeyCBskin` | `—` | `0x56a618` |
| `GetAnimation` | `CAnimManager` | `0x566a3c` |
| `RemovePriceModifier` | `CShopping` | `0x52f1e0` |
| `TryClothes` | `—` | `0x640dec` |
| `SetName` | `CAnimBlendHierarchy` | `0x56247c` |
| `SetModelIndex` | `CCutsceneObject` | `0x650c18` |
| `LoadCutsceneData_preload` | `CCutsceneMgr` | `0x64e744` |
| `LoadVehicleObject` | `CFileLoader` | `0x654ea4` |
| `RequestSpecialModel` | `CStreaming` | `0x499154` |
| `LoadObject` | `CFileLoader` | `0x6547bc` |
| `GetAnimation` | `CAnimBlendAssocGroup` | `0x561574` |
| `FindTxdSlot` | `CTxdStore` | `0x7f8ea0` |
| `GetModelInfoUInt16` | `CModelInfo` | `0x55c7e0` |
| `LoadClumpObject` | `CFileLoader` | `0x654c54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetUppercaseKey` | `CKeyGen` | `0x5d7280` | `0x32d8ec` | No | No |  |

## Reference Graph

**Incoming:** 154 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5680b8` | FUN_0056800c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6599e4` | FxSystemBP_c::Load | FxSystemBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491938` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491954` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491970` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49198c` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4919a8` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4919c4` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4919e0` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4919fc` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491a18` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491a34` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491a50` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491a6c` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491a88` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491aa4` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491ac0` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491adc` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491af8` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491b14` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491b30` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491b4c` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491b6c` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499194` | CStreaming::RequestSpecialModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499338` | CStreaming::RequestSpecialModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4994c4` | CStreaming::RequestPlayerSection | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4994e4` | CStreaming::RequestPlayerSection | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e1b0` | CShopping::LoadStats | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e3cc` | CShopping::GetKey | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e7f8` | CShopping::LoadPrices | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e8b4` | CShopping::LoadPrices | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e940` | CShopping::LoadPrices | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ec5c` | CShopping::LoadShop | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ef9c` | CShopping::AddPriceModifier | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f208` | CShopping::RemovePriceModifier | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e330` | FxManager_c::CreateFxSystem | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e4bc` | FxManager_c::FindFxSystemBP | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e55c` | FxManager_c::CreateFxSystem | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ff90` | FxSystem_c::DoFxAudio | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ffa0` | FxSystem_c::DoFxAudio | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ffb0` | FxSystem_c::DoFxAudio | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ffc0` | FxSystem_c::DoFxAudio | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ffd0` | FxSystem_c::DoFxAudio | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ffe0` | FxSystem_c::DoFxAudio | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53fff0` | FxSystem_c::DoFxAudio | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x540000` | FxSystem_c::DoFxAudio | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x540010` | FxSystem_c::DoFxAudio | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x540020` | FxSystem_c::DoFxAudio | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x540030` | FxSystem_c::DoFxAudio | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x540040` | FxSystem_c::DoFxAudio | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x540050` | FxSystem_c::DoFxAudio | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b0a8` | CTimeInfo::FindOtherTimeModel | CTimeInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c6dc` | CModelInfo::GetModelInfo | CModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c7f0` | CModelInfo::GetModelInfoUInt16 | CModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c8c8` | CModelInfo::GetModelInfo | CModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c960` | CModelInfo::GetModelInfoFast | CModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5610d0` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561588` | CAnimBlendAssocGroup::GetAnimation | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5615fc` | CAnimBlendAssocGroup::CopyAnimation | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5616d8` | CAnimBlendAssocGroup::GetAnimationId | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562434` | CAnimBlendHierarchy::FindSequence | CAnimBlendHierarchy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562490` | CAnimBlendHierarchy::SetName | CAnimBlendHierarchy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x563e70` | CAnimBlendSequence::SetName | CAnimBlendSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x566a4c` | CAnimManager::GetAnimation | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a638` | FrameFindByHashKeyCBskin | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a674` | FrameFindByHashKeyCBnonskin | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ab14` | RpAnimBlendClumpGetAssociation | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57843c` | CAEPedSpeechAudioEntity::IsCJDressedInForGangSpeech | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578450` | CAEPedSpeechAudioEntity::IsCJDressedInForGangSpeech | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578464` | CAEPedSpeechAudioEntity::IsCJDressedInForGangSpeech | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578478` | CAEPedSpeechAudioEntity::IsCJDressedInForGangSpeech | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57848c` | CAEPedSpeechAudioEntity::IsCJDressedInForGangSpeech | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5784a0` | CAEPedSpeechAudioEntity::IsCJDressedInForGangSpeech | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5784b4` | CAEPedSpeechAudioEntity::IsCJDressedInForGangSpeech | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5784c8` | CAEPedSpeechAudioEntity::IsCJDressedInForGangSpeech | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5784dc` | CAEPedSpeechAudioEntity::IsCJDressedInForGangSpeech | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5784f0` | CAEPedSpeechAudioEntity::IsCJDressedInForGangSpeech | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578504` | CAEPedSpeechAudioEntity::IsCJDressedInForGangSpeech | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578518` | CAEPedSpeechAudioEntity::IsCJDressedInForGangSpeech | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57852c` | CAEPedSpeechAudioEntity::IsCJDressedInForGangSpeech | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578540` | CAEPedSpeechAudioEntity::IsCJDressedInForGangSpeech | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578570` | CAEPedSpeechAudioEntity::IsCJDressedInForGangSpeech | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57868c` | CAEPedSpeechAudioEntity::Initialise | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5787c4` | CAEPedSpeechAudioEntity::GetVoiceAndTypeFromModel | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578c48` | CAEPedSpeechAudioEntity::GetVoiceAndTypeForSpecialPed | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ca40c` | CDirectory::FindItem | CDirectory | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d094c` | CFileLoader::LoadCollisionFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640aac` | CPedClothesDesc::SetTextureAndModel | CPedClothesDesc | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640abc` | CPedClothesDesc::SetTextureAndModel | CPedClothesDesc | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640b4c` | CPedClothesDesc::SetModel | CPedClothesDesc | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640b80` | CPedClothesDesc::GetIsWearingBalaclava | CPedClothesDesc | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640bbc` | CPedClothesDesc::HasVisibleNewHairCut | CPedClothesDesc | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640bd4` | CPedClothesDesc::HasVisibleNewHairCut | CPedClothesDesc | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640c10` | CPedClothesDesc::HasVisibleNewHairCut | CPedClothesDesc | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640e6c` | TryClothes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640e7c` | TryClothes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640eb8` | TryClothes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640ec8` | TryClothes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640f04` | TryClothes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640f14` | TryClothes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640f50` | TryClothes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640f60` | TryClothes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640f9c` | TryClothes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640fac` | TryClothes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640fe8` | TryClothes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640ff8` | TryClothes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641034` | TryClothes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641044` | TryClothes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641080` | TryClothes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641090` | TryClothes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6410cc` | TryClothes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6410dc` | TryClothes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64118c` | TryTattoo | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642d34` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642d54` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642d74` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642e28` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642e48` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642e68` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642f04` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642fb8` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64380c` | CClothesBuilder::GetClothesTexture | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6465bc` | ResolveClothesIDs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e840` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650cc0` | CCutsceneObject::SetModelIndex | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650cd8` | CCutsceneObject::SetModelIndex | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650ce8` | CCutsceneObject::SetModelIndex | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650cf8` | CCutsceneObject::SetModelIndex | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650d08` | CCutsceneObject::SetModelIndex | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650d18` | CCutsceneObject::SetModelIndex | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654910` | CFileLoader::LoadObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654af8` | CFileLoader::LoadTimeObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654bd0` | CFileLoader::LoadWeaponObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654ca8` | CFileLoader::LoadClumpObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654d8c` | CFileLoader::LoadAnimatedClumpObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654f88` | CFileLoader::LoadVehicleObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655480` | CFileLoader::LoadPedObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6571a0` | CFileLoader::LoadCollisionFileFirstTime | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c7f0` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c810` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d0e8` | CKeyArray::Search | CKeyArray | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76dbe8` | CText::Get | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76dc94` | CText::Get | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5da4` | RwTexDictionaryFindHashNamedTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8b14` | CTxdStore::AddTxdSlot | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8ea8` | CTxdStore::FindTxdSlot | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51dbb4` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x502b1c` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64159c` | CClothes::LoadClothesFile | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641584` | CClothes::LoadClothesFile | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6415f0` | CClothes::LoadClothesFile | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641638` | CClothes::LoadClothesFile | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641670` | CClothes::LoadClothesFile | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50900c` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CKeyGen::GetUppercaseKey | CKeyGen | DATA | Yes | Yes |

## Class Context: `CKeyGen`

```mermaid
classDiagram
    class CKeyGen {
        undefined ?
        AppendStringToKey()
        GetKey()
        GetUppercaseKey()
        GetKey()
        GetKey()
    }
    note "No inheritance relations found"
```

