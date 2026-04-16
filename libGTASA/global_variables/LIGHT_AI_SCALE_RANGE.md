# Global `LIGHT_AI_SCALE_RANGE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98c2a0` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PedIntelligence.cpp:4173

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 f0 41`

**Decoded Value:** `30`

### C-like Declaration

```c
// Global Variable: LIGHT_AI_SCALE_RANGE
// Address:  0x98c2a0
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PedIntelligence.cpp:4173

// Raw bytes (hex): 00 00 f0 41
// Decoded value:   30

float LIGHT_AI_SCALE_RANGE = 30;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9509b0` | — | — | DATA | No |
| `0x6b8888` | CPedIntelligence::CanSeeEntityWithLights | CPedIntelligence | READ | No |
