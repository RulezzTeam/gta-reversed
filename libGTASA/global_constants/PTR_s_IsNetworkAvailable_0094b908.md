# Global `PTR_s_IsNetworkAvailable_0094b908`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b908` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 d6 9b 00 00 00 00 00`

**Decoded Value:** `009bd6b0`

### C-like Declaration

```c
// Global Variable: PTR_s_IsNetworkAvailable_0094b908
// Address:  0x94b908
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 d6 9b 00 00 00 00 00
// Decoded value:   009bd6b0

pointer PTR_s_IsNetworkAvailable_0094b908 = 009bd6b0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x432e28` | AND_MovieInit | — | READ | No |
| `0x41fa60` | OS_ServiceIsNetworkAvailable | — | READ | No |
| `0x41f274` | NVEventAppMain | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9bd6b0` | — | — | — | DATA | No |
