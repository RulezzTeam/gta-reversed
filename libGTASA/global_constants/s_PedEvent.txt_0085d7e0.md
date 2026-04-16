# Global `s_PedEvent.txt_0085d7e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85d7e0` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 13 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `50 65 64 45 76 65 6e 74 2e 74 78 74 00`

**Decoded Value:** `PedEvent.txt`

### C-like Declaration

```c
// Global Variable: s_PedEvent.txt_0085d7e0
// Address:  0x85d7e0
// Type:     TerminatedCString
// Size:     13 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 50 65 64 45 76 65 6e 74 2e 74 78 74 00
// Decoded value:   PedEvent.txt

const char* s_PedEvent.txt_0085d7e0 = "PedEvent.txt";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6b9e80` | CDecisionMakerTypes::LoadEventIndices | CDecisionMakerTypes | PARAM | No |
