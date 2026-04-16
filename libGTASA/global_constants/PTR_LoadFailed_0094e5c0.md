# Global `PTR_LoadFailed_0094e5c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e5c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0c 68 46 00 00 00 00 00`

**Decoded Value:** `0046680c`

### C-like Declaration

```c
// Global Variable: PTR_LoadFailed_0094e5c0
// Address:  0x94e5c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0c 68 46 00 00 00 00 00
// Decoded value:   0046680c

pointer PTR_LoadFailed_0094e5c0 = 0046680c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x466760` | LoadScreen::LoadScreenSelection::Load | LoadScreenSelection | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x46680c` | LoadScreen::LoadScreenSelection::LoadFailed | — | — | DATA | No |
