# Global `PTR_WaterLevelInitialise_009417e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9417e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 86 7b 00 00 00 00 00`

**Decoded Value:** `007b8688`

### C-like Declaration

```c
// Global Variable: PTR_WaterLevelInitialise_009417e0
// Address:  0x9417e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 86 7b 00 00 00 00 00
// Decoded value:   007b8688

pointer PTR_WaterLevelInitialise_009417e0 = 007b8688;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320e64` | CWaterLevel::WaterLevelInitialise | CWaterLevel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7b8688` | CWaterLevel::WaterLevelInitialise | — | — | DATA | No |
