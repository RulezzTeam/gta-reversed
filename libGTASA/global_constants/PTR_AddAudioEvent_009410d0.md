# Global `PTR_AddAudioEvent_009410d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9410d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `24 a6 59 00 00 00 00 00`

**Decoded Value:** `0059a624`

### C-like Declaration

```c
// Global Variable: PTR_AddAudioEvent_009410d0
// Address:  0x9410d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 24 a6 59 00 00 00 00 00
// Decoded value:   0059a624

pointer PTR_AddAudioEvent_009410d0 = 0059a624;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320044` | CAEWeatherAudioEntity::AddAudioEvent | CAEWeatherAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59a624` | CAEWeatherAudioEntity::AddAudioEvent | — | — | DATA | No |
