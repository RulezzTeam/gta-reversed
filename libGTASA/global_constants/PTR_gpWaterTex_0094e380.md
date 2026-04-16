# Global `PTR_gpWaterTex_0094e380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e380` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 d0 db 00 00 00 00 00`

**Decoded Value:** `00dbd068`

### C-like Declaration

```c
// Global Variable: PTR_gpWaterTex_0094e380
// Address:  0x94e380
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 d0 db 00 00 00 00 00
// Decoded value:   00dbd068

pointer PTR_gpWaterTex_0094e380 = 00dbd068;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7bc2b0` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7b98a4` | CWaterLevel::Shutdown | CWaterLevel | READ | No |
| `0x7b8bf0` | CWaterLevel::WaterLevelInitialise | CWaterLevel | READ | No |
| `0x78d920` | CBoat::Render | CBoat | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdbd068` | — | — | — | DATA | No |
