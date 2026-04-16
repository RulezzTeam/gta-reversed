# Global `PTR_ProcessPed_00943e18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943e18` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `6c f9 6e 00 00 00 00 00`

**Decoded Value:** `006ef96c`

### C-like Declaration

```c
// Global Variable: PTR_ProcessPed_00943e18
// Address:  0x943e18
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 6c f9 6e 00 00 00 00 00
// Decoded value:   006ef96c

pointer PTR_ProcessPed_00943e18 = 006ef96c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x325ad4` | CTaskSimpleSetStayInSamePlace::ProcessPed | CTaskSimpleSetStayInSamePlace | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6ef96c` | CTaskSimpleSetStayInSamePlace::ProcessPed | — | — | DATA | No |
