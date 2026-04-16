# Global `m_pLastVehicleName`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20d98` |
| **Type** | `GxtChar *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** hud.h:162

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_pLastVehicleName
// Address:  0xd20d98
// Type:     GxtChar *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  hud.h:162


GxtChar * m_pLastVehicleName;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e150` | — | — | DATA | No |
| `0x61bfbc` | CHud::ReInitialise | CHud | WRITE | No |
| `0x61db78` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61dc58` | CHud::DrawVehicleName | CHud | WRITE | No |
| `0x61dbe0` | CHud::DrawVehicleName | CHud | WRITE | No |
