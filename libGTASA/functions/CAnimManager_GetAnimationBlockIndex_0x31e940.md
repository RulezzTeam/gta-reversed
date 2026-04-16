# Function: `GetAnimationBlockIndex`

> **Qualified Name:** `CAnimManager::GetAnimationBlockIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e940` |
| **Signature** | `int32 GetAnimationBlockIndex(char * pName)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e940` .. `0x31e94f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e940
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: int32 GetAnimationBlockIndex(char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimationBlockIndex @ 0x56695c | CAnimManager
 * TYPE: char * | char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

int32 CAnimManager::GetAnimationBlockIndex(char *pName)

{
  int32 iVar1;
  
  iVar1 = GetAnimationBlockIndex(pName);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e94c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x56695c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31e94c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31e94c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pName | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e940 | — |
| stmt_0 | StmtNode | call | 0x31e94c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x56695c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e94c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31e94c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e94c | (register, 0x4000, 4) = (ram, 0x56695c, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x56695c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31e94c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31e94c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e940\n0x31e94c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e940 | 0x31e94c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e940\n0x31e94f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e940 | 0x31e94f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56695c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAnimationBlockIndex["GetAnimationBlockIndex"]
    CTaskSimplePlayerOnFoot_caller["CTaskSimplePlayerOnFoot"]
    CTaskSimplePlayerOnFoot_caller --> GetAnimationBlockIndex
    _CTaskGoToVehicleAndLean_caller["~CTaskGoToVehicleAndLean"]
    _CTaskGoToVehicleAndLean_caller --> GetAnimationBlockIndex
    _CTaskGoToVehicleAndLean_caller["~CTaskGoToVehicleAndLean"]
    _CTaskGoToVehicleAndLean_caller --> GetAnimationBlockIndex
    _CTaskComplexGangLeader_caller["~CTaskComplexGangLeader"]
    _CTaskComplexGangLeader_caller --> GetAnimationBlockIndex
    _CTaskGangHassleVehicle_caller["~CTaskGangHassleVehicle"]
    _CTaskGangHassleVehicle_caller --> GetAnimationBlockIndex
    _CTaskComplexGangJoinRespond_caller["~CTaskComplexGangJoinRespond"]
    _CTaskComplexGangJoinRespond_caller --> GetAnimationBlockIndex
    RemoveStreamedAnims_caller["RemoveStreamedAnims"]
    RemoveStreamedAnims_caller --> GetAnimationBlockIndex
    _CTaskComplexSitDownThenIdleThenStandUp_caller["~CTaskComplexSitDownThenIdleThenStandUp"]
    _CTaskComplexSitDownThenIdleThenStandUp_caller --> GetAnimationBlockIndex
    AreAnimsLoaded_caller["AreAnimsLoaded"]
    AreAnimsLoaded_caller --> GetAnimationBlockIndex
    Clone_caller["Clone"]
    Clone_caller --> GetAnimationBlockIndex
    ReferenceAnims_caller["ReferenceAnims"]
    ReferenceAnims_caller --> GetAnimationBlockIndex
    _CTaskComplexSignalAtPed_caller["~CTaskComplexSignalAtPed"]
    _CTaskComplexSignalAtPed_caller --> GetAnimationBlockIndex
    ConvertAnimFileIndex_caller["ConvertAnimFileIndex"]
    ConvertAnimFileIndex_caller --> GetAnimationBlockIndex
    _CTaskComplexGangLeader_caller["~CTaskComplexGangLeader"]
    _CTaskComplexGangLeader_caller --> GetAnimationBlockIndex
    _CTaskComplexSitDownThenIdleThenStandUp_caller["~CTaskComplexSitDownThenIdleThenStandUp"]
    _CTaskComplexSitDownThenIdleThenStandUp_caller --> GetAnimationBlockIndex
    CTaskComplexSunbathe_caller["CTaskComplexSunbathe"]
    CTaskComplexSunbathe_caller --> GetAnimationBlockIndex
    ScriptAttachAnimGroupToCharModel_caller["ScriptAttachAnimGroupToCharModel"]
    ScriptAttachAnimGroupToCharModel_caller --> GetAnimationBlockIndex
    SetAnimOffsetForEnterOrExitVehicle_caller["SetAnimOffsetForEnterOrExitVehicle"]
    SetAnimOffsetForEnterOrExitVehicle_caller --> GetAnimationBlockIndex
    _CTaskComplexSignalAtPed_caller["~CTaskComplexSignalAtPed"]
    _CTaskComplexSignalAtPed_caller --> GetAnimationBlockIndex
    ProcessCommands1200To1299_caller["ProcessCommands1200To1299"]
    ProcessCommands1200To1299_caller --> GetAnimationBlockIndex
    _CTaskComplexGangFollower_caller["~CTaskComplexGangFollower"]
    _CTaskComplexGangFollower_caller --> GetAnimationBlockIndex
    _CTaskComplexStareAtPed_caller["~CTaskComplexStareAtPed"]
    _CTaskComplexStareAtPed_caller --> GetAnimationBlockIndex
    StreamRequiredAnims_caller["StreamRequiredAnims"]
    StreamRequiredAnims_caller --> GetAnimationBlockIndex
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetAnimationBlockIndex
    RemoveLoadedPrices_caller["RemoveLoadedPrices"]
    RemoveLoadedPrices_caller --> GetAnimationBlockIndex
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetAnimationBlockIndex
    RequestMotionGroupAnims_caller["RequestMotionGroupAnims"]
    RequestMotionGroupAnims_caller --> GetAnimationBlockIndex
    Exit_caller["Exit"]
    Exit_caller --> GetAnimationBlockIndex
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetAnimationBlockIndex
    RemoveLoadedShop_caller["RemoveLoadedShop"]
    RemoveLoadedShop_caller --> GetAnimationBlockIndex
    _CTaskGangHasslePed_caller["~CTaskGangHasslePed"]
    _CTaskGangHasslePed_caller --> GetAnimationBlockIndex
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetAnimationBlockIndex
    Update_caller["Update"]
    Update_caller --> GetAnimationBlockIndex
    ConvertAnimFileIndex_caller["ConvertAnimFileIndex"]
    ConvertAnimFileIndex_caller --> GetAnimationBlockIndex
    ShutdownForRestart_caller["ShutdownForRestart"]
    ShutdownForRestart_caller --> GetAnimationBlockIndex
    LoadPrices_caller["LoadPrices"]
    LoadPrices_caller --> GetAnimationBlockIndex
    CPlayerPed_caller["CPlayerPed"]
    CPlayerPed_caller --> GetAnimationBlockIndex
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetAnimationBlockIndex
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetAnimationBlockIndex
    SetUpDriverAndPassengersForVehicle_caller["SetUpDriverAndPassengersForVehicle"]
    SetUpDriverAndPassengersForVehicle_caller --> GetAnimationBlockIndex
    Setup_caller["Setup"]
    Setup_caller --> GetAnimationBlockIndex
    _CTaskGangHasslePed_caller["~CTaskGangHasslePed"]
    _CTaskGangHasslePed_caller --> GetAnimationBlockIndex
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetAnimationBlockIndex
    DereferenceAnims_caller["DereferenceAnims"]
    DereferenceAnims_caller --> GetAnimationBlockIndex
    StreamRequiredAnims_caller["StreamRequiredAnims"]
    StreamRequiredAnims_caller --> GetAnimationBlockIndex
    _CTaskComplexGangJoinRespond_caller["~CTaskComplexGangJoinRespond"]
    _CTaskComplexGangJoinRespond_caller --> GetAnimationBlockIndex
    _CTaskComplexStareAtPed_caller["~CTaskComplexStareAtPed"]
    _CTaskComplexStareAtPed_caller --> GetAnimationBlockIndex
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetAnimationBlockIndex
    _CTaskComplexGangFollower_caller["~CTaskComplexGangFollower"]
    _CTaskComplexGangFollower_caller --> GetAnimationBlockIndex
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetAnimationBlockIndex
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetAnimationBlockIndex
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetAnimationBlockIndex
    StreamRequiredAnims_caller["StreamRequiredAnims"]
    StreamRequiredAnims_caller --> GetAnimationBlockIndex
    ProcessCommands2200To2299_caller["ProcessCommands2200To2299"]
    ProcessCommands2200To2299_caller --> GetAnimationBlockIndex
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    GetAnimationBlockIndex -->|"call"| GetAnimationBlockIndex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimplePlayerOnFoot` | `CTaskSimplePlayerOnFoot` | `0x752e90` |
| `~CTaskGoToVehicleAndLean` | `CTaskGoToVehicleAndLean` | `0x72e648` |
| `~CTaskGoToVehicleAndLean` | `CTaskGoToVehicleAndLean` | `0x72e5ec` |
| `~CTaskComplexGangLeader` | `CTaskComplexGangLeader` | `0x728604` |
| `~CTaskGangHassleVehicle` | `CTaskGangHassleVehicle` | `0x72c0cc` |
| `~CTaskComplexGangJoinRespond` | `CTaskComplexGangJoinRespond` | `0x72f760` |
| `RemoveStreamedAnims` | `CTaskComplexPartner` | `0x74fb88` |
| `~CTaskComplexSitDownThenIdleThenStandUp` | `CTaskComplexSitDownThenIdleThenStandUp` | `0x6f22cc` |
| `AreAnimsLoaded` | `InteriorManager_c` | `0x634388` |
| `Clone` | `CTaskSimplePlayerOnFoot` | `0x758910` |
| `ReferenceAnims` | `InteriorGroup_c` | `0x6309ec` |
| `~CTaskComplexSignalAtPed` | `CTaskComplexSignalAtPed` | `0x72e104` |
| `ConvertAnimFileIndex` | `CClumpModelInfo` | `0x55bc40` |
| `~CTaskComplexGangLeader` | `CTaskComplexGangLeader` | `0x728650` |
| `~CTaskComplexSitDownThenIdleThenStandUp` | `CTaskComplexSitDownThenIdleThenStandUp` | `0x6f2280` |
| `CTaskComplexSunbathe` | `CTaskComplexSunbathe` | `0x6f3030` |
| `ScriptAttachAnimGroupToCharModel` | `CTheScripts` | `0x504a6c` |
| `SetAnimOffsetForEnterOrExitVehicle` | `CCarEnterExit` | `0x7197f4` |
| `~CTaskComplexSignalAtPed` | `CTaskComplexSignalAtPed` | `0x72e160` |
| `ProcessCommands1200To1299` | `CRunningScript` | `0x51ccd0` |
| `~CTaskComplexGangFollower` | `CTaskComplexGangFollower` | `0x729c18` |
| `~CTaskComplexStareAtPed` | `CTaskComplexStareAtPed` | `0x72d914` |
| `StreamRequiredAnims` | `CTaskComplexPartner` | `0x74fb14` |
| `ControlSubTask` | `CTaskComplexGangJoinRespond` | `0x72f918` |
| `RemoveLoadedPrices` | `CShopping` | `0x52ea74` |
| `ControlSubTask` | `CTaskComplexGangFollower` | `0x72a4c8` |
| `RequestMotionGroupAnims` | `CClothes` | `0x6418bc` |
| `Exit` | `InteriorGroup_c` | `0x62f82c` |
| `ControlSubTask` | `CTaskGangHassleVehicle` | `0x72c67c` |
| `RemoveLoadedShop` | `CShopping` | `0x52e32c` |
| `~CTaskGangHasslePed` | `CTaskGangHasslePed` | `0x72d268` |
| `ControlSubTask` | `CTaskComplexSignalAtPed` | `0x72e41c` |
| `Update` | `InteriorGroup_c` | `0x62fa1c` |
| `ConvertAnimFileIndex` | `CVehicleModelInfo` | `0x55e034` |
| `ShutdownForRestart` | `CShopping` | `0x52e2b4` |
| `LoadPrices` | `CShopping` | `0x52e6c0` |
| `CPlayerPed` | `CPlayerPed` | `0x6c0bac` |
| `ControlSubTask` | `CTaskComplexPlayHandSignalAnim` | `0x6d8c84` |
| `ControlSubTask` | `CTaskComplexGangLeader` | `0x7288bc` |
| `SetUpDriverAndPassengersForVehicle` | `CCarCtrl` | `0x4af8b8` |
| `Setup` | `InteriorGroup_c` | `0x631218` |
| `~CTaskGangHasslePed` | `CTaskGangHasslePed` | `0x72d2c4` |
| `ControlSubTask` | `CTaskComplexStareAtPed` | `0x72db5c` |
| `DereferenceAnims` | `InteriorGroup_c` | `0x62f9d4` |
| `StreamRequiredAnims` | `CTaskComplexPartnerGreet` | `0x750090` |
| `~CTaskComplexGangJoinRespond` | `CTaskComplexGangJoinRespond` | `0x72f7ac` |
| `~CTaskComplexStareAtPed` | `CTaskComplexStareAtPed` | `0x72d8b8` |
| `CreateFirstSubTask` | `CTaskComplexUseAttractor` | `0x6f443c` |
| `~CTaskComplexGangFollower` | `CTaskComplexGangFollower` | `0x729bb4` |
| `ControlSubTask` | `CTaskComplexSitDownThenIdleThenStandUp` | `0x6f25d8` |
| `ControlSubTask` | `CTaskGangHasslePed` | `0x72d560` |
| `ControlSubTask` | `CTaskGoToVehicleAndLean` | `0x72eb28` |
| `StreamRequiredAnims` | `CTaskComplexPartnerDeal` | `0x74fd88` |
| `ProcessCommands2200To2299` | `CRunningScript` | `0x504af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x56695c` | `0x31e94c` | No | No |  |

