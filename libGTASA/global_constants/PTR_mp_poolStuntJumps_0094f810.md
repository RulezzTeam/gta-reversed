# Global `PTR_mp_poolStuntJumps_0094f810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f810` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 58 b0 00 00 00 00 00`

**Decoded Value:** `00b058a8`

### C-like Declaration

```c
// Global Variable: PTR_mp_poolStuntJumps_0094f810
// Address:  0x94f810
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 58 b0 00 00 00 00 00
// Decoded value:   00b058a8

pointer PTR_mp_poolStuntJumps_0094f810 = 00b058a8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x681484` | CStuntJumpManager::Save | CStuntJumpManager | READ | No |
| `0x681524` | CStuntJumpManager::Load | CStuntJumpManager | READ | No |
| `0x530af0` | CStuntJumpManager::AddOne | CStuntJumpManager | READ | No |
| `0x53039c` | CStuntJumpManager::Init | CStuntJumpManager | READ | No |
| `0x5303d0` | CStuntJumpManager::Shutdown | CStuntJumpManager | READ | No |
| `0x53043c` | CStuntJumpManager::ShutdownForRestart | CStuntJumpManager | READ | No |
| `0x5304ec` | CStuntJumpManager::Update | CStuntJumpManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xb058a8` | — | — | — | DATA | No |
