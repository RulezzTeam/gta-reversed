# Global `PTR_s_GetAndroidBuildinfo_0094e9c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e9c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 d5 9b 00 00 00 00 00`

**Decoded Value:** `009bd5d0`

### C-like Declaration

```c
// Global Variable: PTR_s_GetAndroidBuildinfo_0094e9c8
// Address:  0x94e9c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 d5 9b 00 00 00 00 00
// Decoded value:   009bd5d0

pointer PTR_s_GetAndroidBuildinfo_0094e9c8 = 009bd5d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x432910` | AND_MovieInit | — | READ | No |
| `0x4214b0` | OS_SystemGetBuildinfo | — | READ | No |
| `0x421788` | AND_GetAndroidBuildinfo | — | READ | No |
| `0x41f6a0` | AND_SystemInitialize | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9bd5d0` | — | — | — | DATA | No |
