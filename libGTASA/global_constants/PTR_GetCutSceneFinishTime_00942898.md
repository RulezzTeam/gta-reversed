# Global `PTR_GetCutSceneFinishTime_00942898`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942898` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 9d 5b 00 00 00 00 00`

**Decoded Value:** `005b9d08`

### C-like Declaration

```c
// Global Variable: PTR_GetCutSceneFinishTime_00942898
// Address:  0x942898
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 9d 5b 00 00 00 00 00
// Decoded value:   005b9d08

pointer PTR_GetCutSceneFinishTime_00942898 = 005b9d08;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322fd4` | CCamera::GetCutSceneFinishTime | CCamera | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5b9d08` | CCamera::GetCutSceneFinishTime | — | — | DATA | No |
