# Global `PTR_ReportFrontendAudioEvent_00940a78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940a78` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc aa 59 00 00 00 00 00`

**Decoded Value:** `0059aadc`

### C-like Declaration

```c
// Global Variable: PTR_ReportFrontendAudioEvent_00940a78
// Address:  0x940a78
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc aa 59 00 00 00 00 00
// Decoded value:   0059aadc

pointer PTR_ReportFrontendAudioEvent_00940a78 = 0059aadc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31f394` | CAudioEngine::ReportFrontendAudioEvent | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59aadc` | CAudioEngine::ReportFrontendAudioEvent | — | — | DATA | No |
