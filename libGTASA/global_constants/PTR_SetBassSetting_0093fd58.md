# Global `PTR_SetBassSetting_0093fd58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93fd58` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c da 56 00 00 00 00 00`

**Decoded Value:** `0056da8c`

### C-like Declaration

```c
// Global Variable: PTR_SetBassSetting_0093fd58
// Address:  0x93fd58
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c da 56 00 00 00 00 00
// Decoded value:   0056da8c

pointer PTR_SetBassSetting_0093fd58 = 0056da8c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31d954` | CAEAudioHardware::SetBassSetting | CAEAudioHardware | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56da8c` | CAEAudioHardware::SetBassSetting | — | — | DATA | No |
