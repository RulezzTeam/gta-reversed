_Part 3 of 3_ | [Previous part](CPostEffects_Render_0x7d72dc_2.md)

---

```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d7318` | No | Yes | RwRenderStateSet |
| `RwCameraEndUpdate` | `—` | `0x32def0` | `0x7d7328` | No | Yes | RwCameraEndUpdate |
| `RwRasterPushContext` | `—` | `0x31f0a0` | `0x7d7338` | No | Yes | RwRasterPushContext |
| `RwRasterRenderFast` | `—` | `0x324210` | `0x7d734c` | No | Yes | RwRasterRenderFast |
| `RwRasterPopContext` | `—` | `0x320a90` | `0x7d7350` | No | Yes | RwRasterPopContext |
| `RsCameraBeginUpdate` | `—` | `0x328a70` | `0x7d7358` | No | Yes | RsCameraBeginUpdate |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x7d7374` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x7d7398` | No | Yes | __cxa_guard_release |
| `Fog` | `CPostEffects` | `0x7d7edc` | `0x7d73ac` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7d73d4` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7d73f4` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7d740c` | No | Yes | CRGBA |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7d74b8` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7d74e0` | No | Yes | FindPlayerPed |
| `GetLightingFromCol` | `CPhysical` | `0x31bca0` | `0x7d74e8` | No | Yes | GetLightingFromCol |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7d7500` | No | Yes | FindPlayerPed |
| `GetLightingFromCol` | `CPhysical` | `0x31bca0` | `0x7d7508` | No | Yes | GetLightingFromCol |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7d7584` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7d75c0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7d75f8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7d7640` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7d7678` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7d76b0` | No | No |  |
| `ColourFilter` | `CPostEffects` | `0x7d82c8` | `0x7d7710` | No | No |  |
| `ImmediateModeRenderStatesStore` | `CPostEffects` | `0x7d6ea8` | `0x7d7744` | No | No |  |
| `ImmediateModeRenderStatesSet` | `CPostEffects` | `0x7d6f3c` | `0x7d7748` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d7768` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x7d77d8` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |
| `ImmediateModeRenderStatesReStore` | `CPostEffects` | `0x7d6fc0` | `0x7d77dc` | No | No |  |
| `Radiosity` | `CPostEffects` | `0x7d8548` | `0x7d77f8` | No | No |  |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x7d7854` | No | Yes | FindPlayerVehicle |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7d78dc` | No | No |  |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x7d7904` | No | Yes | FindPlayerSpeed |
| `SpeedFX` | `CPostEffects` | `0x7d8b00` | `0x7d7920` | No | No |  |
| `NightVision` | `CPostEffects` | `0x7d8ec8` | `0x7d7978` | No | No |  |
| `InfraredVision` | `CPostEffects` | `0x7d9068` | `0x7d79c8` | No | No |  |
| `Radiosity` | `CPostEffects` | `0x7d8548` | `0x7d7a50` | No | No |  |
| `CamNoRain` | `CCullZones` | `0x32d800` | `0x7d7ab8` | No | Yes | CamNoRain |
| `PlayerNoRain` | `CCullZones` | `0x31dce0` | `0x7d7ac0` | No | Yes | PlayerNoRain |
| `HeatHazeFX` | `CPostEffects` | `0x7d9284` | `0x7d7b60` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7d7bc8` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7d7c4c` | No | No |  |
| `UnderWaterRipple` | `CPostEffects` | `0x7d9d54` | `0x7d7ce8` | No | No |  |
| `CCTV` | `CPostEffects` | `0x7da0b4` | `0x7d7cfc` | No | No |  |
| `Suspend` | `CTimer` | `0x326440` | `0x7d7d38` | No | Yes | Suspend |
| `RenderWeaponPedsForPC` | `CVisibilityPlugins` | `0x331700` | `0x7d7d4c` | No | Yes | RenderWeaponPedsForPC |
| `SetDirMyDocuments` | `CFileMgr` | `0x31d710` | `0x7d7d98` | No | Yes | SetDirMyDocuments |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x7d7db4` | No | Yes | sprintf |
| `fopen` | `<EXTERNAL>` | `0x327d50` | `0x7d7dc4` | No | Yes | fopen |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x7d7df8` | No | Yes | sprintf |
| `fclose` | `<EXTERNAL>` | `0x330710` | `0x7d7e00` | No | Yes | fclose |
| `fopen` | `<EXTERNAL>` | `0x327d50` | `0x7d7e0c` | No | Yes | fopen |
| `JPegCompressScreenToFile` | `—` | `0x31f740` | `0x7d7e30` | No | Yes | JPegCompressScreenToFile |
| `SetDir` | `CFileMgr` | `0x319540` | `0x7d7e3c` | No | Yes | SetDir |
| `Resume` | `CTimer` | `0x32f900` | `0x7d7e40` | No | Yes | Resume |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886798` | — | — | INDIRECTION | No | Yes |
| `0x90ae70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CPostEffects::Render | CPostEffects | DATA | Yes | Yes |

## Class Context: `CPostEffects`

```mermaid
classDiagram
    class CPostEffects {
        undefined ?
        InfraredVisionSetLightsForDefaultObjects()
        ImmediateModeRenderStatesSet()
        FilterFX_RestoreDayNightBalance()
        ScriptDarknessFilterSwitch()
        Save()
    }
    note "No inheritance relations found"
```

