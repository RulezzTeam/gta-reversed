# Global `PTR_SetPlaybackSpeed_00942d00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942d00` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `2c b4 4e 00 00 00 00 00`

**Decoded Value:** `004eb42c`

### C-like Declaration

```c
// Global Variable: PTR_SetPlaybackSpeed_00942d00
// Address:  0x942d00
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 2c b4 4e 00 00 00 00 00
// Decoded value:   004eb42c

pointer PTR_SetPlaybackSpeed_00942d00 = 004eb42c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3238a4` | CVehicleRecording::SetPlaybackSpeed | CVehicleRecording | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4eb42c` | CVehicleRecording::SetPlaybackSpeed | — | — | DATA | No |
