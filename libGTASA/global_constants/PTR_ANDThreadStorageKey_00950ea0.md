# Global `PTR_ANDThreadStorageKey_00950ea0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950ea0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fc 4e 9b 00 00 00 00 00`

**Decoded Value:** `009b4efc`

### C-like Declaration

```c
// Global Variable: PTR_ANDThreadStorageKey_00950ea0
// Address:  0x950ea0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fc 4e 9b 00 00 00 00 00
// Decoded value:   009b4efc

pointer PTR_ANDThreadStorageKey_00950ea0 = 009b4efc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x421b40` | ANDRunThread | — | READ | No |
| `0x421df0` | OS_ThreadSetValue | — | READ | No |
| `0x421e24` | OS_ThreadGetValue | — | READ | No |
| `0x421ea0` | AND_ThreadOnMain | — | READ | No |
| `0x41fc34` | AND_ThreadCleanup | — | READ | No |
| `0x41f5a8` | AND_ThreadInitialize | — | READ | No |
| `0x41f010` | NVEventAppMain | — | READ | No |
| `0x41f448` | NVEventAppMain | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9b4efc` | — | — | — | DATA | No |
