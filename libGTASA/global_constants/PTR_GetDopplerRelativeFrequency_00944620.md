# Global `PTR_GetDopplerRelativeFrequency_00944620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944620` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 c2 56 00 00 00 00 00`

**Decoded Value:** `0056c208`

### C-like Declaration

```c
// Global Variable: PTR_GetDopplerRelativeFrequency_00944620
// Address:  0x944620
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 c2 56 00 00 00 00 00
// Decoded value:   0056c208

pointer PTR_GetDopplerRelativeFrequency_00944620 = 0056c208;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x326ae4` | CAEAudioEnvironment::GetDopplerRelativeFrequency | CAEAudioEnvironment | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56c208` | CAEAudioEnvironment::GetDopplerRelativeFrequency | — | — | DATA | No |
