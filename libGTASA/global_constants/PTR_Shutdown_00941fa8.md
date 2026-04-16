# Global `PTR_Shutdown_00941fa8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941fa8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 f3 48 00 00 00 00 00`

**Decoded Value:** `0048f370`

### C-like Declaration

```c
// Global Variable: PTR_Shutdown_00941fa8
// Address:  0x941fa8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 f3 48 00 00 00 00 00
// Decoded value:   0048f370

pointer PTR_Shutdown_00941fa8 = 0048f370;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x321df4` | CPlantMgr::Shutdown | CPlantMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x48f370` | CPlantMgr::Shutdown | — | — | DATA | No |
