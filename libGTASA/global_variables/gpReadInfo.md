# Global `gpReadInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9eaa18` |
| **Type** | `CdStreamReadInfo *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** eecdstream_osw.cpp:54

**Plate Comment:** gpReadInfo

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gpReadInfo
// Address:  0x9eaa18
// Type:     CdStreamReadInfo *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  eecdstream_osw.cpp:54


CdStreamReadInfo * gpReadInfo;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x48a930` | CdStreamInitThread | — | READ | No |
| `0x48a940` | CdStreamInitThread | — | READ | No |
| `0x48aa70` | CdStreamThread | — | READ | No |
| `0x48abec` | CdStreamInit | — | WRITE | No |
| `0x48ac5c` | CdStreamShutdown | — | READ | No |
| `0x48ac70` | CdStreamShutdown | — | READ | No |
| `0x48ac80` | CdStreamShutdown | — | READ | No |
| `0x48aca4` | CdStreamShutdown | — | READ | No |
| `0x48acc8` | CdStreamRead | — | READ | No |
| `0x48ada8` | CdStreamGetStatus | — | READ | No |
| `0x48ae24` | CdStreamSync | — | READ | No |
| `0x48af20` | CdStreamRemoveImages | — | READ | No |
