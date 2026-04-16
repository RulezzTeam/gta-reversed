# Global `PTR_Render_00943e20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943e20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 b0 63 00 00 00 00 00`

**Decoded Value:** `0063b028`

### C-like Declaration

```c
// Global Variable: PTR_Render_00943e20
// Address:  0x943e20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 b0 63 00 00 00 00 00
// Decoded value:   0063b028

pointer PTR_Render_00943e20 = 0063b028;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x325ae4` | BreakManager_c::Render | BreakManager_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x63b028` | BreakManager_c::Render | — | — | DATA | No |
