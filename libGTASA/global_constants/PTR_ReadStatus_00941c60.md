# Global `PTR_ReadStatus_00941c60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941c60` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 8f 4c 00 00 00 00 00`

**Decoded Value:** `004c8f18`

### C-like Declaration

```c
// Global Variable: PTR_ReadStatus_00941c60
// Address:  0x941c60
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 8f 4c 00 00 00 00 00
// Decoded value:   004c8f18

pointer PTR_ReadStatus_00941c60 = 004c8f18;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x321764` | CDarkel::ReadStatus | CDarkel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4c8f18` | CDarkel::ReadStatus | — | — | DATA | No |
