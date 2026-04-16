# Global `m_pLastZoneName`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd1fa50` |
| **Type** | `GxtChar *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** hud.h:149

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_pLastZoneName
// Address:  0xd1fa50
// Type:     GxtChar *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  hud.h:149


GxtChar * m_pLastZoneName;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951538` | — | — | DATA | No |
| `0x61bf98` | CHud::ReInitialise | CHud | WRITE | No |
| `0x61d598` | CHud::DrawAreaName | CHud | READ | No |
| `0x61d69c` | CHud::DrawAreaName | CHud | WRITE | No |
| `0x604bb0` | CPlaceName::ProcessAfterFrontEndShutDown | CPlaceName | WRITE | No |
