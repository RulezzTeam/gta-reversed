# Global `ms_fNearbyFireRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85d7a4` |
| **Type** | `float` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PedIntelligence.h:734

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 a0 41`

**Decoded Value:** `20`

### C-like Declaration

```c
// Global Variable: ms_fNearbyFireRange
// Address:  0x85d7a4
// Type:     float
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  PedIntelligence.h:734

// Raw bytes (hex): 00 00 a0 41
// Decoded value:   20

float ms_fNearbyFireRange = 20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c290` | — | — | DATA | No |
| `0x7668c4` | CTaskComplexExtinguishFires::CreateFirstSubTask | CTaskComplexExtinguishFires | READ | No |
| `0x7669c4` | CTaskComplexExtinguishFires::ControlSubTask | CTaskComplexExtinguishFires | READ | No |
| `0x766a5c` | CTaskComplexExtinguishFires::ControlSubTask | CTaskComplexExtinguishFires | READ | No |
| `0x766650` | CTaskComplexExtinguishFires::CreateNextSubTask | CTaskComplexExtinguishFires | READ | No |
| `0x7666d0` | CTaskComplexExtinguishFires::CreateNextSubTask | CTaskComplexExtinguishFires | READ | No |
| `0x766820` | CTaskComplexExtinguishFires::GetNearestFire | CTaskComplexExtinguishFires | READ | No |
