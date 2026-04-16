# Global `m_Wants_To_Draw_3dMarkers`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20d8d` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** hud.h:158

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_Wants_To_Draw_3dMarkers
// Address:  0xd20d8d
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  hud.h:158


bool m_Wants_To_Draw_3dMarkers;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951888` | — | — | DATA | No |
| `0x61bf6c` | CHud::ReInitialise | CHud | WRITE | No |
| `0x61f914` | CHud::Draw | CHud | READ | No |
