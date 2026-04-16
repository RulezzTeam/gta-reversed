_Part 2 of 2_ | [Previous part](CEntryExit_TransitionFinished_0x4ca600.md)

---

| `SetLoadVehiclesInLoadScene` | `CStreaming` | `0x31a8a0` | `0x4cab90` | No | Yes | SetLoadVehiclesInLoadScene |
| `LoadScene` | `CStreaming` | `0x3281b0` | `0x4cab98` | No | Yes | LoadScene |
| `SetLoadVehiclesInLoadScene` | `CStreaming` | `0x31a8a0` | `0x4caba0` | No | Yes | SetLoadVehiclesInLoadScene |
| `Resume` | `CTimer` | `0x32f900` | `0x4caba8` | No | Yes | Resume |
| `ClearFlagForAll` | `CStreaming` | `0x324d10` | `0x4cabb0` | No | Yes | ClearFlagForAll |
| `StartExtraColour` | `CTimeCycle` | `0x324b80` | `0x4cabc8` | No | Yes | StartExtraColour |
| `StopExtraColour` | `CTimeCycle` | `0x32e700` | `0x4cabd4` | No | Yes | StopExtraColour |
| `SetVisibility` | `CRubbish` | `0x3306d0` | `0x4cabe4` | No | Yes | SetVisibility |
| `FindValidTeleportPoint` | `CEntryExit` | `0x4cc6e8` | `0x4cabf4` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4cac10` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4cac6c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4cac8c` | Yes | No |  |
| `SetRotateZOnly` | `CMatrix` | `0x328890` | `0x4cacb8` | No | Yes | SetRotateZOnly |
| `GetFading` | `CCamera` | `0x319a00` | `0x4cacc8` | No | Yes | GetFading |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4cacf4` | Yes | No |  |
| `SetFadeColour` | `CCamera` | `0x329ce0` | `0x4cad18` | No | Yes | SetFadeColour |
| `Fade` | `CCamera` | `0x32ef70` | `0x4cad28` | No | Yes | Fade |
| `Get` | `CText` | `0x319730` | `0x4cad5c` | No | Yes | Get |
| `SetZoneName` | `CHud` | `0x319ac0` | `0x4cad64` | No | Yes | SetZoneName |
| `Fade` | `CCamera` | `0x32ef70` | `0x4cad8c` | No | Yes | Fade |
| `ClearSpaceForMissionEntity` | `CTheScripts` | `0x32ff00` | `0x4cada8` | No | Yes | ClearSpaceForMissionEntity |
| `LoadShop` | `CShopping` | `0x325f00` | `0x4cadc0` | No | Yes | LoadShop |
| `RemoveLoadedShop` | `CShopping` | `0x31a1c0` | `0x4caddc` | No | Yes | RemoveLoadedShop |
| `ManageAllPopulation` | `CPopulation` | `0x3198a0` | `0x4cade0` | No | Yes | ManageAllPopulation |
| `Process` | `CTheScripts` | `0x328710` | `0x4cade4` | No | Yes | Process |
| `WarpGangWithPlayer` | `CEntryExit` | `0x4cc900` | `0x4cadf8` | No | No |  |
| `ProcessStealableObjects` | `CEntryExit` | `0x4ccc68` | `0x4cae00` | No | No |  |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x4cae2c` | No | Yes | GetTaskSecondary |
| `StopAll` | `CTaskComplexFacial` | `0x320380` | `0x4cae30` | No | Yes | StopAll |
| `TidyUpMemory` | `CGame` | `0x328360` | `0x4cae40` | No | Yes | TidyUpMemory |
| `DeleteItem` | `CQuadTreeNode` | `0x3226e0` | `0x4caea0` | No | Yes | DeleteItem |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871bc8` | — | — | INDIRECTION | No | Yes |
| `0x8b4d78` | — | — | DATA | No | Yes |
| `0x4ca4b8` | CEntryExitManager::Update | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CEntryExit`

```mermaid
classDiagram
    class CEntryExit {
        char[8] cTitle
        CRect rect
        float pz
        float prot
        float spawnx
        GetPositionRelativeToOutsideWorld()
        TransitionFinished()
        IsInArea()
        TransitionStarted()
        GetPositionRelativeToOutsideWorld()
    }
    note "No inheritance relations found"
```

