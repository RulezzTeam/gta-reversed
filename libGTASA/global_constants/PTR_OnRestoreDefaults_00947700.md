# Global `PTR_OnRestoreDefaults_00947700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947700` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 b4 45 00 00 00 00 00`

**Decoded Value:** `0045b428`

### C-like Declaration

```c
// Global Variable: PTR_OnRestoreDefaults_00947700
// Address:  0x947700
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 b4 45 00 00 00 00 00
// Decoded value:   0045b428

pointer PTR_OnRestoreDefaults_00947700 = 0045b428;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32cca4` | SelectScreen::OnRestoreDefaults | SelectScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x45b428` | SelectScreen::OnRestoreDefaults | — | — | DATA | No |
