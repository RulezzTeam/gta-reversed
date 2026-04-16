# Global `gpSkidTex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdfa428` |
| **Type** | `RwTexture *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** skidmarks.cpp:58

**Plate Comment:** gpSkidTex

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gpSkidTex
// Address:  0xdfa428
// Type:     RwTexture *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  skidmarks.cpp:58


RwTexture * gpSkidTex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e2e50` | CSkidmarks::Init | CSkidmarks | WRITE | No |
| `0x7e2ecc` | CSkidmarks::Shutdown | CSkidmarks | READ | No |
| `0x7e2ed8` | CSkidmarks::Shutdown | CSkidmarks | WRITE | No |
| `0x7e301c` | CSkidmarks::Render | CSkidmarks | READ | No |
