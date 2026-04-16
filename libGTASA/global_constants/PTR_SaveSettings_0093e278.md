# Global `PTR_SaveSettings_0093e278`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e278` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 99 61 00 00 00 00 00`

**Decoded Value:** `006199f8`

### C-like Declaration

```c
// Global Variable: PTR_SaveSettings_0093e278
// Address:  0x93e278
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 99 61 00 00 00 00 00
// Decoded value:   006199f8

pointer PTR_SaveSettings_0093e278 = 006199f8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31a394` | CMenuManager::SaveSettings | CMenuManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6199f8` | CMenuManager::SaveSettings | — | — | DATA | No |
