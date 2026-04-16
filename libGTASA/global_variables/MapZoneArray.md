# Global `MapZoneArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd1d940` |
| **Type** | `CZone[39]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1248 bytes |

## Comments

**EOL Comment:** zones.h:153

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: MapZoneArray
// Address:  0xd1d940
// Type:     CZone[39]
// Size:     1248 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  zones.h:153


CZone[39] MapZoneArray;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d018` | — | — | DATA | No |
| `0x612178` | CTheZones::Init | CTheZones | WRITE | No |
| `0x6121c0` | CTheZones::Init | CTheZones | WRITE | No |
| `0x67cad0` | CTheZones::Save | CTheZones | READ | No |
| `0x67cc48` | CTheZones::Load | CTheZones | PARAM | No |
