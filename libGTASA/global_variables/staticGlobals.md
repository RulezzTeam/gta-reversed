# Global `staticGlobals`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a368` |
| **Type** | `RwGlobals` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 648 bytes |

## Comments

**EOL Comment:** badevice.cpp:127

**Plate Comment:** staticGlobals

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: staticGlobals
// Address:  0x99a368
// Type:     RwGlobals
// Size:     648 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  badevice.cpp:127


RwGlobals staticGlobals;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x36f1c4` | RwEngineInit | — | DATA | No |
| `0x36ef0c` | RwEngineClose | — | DATA | No |
| `0x36ef04` | RwEngineClose | — | PARAM | No |
| `0x36efa0` | RwEngineOpen | — | DATA | No |
| `0x36f000` | RwEngineOpen | — | PARAM | No |
| `0x36f138` | RwEngineOpen | — | DATA | No |
| `0x36f130` | RwEngineOpen | — | PARAM | No |
