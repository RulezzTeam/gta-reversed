# Global `PTR_m_pLastZoneName_00951538`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951538` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 fa d1 00 00 00 00 00`

**Decoded Value:** `00d1fa50`

### C-like Declaration

```c
// Global Variable: PTR_m_pLastZoneName_00951538
// Address:  0x951538
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 fa d1 00 00 00 00 00
// Decoded value:   00d1fa50

pointer PTR_m_pLastZoneName_00951538 = 00d1fa50;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61bf88` | CHud::ReInitialise | CHud | READ | No |
| `0x61d594` | CHud::DrawAreaName | CHud | READ | No |
| `0x604ba4` | CPlaceName::ProcessAfterFrontEndShutDown | CPlaceName | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd1fa50` | — | — | — | DATA | No |
