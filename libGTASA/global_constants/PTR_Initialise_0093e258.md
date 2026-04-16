# Global `PTR_Initialise_0093e258`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e258` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 c8 56 00 00 00 00 00`

**Decoded Value:** `0056c890`

### C-like Declaration

```c
// Global Variable: PTR_Initialise_0093e258
// Address:  0x93e258
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 c8 56 00 00 00 00 00
// Decoded value:   0056c890

pointer PTR_Initialise_0093e258 = 0056c890;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31a354` | CAEAudioHardware::Initialise | CAEAudioHardware | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56c890` | CAEAudioHardware::Initialise | — | — | DATA | No |
