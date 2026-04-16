# Global `PTR_GetAmbientRed_BeforeBrightness_00945640`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945640` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc 42 60 00 00 00 00 00`

**Decoded Value:** `006042cc`

### C-like Declaration

```c
// Global Variable: PTR_GetAmbientRed_BeforeBrightness_00945640
// Address:  0x945640
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc 42 60 00 00 00 00 00
// Decoded value:   006042cc

pointer PTR_GetAmbientRed_BeforeBrightness_00945640 = 006042cc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x328b24` | CTimeCycle::GetAmbientRed_BeforeBrightness | CTimeCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6042cc` | CTimeCycle::GetAmbientRed_BeforeBrightness | — | — | DATA | No |
