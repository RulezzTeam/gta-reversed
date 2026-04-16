# Global `PTR_DoSettingsBeforeStartingAGame_0093e608`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e608` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `34 7b 61 00 00 00 00 00`

**Decoded Value:** `00617b34`

### C-like Declaration

```c
// Global Variable: PTR_DoSettingsBeforeStartingAGame_0093e608
// Address:  0x93e608
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 34 7b 61 00 00 00 00 00
// Decoded value:   00617b34

pointer PTR_DoSettingsBeforeStartingAGame_0093e608 = 00617b34;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31aab4` | CMenuManager::DoSettingsBeforeStartingAGame | CMenuManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x617b34` | CMenuManager::DoSettingsBeforeStartingAGame | — | — | DATA | No |
