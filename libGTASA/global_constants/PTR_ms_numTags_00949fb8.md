# Global `PTR_ms_numTags_00949fb8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949fb8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 62 b0 00 00 00 00 00`

**Decoded Value:** `00b06230`

### C-like Declaration

```c
// Global Variable: PTR_ms_numTags_00949fb8
// Address:  0x949fb8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 62 b0 00 00 00 00 00
// Decoded value:   00b06230

pointer PTR_ms_numTags_00949fb8 = 00b06230;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5fd154` | CStats::ConstructStatLine | CStats | READ | No |
| `0x531050` | CTagManager::SetAlphaInArea | CTagManager | READ | No |
| `0x53115c` | CTagManager::GetPercentageTaggedInArea | CTagManager | READ | No |
| `0x53124c` | CTagManager::GetNearestTag | CTagManager | READ | No |
| `0x53121c` | CTagManager::GetPercentageTagged | CTagManager | READ | No |
| `0x680c18` | CTagManager::Save | CTagManager | READ | No |
| `0x530c14` | CTagManager::Init | CTagManager | READ | No |
| `0x530c2c` | CTagManager::ShutdownForRestart | CTagManager | READ | No |
| `0x530ce4` | CTagManager::AddTag | CTagManager | READ | No |
| `0x680c94` | CTagManager::Load | CTagManager | READ | No |
| `0x530d10` | CTagManager::FindTagDesc | CTagManager | READ | No |
| `0x530df4` | CTagManager::SetAlpha | CTagManager | READ | No |
| `0x530f34` | CTagManager::UpdateNumTagged | CTagManager | READ | No |
| `0x531000` | CTagManager::ResetAlpha | CTagManager | READ | No |
| `0x530fac` | CTagManager::GetAlpha | CTagManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xb06230` | — | — | — | DATA | No |
