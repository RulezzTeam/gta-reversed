# Global `PTR_IsAmbienceRadioActive_00942498`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942498` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `74 bc 56 00 00 00 00 00`

**Decoded Value:** `0056bc74`

### C-like Declaration

```c
// Global Variable: PTR_IsAmbienceRadioActive_00942498
// Address:  0x942498
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 74 bc 56 00 00 00 00 00
// Decoded value:   0056bc74

pointer PTR_IsAmbienceRadioActive_00942498 = 0056bc74;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3227d4` | CAEAmbienceTrackManager::IsAmbienceRadioActive | CAEAmbienceTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56bc74` | CAEAmbienceTrackManager::IsAmbienceRadioActive | — | — | DATA | No |
