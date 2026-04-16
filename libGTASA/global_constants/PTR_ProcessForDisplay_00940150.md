# Global `PTR_ProcessForDisplay_00940150`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940150` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 ae 4d 00 00 00 00 00`

**Decoded Value:** `004dae30`

### C-like Declaration

```c
// Global Variable: PTR_ProcessForDisplay_00940150
// Address:  0x940150
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 ae 4d 00 00 00 00 00
// Decoded value:   004dae30

pointer PTR_ProcessForDisplay_00940150 = 004dae30;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e144` | COnscreenTimer::ProcessForDisplay | COnscreenTimer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4dae30` | COnscreenTimer::ProcessForDisplay | — | — | DATA | No |
