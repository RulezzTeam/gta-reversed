# Global `PTR_s_StopMovie_0094ad70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ad70` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 d5 9b 00 00 00 00 00`

**Decoded Value:** `009bd590`

### C-like Declaration

```c
// Global Variable: PTR_s_StopMovie_0094ad70
// Address:  0x94ad70
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 d5 9b 00 00 00 00 00
// Decoded value:   009bd590

pointer PTR_s_StopMovie_0094ad70 = 009bd590;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x432788` | AND_MovieInit | — | READ | No |
| `0x420590` | OS_MovieStop | — | READ | No |
| `0x4205b8` | AND_StopMovie | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9bd590` | — | — | — | DATA | No |
