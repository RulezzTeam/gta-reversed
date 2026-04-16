# Global `s_alreadyFinishing`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bddd8` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** s_alreadyFinishing

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_alreadyFinishing
// Address:  0x9bddd8
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 s_alreadyFinishing;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x42ae48` | NVEventQuitAndWait | — | READ | No |
| `0x42a40c` | NVEventJNIInit | — | WRITE | No |
| `0x435054` | NVEventInsertNewest | — | READ | No |
| `0x43501c` | NVEventMainLoopThreadFunc | — | WRITE | No |
