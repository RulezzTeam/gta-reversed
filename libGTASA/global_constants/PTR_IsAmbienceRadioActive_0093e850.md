# Global `PTR_IsAmbienceRadioActive_0093e850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e850` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 ba 59 00 00 00 00 00`

**Decoded Value:** `0059ba20`

### C-like Declaration

```c
// Global Variable: PTR_IsAmbienceRadioActive_0093e850
// Address:  0x93e850
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 ba 59 00 00 00 00 00
// Decoded value:   0059ba20

pointer PTR_IsAmbienceRadioActive_0093e850 = 0059ba20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31af44` | CAudioEngine::IsAmbienceRadioActive | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59ba20` | CAudioEngine::IsAmbienceRadioActive | — | — | DATA | No |
