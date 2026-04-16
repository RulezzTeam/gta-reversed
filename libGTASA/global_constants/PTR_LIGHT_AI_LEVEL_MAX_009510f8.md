# Global `PTR_LIGHT_AI_LEVEL_MAX_009510f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9510f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c c2 98 00 00 00 00 00`

**Decoded Value:** `0098c29c`

### C-like Declaration

```c
// Global Variable: PTR_LIGHT_AI_LEVEL_MAX_009510f8
// Address:  0x9510f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c c2 98 00 00 00 00 00
// Decoded value:   0098c29c

pointer PTR_LIGHT_AI_LEVEL_MAX_009510f8 = 0098c29c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6b8818` | CPedIntelligence::CanSeeEntityWithLights | CPedIntelligence | READ | No |
| `0x6b88e0` | CPedIntelligence::CanSeeEntityWithLights | CPedIntelligence | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98c29c` | — | — | — | DATA | No |
