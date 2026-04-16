# Global `myCloudSaves`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be568` |
| **Type** | `cloudMod[2]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 386 bytes |

## Comments

**EOL Comment:** CloudSaves.cpp:101

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: myCloudSaves
// Address:  0x9be568
// Type:     cloudMod[2]
// Size:     386 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CloudSaves.cpp:101


cloudMod[2] myCloudSaves;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f748` | — | — | DATA | No |
| `0x442334` | SCCloudSaveStateUpdate | — | PARAM | No |
| `0x4421cc` | SCCloudSaveStateUpdate | — | PARAM | No |
| `0x442200` | SCCloudSaveStateUpdate | — | PARAM | No |
| `0x441ea8` | AddSCCloudWatch | — | PARAM | No |
| `0x441ed0` | AddSCCloudWatch | — | PARAM | No |
| `0x441e44` | WriteCloudInfo | — | PARAM | No |
