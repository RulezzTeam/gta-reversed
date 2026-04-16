# Global `s_FESZ_CA_00840e04`

| Property | Value |
| -------- | ----- |
| **Address** | `0x840e04` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 45 53 5a 5f 43 41 00`

**Decoded Value:** `FESZ_CA`

### C-like Declaration

```c
// Global Variable: s_FESZ_CA_00840e04
// Address:  0x840e04
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 45 53 5a 5f 43 41 00
// Decoded value:   FESZ_CA

const char* s_FESZ_CA_00840e04 = "FESZ_CA";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4e73c0` | CPickup::FindStringForTextIndex | CPickup | DATA | No |
| `0x4e7b88` | CPickups::DoPickUpEffects | CPickups | PARAM | No |
| `0x4e7c3c` | CPickups::DoPickUpEffects | CPickups | PARAM | No |
| `0x4e5df8` | CPickup::Update | CPickup | PARAM | No |
| `0x4e6124` | CPickup::Update | CPickup | PARAM | No |
