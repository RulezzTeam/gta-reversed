_Part 2 of 2_ | [Previous part](CEntity_PreRender_0x5cbdc0.md)

---

| `StoreShadowToBeRendered` | `CShadows` | `0x330420` | `0x5cc924` | No | Yes | StoreShadowToBeRendered |
| `DisplayActualLight` | `CTrafficLights` | `0x31cca0` | `0x5cc944` | No | Yes | DisplayActualLight |
| `BuildWindSockMatrix` | `CEntity` | `0x5ccc44` | `0x5cc978` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942730` | — | — | DATA | No | Yes |
| `0x322d0c` | CEntity::PreRender | CEntity | COMPUTED_CALL | Yes | Yes |
| `0x878308` | — | — | INDIRECTION | No | Yes |
| `0x8cecb8` | — | — | DATA | No | Yes |
| `0x924f40` | — | — | DATA | No | Yes |
| `0x92fea8` | — | — | DATA | No | Yes |
| `0x92ff70` | — | — | DATA | No | Yes |
| `0x930058` | — | — | DATA | No | Yes |
| `0x9302a8` | — | — | DATA | No | Yes |
| `0x931e08` | — | — | DATA | No | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
