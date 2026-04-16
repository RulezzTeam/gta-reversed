# Global `PTR_GetZoneInfo_009454a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9454a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `34 30 61 00 00 00 00 00`

**Decoded Value:** `00613034`

### C-like Declaration

```c
// Global Variable: PTR_GetZoneInfo_009454a0
// Address:  0x9454a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 34 30 61 00 00 00 00 00
// Decoded value:   00613034

pointer PTR_GetZoneInfo_009454a0 = 00613034;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3287e4` | CTheZones::GetZoneInfo | CTheZones | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x613034` | CTheZones::GetZoneInfo | — | — | DATA | No |
