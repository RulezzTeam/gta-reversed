# Global `PTR_SwitchToNewScreen_00942910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942910` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 69 61 00 00 00 00 00`

**Decoded Value:** `006169a4`

### C-like Declaration

```c
// Global Variable: PTR_SwitchToNewScreen_00942910
// Address:  0x942910
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 69 61 00 00 00 00 00
// Decoded value:   006169a4

pointer PTR_SwitchToNewScreen_00942910 = 006169a4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3230c4` | CMenuManager::SwitchToNewScreen | CMenuManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6169a4` | CMenuManager::SwitchToNewScreen | — | — | DATA | No |
