# Global `PTR_UpdateParameters_0092f6f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92f6f0` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `90 a4 57 00 00 00 00 00`

**Decoded Value:** `0057a490`

### C-like Declaration

```c
// Global Variable: PTR_UpdateParameters_0092f6f0
// Address:  0x92f6f0
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 90 a4 57 00 00 00 00 00
// Decoded value:   0057a490

pointer PTR_UpdateParameters_0092f6f0 = 0057a490;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5799f0` | CAEPoliceScannerAudioEntity::~CAEPoliceScannerAudioEntity | CAEPoliceScannerAudioEntity | DATA | No |
| `0x5f12e0` | CPlayerPedData::AllocateData | CPlayerPedData | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x57a490` | CAEPoliceScannerAudioEntity::UpdateParameters | — | — | DATA | No |
