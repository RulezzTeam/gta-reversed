# Global `s_PROP_3X_00840df5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x840df5` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `50 52 4f 50 5f 33 58 00`

**Decoded Value:** `PROP_3X`

### C-like Declaration

```c
// Global Variable: s_PROP_3X_00840df5
// Address:  0x840df5
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 50 52 4f 50 5f 33 58 00
// Decoded value:   PROP_3X

const char* s_PROP_3X_00840df5 = "PROP_3X";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4e73a4` | CPickup::FindStringForTextIndex | CPickup | DATA | No |
| `0x4e7a84` | CPickups::DoPickUpEffects | CPickups | PARAM | No |
| `0x4e7b08` | CPickups::DoPickUpEffects | CPickups | PARAM | No |
| `0x4e66bc` | CPickups::GenerateNewOne | CPickups | PARAM | No |
| `0x4e6820` | CPickup::FindTextIndexForString | CPickup | PARAM | No |
| `0x4e5b68` | CPickup::Update | CPickup | PARAM | No |
| `0x4e610c` | CPickup::Update | CPickup | PARAM | No |
| `0x4e6138` | CPickup::Update | CPickup | PARAM | No |
