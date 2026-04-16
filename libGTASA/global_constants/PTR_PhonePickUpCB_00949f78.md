# Global `PTR_PhonePickUpCB_00949f78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949f78` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 34 4e 00 00 00 00 00`

**Decoded Value:** `004e34d0`

### C-like Declaration

```c
// Global Variable: PTR_PhonePickUpCB_00949f78
// Address:  0x949f78
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 34 4e 00 00 00 00 00
// Decoded value:   004e34d0

pointer PTR_PhonePickUpCB_00949f78 = 004e34d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4e3c14` | CPhoneInfo::Update | CPhoneInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4e34d0` | PhonePickUpCB | — | — | DATA | No |
