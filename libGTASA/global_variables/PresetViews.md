# Global `PresetViews`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9b388` |
| **Type** | `PresetView *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** skeleton.cpp:162

**Plate Comment:** PresetViews

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: PresetViews
// Address:  0xd9b388
// Type:     PresetView *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  skeleton.cpp:162


PresetView * PresetViews;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6d66e0` | CCover::FindAndReserveCoverPoint | CCover | READ | No |
| `0x6d66f4` | CCover::FindAndReserveCoverPoint | CCover | WRITE | No |
| `0x6d5290` | RsGetPresetViewDescription | — | READ | No |
| `0x6d4dc8` | RsSetPresetView | — | READ | No |
| `0x6d4f8c` | RsLoadPresetViews | — | READ | No |
| `0x6d4fb4` | RsLoadPresetViews | — | WRITE | No |
| `0x6d516c` | RsLoadPresetViews | — | READ | No |
| `0x6d5178` | RsLoadPresetViews | — | WRITE | No |
| `0x6d4f18` | RsDestroyPresetViews | — | READ | No |
| `0x6d4f3c` | RsDestroyPresetViews | — | WRITE | No |
