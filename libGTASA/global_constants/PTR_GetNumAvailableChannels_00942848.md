# Global `PTR_GetNumAvailableChannels_00942848`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942848` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 d1 56 00 00 00 00 00`

**Decoded Value:** `0056d190`

### C-like Declaration

```c
// Global Variable: PTR_GetNumAvailableChannels_00942848
// Address:  0x942848
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 d1 56 00 00 00 00 00
// Decoded value:   0056d190

pointer PTR_GetNumAvailableChannels_00942848 = 0056d190;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322f34` | CAEAudioHardware::GetNumAvailableChannels | CAEAudioHardware | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56d190` | CAEAudioHardware::GetNumAvailableChannels | — | — | DATA | No |
