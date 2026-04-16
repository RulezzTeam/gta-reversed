# Global `PTR_ms_cLoadObjectName_0094be18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94be18` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `54 38 d4 00 00 00 00 00`

**Decoded Value:** `00d43854`

### C-like Declaration

```c
// Global Variable: PTR_ms_cLoadObjectName_0094be18
// Address:  0x94be18
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 54 38 d4 00 00 00 00 00
// Decoded value:   00d43854

pointer PTR_ms_cLoadObjectName_0094be18 = 00d43854;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x64f524` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | READ | No |
| `0x64eaa8` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd43854` | — | — | — | DATA | No |
