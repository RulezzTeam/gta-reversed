# Global `DWCineyCamLastPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbba54` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** Camera.cpp:17343

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: DWCineyCamLastPos
// Address:  0xcbba54
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:17343


CVector DWCineyCamLastPos;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a410` | — | — | DATA | No |
| `0x5c0350` | CCam::GetCoreDataForDWCineyCamMode | CCam | READ | No |
| `0x5c0570` | CCam::CacheLastSettingsDWCineyCam | CCam | WRITE | No |
| `0x5c08d0` | CCam::Finalise_DW_CineyCams | CCam | WRITE | No |
| `0x5ac940` | CCam::Process_DW_HeliChaseCam | CCam | READ | No |
