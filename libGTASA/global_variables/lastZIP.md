# Global `lastZIP`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be338` |
| **Type** | `ZIPFile *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** AEMP3BankLoader.cpp:56

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: lastZIP
// Address:  0x9be338
// Type:     ZIPFile *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEMP3BankLoader.cpp:56


ZIPFile * lastZIP;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94faf8` | — | — | DATA | No |
| `0x438c94` | LoadTask::TryLoadSound | LoadTask | READ | No |
| `0x438cd8` | LoadTask::TryLoadSound | LoadTask | WRITE | No |
| `0x438cf4` | LoadTask::TryLoadSound | LoadTask | WRITE | No |
