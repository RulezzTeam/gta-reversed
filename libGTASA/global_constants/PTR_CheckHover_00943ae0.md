# Global `PTR_CheckHover_00943ae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943ae0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3c ad 61 00 00 00 00 00`

**Decoded Value:** `0061ad3c`

### C-like Declaration

```c
// Global Variable: PTR_CheckHover_00943ae0
// Address:  0x943ae0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3c ad 61 00 00 00 00 00
// Decoded value:   0061ad3c

pointer PTR_CheckHover_00943ae0 = 0061ad3c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x325464` | CMenuManager::CheckHover | CMenuManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x61ad3c` | CMenuManager::CheckHover | — | — | DATA | No |
