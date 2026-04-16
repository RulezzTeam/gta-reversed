# Global `PTR_Update_00943470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943470` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 0b 7f 00 00 00 00 00`

**Decoded Value:** `007f0bd8`

### C-like Declaration

```c
// Global Variable: PTR_Update_00943470
// Address:  0x943470
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 0b 7f 00 00 00 00 00
// Decoded value:   007f0bd8

pointer PTR_Update_00943470 = 007f0bd8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x324784` | CWeather::Update | CWeather | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7f0bd8` | CWeather::Update | — | — | DATA | No |
