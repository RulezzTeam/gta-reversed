# Global `textureTKList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95a6a8` |
| **Type** | `RwPluginRegistry` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** batextur.cpp:220

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `68 00 00 00 68 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: textureTKList
// Address:  0x95a6a8
// Type:     RwPluginRegistry
// Size:     32 bytes
// Section:  .data
// Initialized: Yes
// Comment:  batextur.cpp:220

// Raw bytes (hex): 68 00 00 00 68 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00

RwPluginRegistry textureTKList = 0x6800000068000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 21 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f858` | — | — | DATA | No |
| `0x373a40` | TextureAnnihilate | — | PARAM | No |
| `0x373e94` | RwTextureDestroy | — | PARAM | No |
| `0x373fe8` | RwTextureCreate | — | PARAM | No |
| `0x36c950` | addNativeTextureSize | — | PARAM | No |
| `0x374fc4` | TextureDefaultRead | — | PARAM | No |
| `0x36cb10` | writeNativeTexture | — | PARAM | No |
| `0x375120` | TextureDefaultRead | — | PARAM | No |
| `0x36cb6c` | writeNativeTexture | — | PARAM | No |
| `0x36cc8c` | RwTexDictionaryStreamRead | — | PARAM | No |
| `0x3743b4` | RwTextureRegisterPlugin | — | PARAM | No |
| `0x36c3f4` | RwTextureRegisterPluginStream | — | PARAM | No |
| `0x3743e0` | RwTextureGetPluginOffset | — | PARAM | No |
| `0x36c478` | RwTextureStreamGetSize | — | PARAM | No |
| `0x36c420` | RwTextureSetStreamAlwaysCallBack | — | PARAM | No |
| `0x36c504` | RwTextureStreamWrite | — | PARAM | No |
| `0x36c640` | RwTextureStreamWrite | — | PARAM | No |
| `0x36c7c8` | RwTextureStreamRead | — | PARAM | No |
| `0x36c7e8` | RwTextureStreamRead | — | PARAM | No |
| `0x3746ec` | _rwTextureOpen | — | READ | No |
