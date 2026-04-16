# Global `s_supportPauseResume`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95dc84` |
| **Type** | `bool` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** nv_event.cpp:152

**Plate Comment:** s_supportPauseResume

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** `True`

### C-like Declaration

```c
// Global Variable: s_supportPauseResume
// Address:  0x95dc84
// Type:     bool
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  nv_event.cpp:152

// Raw bytes (hex): 01
// Decoded value:   True

bool s_supportPauseResume = True;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x42a3cc` | NVEventJNIInit | — | WRITE | No |
| `0x42a3d8` | NVEventJNIInit | — | READ | No |
| `0x427e20` | NVEventUnhandledEvent | — | READ | No |
