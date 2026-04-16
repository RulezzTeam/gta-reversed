# Global `PTR_DisableScanner_00943b10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943b10` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 af 57 00 00 00 00 00`

**Decoded Value:** `0057afb8`

### C-like Declaration

```c
// Global Variable: PTR_DisableScanner_00943b10
// Address:  0x943b10
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 af 57 00 00 00 00 00
// Decoded value:   0057afb8

pointer PTR_DisableScanner_00943b10 = 0057afb8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3254c4` | CAEPoliceScannerAudioEntity::DisableScanner | CAEPoliceScannerAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x57afb8` | CAEPoliceScannerAudioEntity::DisableScanner | — | — | DATA | No |
