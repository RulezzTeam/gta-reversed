# Global `ms_fSenseRangeOfMissionPeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85d7b8` |
| **Type** | `float` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PedIntelligence.h:1299

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 f0 41`

**Decoded Value:** `30`

### C-like Declaration

```c
// Global Variable: ms_fSenseRangeOfMissionPeds
// Address:  0x85d7b8
// Type:     float
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  PedIntelligence.h:1299

// Raw bytes (hex): 00 00 f0 41
// Decoded value:   30

float ms_fSenseRangeOfMissionPeds = 30;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950338` | — | — | DATA | No |
| `0x695918` | CPed::SetCharCreatedBy | CPed | READ | No |
