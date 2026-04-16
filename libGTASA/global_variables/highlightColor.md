# Global `highlightColor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be540` |
| **Type** | `CRGBA` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** AdjustableHUD.cpp:553

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: highlightColor
// Address:  0x9be540
// Type:     CRGBA
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AdjustableHUD.cpp:553


CRGBA highlightColor;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x441708` | CAdjustableHUD::Draw | CAdjustableHUD | PARAM | No |
| `0x441870` | CAdjustableHUD::Draw | CAdjustableHUD | READ | No |
| `0x4417ec` | CAdjustableHUD::Draw | CAdjustableHUD | READ | No |
