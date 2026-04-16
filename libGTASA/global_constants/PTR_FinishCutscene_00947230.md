# Global `PTR_FinishCutscene_00947230`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947230` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `14 9a 5b 00 00 00 00 00`

**Decoded Value:** `005b9a14`

### C-like Declaration

```c
// Global Variable: PTR_FinishCutscene_00947230
// Address:  0x947230
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 14 9a 5b 00 00 00 00 00
// Decoded value:   005b9a14

pointer PTR_FinishCutscene_00947230 = 005b9a14;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32c304` | CCamera::FinishCutscene | CCamera | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5b9a14` | CCamera::FinishCutscene | — | — | DATA | No |
