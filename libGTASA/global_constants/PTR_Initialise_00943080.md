# Global `PTR_Initialise_00943080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943080` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `bc 4e 57 00 00 00 00 00`

**Decoded Value:** `00574ebc`

### C-like Declaration

```c
// Global Variable: PTR_Initialise_00943080
// Address:  0x943080
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): bc 4e 57 00 00 00 00 00
// Decoded value:   00574ebc

pointer PTR_Initialise_00943080 = 00574ebc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x323fa4` | CAEPedAudioEntity::Initialise | CAEPedAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x574ebc` | CAEPedAudioEntity::Initialise | — | — | DATA | No |
