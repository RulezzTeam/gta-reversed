# Global `PTR_UpdateParameters_0092f5f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92f5f0` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `cc 0e 57 00 00 00 00 00`

**Decoded Value:** `00570ecc`

### C-like Declaration

```c
// Global Variable: PTR_UpdateParameters_0092f5f0
// Address:  0x92f5f0
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): cc 0e 57 00 00 00 00 00
// Decoded value:   00570ecc

pointer PTR_UpdateParameters_0092f5f0 = 00570ecc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x53f014` | FxSystem_c::FxSystem_c | FxSystem_c | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x570ecc` | CAEFireAudioEntity::UpdateParameters | — | — | DATA | No |
