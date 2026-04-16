# Global `PTR_Process_00940660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940660` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 26 6b 00 00 00 00 00`

**Decoded Value:** `006b26b0`

### C-like Declaration

```c
// Global Variable: PTR_Process_00940660
// Address:  0x940660
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 26 6b 00 00 00 00 00
// Decoded value:   006b26b0

pointer PTR_Process_00940660 = 006b26b0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31eb64` | CPedGroups::Process | CPedGroups | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6b26b0` | CPedGroups::Process | — | — | DATA | No |
