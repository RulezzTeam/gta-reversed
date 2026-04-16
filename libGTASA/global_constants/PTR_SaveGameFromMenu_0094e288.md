# Global `PTR_SaveGameFromMenu_0094e288`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e288` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3e de d1 00 00 00 00 00`

**Decoded Value:** `00d1de3e`

### C-like Declaration

```c
// Global Variable: PTR_SaveGameFromMenu_0094e288
// Address:  0x94e288
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3e de d1 00 00 00 00 00
// Decoded value:   00d1de3e

pointer PTR_SaveGameFromMenu_0094e288 = 00d1de3e;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6169f0` | CMenuManager::SwitchToNewScreen | CMenuManager | READ | No |
| `0x616d30` | CMenuManager::ProcessFileActions | CMenuManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd1de3e` | — | — | — | DATA | No |
