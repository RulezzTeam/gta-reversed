# Global `CaptureBackend`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4030` |
| **Type** | `BackendInfo` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 144 bytes |

## Comments

**EOL Comment:** ALc.c:120

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: CaptureBackend
// Address:  0x9b4030
// Type:     BackendInfo
// Size:     144 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ALc.c:120


BackendInfo CaptureBackend;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3f9640` | alc_deinit | — | PARAM | No |
| `0x3fecd0` | alcCaptureOpenDevice | — | READ | No |
| `0x3fe410` | alc_initconfig | — | READ | No |
| `0x3fe4a4` | alc_initconfig | — | READ | No |
| `0x3fe4b0` | alc_initconfig | — | PARAM | No |
| `0x3fe4d0` | alc_initconfig | — | READ | No |
