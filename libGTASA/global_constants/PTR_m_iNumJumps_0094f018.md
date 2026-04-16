# Global `PTR_m_iNumJumps_0094f018`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f018` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c4 58 b0 00 00 00 00 00`

**Decoded Value:** `00b058c4`

### C-like Declaration

```c
// Global Variable: PTR_m_iNumJumps_0094f018
// Address:  0x94f018
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c4 58 b0 00 00 00 00 00
// Decoded value:   00b058c4

pointer PTR_m_iNumJumps_0094f018 = 00b058c4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5fd284` | CStats::ConstructStatLine | CStats | READ | No |
| `0x681460` | CStuntJumpManager::Save | CStuntJumpManager | READ | No |
| `0x6815c4` | CStuntJumpManager::Load | CStuntJumpManager | READ | No |
| `0x530ba4` | CStuntJumpManager::AddOne | CStuntJumpManager | READ | No |
| `0x5304ac` | CStuntJumpManager::ShutdownForRestart | CStuntJumpManager | READ | No |
| `0x53080c` | CStuntJumpManager::Update | CStuntJumpManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xb058c4` | — | — | — | DATA | No |
