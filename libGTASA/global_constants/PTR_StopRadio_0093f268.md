# Global `PTR_StopRadio_0093f268`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f268` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `6c b4 59 00 00 00 00 00`

**Decoded Value:** `0059b46c`

### C-like Declaration

```c
// Global Variable: PTR_StopRadio_0093f268
// Address:  0x93f268
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 6c b4 59 00 00 00 00 00
// Decoded value:   0059b46c

pointer PTR_StopRadio_0093f268 = 0059b46c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31c374` | CAudioEngine::StopRadio | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59b46c` | CAudioEngine::StopRadio | — | — | DATA | No |
