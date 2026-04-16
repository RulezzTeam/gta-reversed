# Global `s_vehicle_0083e73d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83e73d` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `76 65 68 69 63 6c 65 00`

**Decoded Value:** `vehicle`

### C-like Declaration

```c
// Global Variable: s_vehicle_0083e73d
// Address:  0x83e73d
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 76 65 68 69 63 6c 65 00
// Decoded value:   vehicle

const char* s_vehicle_0083e73d = "vehicle";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x653c44` | CVehicleModelInfo::SetupCommonData | CVehicleModelInfo | PARAM | No |
| `0x653c60` | CVehicleModelInfo::SetupCommonData | CVehicleModelInfo | PARAM | No |
| `0x48b29c` | CCarFXRenderer::InitialiseDirtTexture | CCarFXRenderer | PARAM | No |
| `0x7c8904` | CCustomCarPlateMgr::Shutdown | CCustomCarPlateMgr | PARAM | No |
| `0x7c8650` | CCustomCarPlateMgr::Initialise | CCustomCarPlateMgr | PARAM | No |
| `0x654ed4` | CFileLoader::LoadVehicleObject | CFileLoader | PARAM | No |
| `0x654f00` | CFileLoader::LoadVehicleObject | CFileLoader | PARAM | No |
