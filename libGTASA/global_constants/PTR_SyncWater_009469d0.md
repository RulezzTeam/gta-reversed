# Global `PTR_SyncWater_009469d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9469d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 ff 7b 00 00 00 00 00`

**Decoded Value:** `007bff68`

### C-like Declaration

```c
// Global Variable: PTR_SyncWater_009469d0
// Address:  0x9469d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 ff 7b 00 00 00 00 00
// Decoded value:   007bff68

pointer PTR_SyncWater_009469d0 = 007bff68;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32b244` | CWaterLevel::SyncWater | CWaterLevel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7bff68` | CWaterLevel::SyncWater | — | — | DATA | No |
