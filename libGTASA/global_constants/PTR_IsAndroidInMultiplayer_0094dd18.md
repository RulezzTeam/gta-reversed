# Global `PTR_IsAndroidInMultiplayer_0094dd18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dd18` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `94 4e 9b 00 00 00 00 00`

**Decoded Value:** `009b4e94`

### C-like Declaration

```c
// Global Variable: PTR_IsAndroidInMultiplayer_0094dd18
// Address:  0x94dd18
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 94 4e 9b 00 00 00 00 00
// Decoded value:   009b4e94

pointer PTR_IsAndroidInMultiplayer_0094dd18 = 009b4e94;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x41fdb4` | OS_SystemCheckPause | — | READ | No |
| `0x41fe10` | OS_SetIsMultiplayer | — | READ | No |
| `0x41f33c` | NVEventAppMain | — | READ | No |
| `0x41e7ac` | ProcessEvents | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9b4e94` | — | — | — | DATA | No |
