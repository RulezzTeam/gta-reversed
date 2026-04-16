# Global `PTR_IsCriminalEvent_0092e000`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92e000` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `9c 11 4c 00 00 00 00 00`

**Decoded Value:** `004c119c`

### C-like Declaration

```c
// Global Variable: PTR_IsCriminalEvent_0092e000
// Address:  0x92e000
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 9c 11 4c 00 00 00 00 00
// Decoded value:   004c119c

pointer PTR_IsCriminalEvent_0092e000 = 004c119c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55afb0` | CAtomicModelInfo::SetupVehicleUpgradeFlags | CAtomicModelInfo | DATA | No |
| `0x55b010` | CAtomicModelInfo::SetupVehicleUpgradeFlags | CAtomicModelInfo | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4c119c` | CEvent::IsCriminalEvent | — | — | DATA | No |
