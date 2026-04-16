# Global `PTR_IsAmbienceTrackActive_00945660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945660` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 b0 59 00 00 00 00 00`

**Decoded Value:** `0059b030`

### C-like Declaration

```c
// Global Variable: PTR_IsAmbienceTrackActive_00945660
// Address:  0x945660
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 b0 59 00 00 00 00 00
// Decoded value:   0059b030

pointer PTR_IsAmbienceTrackActive_00945660 = 0059b030;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x328b64` | CAudioEngine::IsAmbienceTrackActive | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59b030` | CAudioEngine::IsAmbienceTrackActive | — | — | DATA | No |
