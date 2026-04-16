# Global `PTR_PhonePutDownCB_00950788`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950788` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 36 4e 00 00 00 00 00`

**Decoded Value:** `004e36a0`

### C-like Declaration

```c
// Global Variable: PTR_PhonePutDownCB_00950788
// Address:  0x950788
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 36 4e 00 00 00 00 00
// Decoded value:   004e36a0

pointer PTR_PhonePutDownCB_00950788 = 004e36a0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4e39b8` | CPhoneInfo::Update | CPhoneInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4e36a0` | PhonePutDownCB | — | — | DATA | No |
