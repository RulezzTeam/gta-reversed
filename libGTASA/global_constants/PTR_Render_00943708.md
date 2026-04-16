# Global `PTR_Render_00943708`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943708` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `6c e1 53 00 00 00 00 00`

**Decoded Value:** `0053e16c`

### C-like Declaration

```c
// Global Variable: PTR_Render_00943708
// Address:  0x943708
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 6c e1 53 00 00 00 00 00
// Decoded value:   0053e16c

pointer PTR_Render_00943708 = 0053e16c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x324cb4` | FxManager_c::Render | FxManager_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53e16c` | FxManager_c::Render | — | — | DATA | No |
