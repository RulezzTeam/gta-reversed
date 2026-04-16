# Global `PTR_SetEnvironmentMapCB_0094c198`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c198` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3c 08 56 00 00 00 00 00`

**Decoded Value:** `0056083c`

### C-like Declaration

```c
// Global Variable: PTR_SetEnvironmentMapCB_0094c198
// Address:  0x94c198
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3c 08 56 00 00 00 00 00
// Decoded value:   0056083c

pointer PTR_SetEnvironmentMapCB_0094c198 = 0056083c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55f180` | CVehicleModelInfo::SetEnvironmentMapAtomicCB | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56083c` | CVehicleModelInfo::SetEnvironmentMapCB | — | — | DATA | No |
