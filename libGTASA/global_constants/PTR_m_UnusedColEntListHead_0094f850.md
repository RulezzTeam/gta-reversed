# Global `PTR_m_UnusedColEntListHead_0094f850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f850` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 19 9f 00 00 00 00 00`

**Decoded Value:** `009f19b8`

### C-like Declaration

```c
// Global Variable: PTR_m_UnusedColEntListHead_0094f850
// Address:  0x94f850
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 19 9f 00 00 00 00 00
// Decoded value:   009f19b8

pointer PTR_m_UnusedColEntListHead_0094f850 = 009f19b8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x490e94` | CPlantMgr::ReloadConfig | CPlantMgr | READ | No |
| `0x48fa4c` | CPlantMgr::_ColEntityCache_Update | CPlantMgr | READ | No |
| `0x48fc4c` | CPlantMgr::_ColEntityCache_Update | CPlantMgr | READ | No |
| `0x48ffa8` | CPlantMgr::_ColEntityCache_Add | CPlantMgr | READ | No |
| `0x490078` | CPlantColEntEntry::AddEntry | CPlantColEntEntry | READ | No |
| `0x48f68c` | CPlantColEntEntry::ReleaseEntry | CPlantColEntEntry | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9f19b8` | — | — | — | DATA | No |
