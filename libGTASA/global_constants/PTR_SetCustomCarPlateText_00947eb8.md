# Global `PTR_SetCustomCarPlateText_00947eb8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947eb8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `04 09 56 00 00 00 00 00`

**Decoded Value:** `00560904`

### C-like Declaration

```c
// Global Variable: PTR_SetCustomCarPlateText_00947eb8
// Address:  0x947eb8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 04 09 56 00 00 00 00 00
// Decoded value:   00560904

pointer PTR_SetCustomCarPlateText_00947eb8 = 00560904;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32dc14` | CVehicleModelInfo::SetCustomCarPlateText | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x560904` | CVehicleModelInfo::SetCustomCarPlateText | — | — | DATA | No |
