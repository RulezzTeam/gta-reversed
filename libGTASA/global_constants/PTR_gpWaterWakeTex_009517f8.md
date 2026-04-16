# Global `PTR_gpWaterWakeTex_009517f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9517f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 d0 db 00 00 00 00 00`

**Decoded Value:** `00dbd078`

### C-like Declaration

```c
// Global Variable: PTR_gpWaterWakeTex_009517f8
// Address:  0x9517f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 d0 db 00 00 00 00 00
// Decoded value:   00dbd078

pointer PTR_gpWaterWakeTex_009517f8 = 00dbd078;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7b98d4` | CWaterLevel::Shutdown | CWaterLevel | READ | No |
| `0x7b8c38` | CWaterLevel::WaterLevelInitialise | CWaterLevel | READ | No |
| `0x7bcab0` | CWaterLevel::RenderBoatWakes | CWaterLevel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdbd078` | — | — | — | DATA | No |
