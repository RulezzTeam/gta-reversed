# Global `s_PU_HID_00840da7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x840da7` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 7 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `50 55 5f 48 49 44 00`

**Decoded Value:** `PU_HID`

### C-like Declaration

```c
// Global Variable: s_PU_HID_00840da7
// Address:  0x840da7
// Type:     TerminatedCString
// Size:     7 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 50 55 5f 48 49 44 00
// Decoded value:   PU_HID

const char* s_PU_HID_00840da7 = "PU_HID";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4e63a0` | CPickup::Update | CPickup | PARAM | No |
| `0x4e63ac` | CPickup::Update | CPickup | PARAM | No |
