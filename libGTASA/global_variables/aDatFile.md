# Global `aDatFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc241c` |
| **Type** | `char[32]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** Game.h:70

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aDatFile
// Address:  0xcc241c
// Type:     char[32]
// Size:     32 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Game.h:70


char[32] aDatFile;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9507d0` | — | — | DATA | No |
| `0x65e3ac` | CGame::Init1 | CGame | PARAM | No |
