# Global `PTR_ms_numTagged_0094dfb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dfb0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `34 62 b0 00 00 00 00 00`

**Decoded Value:** `00b06234`

### C-like Declaration

```c
// Global Variable: PTR_ms_numTagged_0094dfb0
// Address:  0x94dfb0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 34 62 b0 00 00 00 00 00
// Decoded value:   00b06234

pointer PTR_ms_numTagged_0094dfb0 = 00b06234;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5fd150` | CStats::ConstructStatLine | CStats | READ | No |
| `0x5310f4` | CTagManager::SetAlphaInArea | CTagManager | READ | No |
| `0x531138` | CTagManager::SetAlphaInArea | CTagManager | READ | No |
| `0x531218` | CTagManager::GetPercentageTagged | CTagManager | READ | No |
| `0x530c18` | CTagManager::Init | CTagManager | READ | No |
| `0x530cac` | CTagManager::ShutdownForRestart | CTagManager | READ | No |
| `0x530e50` | CTagManager::SetAlpha | CTagManager | READ | No |
| `0x530ecc` | CTagManager::SetAlpha | CTagManager | READ | No |
| `0x530f40` | CTagManager::UpdateNumTagged | CTagManager | READ | No |
| `0x5059c8` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xb06234` | — | — | — | DATA | No |
