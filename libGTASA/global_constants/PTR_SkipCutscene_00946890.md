# Global `PTR_SkipCutscene_00946890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946890` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac 09 65 00 00 00 00 00`

**Decoded Value:** `006509ac`

### C-like Declaration

```c
// Global Variable: PTR_SkipCutscene_00946890
// Address:  0x946890
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac 09 65 00 00 00 00 00
// Decoded value:   006509ac

pointer PTR_SkipCutscene_00946890 = 006509ac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32afc4` | CCutsceneMgr::SkipCutscene | CCutsceneMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6509ac` | CCutsceneMgr::SkipCutscene | — | — | DATA | No |
