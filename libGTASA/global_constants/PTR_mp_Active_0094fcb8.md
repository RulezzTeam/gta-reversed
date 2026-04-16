# Global `PTR_mp_Active_0094fcb8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fcb8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 58 b0 00 00 00 00 00`

**Decoded Value:** `00b058b0`

### C-like Declaration

```c
// Global Variable: PTR_mp_Active_0094fcb8
// Address:  0x94fcb8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 58 b0 00 00 00 00 00
// Decoded value:   00b058b0

pointer PTR_mp_Active_0094fcb8 = 00b058b0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x53049c` | CStuntJumpManager::ShutdownForRestart | CStuntJumpManager | READ | No |
| `0x5305f4` | CStuntJumpManager::Update | CStuntJumpManager | READ | No |
| `0x5306dc` | CStuntJumpManager::Update | CStuntJumpManager | READ | No |
| `0x530734` | CStuntJumpManager::Update | CStuntJumpManager | READ | No |
| `0x530828` | CStuntJumpManager::Update | CStuntJumpManager | READ | No |
| `0x5307cc` | CStuntJumpManager::Update | CStuntJumpManager | READ | No |
| `0x530ab0` | CStuntJumpManager::Update | CStuntJumpManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xb058b0` | — | — | — | DATA | No |
