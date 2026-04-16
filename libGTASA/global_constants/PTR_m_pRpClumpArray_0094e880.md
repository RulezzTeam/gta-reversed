# Global `PTR_m_pRpClumpArray_0094e880`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e880` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 bb df 00 00 00 00 00`

**Decoded Value:** `00dfbb28`

### C-like Declaration

```c
// Global Variable: PTR_m_pRpClumpArray_0094e880
// Address:  0x94e880
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 bb df 00 00 00 00 00
// Decoded value:   00dfbb28

pointer PTR_m_pRpClumpArray_0094e880 = 00dfbb28;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e3980` | C3dMarkers::User3dMarkersDraw | C3dMarkers | READ | No |
| `0x7e3bc4` | C3dMarkers::DirectionArrowsDraw | C3dMarkers | READ | No |
| `0x7e7350` | C3dMarker::AddMarker | C3dMarker | READ | No |
| `0x7e7370` | C3dMarker::AddMarker | C3dMarker | READ | No |
| `0x7e7360` | C3dMarker::AddMarker | C3dMarker | READ | No |
| `0x7e4268` | C3dMarkers::Init | C3dMarkers | READ | No |
| `0x7e4564` | C3dMarkers::Shutdown | C3dMarkers | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdfbb28` | — | — | — | DATA | No |
