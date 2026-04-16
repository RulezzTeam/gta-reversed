# Global `PTR_MessageScreen_00948b80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948b80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 63 61 00 00 00 00 00`

**Decoded Value:** `006163d8`

### C-like Declaration

```c
// Global Variable: PTR_MessageScreen_00948b80
// Address:  0x948b80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 63 61 00 00 00 00 00
// Decoded value:   006163d8

pointer PTR_MessageScreen_00948b80 = 006163d8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32f5a4` | CMenuManager::MessageScreen | CMenuManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6163d8` | CMenuManager::MessageScreen | — | — | DATA | No |
