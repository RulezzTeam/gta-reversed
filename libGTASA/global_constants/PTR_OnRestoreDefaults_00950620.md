# Global `PTR_OnRestoreDefaults_00950620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950620` |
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
// Global Variable: PTR_OnRestoreDefaults_00950620
// Address:  0x950620
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 b4 45 00 00 00 00 00
// Decoded value:   0045b428

pointer PTR_OnRestoreDefaults_00950620 = 0045b428;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4634bc` | GameScreen::GameScreen | GameScreen | READ | No |
| `0x463704` | DisplayScreen::DisplayScreen | DisplayScreen | READ | No |
| `0x45b0e0` | ControlsScreen::ControlsScreen | ControlsScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x45b428` | SelectScreen::OnRestoreDefaults | — | — | DATA | No |
