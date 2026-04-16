# Global `PTR__rwFreeListAllocReal_00950708`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950708` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `84 f5 37 00 00 00 00 00`

**Decoded Value:** `0037f584`

### C-like Declaration

```c
// Global Variable: PTR__rwFreeListAllocReal_00950708
// Address:  0x950708
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 84 f5 37 00 00 00 00 00
// Decoded value:   0037f584

pointer PTR__rwFreeListAllocReal_00950708 = 0037f584;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x381408` | _rwPluginRegistryClose | — | READ | No |
| `0x381618` | _rwPluginRegistryAddPlugin | — | READ | No |
| `0x36f1d4` | RwEngineInit | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x37f584` | _rwFreeListAllocReal | — | — | DATA | No |
