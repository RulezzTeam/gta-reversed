# Global `lastPump`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99aa00` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** guard variable for CheckForPump()::lastPump

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: lastPump
// Address:  0x99aa00
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 lastPump;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x385154` | CheckForPump | — | READ | No |
| `0x385160` | CheckForPump | — | PARAM | No |
| `0x38517c` | CheckForPump | — | PARAM | No |
