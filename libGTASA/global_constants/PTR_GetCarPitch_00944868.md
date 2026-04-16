# Global `PTR_GetCarPitch_00944868`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944868` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `bc 0c 78 00 00 00 00 00`

**Decoded Value:** `00780cbc`

### C-like Declaration

```c
// Global Variable: PTR_GetCarPitch_00944868
// Address:  0x944868
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): bc 0c 78 00 00 00 00 00
// Decoded value:   00780cbc

pointer PTR_GetCarPitch_00944868 = 00780cbc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x326f74` | CAutomobile::GetCarPitch | CAutomobile | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x780cbc` | CAutomobile::GetCarPitch | — | — | DATA | No |
