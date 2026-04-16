# Global `frameTKList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95a628` |
| **Type** | `RwPluginRegistry` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** baframe.cpp:78

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `c8 00 00 00 c8 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: frameTKList
// Address:  0x95a628
// Type:     RwPluginRegistry
// Size:     32 bytes
// Section:  .data
// Initialized: Yes
// Comment:  baframe.cpp:78

// Raw bytes (hex): c8 00 00 00 c8 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00

RwPluginRegistry frameTKList = 0xc8000000c8000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 19 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dec0` | — | — | DATA | No |
| `0x36b8cc` | RwFrameSetStreamAlwaysCallBack | — | PARAM | No |
| `0x36b8a0` | RwFrameRegisterPluginStream | — | PARAM | No |
| `0x36ba8c` | _rwFrameListStreamGetSize | — | PARAM | No |
| `0x36bb14` | _rwFrameListStreamWrite | — | PARAM | No |
| `0x36bcd0` | _rwFrameListStreamWrite | — | PARAM | No |
| `0x36bf28` | _rwFrameListStreamRead | — | PARAM | No |
| `0x37044c` | RwFrameRegisterPlugin | — | PARAM | No |
| `0x370424` | RwFrameSetStaticPluginsSize | — | PARAM | No |
| `0x370478` | RwFrameGetPluginOffset | — | PARAM | No |
| `0x36f9a4` | _rwFrameInit | — | PARAM | No |
| `0x36fa80` | RwFrameCreate | — | PARAM | No |
| `0x36fb14` | RwFrameInit | — | PARAM | No |
| `0x36fb50` | _rwFrameDeInit | — | PARAM | No |
| `0x36fdb0` | rwFrameDestroyRecurse | — | PARAM | No |
| `0x36f51c` | _rwFrameOpen | — | READ | No |
| `0x36f778` | rwFrameCloneRecurse | — | PARAM | No |
| `0x36f780` | rwFrameCloneRecurse | — | PARAM | No |
