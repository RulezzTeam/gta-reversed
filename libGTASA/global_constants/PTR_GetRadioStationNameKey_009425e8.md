# Global `PTR_GetRadioStationNameKey_009425e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9425e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `34 f2 57 00 00 00 00 00`

**Decoded Value:** `0057f234`

### C-like Declaration

```c
// Global Variable: PTR_GetRadioStationNameKey_009425e8
// Address:  0x9425e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 34 f2 57 00 00 00 00 00
// Decoded value:   0057f234

pointer PTR_GetRadioStationNameKey_009425e8 = 0057f234;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322a74` | CAERadioTrackManager::GetRadioStationNameKey | CAERadioTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x57f234` | CAERadioTrackManager::GetRadioStationNameKey | — | — | DATA | No |
