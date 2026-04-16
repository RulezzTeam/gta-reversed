# Global `IsAndroidInMultiplayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4e94` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** ANDMain.cpp:114

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: IsAndroidInMultiplayer
// Address:  0x9b4e94
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDMain.cpp:114


int IsAndroidInMultiplayer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dd18` | — | — | DATA | No |
| `0x41fdb8` | OS_SystemCheckPause | — | READ | No |
| `0x41fdf4` | OS_SystemCheckPause | — | READ | No |
| `0x41fe14` | OS_SetIsMultiplayer | — | WRITE | No |
| `0x41f380` | NVEventAppMain | — | READ | No |
| `0x41e7b4` | ProcessEvents | — | READ | No |
| `0x41eabc` | ProcessEvents | — | READ | No |
