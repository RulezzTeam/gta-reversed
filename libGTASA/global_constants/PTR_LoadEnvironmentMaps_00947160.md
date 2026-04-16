# Global `PTR_LoadEnvironmentMaps_00947160`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947160` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `5c 07 56 00 00 00 00 00`

**Decoded Value:** `0056075c`

### C-like Declaration

```c
// Global Variable: PTR_LoadEnvironmentMaps_00947160
// Address:  0x947160
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 5c 07 56 00 00 00 00 00
// Decoded value:   0056075c

pointer PTR_LoadEnvironmentMaps_00947160 = 0056075c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32c164` | CVehicleModelInfo::LoadEnvironmentMaps | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56075c` | CVehicleModelInfo::LoadEnvironmentMaps | — | — | DATA | No |
