# Global `PTR_s_IsWifiAvailable_0094ca60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ca60` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 d6 9b 00 00 00 00 00`

**Decoded Value:** `009bd6b8`

### C-like Declaration

```c
// Global Variable: PTR_s_IsWifiAvailable_0094ca60
// Address:  0x94ca60
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 d6 9b 00 00 00 00 00
// Decoded value:   009bd6b8

pointer PTR_s_IsWifiAvailable_0094ca60 = 009bd6b8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x432e54` | AND_MovieInit | — | READ | No |
| `0x41fa2c` | OS_ServiceIsWifiAvailable | — | READ | No |
| `0x41f24c` | NVEventAppMain | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9bd6b8` | — | — | — | DATA | No |
