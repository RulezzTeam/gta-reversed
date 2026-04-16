_Part 4 of 4_ | [Previous part](CRunningScript_ProcessCommands800To899_0x511f20_3.md)

---

| `SetRotateZ` | `CMatrix` | `0x32f6d0` | `0x513ae8` | No | Yes | SetRotateZ |
| `operator*` | `—` | `0x3272a0` | `0x513b64` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x513b7c` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x513b94` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x513bac` | No | Yes | operator* |
| `FindObjectsIntersectingAngledCollisionBox` | `CWorld` | `0x329270` | `0x513cb0` | No | Yes | FindObjectsIntersectingAngledCollisionBox |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x513ce4` | No | Yes | UpdateRwMatrix |
| `SetCharCreatedBy` | `CPed` | `0x322d90` | `0x513d78` | No | Yes | SetCharCreatedBy |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x513d80` | No | Yes | GetPedsGroup |
| `IsFollower` | `CPedGroupMembership` | `0x331660` | `0x513d94` | No | Yes | IsFollower |
| `RemoveMember` | `CPedGroupMembership` | `0x31e6e0` | `0x513da4` | No | Yes | RemoveMember |
| `RemoveReferencesToDeletedObject` | `CWorld` | `0x32e610` | `0x513dcc` | No | Yes | RemoveReferencesToDeletedObject |
| `RemoveEntityFromList` | `CMissionCleanup` | `0x32e990` | `0x513de8` | No | Yes | RemoveEntityFromList |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x513df4` | No | Yes | UpdateRwMatrix |
| `UpdateRwFrame` | `CEntity` | `0x329750` | `0x513dfc` | No | Yes | UpdateRwFrame |
| `UpdateCompareFlag` | `CRunningScript` | `0x330ac0` | `0x513e14` | No | Yes | UpdateCompareFlag |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x513e20` | No | Yes | ~CMatrix |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x513e68` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872d98` | — | — | INDIRECTION | No | Yes |
| `0x8b9a38` | — | — | DATA | No | Yes |

## Class Context: `CRunningScript`

```mermaid
classDiagram
    class CRunningScript {
        CRunningScript * pNext
        CRunningScript * pPrevious
        Char[8] ScriptName
        UInt8 * BaseAddressOfThisScript
        UInt8 * PCPointer
        GetPadState()
        UpdatePC()
        GivePedScriptedTask()
        PlayAnimScriptCommand()
        ReadParametersForNewlyStartedScript()
    }
    note "No inheritance relations found"
```

