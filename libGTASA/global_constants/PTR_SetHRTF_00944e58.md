# Global `PTR_SetHRTF_00944e58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944e58` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b4 ca 56 00 00 00 00 00`

**Decoded Value:** `0056cab4`

### C-like Declaration

```c
// Global Variable: PTR_SetHRTF_00944e58
// Address:  0x944e58
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b4 ca 56 00 00 00 00 00
// Decoded value:   0056cab4

pointer PTR_SetHRTF_00944e58 = 0056cab4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x327b54` | CAEAudioHardware::SetHRTF | CAEAudioHardware | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56cab4` | CAEAudioHardware::SetHRTF | — | — | DATA | No |
