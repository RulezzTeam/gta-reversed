# Global `pStoredCopPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb8a8` |
| **Type** | `CPed *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Camera.cpp:6992

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pStoredCopPed
// Address:  0xcbb8a8
// Type:     CPed *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:6992


CPed * pStoredCopPed;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a228` | — | — | DATA | No |
| `0x5ab514` | CCam::ProcessArrestCamOne | CCam | WRITE | No |
| `0x5ab558` | CCam::ProcessArrestCamOne | CCam | READ | No |
| `0x5ab5c4` | CCam::ProcessArrestCamOne | CCam | PARAM | No |
| `0x5ab5b4` | CCam::ProcessArrestCamOne | CCam | WRITE | No |
| `0x5ab788` | CCam::ProcessArrestCamOne | CCam | WRITE | No |
| `0x5ab8bc` | CCam::ProcessArrestCamOne | CCam | READ | No |
