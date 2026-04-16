# Global `PTR_CVehicleModelInfo_00944198`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944198` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 df 55 00 00 00 00 00`

**Decoded Value:** `0055df50`

### C-like Declaration

```c
// Global Variable: PTR_CVehicleModelInfo_00944198
// Address:  0x944198
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 df 55 00 00 00 00 00
// Decoded value:   0055df50

pointer PTR_CVehicleModelInfo_00944198 = 0055df50;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3261d4` | CVehicleModelInfo::CVehicleModelInfo | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x55df50` | CVehicleModelInfo::CVehicleModelInfo | — | — | DATA | No |
