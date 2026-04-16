# Global `gFrameList`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe27e80` |
| **Type** | `rwFrameList` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** ClumpLoad.cpp:434

**Plate Comment:** gFrameList

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gFrameList
// Address:  0xe27e80
// Type:     rwFrameList
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ClumpLoad.cpp:434


rwFrameList gFrameList;  // uninitialized / value not decoded
```

## Reading Functions (decompiler LOAD)

_P-code analysis — functions that read this symbol:_

- **Folder:** `RpClumpGtaStreamRead2_0x7f4bbc` | **Qualified:** `RpClumpGtaStreamRead2`

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f4a74` | RpClumpGtaStreamRead1 | — | PARAM | No |
| `0x7f4b9c` | RpClumpGtaStreamRead1 | — | PARAM | No |
| `0x7f4c5c` | RpClumpGtaStreamRead2 | — | READ | No |
| `0x7f4ca8` | RpClumpGtaStreamRead2 | — | PARAM | No |
| `0x7f4d20` | RpClumpGtaStreamRead2 | — | PARAM | No |
| `0x7f4e08` | RpClumpGtaStreamRead2 | — | PARAM | No |
| `0x7f4e9c` | RpClumpGtaCancelStream | — | PARAM | No |
