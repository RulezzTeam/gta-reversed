# Global `PTR_GetTaskClimb_0093f010`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f010` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec 5c 6b 00 00 00 00 00`

**Decoded Value:** `006b5cec`

### C-like Declaration

```c
// Global Variable: PTR_GetTaskClimb_0093f010
// Address:  0x93f010
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec 5c 6b 00 00 00 00 00
// Decoded value:   006b5cec

pointer PTR_GetTaskClimb_0093f010 = 006b5cec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31bec4` | CPedIntelligence::GetTaskClimb | CPedIntelligence | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6b5cec` | CPedIntelligence::GetTaskClimb | — | — | DATA | No |
