# Global `PTR_staticAppId_0094ed80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ed80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 d6 9b 00 00 00 00 00`

**Decoded Value:** `009bd6e8`

### C-like Declaration

```c
// Global Variable: PTR_staticAppId_0094ed80
// Address:  0x94ed80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 d6 9b 00 00 00 00 00
// Decoded value:   009bd6e8

pointer PTR_staticAppId_0094ed80 = 009bd6e8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x421828` | OS_SystemGetAppId | — | READ | No |
| `0x421888` | OS_SystemGetAppId | — | READ | No |
| `0x4218d0` | OS_SystemGetAppId | — | READ | No |
| `0x4218dc` | AND_GetAppId | — | READ | No |
| `0x42193c` | AND_GetAppId | — | READ | No |
| `0x421984` | AND_GetAppId | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9bd6e8` | — | — | — | DATA | No |
