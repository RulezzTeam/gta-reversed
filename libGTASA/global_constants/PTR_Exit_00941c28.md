# Global `PTR_Exit_00941c28`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941c28` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac 06 64 00 00 00 00 00`

**Decoded Value:** `006406ac`

### C-like Declaration

```c
// Global Variable: PTR_Exit_00941c28
// Address:  0x941c28
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac 06 64 00 00 00 00 00
// Decoded value:   006406ac

pointer PTR_Exit_00941c28 = 006406ac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3216f4` | ProcObjectMan_c::Exit | ProcObjectMan_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6406ac` | ProcObjectMan_c::Exit | — | — | DATA | No |
