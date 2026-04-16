# Global `PTR_m_user3dMarkerColor_0094a710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a710` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b4 e4 df 00 00 00 00 00`

**Decoded Value:** `00dfe4b4`

### C-like Declaration

```c
// Global Variable: PTR_m_user3dMarkerColor_0094a710
// Address:  0x94a710
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b4 e4 df 00 00 00 00 00
// Decoded value:   00dfe4b4

pointer PTR_m_user3dMarkerColor_0094a710 = 00dfe4b4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e3900` | C3dMarkers::User3dMarkersDraw | C3dMarkers | READ | No |
| `0x7e3a68` | C3dMarkers::User3dMarkerAtomicCB | C3dMarkers | READ | No |
| `0x7e3bc8` | C3dMarkers::DirectionArrowsDraw | C3dMarkers | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdfe4b4` | — | — | — | DATA | No |
