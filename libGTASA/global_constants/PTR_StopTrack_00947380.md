# Global `PTR_StopTrack_00947380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947380` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c4 d3 56 00 00 00 00 00`

**Decoded Value:** `0056d3c4`

### C-like Declaration

```c
// Global Variable: PTR_StopTrack_00947380
// Address:  0x947380
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c4 d3 56 00 00 00 00 00
// Decoded value:   0056d3c4

pointer PTR_StopTrack_00947380 = 0056d3c4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32c5a4` | CAEAudioHardware::StopTrack | CAEAudioHardware | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56d3c4` | CAEAudioHardware::StopTrack | — | — | DATA | No |
