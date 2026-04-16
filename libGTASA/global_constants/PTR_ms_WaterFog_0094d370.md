# Global `PTR_ms_WaterFog_0094d370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d370` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `14 cd db 00 00 00 00 00`

**Decoded Value:** `00dbcd14`

### C-like Declaration

```c
// Global Variable: PTR_ms_WaterFog_0094d370
// Address:  0x94d370
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 14 cd db 00 00 00 00 00
// Decoded value:   00dbcd14

pointer PTR_ms_WaterFog_0094d370 = 00dbcd14;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c04e8` | CWaterLevel::RenderWaterFog | CWaterLevel | READ | No |
| `0x7be734` | CWaterLevel::SetUpWaterFog | CWaterLevel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdbcd14` | — | — | — | DATA | No |
