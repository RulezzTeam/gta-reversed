# Global `s_PROP_4_00840dfd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x840dfd` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 7 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `50 52 4f 50 5f 34 00`

**Decoded Value:** `PROP_4`

### C-like Declaration

```c
// Global Variable: s_PROP_4_00840dfd
// Address:  0x840dfd
// Type:     TerminatedCString
// Size:     7 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 50 52 4f 50 5f 34 00
// Decoded value:   PROP_4

const char* s_PROP_4_00840dfd = "PROP_4";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4e73b4` | CPickup::FindStringForTextIndex | CPickup | DATA | No |
| `0x4e7b7c` | CPickups::DoPickUpEffects | CPickups | PARAM | No |
| `0x4e7c30` | CPickups::DoPickUpEffects | CPickups | PARAM | No |
| `0x4e66d0` | CPickups::GenerateNewOne | CPickups | PARAM | No |
| `0x4e6834` | CPickup::FindTextIndexForString | CPickup | PARAM | No |
| `0x4e5dec` | CPickup::Update | CPickup | PARAM | No |
| `0x4e6118` | CPickup::Update | CPickup | PARAM | No |
