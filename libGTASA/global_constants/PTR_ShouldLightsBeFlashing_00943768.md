# Global `PTR_ShouldLightsBeFlashing_00943768`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943768` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 6b 4a 00 00 00 00 00`

**Decoded Value:** `004a6bb0`

### C-like Declaration

```c
// Global Variable: PTR_ShouldLightsBeFlashing_00943768
// Address:  0x943768
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 6b 4a 00 00 00 00 00
// Decoded value:   004a6bb0

pointer PTR_ShouldLightsBeFlashing_00943768 = 004a6bb0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x324d74` | CBridge::ShouldLightsBeFlashing | CBridge | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4a6bb0` | CBridge::ShouldLightsBeFlashing | — | — | DATA | No |
