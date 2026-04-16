# Global `PTR_Process_00941010`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941010` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 b0 4d 00 00 00 00 00`

**Decoded Value:** `004db098`

### C-like Declaration

```c
// Global Variable: PTR_Process_00941010
// Address:  0x941010
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 b0 4d 00 00 00 00 00
// Decoded value:   004db098

pointer PTR_Process_00941010 = 004db098;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31fec4` | COnscreenTimer::Process | COnscreenTimer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4db098` | COnscreenTimer::Process | — | — | DATA | No |
