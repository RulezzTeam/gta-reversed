# Global `PTR_ms_useLodMultiplier_0094ead8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ead8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `27 89 ca 00 00 00 00 00`

**Decoded Value:** `00ca8927`

### C-like Declaration

```c
// Global Variable: PTR_ms_useLodMultiplier_0094ead8
// Address:  0x94ead8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 27 89 ca 00 00 00 00 00
// Decoded value:   00ca8927

pointer PTR_ms_useLodMultiplier_0094ead8 = 00ca8927;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5bbb24` | CCamera::Process | CCamera | READ | No |
| `0x569b2c` | CCutsceneMgr::Initialise | CCutsceneMgr | READ | No |
| `0x64fe50` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xca8927` | — | — | — | DATA | No |
