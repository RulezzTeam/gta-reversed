# Global `UseGpuSkinning`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9521e4` |
| **Type** | `int` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** skinmbr.cpp:26

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01 00 00 00`

**Decoded Value:** `0x1`

### C-like Declaration

```c
// Global Variable: UseGpuSkinning
// Address:  0x9521e4
// Type:     int
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  skinmbr.cpp:26

// Raw bytes (hex): 01 00 00 00
// Decoded value:   0x1

int UseGpuSkinning = 0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950e08` | — | — | DATA | No |
| `0x35bb08` | UseSkinning | — | READ | No |
| `0x35c078` | openglSkinAllInOneAtomicInstanceCB | — | READ | No |
| `0x35c368` | openglSkinAllInOneAtomicInstanceCB | — | READ | No |
| `0x35c5c0` | openglSkinAllInOneAtomicInstanceCB | — | READ | No |
| `0x35c56c` | openglSkinAllInOneAtomicInstanceCB | — | READ | No |
| `0x35c1ac` | openglSkinAllInOneAtomicInstanceCB | — | READ | No |
| `0x35c7fc` | openglSkinAllInOneAtomicReinstanceCB | — | READ | No |
| `0x35c6fc` | openglSkinAllInOneAtomicReinstanceCB | — | READ | No |
