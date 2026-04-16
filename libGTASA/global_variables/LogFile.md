# Global `LogFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3de70` |
| **Type** | `FILE *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ALc.c:666

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: LogFile
// Address:  0xe3de70
// Type:     FILE *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ALc.c:666


FILE * LogFile;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fe38` | — | — | DATA | No |
| `0x3f9120` | al_print | — | READ | No |
| `0x3f9128` | al_print | — | READ | No |
| `0x3f93b8` | alc_init | — | WRITE | No |
| `0x3f970c` | alc_deinit | — | READ | No |
| `0x3f9724` | alc_deinit | — | WRITE | No |
| `0x3fdc2c` | alc_initconfig | — | WRITE | No |
