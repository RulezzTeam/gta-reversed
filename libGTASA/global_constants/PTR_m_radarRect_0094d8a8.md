# Global `PTR_m_radarRect_0094d8a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d8a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `14 46 d2 00 00 00 00 00`

**Decoded Value:** `00d24614`

### C-like Declaration

```c
// Global Variable: PTR_m_radarRect_0094d8a8
// Address:  0x94d8a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 14 46 d2 00 00 00 00 00
// Decoded value:   00d24614

pointer PTR_m_radarRect_0094d8a8 = 00d24614;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x623a20` | CRadar::DrawRadarMap | CRadar | READ | No |
| `0x629154` | — | — | READ | No |
| `0x6281b0` | CRadar::SetupRadarRect | CRadar | READ | No |
| `0x33621c` | _GLOBAL__sub_I_Radar.cpp | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd24614` | — | — | — | DATA | No |
