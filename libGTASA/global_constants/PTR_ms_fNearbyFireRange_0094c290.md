# Global `PTR_ms_fNearbyFireRange_0094c290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c290` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 d7 85 00 00 00 00 00`

**Decoded Value:** `0085d7a4`

### C-like Declaration

```c
// Global Variable: PTR_ms_fNearbyFireRange_0094c290
// Address:  0x94c290
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 d7 85 00 00 00 00 00
// Decoded value:   0085d7a4

pointer PTR_ms_fNearbyFireRange_0094c290 = 0085d7a4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7668b4` | CTaskComplexExtinguishFires::CreateFirstSubTask | CTaskComplexExtinguishFires | READ | No |
| `0x7669b4` | CTaskComplexExtinguishFires::ControlSubTask | CTaskComplexExtinguishFires | READ | No |
| `0x766a4c` | CTaskComplexExtinguishFires::ControlSubTask | CTaskComplexExtinguishFires | READ | No |
| `0x766640` | CTaskComplexExtinguishFires::CreateNextSubTask | CTaskComplexExtinguishFires | READ | No |
| `0x7666c0` | CTaskComplexExtinguishFires::CreateNextSubTask | CTaskComplexExtinguishFires | READ | No |
| `0x766810` | CTaskComplexExtinguishFires::GetNearestFire | CTaskComplexExtinguishFires | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x85d7a4` | — | — | — | DATA | No |
