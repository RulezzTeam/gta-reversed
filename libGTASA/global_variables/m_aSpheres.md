# Global `m_aSpheres`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcb9550` |
| **Type** | `CAudioSphere[3]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 84 bytes |

## Comments

**EOL Comment:** audiozones.h:66

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_aSpheres
// Address:  0xcb9550
// Type:     CAudioSphere[3]
// Size:     84 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  audiozones.h:66


CAudioSphere[3] m_aSpheres;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d810` | — | — | DATA | No |
| `0x59bfcc` | CAudioZones::SwitchAudioZone | CAudioZones | PARAM | No |
