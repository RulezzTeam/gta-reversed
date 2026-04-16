# Global `engineTKList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95a608` |
| **Type** | `RwPluginRegistry` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** badevice.cpp:112

**Plate Comment:** engineTKList

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `88 02 00 00 88 02 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: engineTKList
// Address:  0x95a608
// Type:     RwPluginRegistry
// Size:     32 bytes
// Section:  .data
// Initialized: Yes
// Comment:  badevice.cpp:112

// Raw bytes (hex): 88 02 00 00 88 02 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00

RwPluginRegistry engineTKList = 0x8802000088020000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 19 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x36f260` | RwEngineInit | — | PARAM | No |
| `0x36f288` | RwEngineInit | — | PARAM | No |
| `0x36f2ac` | RwEngineInit | — | PARAM | No |
| `0x36f2d8` | RwEngineInit | — | PARAM | No |
| `0x36f300` | RwEngineInit | — | PARAM | No |
| `0x36f328` | RwEngineInit | — | PARAM | No |
| `0x36f350` | RwEngineInit | — | PARAM | No |
| `0x36f378` | RwEngineInit | — | PARAM | No |
| `0x36f3a0` | RwEngineInit | — | PARAM | No |
| `0x36f3c8` | RwEngineInit | — | PARAM | No |
| `0x36f3f0` | RwEngineInit | — | PARAM | No |
| `0x36f420` | RwEngineInit | — | PARAM | No |
| `0x36f448` | RwEngineInit | — | PARAM | No |
| `0x36e830` | RwEngineRegisterPlugin | — | PARAM | No |
| `0x36e858` | RwEngineGetPluginOffset | — | PARAM | No |
| `0x36ed64` | RwEngineStop | — | PARAM | No |
| `0x36ee08` | RwEngineStart | — | PARAM | No |
| `0x36efd8` | RwEngineOpen | — | READ | No |
| `0x36f0f8` | RwEngineOpen | — | READ | No |
