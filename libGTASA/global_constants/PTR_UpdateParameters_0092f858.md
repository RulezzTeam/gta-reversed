# Global `PTR_UpdateParameters_0092f858`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92f858` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `7c 88 58 00 00 00 00 00`

**Decoded Value:** `0058887c`

### C-like Declaration

```c
// Global Variable: PTR_UpdateParameters_0092f858
// Address:  0x92f858
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 7c 88 58 00 00 00 00 00
// Decoded value:   0058887c

pointer PTR_UpdateParameters_0092f858 = 0058887c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x58772c` | CAEVehicleAudioEntity::CAEVehicleAudioEntity | CAEVehicleAudioEntity | DATA | No |
| `0x7a5614` | CVehicle::~CVehicle | CVehicle | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x58887c` | CAEVehicleAudioEntity::UpdateParameters | — | — | DATA | No |
