# Global `settings`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9beb38` |
| **Type** | `Setting[37]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1480 bytes |

## Comments

**EOL Comment:** MobileSettings.h:134

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: settings
// Address:  0x9beb38
// Type:     Setting[37]
// Size:     1480 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  MobileSettings.h:134


Setting[37] settings;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951498` | — | — | DATA | No |
| `0x4635e4` | DisplayScreen::DisplayScreen | DisplayScreen | READ | No |
| `0x46a9f8` | MobileSettings::Initialize | MobileSettings | WRITE | No |
