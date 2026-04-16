# Global `PTR_m_ElementsOnQuadsAndTrianglesList_00951c40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951c40` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d4 cb db 00 00 00 00 00`

**Decoded Value:** `00dbcbd4`

### C-like Declaration

```c
// Global Variable: PTR_m_ElementsOnQuadsAndTrianglesList_00951c40
// Address:  0x951c40
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d4 cb db 00 00 00 00 00
// Decoded value:   00dbcbd4

pointer PTR_m_ElementsOnQuadsAndTrianglesList_00951c40 = 00dbcbd4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7b9150` | CWaterLevel::FillQuadsAndTrianglesList | CWaterLevel | READ | No |
| `0x7b9690` | CWaterLevel::AddToQuadsAndTrianglesList | CWaterLevel | READ | No |
| `0x7b9708` | CWaterLevel::AddToQuadsAndTrianglesList | CWaterLevel | READ | No |
| `0x7b96dc` | CWaterLevel::AddToQuadsAndTrianglesList | CWaterLevel | READ | No |
| `0x7b86cc` | CWaterLevel::WaterLevelInitialise | CWaterLevel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdbcbd4` | — | — | — | DATA | No |
