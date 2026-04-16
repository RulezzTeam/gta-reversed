# Global `PTR_Terminate_009483e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9483e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fc 6d 59 00 00 00 00 00`

**Decoded Value:** `00596dfc`

### C-like Declaration

```c
// Global Variable: PTR_Terminate_009483e8
// Address:  0x9483e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fc 6d 59 00 00 00 00 00
// Decoded value:   00596dfc

pointer PTR_Terminate_009483e8 = 00596dfc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32e674` | CAEWaterCannonAudioEntity::Terminate | CAEWaterCannonAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x596dfc` | CAEWaterCannonAudioEntity::Terminate | — | — | DATA | No |
