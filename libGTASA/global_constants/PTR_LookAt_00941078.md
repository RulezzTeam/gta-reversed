# Global `PTR_LookAt_00941078`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941078` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `84 38 6d 00 00 00 00 00`

**Decoded Value:** `006d3884`

### C-like Declaration

```c
// Global Variable: PTR_LookAt_00941078
// Address:  0x941078
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 84 38 6d 00 00 00 00 00
// Decoded value:   006d3884

pointer PTR_LookAt_00941078 = 006d3884;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31ff94` | IKChainManager_c::LookAt | IKChainManager_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6d3884` | IKChainManager_c::LookAt | — | — | DATA | No |
