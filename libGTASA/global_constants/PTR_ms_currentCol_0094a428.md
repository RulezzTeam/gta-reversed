# Global `PTR_ms_currentCol_0094a428`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a428` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `aa da c8 00 00 00 00 00`

**Decoded Value:** `00c8daaa`

### C-like Declaration

```c
// Global Variable: PTR_ms_currentCol_0094a428
// Address:  0x94a428
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): aa da c8 00 00 00 00 00
// Decoded value:   00c8daaa

pointer PTR_ms_currentCol_0094a428 = 00c8daaa;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5600cc` | CVehicleModelInfo::SetEditableMaterialsCB | CVehicleModelInfo | READ | No |
| `0x560170` | CVehicleModelInfo::SetEditableMaterialsCB | CVehicleModelInfo | READ | No |
| `0x5604d8` | CVehicleModelInfo::SetVehicleColour | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xc8daaa` | — | — | — | DATA | No |
