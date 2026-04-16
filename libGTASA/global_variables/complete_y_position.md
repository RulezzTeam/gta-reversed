# Global `complete_y_position`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20e70` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** hud.cpp:1859

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: complete_y_position
// Address:  0xd20e70
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  hud.cpp:1859


float complete_y_position;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61e734` | CHud::DrawSuccessFailedMessage | CHud | WRITE | No |
| `0x61e9d0` | CHud::DrawSuccessFailedMessage | CHud | READ | No |
| `0x61eac0` | CHud::DrawSuccessFailedMessage | CHud | WRITE | No |
