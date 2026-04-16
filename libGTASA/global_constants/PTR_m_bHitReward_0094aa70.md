# Global `PTR_m_bHitReward_0094aa70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94aa70` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b9 58 b0 00 00 00 00 00`

**Decoded Value:** `00b058b9`

### C-like Declaration

```c
// Global Variable: PTR_m_bHitReward_0094aa70
// Address:  0x94aa70
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b9 58 b0 00 00 00 00 00
// Decoded value:   00b058b9

pointer PTR_m_bHitReward_0094aa70 = 00b058b9;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5304a0` | CStuntJumpManager::ShutdownForRestart | CStuntJumpManager | READ | No |
| `0x5305fc` | CStuntJumpManager::Update | CStuntJumpManager | READ | No |
| `0x53073c` | CStuntJumpManager::Update | CStuntJumpManager | READ | No |
| `0x530ad4` | CStuntJumpManager::Update | CStuntJumpManager | READ | No |
| `0x5307bc` | CStuntJumpManager::Update | CStuntJumpManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xb058b9` | — | — | — | DATA | No |
