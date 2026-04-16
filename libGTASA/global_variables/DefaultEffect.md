# Global `DefaultEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4108` |
| **Type** | `ALeffect` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 224 bytes |

## Comments

**EOL Comment:** ALc.c:680

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: DefaultEffect
// Address:  0x9b4108
// Type:     ALeffect
// Size:     224 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ALc.c:680


ALeffect DefaultEffect;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3fe6f0` | alc_initconfig | — | WRITE | No |
| `0x3fe73c` | alc_initconfig | — | PARAM | No |
| `0x3fd8b4` | alcOpenDevice | — | READ | No |
| `0x3fd944` | alcOpenDevice | — | PARAM | No |
