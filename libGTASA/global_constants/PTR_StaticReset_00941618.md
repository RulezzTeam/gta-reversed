# Global `PTR_StaticReset_00941618`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941618` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 94 59 00 00 00 00 00`

**Decoded Value:** `005994a0`

### C-like Declaration

```c
// Global Variable: PTR_StaticReset_00941618
// Address:  0x941618
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 94 59 00 00 00 00 00
// Decoded value:   005994a0

pointer PTR_StaticReset_00941618 = 005994a0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320ad4` | CAEWeatherAudioEntity::StaticReset | CAEWeatherAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5994a0` | CAEWeatherAudioEntity::StaticReset | — | — | DATA | No |
