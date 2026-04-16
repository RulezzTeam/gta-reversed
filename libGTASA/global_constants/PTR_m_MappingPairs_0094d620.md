# Global `PTR_m_MappingPairs_0094d620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d620` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 e7 9b 00 00 00 00 00`

**Decoded Value:** `009be718`

### C-like Declaration

```c
// Global Variable: PTR_m_MappingPairs_0094d620
// Address:  0x94d620
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 e7 9b 00 00 00 00 00
// Decoded value:   009be718

pointer PTR_m_MappingPairs_0094d620 = 009be718;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x33291c` | _GLOBAL__sub_I_HID.cpp | — | READ | No |
| `0x4423cc` | CHID::CHID | CHID | READ | No |
| `0x4510a0` | CHIDKeyboard::SaveMappingsToDisk | CHIDKeyboard | READ | No |
| `0x44669c` | CHID::GetMappingByName | CHID | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9be718` | — | — | — | DATA | No |
