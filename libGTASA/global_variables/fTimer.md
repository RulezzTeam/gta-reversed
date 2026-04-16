# Global `fTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9ea1ec` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** WidgetRegionResponse.cpp:49

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: fTimer
// Address:  0x9ea1ec
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WidgetRegionResponse.cpp:49


float fTimer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4829b8` | CWidgetRegionResponse::Update | CWidgetRegionResponse | READ | No |
| `0x4829cc` | CWidgetRegionResponse::Update | CWidgetRegionResponse | WRITE | No |
| `0x4829d8` | CWidgetRegionResponse::Update | CWidgetRegionResponse | WRITE | No |
