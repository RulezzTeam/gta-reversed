# Global `PTR_SetEnvironmentMapAtomicCB_0094afd8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94afd8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `64 f1 55 00 00 00 00 00`

**Decoded Value:** `0055f164`

### C-like Declaration

```c
// Global Variable: PTR_SetEnvironmentMapAtomicCB_0094afd8
// Address:  0x94afd8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 64 f1 55 00 00 00 00 00
// Decoded value:   0055f164

pointer PTR_SetEnvironmentMapAtomicCB_0094afd8 = 0055f164;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55f1a8` | CVehicleModelInfo::DisableEnvMap | CVehicleModelInfo | READ | No |
| `0x55eeb8` | CVehicleModelInfo::CreateInstance | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x55f164` | CVehicleModelInfo::SetEnvironmentMapAtomicCB | — | — | DATA | No |
