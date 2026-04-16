# Global `wasted_y_position`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20e80` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** hud.cpp:1945

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: wasted_y_position
// Address:  0xd20e80
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  hud.cpp:1945


float wasted_y_position;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61eb5c` | CHud::DrawBustedWastedMessage | CHud | WRITE | No |
| `0x61ebec` | CHud::DrawBustedWastedMessage | CHud | WRITE | No |
| `0x61ed08` | CHud::DrawBustedWastedMessage | CHud | READ | No |
