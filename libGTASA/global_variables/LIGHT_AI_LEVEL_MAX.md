# Global `LIGHT_AI_LEVEL_MAX`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98c29c` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PedIntelligence.cpp:4172

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `9a 99 99 3e`

**Decoded Value:** `0.3000000`

### C-like Declaration

```c
// Global Variable: LIGHT_AI_LEVEL_MAX
// Address:  0x98c29c
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PedIntelligence.cpp:4172

// Raw bytes (hex): 9a 99 99 3e
// Decoded value:   0.3000000

float LIGHT_AI_LEVEL_MAX = 0.3000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9510f8` | — | — | DATA | No |
| `0x6b881c` | CPedIntelligence::CanSeeEntityWithLights | CPedIntelligence | READ | No |
| `0x6b88e4` | CPedIntelligence::CanSeeEntityWithLights | CPedIntelligence | READ | No |
