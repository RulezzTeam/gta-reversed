# Global `PTR_DoHeadLightBeam_00940c90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940c90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `44 47 7b 00 00 00 00 00`

**Decoded Value:** `007b4744`

### C-like Declaration

```c
// Global Variable: PTR_DoHeadLightBeam_00940c90
// Address:  0x940c90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 44 47 7b 00 00 00 00 00
// Decoded value:   007b4744

pointer PTR_DoHeadLightBeam_00940c90 = 007b4744;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31f7c4` | CVehicle::DoHeadLightBeam | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7b4744` | CVehicle::DoHeadLightBeam | — | — | DATA | No |
