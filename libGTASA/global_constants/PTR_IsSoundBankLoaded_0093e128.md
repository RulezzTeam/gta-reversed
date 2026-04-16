# Global `PTR_IsSoundBankLoaded_0093e128`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e128` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 d2 56 00 00 00 00 00`

**Decoded Value:** `0056d248`

### C-like Declaration

```c
// Global Variable: PTR_IsSoundBankLoaded_0093e128
// Address:  0x93e128
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 d2 56 00 00 00 00 00
// Decoded value:   0056d248

pointer PTR_IsSoundBankLoaded_0093e128 = 0056d248;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31a0f4` | CAEAudioHardware::IsSoundBankLoaded | CAEAudioHardware | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56d248` | CAEAudioHardware::IsSoundBankLoaded | — | — | DATA | No |
