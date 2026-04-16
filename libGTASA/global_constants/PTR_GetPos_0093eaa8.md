# Global `PTR_GetPos_0093eaa8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93eaa8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 03 5f 00 00 00 00 00`

**Decoded Value:** `005f0340`

### C-like Declaration

```c
// Global Variable: PTR_GetPos_0093eaa8
// Address:  0x93eaa8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 03 5f 00 00 00 00 00
// Decoded value:   005f0340

pointer PTR_GetPos_0093eaa8 = 005f0340;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31b3f4` | CPlayerInfo::GetPos | CPlayerInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5f0340` | CPlayerInfo::GetPos | — | — | DATA | No |
