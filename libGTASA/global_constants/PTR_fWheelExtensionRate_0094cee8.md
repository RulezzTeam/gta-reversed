# Global `PTR_fWheelExtensionRate_0094cee8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cee8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 dc 98 00 00 00 00 00`

**Decoded Value:** `0098dc18`

### C-like Declaration

```c
// Global Variable: PTR_fWheelExtensionRate_0094cee8
// Address:  0x94cee8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 dc 98 00 00 00 00 00
// Decoded value:   0098dc18

pointer PTR_fWheelExtensionRate_0094cee8 = 0098dc18;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7981fc` | CMonsterTruck::ProcessControl | CMonsterTruck | READ | No |
| `0x7982ec` | CMonsterTruck::ExtendSuspension | CMonsterTruck | READ | No |
| `0x7983e0` | CMonsterTruck::ProcessControlCollisionCheck | CMonsterTruck | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98dc18` | — | — | — | DATA | No |
