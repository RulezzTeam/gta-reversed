# Global `PTR_Flush_00941a08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941a08` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 ae 6a 00 00 00 00 00`

**Decoded Value:** `006aaee8`

### C-like Declaration

```c
// Global Variable: PTR_Flush_00941a08
// Address:  0x941a08
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 ae 6a 00 00 00 00 00
// Decoded value:   006aaee8

pointer PTR_Flush_00941a08 = 006aaee8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3212b4` | CPedGroupMembership::Flush | CPedGroupMembership | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6aaee8` | CPedGroupMembership::Flush | — | — | DATA | No |
