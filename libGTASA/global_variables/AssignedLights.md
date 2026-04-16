# Global `AssignedLights`

| Property | Value |
| -------- | ----- |
| **Address** | `0x990660` |
| **Type** | `EmuLight *[3][8]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 192 bytes |

## Comments

**EOL Comment:** EmuLighting.cpp:16

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: AssignedLights
// Address:  0x990660
// Type:     EmuLight *[3][8]
// Size:     192 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  EmuLighting.cpp:16


EmuLight *[3][8] AssignedLights;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ab80` | — | — | DATA | No |
| `0x34cee0` | SetLightToTypeIndex | — | DATA | No |
