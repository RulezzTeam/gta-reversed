# Global `NumPresetViews`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9b380` |
| **Type** | `RwInt32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** skeleton.cpp:163

**Plate Comment:** NumPresetViews

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumPresetViews
// Address:  0xd9b380
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  skeleton.cpp:163


sdword NumPresetViews;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6d66c4` | CCover::FindAndReserveCoverPoint | CCover | READ | No |
| `0x6d66f4` | CCover::FindAndReserveCoverPoint | CCover | WRITE | No |
| `0x6d5270` | RsGetPresetViewDescription | — | READ | No |
| `0x6d5470` | RsSavePresetView | — | READ | No |
| `0x6d54f0` | RsSavePresetView | — | READ | No |
| `0x6d4da0` | RsSetPresetView | — | READ | No |
| `0x6d4e78` | RsSetNextPresetView | — | READ | No |
| `0x6d4ec4` | RsSetPreviousPresetView | — | READ | No |
| `0x6d4fc4` | RsLoadPresetViews | — | WRITE | No |
| `0x6d50d4` | RsLoadPresetViews | — | READ | No |
| `0x6d5174` | RsLoadPresetViews | — | READ | No |
| `0x6d5180` | RsLoadPresetViews | — | WRITE | No |
| `0x6d51ac` | RsLoadPresetViews | — | READ | No |
| `0x6d4f50` | RsDestroyPresetViews | — | WRITE | No |
