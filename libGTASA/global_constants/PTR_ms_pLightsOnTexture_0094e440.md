# Global `PTR_ms_pLightsOnTexture_0094e440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e440` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 da c8 00 00 00 00 00`

**Decoded Value:** `00c8da20`

### C-like Declaration

```c
// Global Variable: PTR_ms_pLightsOnTexture_0094e440
// Address:  0x94e440
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 da c8 00 00 00 00 00
// Decoded value:   00c8da20

pointer PTR_ms_pLightsOnTexture_0094e440 = 00c8da20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x653ccc` | CVehicleModelInfo::SetupCommonData | CVehicleModelInfo | READ | No |
| `0x5602b8` | CVehicleModelInfo::SetEditableMaterialsCB | CVehicleModelInfo | READ | No |
| `0x55de4c` | CVehicleModelInfo::ShutdownLightTexture | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xc8da20` | — | — | — | DATA | No |
