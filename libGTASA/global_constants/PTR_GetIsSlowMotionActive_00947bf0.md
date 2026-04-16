# Global `PTR_GetIsSlowMotionActive_00947bf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947bf0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 49 60 00 00 00 00 00`

**Decoded Value:** `00604918`

### C-like Declaration

```c
// Global Variable: PTR_GetIsSlowMotionActive_00947bf0
// Address:  0x947bf0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 49 60 00 00 00 00 00
// Decoded value:   00604918

pointer PTR_GetIsSlowMotionActive_00947bf0 = 00604918;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32d684` | CTimer::GetIsSlowMotionActive | CTimer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x604918` | CTimer::GetIsSlowMotionActive | — | — | DATA | No |
