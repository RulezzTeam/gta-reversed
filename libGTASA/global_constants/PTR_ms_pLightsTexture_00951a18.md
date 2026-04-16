# Global `PTR_ms_pLightsTexture_00951a18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951a18` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 da c8 00 00 00 00 00`

**Decoded Value:** `00c8da18`

### C-like Declaration

```c
// Global Variable: PTR_ms_pLightsTexture_00951a18
// Address:  0x951a18
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 da c8 00 00 00 00 00
// Decoded value:   00c8da18

pointer PTR_ms_pLightsTexture_00951a18 = 00c8da18;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x653cb0` | CVehicleModelInfo::SetupCommonData | CVehicleModelInfo | READ | No |
| `0x5600a8` | CVehicleModelInfo::SetEditableMaterialsCB | CVehicleModelInfo | READ | No |
| `0x55de34` | CVehicleModelInfo::ShutdownLightTexture | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xc8da18` | — | — | — | DATA | No |
