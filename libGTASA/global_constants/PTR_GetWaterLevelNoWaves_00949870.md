# Global `PTR_GetWaterLevelNoWaves_00949870`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949870` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc a8 7b 00 00 00 00 00`

**Decoded Value:** `007ba8dc`

### C-like Declaration

```c
// Global Variable: PTR_GetWaterLevelNoWaves_00949870
// Address:  0x949870
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc a8 7b 00 00 00 00 00
// Decoded value:   007ba8dc

pointer PTR_GetWaterLevelNoWaves_00949870 = 007ba8dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330f84` | CWaterLevel::GetWaterLevelNoWaves | CWaterLevel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7ba8dc` | CWaterLevel::GetWaterLevelNoWaves | — | — | DATA | No |
