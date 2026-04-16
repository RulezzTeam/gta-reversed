# Global `PTR_m_fPrevPedDensity_0094eac8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94eac8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f4 5a d4 00 00 00 00 00`

**Decoded Value:** `00d45af4`

### C-like Declaration

```c
// Global Variable: PTR_m_fPrevPedDensity_0094eac8
// Address:  0x94eac8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f4 5a d4 00 00 00 00 00
// Decoded value:   00d45af4

pointer PTR_m_fPrevPedDensity_0094eac8 = 00d45af4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x64fd30` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x64e88c` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd45af4` | — | — | — | DATA | No |
