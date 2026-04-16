# Global `PTR_AddWheelUpgrade_009422c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9422c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fc 06 56 00 00 00 00 00`

**Decoded Value:** `005606fc`

### C-like Declaration

```c
// Global Variable: PTR_AddWheelUpgrade_009422c0
// Address:  0x9422c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fc 06 56 00 00 00 00 00
// Decoded value:   005606fc

pointer PTR_AddWheelUpgrade_009422c0 = 005606fc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322424` | CVehicleModelInfo::AddWheelUpgrade | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5606fc` | CVehicleModelInfo::AddWheelUpgrade | — | — | DATA | No |
