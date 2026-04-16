# Global `PTR_MakePlayerGroupDisappear_00941300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941300` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `24 85 6c 00 00 00 00 00`

**Decoded Value:** `006c8524`

### C-like Declaration

```c
// Global Variable: PTR_MakePlayerGroupDisappear_00941300
// Address:  0x941300
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 24 85 6c 00 00 00 00 00
// Decoded value:   006c8524

pointer PTR_MakePlayerGroupDisappear_00941300 = 006c8524;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3204a4` | CPlayerPed::MakePlayerGroupDisappear | CPlayerPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6c8524` | CPlayerPed::MakePlayerGroupDisappear | — | — | DATA | No |
