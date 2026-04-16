# Global `PTR_ms_bIsInitialised_0094aaa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94aaa0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c 2a a7 00 00 00 00 00`

**Decoded Value:** `00a72a9c`

### C-like Declaration

```c
// Global Variable: PTR_ms_bIsInitialised_0094aaa0
// Address:  0x94aaa0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c 2a a7 00 00 00 00 00
// Decoded value:   00a72a9c

pointer PTR_ms_bIsInitialised_0094aaa0 = 00a72a9c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4913e4` | CStreaming::IsInitialised | CStreaming | READ | No |
| `0x657808` | CStreaming::Init2 | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa72a9c` | — | — | — | DATA | No |
