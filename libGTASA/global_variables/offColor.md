# Global `offColor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be534` |
| **Type** | `CRGBA` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** AdjustableHUD.cpp:552

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: offColor
// Address:  0x9be534
// Type:     CRGBA
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AdjustableHUD.cpp:552


CRGBA offColor;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4416c0` | CAdjustableHUD::Draw | CAdjustableHUD | PARAM | No |
| `0x4417cc` | CAdjustableHUD::Draw | CAdjustableHUD | READ | No |
| `0x441858` | CAdjustableHUD::Draw | CAdjustableHUD | READ | No |
