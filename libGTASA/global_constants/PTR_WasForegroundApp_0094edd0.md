# Global `PTR_WasForegroundApp_0094edd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94edd0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `6c d6 e3 00 00 00 00 00`

**Decoded Value:** `00e3d66c`

### C-like Declaration

```c
// Global Variable: PTR_WasForegroundApp_0094edd0
// Address:  0x94edd0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 6c d6 e3 00 00 00 00 00
// Decoded value:   00e3d66c

pointer PTR_WasForegroundApp_0094edd0 = 00e3d66c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x80ab38` | WasForegroundAppLastFrame | — | READ | No |
| `0x80ab50` | HasAppJustRegainedForeground | — | READ | No |
| `0x80a508` | DoGameState | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe3d66c` | — | — | — | DATA | No |
