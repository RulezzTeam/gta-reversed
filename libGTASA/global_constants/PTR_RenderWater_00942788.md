# Global `PTR_RenderWater_00942788`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942788` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 bc 7b 00 00 00 00 00`

**Decoded Value:** `007bbca4`

### C-like Declaration

```c
// Global Variable: PTR_RenderWater_00942788
// Address:  0x942788
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 bc 7b 00 00 00 00 00
// Decoded value:   007bbca4

pointer PTR_RenderWater_00942788 = 007bbca4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322db4` | CWaterLevel::RenderWater | CWaterLevel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7bbca4` | CWaterLevel::RenderWater | — | — | DATA | No |
