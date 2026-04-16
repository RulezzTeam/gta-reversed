# Global `PTR_IsRespondingToEvent_0093f038`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f038` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 ca 6b 00 00 00 00 00`

**Decoded Value:** `006bca38`

### C-like Declaration

```c
// Global Variable: PTR_IsRespondingToEvent_0093f038
// Address:  0x93f038
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 ca 6b 00 00 00 00 00
// Decoded value:   006bca38

pointer PTR_IsRespondingToEvent_0093f038 = 006bca38;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31bf14` | CPedIntelligence::IsRespondingToEvent | CPedIntelligence | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6bca38` | CPedIntelligence::IsRespondingToEvent | — | — | DATA | No |
