_Part 3 of 3_ | [Previous part](CGameLogic_Update_0x4cd630_2.md)

---

| 52 | 53 |
| 51 | 54 |
| 49 | 55 |
| 57 | 58 |
| 57 | 59 |
| 59 | 60 |
| 60 | 61 |
| 59 | 62 |
| 62 | 63 |
| 63 | 64 |
| 63 | 65 |
| 62 | 66 |
| 66 | 67 |
| 66 | 68 |
| 66 | 69 |
| 43 | 70 |
| 70 | 71 |
| 72 | 73 |
| 73 | 74 |
| 72 | 75 |
| 75 | 76 |
| 76 | 77 |
| 76 | 78 |
| 75 | 79 |
| 79 | 80 |
| 80 | 81 |
| 81 | 82 |
| 81 | 83 |
| 83 | 84 |
| 83 | 85 |
| 83 | 86 |
| 86 | 87 |
| 87 | 88 |
| 88 | 89 |
| 88 | 90 |
| 87 | 91 |
| 81 | 92 |
| 81 | 93 |
| 93 | 94 |
| 94 | 95 |
| 95 | 96 |
| 96 | 97 |
| 95 | 98 |
| 93 | 99 |
| 101 | 102 |
| 101 | 103 |
| 103 | 104 |
| 104 | 105 |
| 103 | 106 |
| 106 | 107 |
| 107 | 108 |
| 107 | 109 |
| 106 | 110 |
| 110 | 111 |
| 110 | 112 |
| 110 | 113 |
| 113 | 114 |
| 70 | 115 |
| 115 | 116 |
| 116 | 117 |
| 115 | 118 |
| 118 | 119 |
| 119 | 120 |
| 120 | 121 |
| 121 | 122 |
| 122 | 123 |
| 123 | 124 |
| 124 | 125 |
| 122 | 126 |
| 120 | 127 |
| 127 | 128 |
| 128 | 129 |
| 129 | 130 |
| 130 | 131 |
| 129 | 132 |
| 127 | 133 |
| 135 | 136 |
| 135 | 137 |
| 137 | 138 |
| 138 | 139 |
| 137 | 140 |
| 140 | 141 |
| 141 | 142 |
| 141 | 143 |
| 140 | 144 |
| 144 | 145 |
| 144 | 146 |
| 144 | 147 |
| 147 | 149 |
| 150 | 151 |
| 151 | 152 |
| 152 | 153 |
| 157 | 158 |
| 158 | 159 |
| 158 | 160 |
| 160 | 161 |
| 158 | 162 |
| 162 | 163 |
| 162 | 164 |
| 158 | 165 |
| 165 | 166 |
| 165 | 167 |
| 167 | 168 |
| 165 | 169 |
| 169 | 170 |
| 169 | 171 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa70, 8) |
| call_arg | callee: (ram, 0x331140, 8) |
| call_arg | callee: (ram, 0x4ce724, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x4ce948, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (ram, 0x331600, 8) |
| call_arg | callee: (ram, 0x32d1d0, 8) |
| call_arg | callee: (ram, 0x331600, 8) |
| call_arg | callee: (ram, 0x31d7f0, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x321a00, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x321a00, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x321a00, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (ram, 0x331600, 8) |
| call_arg | callee: (ram, 0x32d1d0, 8) |
| call_arg | callee: (ram, 0x331600, 8) |
| call_arg | callee: (ram, 0x31d7f0, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x327140, 8) |
| call_arg | callee: (ram, 0x32a5f0, 8) |
| call_arg | callee: (ram, 0x329ce0, 8) |
| call_arg | callee: (ram, 0x32ef70, 8) |
| call_arg | callee: (ram, 0x321000, 8) |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    UpdateRespectStat_callee["UpdateRespectStat"]
    Update -->|"call"| UpdateRespectStat_callee
    UpdateSexAppealStat_callee["UpdateSexAppealStat"]
    Update -->|"call"| UpdateSexAppealStat_callee
    SetPlayerWantedLevelForForbiddenTerritories_callee["SetPlayerWantedLevelForForbiddenTerritories"]
    Update -->|"call"| SetPlayerWantedLevelForForbiddenTerritories_callee
    UpdateSkip_callee["UpdateSkip"]
    Update -->|"call"| UpdateSkip_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    Update -->|"call"| GetSimplestActiveTask_callee
    ClearAdrenaline_callee["ClearAdrenaline"]
    Update -->|"call"| ClearAdrenaline_callee
    KillPlayer_callee["KillPlayer"]
    Update -->|"call"| KillPlayer_callee
    ClearAdrenaline_callee["ClearAdrenaline"]
    Update -->|"call"| ClearAdrenaline_callee
    ArrestPlayer_callee["ArrestPlayer"]
    Update -->|"call"| ArrestPlayer_callee
    Say_callee["Say"]
    Update -->|"call"| Say_callee
    Get_callee["Get"]
    Update -->|"call"| Get_callee
    SetHelpMessage_callee["SetHelpMessage"]
    Update -->|"call"| SetHelpMessage_callee
    Get_callee["Get"]
    Update -->|"call"| Get_callee
    SetHelpMessage_callee["SetHelpMessage"]
    Update -->|"call"| SetHelpMessage_callee
    Get_callee["Get"]
    Update -->|"call"| Get_callee
    SetHelpMessage_callee["SetHelpMessage"]
    Update -->|"call"| SetHelpMessage_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    Update -->|"call"| GetSimplestActiveTask_callee
    ClearAdrenaline_callee["ClearAdrenaline"]
    Update -->|"call"| ClearAdrenaline_callee
    KillPlayer_callee["KillPlayer"]
    Update -->|"call"| KillPlayer_callee
    ClearAdrenaline_callee["ClearAdrenaline"]
    Update -->|"call"| ClearAdrenaline_callee
    ArrestPlayer_callee["ArrestPlayer"]
    Update -->|"call"| ArrestPlayer_callee
    Say_callee["Say"]
    Update -->|"call"| Say_callee
    Get_callee["Get"]
    Update -->|"call"| Get_callee
    AddBigMessage_callee["AddBigMessage"]
    Update -->|"call"| AddBigMessage_callee
    ClearCrossHairs_callee["ClearCrossHairs"]
    Update -->|"call"| ClearCrossHairs_callee
    SetFadeColour_callee["SetFadeColour"]
    Update -->|"call"| SetFadeColour_callee
    Fade_callee["Fade"]
    Update -->|"call"| Fade_callee
    IsPlayerOnAMission_callee["IsPlayerOnAMission"]
    Update -->|"call"| IsPlayerOnAMission_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    SetFadeColour_callee["SetFadeColour"]
    Update -->|"call"| SetFadeColour_callee
    Fade_callee["Fade"]
    Update -->|"call"| Fade_callee
    RemovePassenger_callee["RemovePassenger"]
    Update -->|"call"| RemovePassenger_callee
    ClearCrossHairs_callee["ClearCrossHairs"]
    Update -->|"call"| ClearCrossHairs_callee
    SetFadeColour_callee["SetFadeColour"]
    Update -->|"call"| SetFadeColour_callee
    Fade_callee["Fade"]
    Update -->|"call"| Fade_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    Update -->|"call"| CleanUpOldReference_callee
    ClearMessages_callee["ClearMessages"]
    Update -->|"call"| ClearMessages_callee
    ClearInterestingVehicleList_callee["ClearInterestingVehicleList"]
    Update -->|"call"| ClearInterestingVehicleList_callee
    CloseHideOutGaragesBeforeSave_callee["CloseHideOutGaragesBeforeSave"]
    Update -->|"call"| CloseHideOutGaragesBeforeSave_callee
    GetPos_callee["GetPos"]
    Update -->|"call"| GetPos_callee
    ClearExcitingStuffFromArea_callee["ClearExcitingStuffFromArea"]
    Update -->|"call"| ClearExcitingStuffFromArea_callee
    GetPositionRelativeToOutsideWorld_callee["GetPositionRelativeToOutsideWorld"]
    Update -->|"call"| GetPositionRelativeToOutsideWorld_callee
    FindClosestPoliceRestartPoint_callee["FindClosestPoliceRestartPoint"]
    Update -->|"call"| FindClosestPoliceRestartPoint_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    RestorePedsWeapons_callee["RestorePedsWeapons"]
    Update -->|"call"| RestorePedsWeapons_callee
    Remove_callee["Remove"]
    Update -->|"call"| Remove_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    RebuildPlayer_callee["RebuildPlayer"]
    Update -->|"call"| RebuildPlayer_callee
    RestorePlayerStuffDuringResurrection_callee["RestorePlayerStuffDuringResurrection"]
    Update -->|"call"| RestorePlayerStuffDuringResurrection_callee
    atan2f_callee["atan2f"]
    Update -->|"call"| atan2f_callee
    SortOutStreamingAndMemory_callee["SortOutStreamingAndMemory"]
    Update -->|"call"| SortOutStreamingAndMemory_callee
    SetMotionBlur_callee["SetMotionBlur"]
    Update -->|"call"| SetMotionBlur_callee
    GetPad_callee["GetPad"]
    Update -->|"call"| GetPad_callee
    StopShaking_callee["StopShaking"]
    Update -->|"call"| StopShaking_callee
    RemoveReferencesToPlayer_callee["RemoveReferencesToPlayer"]
    Update -->|"call"| RemoveReferencesToPlayer_callee
    GetPad_callee["GetPad"]
    Update -->|"call"| GetPad_callee
    ClearWeapons_callee["ClearWeapons"]
    Update -->|"call"| ClearWeapons_callee
    RemovePassenger_callee["RemovePassenger"]
    Update -->|"call"| RemovePassenger_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    Update -->|"call"| CleanUpOldReference_callee
    ClearMessages_callee["ClearMessages"]
    Update -->|"call"| ClearMessages_callee
    SetHelpMessage_callee["SetHelpMessage"]
    Update -->|"call"| SetHelpMessage_callee
    ClearInterestingVehicleList_callee["ClearInterestingVehicleList"]
    Update -->|"call"| ClearInterestingVehicleList_callee
    CloseHideOutGaragesBeforeSave_callee["CloseHideOutGaragesBeforeSave"]
    Update -->|"call"| CloseHideOutGaragesBeforeSave_callee
    GetPos_callee["GetPos"]
    Update -->|"call"| GetPos_callee
    ClearExcitingStuffFromArea_callee["ClearExcitingStuffFromArea"]
    Update -->|"call"| ClearExcitingStuffFromArea_callee
    GetPositionRelativeToOutsideWorld_callee["GetPositionRelativeToOutsideWorld"]
    Update -->|"call"| GetPositionRelativeToOutsideWorld_callee
    FindClosestPoliceRestartPoint_callee["FindClosestPoliceRestartPoint"]
    Update -->|"call"| FindClosestPoliceRestartPoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGameLogic` | `0x326ca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateRespectStat` | `CStats` | `0x32fa70` | `0x4cd654` | No | Yes | UpdateRespectStat |
| `UpdateSexAppealStat` | `CStats` | `0x331140` | `0x4cd658` | No | Yes | UpdateSexAppealStat |
| `SetPlayerWantedLevelForForbiddenTerritories` | `CGameLogic` | `0x4ce724` | `0x4cd660` | No | No |  |
| `UpdateSkip` | `CGameLogic` | `0x4ce948` | `0x4cd734` | No | No |  |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x4cd750` | No | Yes | GetSimplestActiveTask |
| `ClearAdrenaline` | `CPlayerPed` | `0x331600` | `0x4cd774` | No | Yes | ClearAdrenaline |
| `KillPlayer` | `CPlayerInfo` | `0x32d1d0` | `0x4cd77c` | No | Yes | KillPlayer |
| `ClearAdrenaline` | `CPlayerPed` | `0x331600` | `0x4cd7b8` | No | Yes | ClearAdrenaline |
| `ArrestPlayer` | `CPlayerInfo` | `0x31d7f0` | `0x4cd7c0` | No | Yes | ArrestPlayer |
| `Say` | `CPed` | `0x325d10` | `0x4cd7e0` | No | Yes | Say |
| `Get` | `CText` | `0x319730` | `0x4cd84c` | No | Yes | Get |
| `SetHelpMessage` | `CHud` | `0x321a00` | `0x4cd868` | No | Yes | SetHelpMessage |
| `Get` | `CText` | `0x319730` | `0x4cd8d4` | No | Yes | Get |
| `SetHelpMessage` | `CHud` | `0x321a00` | `0x4cd8f0` | No | Yes | SetHelpMessage |
| `Get` | `CText` | `0x319730` | `0x4cd920` | No | Yes | Get |
| `SetHelpMessage` | `CHud` | `0x321a00` | `0x4cd93c` | No | Yes | SetHelpMessage |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x4cd9c0` | No | Yes | GetSimplestActiveTask |
| `ClearAdrenaline` | `CPlayerPed` | `0x331600` | `0x4cd9e4` | No | Yes | ClearAdrenaline |
| `KillPlayer` | `CPlayerInfo` | `0x32d1d0` | `0x4cd9ec` | No | Yes | KillPlayer |
| `ClearAdrenaline` | `CPlayerPed` | `0x331600` | `0x4cda28` | No | Yes | ClearAdrenaline |
| `ArrestPlayer` | `CPlayerInfo` | `0x31d7f0` | `0x4cda30` | No | Yes | ArrestPlayer |
| `Say` | `CPed` | `0x325d10` | `0x4cda50` | No | Yes | Say |
| `Get` | `CText` | `0x319730` | `0x4cda9c` | No | Yes | Get |
| `AddBigMessage` | `CMessages` | `0x327140` | `0x4cdaa8` | No | Yes | AddBigMessage |
| `ClearCrossHairs` | `CWeaponEffects` | `0x32a5f0` | `0x4cdad4` | No | Yes | ClearCrossHairs |
| `SetFadeColour` | `CCamera` | `0x329ce0` | `0x4cdb2c` | No | Yes | SetFadeColour |
| `Fade` | `CCamera` | `0x32ef70` | `0x4cdb3c` | No | Yes | Fade |
| `IsPlayerOnAMission` | `CTheScripts` | `0x321000` | `0x4cdb40` | No | Yes | IsPlayerOnAMission |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4cdb54` | No | Yes | rand |
| `SetFadeColour` | `CCamera` | `0x329ce0` | `0x4cdbdc` | No | Yes | SetFadeColour |
| `Fade` | `CCamera` | `0x32ef70` | `0x4cdbec` | No | Yes | Fade |
| `RemovePassenger` | `CVehicle` | `0x318ee0` | `0x4cdc30` | No | Yes | RemovePassenger |
| `ClearCrossHairs` | `CWeaponEffects` | `0x32a5f0` | `0x4cdc38` | No | Yes | ClearCrossHairs |
| `SetFadeColour` | `CCamera` | `0x329ce0` | `0x4cdc90` | No | Yes | SetFadeColour |
| `Fade` | `CCamera` | `0x32ef70` | `0x4cdca0` | No | Yes | Fade |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x4cddc0` | No | Yes | CleanUpOldReference |
| `ClearMessages` | `CMessages` | `0x319340` | `0x4cddf4` | No | Yes | ClearMessages |
| `ClearInterestingVehicleList` | `CCarCtrl` | `0x32ec40` | `0x4cddf8` | No | Yes | ClearInterestingVehicleList |
| `CloseHideOutGaragesBeforeSave` | `CGarages` | `0x31b7e0` | `0x4cddfc` | No | Yes | CloseHideOutGaragesBeforeSave |
| `GetPos` | `CPlayerInfo` | `0x31b3f0` | `0x4cde04` | No | Yes | GetPos |
| `ClearExcitingStuffFromArea` | `CWorld` | `0x31cf20` | `0x4cde20` | No | Yes | ClearExcitingStuffFromArea |
| `GetPositionRelativeToOutsideWorld` | `CEntryExit` | `0x3312f0` | `0x4cde58` | No | Yes | GetPositionRelativeToOutsideWorld |
| `FindClosestPoliceRestartPoint` | `CRestart` | `0x31c4d0` | `0x4cde6c` | No | Yes | FindClosestPoliceRestartPoint |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4cdec4` | No | Yes | FindPlayerPed |
| `RestorePedsWeapons` | `CGameLogic` | `0x4ced28` | `0x4cdec8` | No | No |  |
| `Remove` | `CWorld` | `0x32e6a0` | `0x4cded4` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4cdee8` | Yes | No |  |
| `RebuildPlayer` | `CClothes` | `0x32da60` | `0x4cdef8` | No | Yes | RebuildPlayer |
| `RestorePlayerStuffDuringResurrection` | `CGameLogic` | `0x4cd21c` | `0x4cdf34` | No | No |  |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x4cdf5c` | No | Yes | atan2f |
| `SortOutStreamingAndMemory` | `CGameLogic` | `0x4cd5b0` | `0x4cdf6c` | No | No |  |
| `SetMotionBlur` | `CCamera` | `0x32fc60` | `0x4cdf8c` | No | Yes | SetMotionBlur |
| `GetPad` | `CPad` | `0x32fa20` | `0x4cdf94` | No | Yes | GetPad |
| `StopShaking` | `CPad` | `0x326b20` | `0x4cdf9c` | No | Yes | StopShaking |
| `RemoveReferencesToPlayer` | `CReferences` | `0x32d750` | `0x4cdfa0` | No | Yes | RemoveReferencesToPlayer |
| `GetPad` | `CPad` | `0x32fa20` | `0x4cdfcc` | No | Yes | GetPad |
| `ClearWeapons` | `CPed` | `0x32a7e0` | `0x4cdff4` | No | Yes | ClearWeapons |
| `RemovePassenger` | `CVehicle` | `0x318ee0` | `0x4ce01c` | No | Yes | RemovePassenger |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x4ce02c` | No | Yes | CleanUpOldReference |
| `ClearMessages` | `CMessages` | `0x319340` | `0x4ce068` | No | Yes | ClearMessages |
| `SetHelpMessage` | `CHud` | `0x321a00` | `0x4ce084` | No | Yes | SetHelpMessage |
| `ClearInterestingVehicleList` | `CCarCtrl` | `0x32ec40` | `0x4ce088` | No | Yes | ClearInterestingVehicleList |
| `CloseHideOutGaragesBeforeSave` | `CGarages` | `0x31b7e0` | `0x4ce08c` | No | Yes | CloseHideOutGaragesBeforeSave |
| `GetPos` | `CPlayerInfo` | `0x31b3f0` | `0x4ce094` | No | Yes | GetPos |
| `ClearExcitingStuffFromArea` | `CWorld` | `0x31cf20` | `0x4ce0b0` | No | Yes | ClearExcitingStuffFromArea |
| `GetPositionRelativeToOutsideWorld` | `CEntryExit` | `0x3312f0` | `0x4ce0e8` | No | Yes | GetPositionRelativeToOutsideWorld |
| `FindClosestPoliceRestartPoint` | `CRestart` | `0x31c4d0` | `0x4ce0fc` | No | Yes | FindClosestPoliceRestartPoint |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4ce154` | No | Yes | FindPlayerPed |
| `RestorePedsWeapons` | `CGameLogic` | `0x4ced28` | `0x4ce158` | No | No |  |
| `Remove` | `CWorld` | `0x32e6a0` | `0x4ce164` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4ce178` | Yes | No |  |
| `RebuildPlayer` | `CClothes` | `0x32da60` | `0x4ce188` | No | Yes | RebuildPlayer |
| `PassTime` | `CGameLogic` | `0x4cd124` | `0x4ce1c0` | No | No |  |
| `RestorePlayerStuffDuringResurrection` | `CGameLogic` | `0x4cd21c` | `0x4ce1d4` | No | No |  |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x4ce1fc` | No | Yes | atan2f |
| `SortOutStreamingAndMemory` | `CGameLogic` | `0x4cd5b0` | `0x4ce20c` | No | No |  |
| `SetMotionBlur` | `CCamera` | `0x32fc60` | `0x4ce22c` | No | Yes | SetMotionBlur |
| `GetPad` | `CPad` | `0x32fa20` | `0x4ce234` | No | Yes | GetPad |
| `StopShaking` | `CPad` | `0x326b20` | `0x4ce23c` | No | Yes | StopShaking |
| `RemoveReferencesToPlayer` | `CReferences` | `0x32d750` | `0x4ce240` | No | Yes | RemoveReferencesToPlayer |
| `GetPad` | `CPad` | `0x32fa20` | `0x4ce26c` | No | Yes | GetPad |
| `RemovePassenger` | `CVehicle` | `0x318ee0` | `0x4ce2cc` | No | Yes | RemovePassenger |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x4ce2e0` | No | Yes | CleanUpOldReference |
| `ClearMessages` | `CMessages` | `0x319340` | `0x4ce31c` | No | Yes | ClearMessages |
| `SetHelpMessage` | `CHud` | `0x321a00` | `0x4ce338` | No | Yes | SetHelpMessage |
| `ClearInterestingVehicleList` | `CCarCtrl` | `0x32ec40` | `0x4ce33c` | No | Yes | ClearInterestingVehicleList |
| `CloseHideOutGaragesBeforeSave` | `CGarages` | `0x31b7e0` | `0x4ce340` | No | Yes | CloseHideOutGaragesBeforeSave |
| `GetPos` | `CPlayerInfo` | `0x31b3f0` | `0x4ce348` | No | Yes | GetPos |
| `ClearExcitingStuffFromArea` | `CWorld` | `0x31cf20` | `0x4ce364` | No | Yes | ClearExcitingStuffFromArea |
| `GetPositionRelativeToOutsideWorld` | `CEntryExit` | `0x3312f0` | `0x4ce39c` | No | Yes | GetPositionRelativeToOutsideWorld |
| `FindClosestHospitalRestartPoint` | `CRestart` | `0x31e100` | `0x4ce3b0` | No | Yes | FindClosestHospitalRestartPoint |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4ce408` | No | Yes | FindPlayerPed |
| `RestorePedsWeapons` | `CGameLogic` | `0x4ced28` | `0x4ce40c` | No | No |  |
| `Remove` | `CWorld` | `0x32e6a0` | `0x4ce418` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4ce42c` | Yes | No |  |
| `RebuildPlayer` | `CClothes` | `0x32da60` | `0x4ce43c` | No | Yes | RebuildPlayer |
| `PassTime` | `CGameLogic` | `0x4cd124` | `0x4ce474` | No | No |  |
| `RestorePlayerStuffDuringResurrection` | `CGameLogic` | `0x4cd21c` | `0x4ce4a4` | No | No |  |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x4ce4cc` | No | Yes | atan2f |
| `SortOutStreamingAndMemory` | `CGameLogic` | `0x4cd5b0` | `0x4ce4dc` | No | No |  |
| `SetMotionBlur` | `CCamera` | `0x32fc60` | `0x4ce4fc` | No | Yes | SetMotionBlur |
| `GetPad` | `CPad` | `0x32fa20` | `0x4ce504` | No | Yes | GetPad |
| `StopShaking` | `CPad` | `0x326b20` | `0x4ce50c` | No | Yes | StopShaking |
| `RemoveReferencesToPlayer` | `CReferences` | `0x32d750` | `0x4ce510` | No | Yes | RemoveReferencesToPlayer |
| `GetPad` | `CPad` | `0x32fa20` | `0x4ce544` | No | Yes | GetPad |
| `SetFadeColour` | `CCamera` | `0x329ce0` | `0x4ce574` | No | Yes | SetFadeColour |
| `Fade` | `CCamera` | `0x32ef70` | `0x4ce584` | No | Yes | Fade |
| `Normalise` | `CVector` | `0x32b8a0` | `0x4ce620` | No | Yes | Normalise |
| `GetTaskJetPack` | `CPedIntelligence` | `0x31c7f0` | `0x4ce654` | No | Yes | GetTaskJetPack |
| `GetTaskJetPack` | `CPedIntelligence` | `0x31c7f0` | `0x4ce6d8` | No | Yes | GetTaskJetPack |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944700` | — | — | DATA | No | Yes |
| `0x326cac` | CGameLogic::Update | CGameLogic | COMPUTED_CALL | Yes | Yes |
| `0x871d28` | — | — | INDIRECTION | No | Yes |
| `0x8b5398` | — | — | DATA | No | Yes |

## Class Context: `CGameLogic`

```mermaid
classDiagram
    class CGameLogic {
        undefined ?
        PassTime()
        InitAtStartOfGame()
        IsPlayerUse2PlayerControls()
        SetPlayerWantedLevelForForbiddenTerritories()
        IsPlayerAllowedToGoInThisDirection()
    }
    note "No inheritance relations found"
```

