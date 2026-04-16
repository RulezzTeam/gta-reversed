# Global `s_FEA_R%d_0084b3a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84b3a0` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 45 41 5f 52 25 64 00`

**Decoded Value:** `FEA_R%d`

### C-like Declaration

```c
// Global Variable: s_FEA_R%d_0084b3a0
// Address:  0x84b3a0
// Type:     string
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 45 41 5f 52 25 64 00
// Decoded value:   FEA_R%d

const char* s_FEA_R%d_0084b3a0 = "FEA_R%d";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x57f20c` | CAERadioTrackManager::GetRadioStationName | CAERadioTrackManager | PARAM | No |
| `0x57f284` | CAERadioTrackManager::GetRadioStationNameKey | CAERadioTrackManager | PARAM | No |
| `0x57f430` | CAERadioTrackManager::DisplayRadioStationName | CAERadioTrackManager | PARAM | No |
