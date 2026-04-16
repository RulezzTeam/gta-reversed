# Global `PTR_Terminate_00940fc8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940fc8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d4 ca 56 00 00 00 00 00`

**Decoded Value:** `0056cad4`

### C-like Declaration

```c
// Global Variable: PTR_Terminate_00940fc8
// Address:  0x940fc8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d4 ca 56 00 00 00 00 00
// Decoded value:   0056cad4

pointer PTR_Terminate_00940fc8 = 0056cad4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31fe34` | CAEAudioHardware::Terminate | CAEAudioHardware | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56cad4` | CAEAudioHardware::Terminate | — | — | DATA | No |
