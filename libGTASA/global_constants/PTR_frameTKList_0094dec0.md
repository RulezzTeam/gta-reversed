# Global `PTR_frameTKList_0094dec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dec0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 a6 95 00 00 00 00 00`

**Decoded Value:** `0095a628`

### C-like Declaration

```c
// Global Variable: PTR_frameTKList_0094dec0
// Address:  0x94dec0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 a6 95 00 00 00 00 00
// Decoded value:   0095a628

pointer PTR_frameTKList_0094dec0 = 0095a628;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x36b8bc` | RwFrameSetStreamAlwaysCallBack | — | READ | No |
| `0x36b88c` | RwFrameRegisterPluginStream | — | READ | No |
| `0x36ba80` | _rwFrameListStreamGetSize | — | READ | No |
| `0x36bb08` | _rwFrameListStreamWrite | — | READ | No |
| `0x36bcc4` | _rwFrameListStreamWrite | — | READ | No |
| `0x36bf1c` | _rwFrameListStreamRead | — | READ | No |
| `0x370434` | RwFrameRegisterPlugin | — | READ | No |
| `0x370424` | RwFrameSetStaticPluginsSize | — | READ | No |
| `0x37046c` | RwFrameGetPluginOffset | — | READ | No |
| `0x36f9a4` | _rwFrameInit | — | READ | No |
| `0x36fa80` | RwFrameCreate | — | READ | No |
| `0x36fb14` | RwFrameInit | — | READ | No |
| `0x36fb50` | _rwFrameDeInit | — | READ | No |
| `0x36fdb0` | rwFrameDestroyRecurse | — | READ | No |
| `0x36f50c` | _rwFrameOpen | — | READ | No |
| `0x36f770` | rwFrameCloneRecurse | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95a628` | — | — | — | DATA | No |
