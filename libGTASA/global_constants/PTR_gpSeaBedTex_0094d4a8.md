# Global `PTR_gpSeaBedTex_0094d4a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d4a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 d0 db 00 00 00 00 00`

**Decoded Value:** `00dbd070`

### C-like Declaration

```c
// Global Variable: PTR_gpSeaBedTex_0094d4a8
// Address:  0x94d4a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 d0 db 00 00 00 00 00
// Decoded value:   00dbd070

pointer PTR_gpSeaBedTex_0094d4a8 = 00dbd070;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7bbd94` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7b98bc` | CWaterLevel::Shutdown | CWaterLevel | READ | No |
| `0x7b8c14` | CWaterLevel::WaterLevelInitialise | CWaterLevel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdbd070` | — | — | — | DATA | No |
