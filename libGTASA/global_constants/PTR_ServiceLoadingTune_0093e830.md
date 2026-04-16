# Global `PTR_ServiceLoadingTune_0093e830`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e830` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `14 ab 59 00 00 00 00 00`

**Decoded Value:** `0059ab14`

### C-like Declaration

```c
// Global Variable: PTR_ServiceLoadingTune_0093e830
// Address:  0x93e830
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 14 ab 59 00 00 00 00 00
// Decoded value:   0059ab14

pointer PTR_ServiceLoadingTune_0093e830 = 0059ab14;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31af04` | CAudioEngine::ServiceLoadingTune | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59ab14` | CAudioEngine::ServiceLoadingTune | — | — | DATA | No |
