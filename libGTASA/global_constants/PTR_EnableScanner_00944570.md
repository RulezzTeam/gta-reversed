# Global `PTR_EnableScanner_00944570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944570` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc b0 57 00 00 00 00 00`

**Decoded Value:** `0057b0dc`

### C-like Declaration

```c
// Global Variable: PTR_EnableScanner_00944570
// Address:  0x944570
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc b0 57 00 00 00 00 00
// Decoded value:   0057b0dc

pointer PTR_EnableScanner_00944570 = 0057b0dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x326984` | CAEPoliceScannerAudioEntity::EnableScanner | CAEPoliceScannerAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x57b0dc` | CAEPoliceScannerAudioEntity::EnableScanner | — | — | DATA | No |
