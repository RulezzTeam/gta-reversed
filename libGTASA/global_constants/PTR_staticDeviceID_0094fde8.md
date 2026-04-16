# Global `PTR_staticDeviceID_0094fde8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fde8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 da 9b 00 00 00 00 00`

**Decoded Value:** `009bdae8`

### C-like Declaration

```c
// Global Variable: PTR_staticDeviceID_0094fde8
// Address:  0x94fde8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 da 9b 00 00 00 00 00
// Decoded value:   009bdae8

pointer PTR_staticDeviceID_0094fde8 = 009bdae8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x421648` | OS_SystemGetDeviceID | — | READ | No |
| `0x4216f8` | AND_GetDeviceID | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9bdae8` | — | — | — | DATA | No |
