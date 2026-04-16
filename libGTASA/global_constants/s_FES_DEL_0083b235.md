# Global `s_FES_DEL_0083b235`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83b235` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 45 53 5f 44 45 4c 00`

**Decoded Value:** `FES_DEL`

### C-like Declaration

```c
// Global Variable: s_FES_DEL_0083b235
// Address:  0x83b235
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 45 53 5f 44 45 4c 00
// Decoded value:   FES_DEL

const char* s_FES_DEL_0083b235 = "FES_DEL";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x45a650` | MainMenuScreen::OnStartGame | MainMenuScreen | DATA | No |
| `0x4668c0` | DeleteScreen::DeleteScreenSelection::HandleInput | DeleteScreenSelection | PARAM | No |
| `0x466008` | StartGameScreen::OnDeleteGame | StartGameScreen | PARAM | No |
