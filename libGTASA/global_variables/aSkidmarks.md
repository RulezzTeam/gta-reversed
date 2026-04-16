# Global `aSkidmarks`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdf7918` |
| **Type** | `CActiveSkidmark[32]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 11008 bytes |

## Comments

**EOL Comment:** skidmarks.h:81

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aSkidmarks
// Address:  0xdf7918
// Type:     CActiveSkidmark[32]
// Size:     11008 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  skidmarks.h:81


CActiveSkidmark[32] aSkidmarks;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e100` | — | — | DATA | No |
| `0x7e3408` | CSkidmarks::RegisterOne | CSkidmarks | READ | No |
| `0x7e3424` | CSkidmarks::RegisterOne | CSkidmarks | DATA | No |
| `0x7e34f8` | CSkidmarks::RegisterOne | CSkidmarks | DATA | No |
| `0x7e3214` | CSkidmarks::Render | CSkidmarks | READ | No |
