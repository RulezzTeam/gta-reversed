# Global `PTR_pumpHack_0094b308`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b308` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 28 cc 00 00 00 00 00`

**Decoded Value:** `00cc2878`

### C-like Declaration

```c
// Global Variable: PTR_pumpHack_0094b308
// Address:  0x94b308
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 28 cc 00 00 00 00 00
// Decoded value:   00cc2878

pointer PTR_pumpHack_0094b308 = 00cc2878;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5d929c` | Pump_SwapBuffers | — | READ | No |
| `0x5d8f54` | Idle | — | READ | No |
| `0x386a28` | TextureDatabaseRuntime::RenderingTextureEntry | TextureDatabaseRuntime | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc2878` | — | — | — | DATA | No |
