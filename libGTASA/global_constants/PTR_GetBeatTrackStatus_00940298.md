# Global `PTR_GetBeatTrackStatus_00940298`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940298` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0c b4 59 00 00 00 00 00`

**Decoded Value:** `0059b40c`

### C-like Declaration

```c
// Global Variable: PTR_GetBeatTrackStatus_00940298
// Address:  0x940298
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0c b4 59 00 00 00 00 00
// Decoded value:   0059b40c

pointer PTR_GetBeatTrackStatus_00940298 = 0059b40c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e3d4` | CAudioEngine::GetBeatTrackStatus | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59b40c` | CAudioEngine::GetBeatTrackStatus | — | — | DATA | No |
