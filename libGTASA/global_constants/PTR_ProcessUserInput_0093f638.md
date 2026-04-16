# Global `PTR_ProcessUserInput_0093f638`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f638` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 70 61 00 00 00 00 00`

**Decoded Value:** `00617030`

### C-like Declaration

```c
// Global Variable: PTR_ProcessUserInput_0093f638
// Address:  0x93f638
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 70 61 00 00 00 00 00
// Decoded value:   00617030

pointer PTR_ProcessUserInput_0093f638 = 00617030;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31cb14` | CMenuManager::ProcessUserInput | CMenuManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x617030` | CMenuManager::ProcessUserInput | — | — | DATA | No |
