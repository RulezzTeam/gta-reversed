# Global `PTR_m_iTimer_0094dd30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dd30` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `bc 58 b0 00 00 00 00 00`

**Decoded Value:** `00b058bc`

### C-like Declaration

```c
// Global Variable: PTR_m_iTimer_0094dd30
// Address:  0x94dd30
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): bc 58 b0 00 00 00 00 00
// Decoded value:   00b058bc

pointer PTR_m_iTimer_0094dd30 = 00b058bc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5304a4` | CStuntJumpManager::ShutdownForRestart | CStuntJumpManager | READ | No |
| `0x5305f8` | CStuntJumpManager::Update | CStuntJumpManager | READ | No |
| `0x530738` | CStuntJumpManager::Update | CStuntJumpManager | READ | No |
| `0x53083c` | CStuntJumpManager::Update | CStuntJumpManager | READ | No |
| `0x530778` | CStuntJumpManager::Update | CStuntJumpManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xb058bc` | — | — | — | DATA | No |
