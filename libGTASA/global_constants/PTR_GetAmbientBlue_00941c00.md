# Global `PTR_GetAmbientBlue_00941c00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941c00` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7c 42 60 00 00 00 00 00`

**Decoded Value:** `0060427c`

### C-like Declaration

```c
// Global Variable: PTR_GetAmbientBlue_00941c00
// Address:  0x941c00
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7c 42 60 00 00 00 00 00
// Decoded value:   0060427c

pointer PTR_GetAmbientBlue_00941c00 = 0060427c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3216a4` | CTimeCycle::GetAmbientBlue | CTimeCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x60427c` | CTimeCycle::GetAmbientBlue | — | — | DATA | No |
