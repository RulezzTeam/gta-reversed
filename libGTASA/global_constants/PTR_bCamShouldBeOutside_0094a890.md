# Global `PTR_bCamShouldBeOutside_0094a890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a890` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 55 a8 00 00 00 00 00`

**Decoded Value:** `00a855a0`

### C-like Declaration

```c
// Global Variable: PTR_bCamShouldBeOutside_0094a890
// Address:  0x94a890
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 55 a8 00 00 00 00 00
// Decoded value:   00a855a0

pointer PTR_bCamShouldBeOutside_0094a890 = 00a855a0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4da230` | CGarages::CameraShouldBeOutside | CGarages | READ | No |
| `0x67d4a8` | CGarages::Load | CGarages | READ | No |
| `0x4d4154` | CGarages::Update | CGarages | READ | No |
| `0x4d4368` | CGarage::Update | CGarage | READ | No |
| `0x4d4418` | CGarage::Update | CGarage | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa855a0` | — | — | — | DATA | No |
