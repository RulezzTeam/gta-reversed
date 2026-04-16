# Global `RQMaxBones`

| Property | Value |
| -------- | ----- |
| **Address** | `0x996140` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** RQES2Misc.cpp:11

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: RQMaxBones
// Address:  0x996140
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  RQES2Misc.cpp:11


int RQMaxBones;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f518` | — | — | DATA | No |
| `0x35bae8` | UseSkinning | — | READ | No |
| `0x364148` | BuildVertexSource | — | READ | No |
| `0x35c064` | openglSkinAllInOneAtomicInstanceCB | — | READ | No |
| `0x35c354` | openglSkinAllInOneAtomicInstanceCB | — | READ | No |
| `0x35c5ac` | openglSkinAllInOneAtomicInstanceCB | — | READ | No |
| `0x35c560` | openglSkinAllInOneAtomicInstanceCB | — | READ | No |
| `0x35c194` | openglSkinAllInOneAtomicInstanceCB | — | READ | No |
| `0x361424` | RQ_Command_rqInit | — | WRITE | No |
| `0x35c6dc` | openglSkinAllInOneAtomicReinstanceCB | — | READ | No |
| `0x35c7e8` | openglSkinAllInOneAtomicReinstanceCB | — | READ | No |
