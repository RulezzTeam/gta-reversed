# Global `PTR_SwitchOffMenu_0093f428`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f428` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 0f 62 00 00 00 00 00`

**Decoded Value:** `00620fc8`

### C-like Declaration

```c
// Global Variable: PTR_SwitchOffMenu_0093f428
// Address:  0x93f428
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 0f 62 00 00 00 00 00
// Decoded value:   00620fc8

pointer PTR_SwitchOffMenu_0093f428 = 00620fc8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31c6f4` | CMenuSystem::SwitchOffMenu | CMenuSystem | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x620fc8` | CMenuSystem::SwitchOffMenu | — | — | DATA | No |
