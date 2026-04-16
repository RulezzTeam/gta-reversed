# Global `PTR_RegisterWithPhysicalEntity_009490f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9490f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `94 39 58 00 00 00 00 00`

**Decoded Value:** `00583994`

### C-like Declaration

```c
// Global Variable: PTR_RegisterWithPhysicalEntity_009490f0
// Address:  0x9490f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 94 39 58 00 00 00 00 00
// Decoded value:   00583994

pointer PTR_RegisterWithPhysicalEntity_009490f0 = 00583994;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330084` | CAESound::RegisterWithPhysicalEntity | CAESound | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x583994` | CAESound::RegisterWithPhysicalEntity | — | — | DATA | No |
