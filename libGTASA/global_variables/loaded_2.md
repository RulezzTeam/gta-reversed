# Global `loaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bf100` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** MobileSettings.h:135

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: loaded
// Address:  0x9bf100
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  MobileSettings.h:135


bool loaded;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951990` | — | — | DATA | No |
| `0x46ad08` | MobileSettings::SetRendererDefaults | MobileSettings | READ | No |
| `0x46ad6c` | MobileSettings::LoadFromFile | MobileSettings | WRITE | No |
