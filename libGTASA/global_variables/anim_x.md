# Global `anim_x`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986b38` |
| **Type** | `int` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Frontend.cpp:867

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `40 01 00 00`

**Decoded Value:** `0x140`

### C-like Declaration

```c
// Global Variable: anim_x
// Address:  0x986b38
// Type:     int
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Frontend.cpp:867

// Raw bytes (hex): 40 01 00 00
// Decoded value:   0x140

int anim_x = 0x140;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6143e4` | CMenuManager::DrawBackground | CMenuManager | READ | No |
| `0x6143fc` | CMenuManager::DrawBackground | CMenuManager | WRITE | No |
| `0x614540` | CMenuManager::DrawBackground | CMenuManager | READ | No |
