# Global `PTR_gHCM_0094ab98`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ab98` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 ba cb 00 00 00 00 00`

**Decoded Value:** `00cbba98`

### C-like Declaration

```c
// Global Variable: PTR_gHCM_0094ab98
// Address:  0x94ab98
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 ba cb 00 00 00 00 00
// Decoded value:   00cbba98

pointer PTR_gHCM_0094ab98 = 00cbba98;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x334bc0` | _GLOBAL__sub_I_Camera.cpp | — | READ | No |
| `0x5ac0d8` | CCam::Process_DW_HeliChaseCam | CCam | READ | No |
| `0x5ac3e4` | CCam::Process_DW_HeliChaseCam | CCam | READ | No |
| `0x5ac618` | CCam::Process_DW_HeliChaseCam | CCam | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcbba98` | — | — | — | DATA | No |
