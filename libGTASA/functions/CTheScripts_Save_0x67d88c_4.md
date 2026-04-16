_Part 4 of 4_ | [Previous part](CTheScripts_Save_0x67d88c_3.md)

---

| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67e30c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67e31c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67e324` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67e33c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67e34c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67e354` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67e36c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67e37c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67e384` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67e39c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67e3ac` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67e3b4` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67e3cc` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67e3dc` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67e3e4` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67e3fc` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67e40c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67e414` | No | Yes | free |
| `Save` | `CScriptResourceManager` | `0x67d4f0` | `0x67e428` | No | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67e430` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67e44c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67e454` | No | Yes | free |
| `GetNameOfLoadedMissionText` | `CText` | `0x3248a0` | `0x67e48c` | No | Yes | GetNameOfLoadedMissionText |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67e498` | No | Yes | _SaveDataToWorkBuffer |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67e4a0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67e4bc` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67e4c4` | No | Yes | free |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x67e4fc` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947788` | — | — | DATA | No | Yes |
| `0x32cdbc` | CTheScripts::Save | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x87c160` | — | — | INDIRECTION | No | Yes |
| `0x8df888` | — | — | DATA | No | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

