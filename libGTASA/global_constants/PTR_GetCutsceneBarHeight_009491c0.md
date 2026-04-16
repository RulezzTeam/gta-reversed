# Global `PTR_GetCutsceneBarHeight_009491c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9491c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 99 5b 00 00 00 00 00`

**Decoded Value:** `005b9948`

### C-like Declaration

```c
// Global Variable: PTR_GetCutsceneBarHeight_009491c0
// Address:  0x9491c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 99 5b 00 00 00 00 00
// Decoded value:   005b9948

pointer PTR_GetCutsceneBarHeight_009491c0 = 005b9948;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330224` | CCamera::GetCutsceneBarHeight | CCamera | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5b9948` | CCamera::GetCutsceneBarHeight | — | — | DATA | No |
