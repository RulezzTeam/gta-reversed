# Global `PTR_ms_tagDesc_0094b978`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b978` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 58 b0 00 00 00 00 00`

**Decoded Value:** `00b058d0`

### C-like Declaration

```c
// Global Variable: PTR_ms_tagDesc_0094b978
// Address:  0x94b978
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 58 b0 00 00 00 00 00
// Decoded value:   00b058d0

pointer PTR_ms_tagDesc_0094b978 = 00b058d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x531068` | CTagManager::SetAlphaInArea | CTagManager | READ | No |
| `0x531174` | CTagManager::GetPercentageTaggedInArea | CTagManager | READ | No |
| `0x531260` | CTagManager::GetNearestTag | CTagManager | READ | No |
| `0x5312cc` | CTagManager::GetNearestTag | CTagManager | READ | No |
| `0x680c44` | CTagManager::Save | CTagManager | READ | No |
| `0x530c5c` | CTagManager::ShutdownForRestart | CTagManager | READ | No |
| `0x530c8c` | CTagManager::ShutdownForRestart | CTagManager | READ | No |
| `0x530cf0` | CTagManager::AddTag | CTagManager | READ | No |
| `0x530cbc` | CTagManager::GetTagPos | CTagManager | READ | No |
| `0x680cb0` | CTagManager::Load | CTagManager | READ | No |
| `0x530d1c` | CTagManager::FindTagDesc | CTagManager | READ | No |
| `0x530e04` | CTagManager::SetAlpha | CTagManager | READ | No |
| `0x530f50` | CTagManager::UpdateNumTagged | CTagManager | READ | No |
| `0x530fb8` | CTagManager::GetAlpha | CTagManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xb058d0` | — | — | — | DATA | No |
