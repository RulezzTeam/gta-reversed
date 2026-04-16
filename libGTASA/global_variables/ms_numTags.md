# Global `ms_numTags`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb06230` |
| **Type** | `uint32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** tag.h:59

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_numTags
// Address:  0xb06230
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  tag.h:59


dword ms_numTags;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 22 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949fb8` | — | — | DATA | No |
| `0x5fd164` | CStats::ConstructStatLine | CStats | READ | No |
| `0x53105c` | CTagManager::SetAlphaInArea | CTagManager | READ | No |
| `0x5310f0` | CTagManager::SetAlphaInArea | CTagManager | READ | No |
| `0x531160` | CTagManager::GetPercentageTaggedInArea | CTagManager | READ | No |
| `0x531250` | CTagManager::GetNearestTag | CTagManager | READ | No |
| `0x531224` | CTagManager::GetPercentageTagged | CTagManager | READ | No |
| `0x680c24` | CTagManager::Save | CTagManager | READ | No |
| `0x680c38` | CTagManager::Save | CTagManager | READ | No |
| `0x680c5c` | CTagManager::Save | CTagManager | READ | No |
| `0x530c1c` | CTagManager::Init | CTagManager | WRITE | No |
| `0x530c30` | CTagManager::ShutdownForRestart | CTagManager | READ | No |
| `0x530cec` | CTagManager::AddTag | CTagManager | READ | No |
| `0x530d04` | CTagManager::AddTag | CTagManager | WRITE | No |
| `0x680c9c` | CTagManager::Load | CTagManager | PARAM | No |
| `0x680ca4` | CTagManager::Load | CTagManager | READ | No |
| `0x680cc8` | CTagManager::Load | CTagManager | READ | No |
| `0x530d18` | CTagManager::FindTagDesc | CTagManager | READ | No |
| `0x530dfc` | CTagManager::SetAlpha | CTagManager | READ | No |
| `0x530f3c` | CTagManager::UpdateNumTagged | CTagManager | READ | No |
| `0x530fb4` | CTagManager::GetAlpha | CTagManager | READ | No |
