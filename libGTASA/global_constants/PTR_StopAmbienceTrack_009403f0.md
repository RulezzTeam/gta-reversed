# Global `PTR_StopAmbienceTrack_009403f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9403f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3c b0 59 00 00 00 00 00`

**Decoded Value:** `0059b03c`

### C-like Declaration

```c
// Global Variable: PTR_StopAmbienceTrack_009403f0
// Address:  0x9403f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3c b0 59 00 00 00 00 00
// Decoded value:   0059b03c

pointer PTR_StopAmbienceTrack_009403f0 = 0059b03c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e684` | CAudioEngine::StopAmbienceTrack | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59b03c` | CAudioEngine::StopAmbienceTrack | — | — | DATA | No |
