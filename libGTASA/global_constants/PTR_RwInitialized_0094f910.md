# Global `PTR_RwInitialized_0094f910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f910` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 d6 e3 00 00 00 00 00`

**Decoded Value:** `00e3d668`

### C-like Declaration

```c
// Global Variable: PTR_RwInitialized_0094f910
// Address:  0x94f910
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 d6 e3 00 00 00 00 00
// Decoded value:   00e3d668

pointer PTR_RwInitialized_0094f910 = 00e3d668;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x80ac34` | MainGameFunc | — | READ | No |
| `0x80a488` | DoGameState | — | READ | No |
| `0x80a538` | DoGameRestart | — | READ | No |
| `0x5d9280` | Pump_SwapBuffers | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe3d668` | — | — | — | DATA | No |
