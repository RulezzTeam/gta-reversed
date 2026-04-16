# Global `gbFirstPersonRunThisFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcba4f0` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Camera.cpp:153

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gbFirstPersonRunThisFrame
// Address:  0xcba4f0
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:153


bool gbFirstPersonRunThisFrame;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950670` | — | — | DATA | No |
| `0x5a8140` | CCam::Process_1stPerson | CCam | WRITE | No |
| `0x59f764` | CCam::Process | CCam | WRITE | No |
| `0x5f65b4` | CRenderer::SetupEntityVisibility | CRenderer | READ | No |
