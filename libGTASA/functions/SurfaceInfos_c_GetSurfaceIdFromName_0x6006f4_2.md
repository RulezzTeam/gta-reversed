_Part 2 of 2_ | [Previous part](SurfaceInfos_c_GetSurfaceIdFromName_0x6006f4.md)

---

    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadSurfaceInfos` | `SurfaceInfos_c` | `0x5fff7c` |
| `GetSurfaceIdFromName` | `SurfaceInfos_c` | `0x32d310` |
| `LoadSurfaceAudioInfos` | `SurfaceInfos_c` | `0x600588` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600710` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600724` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600738` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x60074c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600760` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600774` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600788` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x60079c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6007b0` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6007c4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6007d8` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6007ec` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600800` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600814` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600828` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x60083c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600850` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600864` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600878` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x60088c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6008a0` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6008b4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6008c8` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6008dc` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6008f0` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600904` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600918` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x60092c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600940` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600954` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600968` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x60097c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600990` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6009a4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6009b8` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6009cc` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6009e0` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6009f4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600a08` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600a1c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600a30` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600a44` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600a58` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600a6c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600a80` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600a94` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600aa8` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600abc` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600ad0` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600ae4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600af8` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600b0c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600b20` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600b34` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600b48` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600b5c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600b70` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600b84` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600b98` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600bac` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600bc0` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600bd4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600be8` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600bfc` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600c10` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600c24` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600c38` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600c4c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600c60` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600c74` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600c88` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600c9c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600cb0` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600cc4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600cd8` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600cec` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600d00` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600d14` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600d28` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600d3c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600d50` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600d64` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600d78` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600d8c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600da0` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600db4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600dc8` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600ddc` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600df0` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600e04` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600e18` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600e2c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600e40` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600e54` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600e68` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600e7c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600e90` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600ea4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600eb8` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600ecc` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600ee0` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600ef4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600f08` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600f1c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600f30` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600f44` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600f58` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600f6c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600f80` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600f94` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600fa8` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600fbc` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600fd0` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600fe4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600ff8` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x60100c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x601020` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x601034` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x601048` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x60105c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x601070` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x601084` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x601098` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6010ac` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6010c0` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6010d4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6010e8` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6010fc` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x601110` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x601124` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x601138` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x60114c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x601160` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x601174` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x601188` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x60119c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6011b0` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6011c4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6011d8` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6011ec` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x601200` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x601214` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x601228` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x60123c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x601250` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x601264` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x601278` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x60128c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6012a0` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6012b4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6012c8` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6012dc` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6012f0` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x601304` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x601318` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x60132c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x601340` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x601354` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x601368` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x60137c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x601390` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6013a4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6013b8` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6013cc` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6013e0` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6013f4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x601408` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x60141c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x601430` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x601444` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x601458` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x60146c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x601480` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x601494` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6014a8` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6014bc` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6014d0` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6014e4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6014f8` | No | Yes | strcmp |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947a38` | — | — | DATA | No | Yes |
| `0x32d31c` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | COMPUTED_CALL | Yes | Yes |
| `0x879798` | — | — | INDIRECTION | No | Yes |
| `0x8d4110` | — | — | DATA | No | Yes |
| `0x600624` | SurfaceInfos_c::LoadSurfaceAudioInfos | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60011c` | SurfaceInfos_c::LoadSurfaceInfos | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | WRITE | Yes | Yes |

## Class Context: `SurfaceInfos_c`

```mermaid
classDiagram
    class SurfaceInfos_c {
        float[36] m_adhesiveLimitTable
        SurfaceInfo_t[209] m_surfaceInfos
        IsSoftLanding()
        CreatesWheelGrass()
        GetAdhesionGroup()
        Init()
        GetRoughness()
    }
    note "No inheritance relations found"
```

