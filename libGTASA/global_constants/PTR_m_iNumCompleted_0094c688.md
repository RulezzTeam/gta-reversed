# Global `PTR_m_iNumCompleted_0094c688`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c688` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 58 b0 00 00 00 00 00`

**Decoded Value:** `00b058c8`

### C-like Declaration

```c
// Global Variable: PTR_m_iNumCompleted_0094c688
// Address:  0x94c688
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 58 b0 00 00 00 00 00
// Decoded value:   00b058c8

pointer PTR_m_iNumCompleted_0094c688 = 00b058c8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5304b0` | CStuntJumpManager::ShutdownForRestart | CStuntJumpManager | READ | No |
| `0x5307e8` | CStuntJumpManager::Update | CStuntJumpManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xb058c8` | — | — | — | DATA | No |
