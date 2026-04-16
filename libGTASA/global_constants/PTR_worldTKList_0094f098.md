# Global `PTR_worldTKList_0094f098`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f098` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 bf 95 00 00 00 00 00`

**Decoded Value:** `0095bf90`

### C-like Declaration

```c
// Global Variable: PTR_worldTKList_0094f098
// Address:  0x94f098
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 bf 95 00 00 00 00 00
// Decoded value:   0095bf90

pointer PTR_worldTKList_0094f098 = 0095bf90;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3b8c00` | RpWorldStreamRead | — | READ | No |
| `0x3b8f88` | RpWorldStreamRead | — | READ | No |
| `0x3b8fcc` | RpWorldStreamRead | — | READ | No |
| `0x3b8394` | RpWorldStreamGetSize | — | READ | No |
| `0x3b869c` | RpWorldStreamWrite | — | READ | No |
| `0x3c6bbc` | RpWorldRegisterPluginStream | — | READ | No |
| `0x3c6b84` | RpWorldRegisterPlugin | — | READ | No |
| `0x3c6bec` | RpWorldSetStreamAlwaysCallBack | — | READ | No |
| `0x3c6c2c` | RpWorldGetPluginOffset | — | READ | No |
| `0x3c6c0c` | RpWorldSetStreamRightsCallBack | — | READ | No |
| `0x3c6370` | RpWorldDestroy | — | READ | No |
| `0x3c6740` | RpWorldCreate | — | READ | No |
| `0x3c68c4` | RpWorldCreate | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95bf90` | — | — | — | DATA | No |
