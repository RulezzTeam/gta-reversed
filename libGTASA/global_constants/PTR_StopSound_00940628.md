# Global `PTR_StopSound_00940628`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940628` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `58 d2 56 00 00 00 00 00`

**Decoded Value:** `0056d258`

### C-like Declaration

```c
// Global Variable: PTR_StopSound_00940628
// Address:  0x940628
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 58 d2 56 00 00 00 00 00
// Decoded value:   0056d258

pointer PTR_StopSound_00940628 = 0056d258;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31eaf4` | CAEAudioHardware::StopSound | CAEAudioHardware | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56d258` | CAEAudioHardware::StopSound | — | — | DATA | No |
