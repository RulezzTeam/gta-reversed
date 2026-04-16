# Global `PTR_~CEvent_00932c70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x932c70` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `80 c3 54 00 00 00 00 00`

**Decoded Value:** `0054c380`

### C-like Declaration

```c
// Global Variable: PTR_~CEvent_00932c70
// Address:  0x932c70
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 80 c3 54 00 00 00 00 00
// Decoded value:   0054c380

undefined * PTR_~CEvent_00932c70 = 0054c380;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6bb1ac` | CMentalState::Process | CMentalState | DATA | No |
| `0x6bf68c` | CEventLowAngerAtPlayer::CloneEditable | CEventLowAngerAtPlayer | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x54c380` | CEvent::~CEvent | — | — | DATA | No |
