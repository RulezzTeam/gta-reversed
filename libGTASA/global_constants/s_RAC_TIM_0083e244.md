# Global `s_RAC_TIM_0083e244`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83e244` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `52 41 43 5f 54 49 4d 00`

**Decoded Value:** `RAC_TIM`

### C-like Declaration

```c
// Global Variable: s_RAC_TIM_0083e244
// Address:  0x83e244
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 52 41 43 5f 54 49 4d 00
// Decoded value:   RAC_TIM

const char* s_RAC_TIM_0083e244 = "RAC_TIM";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4c8d88` | CDarkel::DrawMessages | CDarkel | PARAM | No |
| `0x47f964` | CWidgetRacing::Draw | CWidgetRacing | PARAM | No |
| `0x47fb04` | CWidgetRacing::Draw | CWidgetRacing | PARAM | No |
