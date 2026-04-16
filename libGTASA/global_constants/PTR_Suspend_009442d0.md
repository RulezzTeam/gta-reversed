# Global `PTR_Suspend_009442d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9442d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 47 60 00 00 00 00 00`

**Decoded Value:** `006047a4`

### C-like Declaration

```c
// Global Variable: PTR_Suspend_009442d0
// Address:  0x9442d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 47 60 00 00 00 00 00
// Decoded value:   006047a4

pointer PTR_Suspend_009442d0 = 006047a4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x326444` | CTimer::Suspend | CTimer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6047a4` | CTimer::Suspend | — | — | DATA | No |
