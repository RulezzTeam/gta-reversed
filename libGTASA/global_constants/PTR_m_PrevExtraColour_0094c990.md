# Global `PTR_m_PrevExtraColour_0094c990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c990` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec 5a d4 00 00 00 00 00`

**Decoded Value:** `00d45aec`

### C-like Declaration

```c
// Global Variable: PTR_m_PrevExtraColour_0094c990
// Address:  0x94c990
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec 5a d4 00 00 00 00 00
// Decoded value:   00d45aec

pointer PTR_m_PrevExtraColour_0094c990 = 00d45aec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x64fd68` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x64e870` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd45aec` | — | — | — | DATA | No |
