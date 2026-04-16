# Global `PTR_s_OpenLink_0094d640`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d640` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 d5 9b 00 00 00 00 00`

**Decoded Value:** `009bd5f0`

### C-like Declaration

```c
// Global Variable: PTR_s_OpenLink_0094d640
// Address:  0x94d640
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 d5 9b 00 00 00 00 00
// Decoded value:   009bd5f0

pointer PTR_s_OpenLink_0094d640 = 009bd5f0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4221e8` | OS_ServiceOpenLink | — | READ | No |
| `0x422250` | AND_OpenLink | — | READ | No |
| `0x4222e4` | OS_ServiceRateApp | — | READ | No |
| `0x422398` | OS_ServiceUpdateApp | — | READ | No |
| `0x4329d0` | AND_MovieInit | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9bd5f0` | — | — | — | DATA | No |
