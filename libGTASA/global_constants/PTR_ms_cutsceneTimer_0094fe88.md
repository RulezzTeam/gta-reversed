# Global `PTR_ms_cutsceneTimer_0094fe88`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fe88` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac 36 d4 00 00 00 00 00`

**Decoded Value:** `00d436ac`

### C-like Declaration

```c
// Global Variable: PTR_ms_cutsceneTimer_0094fe88
// Address:  0x94fe88
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac 36 d4 00 00 00 00 00
// Decoded value:   00d436ac

pointer PTR_ms_cutsceneTimer_0094fe88 = 00d436ac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6509fc` | CCutsceneMgr::SkipCutscene | CCutsceneMgr | READ | No |
| `0x650990` | CCutsceneMgr::GetCutsceneTimeInMilleseconds | CCutsceneMgr | READ | No |
| `0x650a94` | CCutsceneMgr::FinishCutscene | CCutsceneMgr | READ | No |
| `0x6504f8` | CCutsceneMgr::SetupCutsceneToStart | CCutsceneMgr | READ | No |
| `0x650630` | CCutsceneMgr::Update_overlay | CCutsceneMgr | READ | No |
| `0x650908` | CCutsceneMgr::Update_overlay | CCutsceneMgr | READ | No |
| `0x64f5f0` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd436ac` | — | — | — | DATA | No |
