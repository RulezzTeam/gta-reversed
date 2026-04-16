# Global `PTR_Initialise_00945c40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945c40` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f4 9a 56 00 00 00 00 00`

**Decoded Value:** `00569af4`

### C-like Declaration

```c
// Global Variable: PTR_Initialise_00945c40
// Address:  0x945c40
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f4 9a 56 00 00 00 00 00
// Decoded value:   00569af4

pointer PTR_Initialise_00945c40 = 00569af4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329724` | CCutsceneMgr::Initialise | CCutsceneMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x569af4` | CCutsceneMgr::Initialise | — | — | DATA | No |
