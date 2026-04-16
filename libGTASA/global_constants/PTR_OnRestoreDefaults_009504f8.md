# Global `PTR_OnRestoreDefaults_009504f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9504f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 3a 46 00 00 00 00 00`

**Decoded Value:** `00463af8`

### C-like Declaration

```c
// Global Variable: PTR_OnRestoreDefaults_009504f8
// Address:  0x9504f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 3a 46 00 00 00 00 00
// Decoded value:   00463af8

pointer PTR_OnRestoreDefaults_009504f8 = 00463af8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4638d4` | AudioScreen::AudioScreen | AudioScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x463af8` | AudioScreen::OnRestoreDefaults | — | — | DATA | No |
