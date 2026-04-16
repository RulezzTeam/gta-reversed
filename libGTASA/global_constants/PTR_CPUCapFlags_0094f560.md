# Global `PTR_CPUCapFlags_0094f560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f560` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `04 41 9b 00 00 00 00 00`

**Decoded Value:** `009b4104`

### C-like Declaration

```c
// Global Variable: PTR_CPUCapFlags_0094f560
// Address:  0x94f560
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 04 41 9b 00 00 00 00 00
// Decoded value:   009b4104

pointer PTR_CPUCapFlags_0094f560 = 009b4104;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3fc30c` | alcCreateContext | — | READ | No |
| `0x3fba18` | alcCreateContext | — | READ | No |
| `0x3fde64` | alc_initconfig | — | READ | No |
| `0x415568` | FillCPUCaps | — | READ | No |
| `0x3fd714` | alcOpenDevice | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9b4104` | — | — | — | DATA | No |
