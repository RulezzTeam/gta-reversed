# Global `PTR_StartCooperativeCamMode_00944050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944050` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `34 f4 5b 00 00 00 00 00`

**Decoded Value:** `005bf434`

### C-like Declaration

```c
// Global Variable: PTR_StartCooperativeCamMode_00944050
// Address:  0x944050
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 34 f4 5b 00 00 00 00 00
// Decoded value:   005bf434

pointer PTR_StartCooperativeCamMode_00944050 = 005bf434;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x325f44` | CCamera::StartCooperativeCamMode | CCamera | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5bf434` | CCamera::StartCooperativeCamMode | — | — | DATA | No |
