# Global `PTR_SetupLightFlags_00947978`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947978` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fc 0a 56 00 00 00 00 00`

**Decoded Value:** `00560afc`

### C-like Declaration

```c
// Global Variable: PTR_SetupLightFlags_00947978
// Address:  0x947978
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fc 0a 56 00 00 00 00 00
// Decoded value:   00560afc

pointer PTR_SetupLightFlags_00947978 = 00560afc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32d194` | CVehicleModelInfo::SetupLightFlags | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x560afc` | CVehicleModelInfo::SetupLightFlags | — | — | DATA | No |
