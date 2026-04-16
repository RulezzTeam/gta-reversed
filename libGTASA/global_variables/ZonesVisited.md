# Global `ZonesVisited`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd1bf92` |
| **Type** | `bool8[10][10]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 100 bytes |

## Comments

**EOL Comment:** zones.h:159

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ZonesVisited
// Address:  0xd1bf92
// Type:     bool8[10][10]
// Size:     100 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  zones.h:159


bool8[10][10] ZonesVisited;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b950` | — | — | DATA | No |
| `0x6120fc` | CTheZones::Init | CTheZones | PARAM | No |
| `0x612488` | CTheZones::ResetZonesRevealed | CTheZones | PARAM | No |
| `0x469b50` | Menu_MapRender | — | READ | No |
| `0x5d5f24` | CGame::ShutDownForRestart | CGame | PARAM | No |
| `0x67cb04` | CTheZones::Save | CTheZones | PARAM | No |
| `0x67cc6c` | CTheZones::Load | CTheZones | PARAM | No |