## Reference Graph

**Incoming:** 72 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c0c44` | CPlayerPed::CPlayerPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752ebc` | CTaskSimplePlayerOnFoot::CTaskSimplePlayerOnFoot | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758944` | CTaskSimplePlayerOnFoot::Clone | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af9a8` | CCarCtrl::SetUpDriverAndPassengersForVehicle | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504aa4` | CTheScripts::ScriptAttachAnimGroupToCharModel | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e2e4` | CShopping::ShutdownForRestart | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e35c` | CShopping::RemoveLoadedShop | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e710` | CShopping::LoadPrices | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ea2c` | CShopping::LoadPrices | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ea98` | CShopping::RemoveLoadedPrices | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55bc5c` | CClumpModelInfo::ConvertAnimFileIndex | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e050` | CVehicleModelInfo::ConvertAnimFileIndex | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f9b4` | InteriorGroup_c::Exit | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62fa04` | InteriorGroup_c::DereferenceAnims | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62fb98` | InteriorGroup_c::Update | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x630a1c` | InteriorGroup_c::ReferenceAnims | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6312a0` | InteriorGroup_c::Setup | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6343a4` | InteriorManager_c::AreAnimsLoaded | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64190c` | CClothes::RequestMotionGroupAnims | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64191c` | CClothes::RequestMotionGroupAnims | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641950` | CClothes::RequestMotionGroupAnims | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641960` | CClothes::RequestMotionGroupAnims | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8dcc` | CTaskComplexPlayHandSignalAnim::ControlSubTask | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f22b0` | CTaskComplexSitDownThenIdleThenStandUp::~CTaskComplexSitDownThenIdleThenStandUp | CTaskComplexSitDownThenIdleThenStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f22fc` | CTaskComplexSitDownThenIdleThenStandUp::~CTaskComplexSitDownThenIdleThenStandUp | CTaskComplexSitDownThenIdleThenStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2610` | CTaskComplexSitDownThenIdleThenStandUp::ControlSubTask | CTaskComplexSitDownThenIdleThenStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f30ac` | CTaskComplexSunbathe::CTaskComplexSunbathe | CTaskComplexSunbathe | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f30cc` | CTaskComplexSunbathe::CTaskComplexSunbathe | CTaskComplexSunbathe | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71981c` | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71982c` | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728634` | CTaskComplexGangLeader::~CTaskComplexGangLeader | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728680` | CTaskComplexGangLeader::~CTaskComplexGangLeader | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728964` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7289b0` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729bf4` | CTaskComplexGangFollower::~CTaskComplexGangFollower | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729c58` | CTaskComplexGangFollower::~CTaskComplexGangFollower | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72a688` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72a6b8` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72c138` | CTaskGangHassleVehicle::~CTaskGangHassleVehicle | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72c738` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72c824` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d2a8` | CTaskGangHasslePed::~CTaskGangHasslePed | CTaskGangHasslePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d304` | CTaskGangHasslePed::~CTaskGangHasslePed | CTaskGangHasslePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d66c` | CTaskGangHasslePed::ControlSubTask | CTaskGangHasslePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d6bc` | CTaskGangHasslePed::ControlSubTask | CTaskGangHasslePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d8f8` | CTaskComplexStareAtPed::~CTaskComplexStareAtPed | CTaskComplexStareAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d954` | CTaskComplexStareAtPed::~CTaskComplexStareAtPed | CTaskComplexStareAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72dc40` | CTaskComplexStareAtPed::ControlSubTask | CTaskComplexStareAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72dc88` | CTaskComplexStareAtPed::ControlSubTask | CTaskComplexStareAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e134` | CTaskComplexSignalAtPed::~CTaskComplexSignalAtPed | CTaskComplexSignalAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e190` | CTaskComplexSignalAtPed::~CTaskComplexSignalAtPed | CTaskComplexSignalAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e4a4` | CTaskComplexSignalAtPed::ControlSubTask | CTaskComplexSignalAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e4f4` | CTaskComplexSignalAtPed::ControlSubTask | CTaskComplexSignalAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e61c` | CTaskGoToVehicleAndLean::~CTaskGoToVehicleAndLean | CTaskGoToVehicleAndLean | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e678` | CTaskGoToVehicleAndLean::~CTaskGoToVehicleAndLean | CTaskGoToVehicleAndLean | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72ed14` | CTaskGoToVehicleAndLean::ControlSubTask | CTaskGoToVehicleAndLean | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72ed5c` | CTaskGoToVehicleAndLean::ControlSubTask | CTaskGoToVehicleAndLean | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f790` | CTaskComplexGangJoinRespond::~CTaskComplexGangJoinRespond | CTaskComplexGangJoinRespond | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f7dc` | CTaskComplexGangJoinRespond::~CTaskComplexGangJoinRespond | CTaskComplexGangJoinRespond | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72fa14` | CTaskComplexGangJoinRespond::ControlSubTask | CTaskComplexGangJoinRespond | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72fa5c` | CTaskComplexGangJoinRespond::ControlSubTask | CTaskComplexGangJoinRespond | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74fb38` | CTaskComplexPartner::StreamRequiredAnims | CTaskComplexPartner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74fbac` | CTaskComplexPartner::RemoveStreamedAnims | CTaskComplexPartner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74fdb0` | CTaskComplexPartnerDeal::StreamRequiredAnims | CTaskComplexPartnerDeal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74fdc8` | CTaskComplexPartnerDeal::StreamRequiredAnims | CTaskComplexPartnerDeal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7500b8` | CTaskComplexPartnerGreet::StreamRequiredAnims | CTaskComplexPartnerGreet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7500d0` | CTaskComplexPartnerGreet::StreamRequiredAnims | CTaskComplexPartnerGreet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d864` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d8cc` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4740` | CTaskComplexUseAttractor::CreateFirstSubTask | CTaskComplexUseAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4760` | CTaskComplexUseAttractor::CreateFirstSubTask | CTaskComplexUseAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505c9c` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CAnimManager::GetAnimationBlockIndex | CAnimManager | DATA | Yes | Yes |

## Class Context: `CAnimManager`

```mermaid
classDiagram
    class CAnimManager {
        undefined ?
        AddAnimation()
        RemoveAnimBlockRef()
        CreateAnimAssocGroups()
        RemoveAnimBlock()
        Shutdown()
    }
    note "No inheritance relations found"
```

