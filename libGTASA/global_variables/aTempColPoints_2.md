# Global `aTempColPoints`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb00808` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** guard variable for CTheScripts::ClearSpaceForMissionEntity(CVector const&, CEntity*)::aTempColPoints

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aTempColPoints
// Address:  0xb00808
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 aTempColPoints;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x519c08` | CTheScripts::ClearSpaceForMissionEntity | CTheScripts | READ | No |
| `0x519c1c` | CTheScripts::ClearSpaceForMissionEntity | CTheScripts | PARAM | No |
| `0x519c2c` | CTheScripts::ClearSpaceForMissionEntity | CTheScripts | PARAM | No |
