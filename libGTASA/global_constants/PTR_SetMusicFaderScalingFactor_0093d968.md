# Global `PTR_SetMusicFaderScalingFactor_0093d968`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93d968` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 aa 59 00 00 00 00 00`

**Decoded Value:** `0059aaf0`

### C-like Declaration

```c
// Global Variable: PTR_SetMusicFaderScalingFactor_0093d968
// Address:  0x93d968
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 aa 59 00 00 00 00 00
// Decoded value:   0059aaf0

pointer PTR_SetMusicFaderScalingFactor_0093d968 = 0059aaf0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x319174` | CAudioEngine::SetMusicFaderScalingFactor | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59aaf0` | CAudioEngine::SetMusicFaderScalingFactor | — | — | DATA | No |
