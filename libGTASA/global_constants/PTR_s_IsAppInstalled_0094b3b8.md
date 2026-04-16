# Global `PTR_s_IsAppInstalled_0094b3b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b3b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 d5 9b 00 00 00 00 00`

**Decoded Value:** `009bd5e8`

### C-like Declaration

```c
// Global Variable: PTR_s_IsAppInstalled_0094b3b8
// Address:  0x94b3b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 d5 9b 00 00 00 00 00
// Decoded value:   009bd5e8

pointer PTR_s_IsAppInstalled_0094b3b8 = 009bd5e8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4220ec` | OS_ServiceIsAppInstalled | — | READ | No |
| `0x42216c` | AND_IsAppInstalled | — | READ | No |
| `0x43299c` | AND_MovieInit | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9bd5e8` | — | — | — | DATA | No |
