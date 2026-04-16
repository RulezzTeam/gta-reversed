# Global `PTR_StartRadio_0093f5c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f5c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 ea 57 00 00 00 00 00`

**Decoded Value:** `0057ea28`

### C-like Declaration

```c
// Global Variable: PTR_StartRadio_0093f5c0
// Address:  0x93f5c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 ea 57 00 00 00 00 00
// Decoded value:   0057ea28

pointer PTR_StartRadio_0093f5c0 = 0057ea28;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31ca24` | CAERadioTrackManager::StartRadio | CAERadioTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x57ea28` | CAERadioTrackManager::StartRadio | — | — | DATA | No |
