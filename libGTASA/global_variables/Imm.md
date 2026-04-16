# Global `Imm`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9901d8` |
| **Type** | `ImmModeStorage` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 128 bytes |

## Comments

**EOL Comment:** EmuImmRendering.cpp:30

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: Imm
// Address:  0x9901d8
// Type:     ImmModeStorage
// Size:     128 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  EmuImmRendering.cpp:30


ImmModeStorage Imm;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 61 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951588` | — | — | DATA | No |
| `0x34b894` | emu_glVertex2dv | — | READ | No |
| `0x34b8bc` | emu_glVertex2dv | — | WRITE | No |
| `0x34b8c4` | emu_glVertex2dv | — | READ | No |
| `0x34b95c` | emu_glVertex2f | — | READ | No |
| `0x34b984` | emu_glVertex2f | — | WRITE | No |
| `0x34b98c` | emu_glVertex2f | — | READ | No |
| `0x34ba20` | emu_glVertex2fv | — | READ | No |
| `0x34ba48` | emu_glVertex2fv | — | WRITE | No |
| `0x34ba50` | emu_glVertex2fv | — | READ | No |
| `0x34baec` | emu_glVertex2s | — | READ | No |
| `0x34bb14` | emu_glVertex2s | — | WRITE | No |
| `0x34bb1c` | emu_glVertex2s | — | READ | No |
| `0x34bbbc` | emu_glVertex2sv | — | READ | No |
| `0x34bbe4` | emu_glVertex2sv | — | WRITE | No |
| `0x34bbec` | emu_glVertex2sv | — | READ | No |
| `0x34bc90` | emu_glVertex3d | — | READ | No |
| `0x34bcb8` | emu_glVertex3d | — | WRITE | No |
| `0x34bcc0` | emu_glVertex3d | — | READ | No |
| `0x34bd70` | emu_glVertex3dv | — | READ | No |
| `0x34bd98` | emu_glVertex3dv | — | WRITE | No |
| `0x34bda0` | emu_glVertex3dv | — | READ | No |
| `0x34be48` | emu_glVertex3f | — | READ | No |
| `0x34be70` | emu_glVertex3f | — | WRITE | No |
| `0x34be78` | emu_glVertex3f | — | READ | No |
| `0x34bf18` | emu_glVertex3fv | — | READ | No |
| `0x34bf40` | emu_glVertex3fv | — | WRITE | No |
| `0x34bf48` | emu_glVertex3fv | — | READ | No |
| `0x34bfec` | emu_glVertex3s | — | READ | No |
| `0x34c014` | emu_glVertex3s | — | WRITE | No |
| `0x34c01c` | emu_glVertex3s | — | READ | No |
| `0x34b7c8` | emu_glVertex2d | — | READ | No |
| `0x34b7f0` | emu_glVertex2d | — | WRITE | No |
| `0x34b7f8` | emu_glVertex2d | — | READ | No |
| `0x3482d4` | GetImmediateVertexArray | — | DATA | No |
| `0x348330` | emu_glBegin | — | PARAM | No |
| `0x3483e8` | QueueImmCPUData | — | READ | No |
| `0x34cd70` | emu_ShutdownImm | — | READ | No |
| `0x34cd84` | emu_ShutdownImm | — | WRITE | No |
| `0x34c0cc` | emu_glVertex3sv | — | READ | No |
| `0x34c0f4` | emu_glVertex3sv | — | WRITE | No |
| `0x34c0fc` | emu_glVertex3sv | — | READ | No |
| `0x34c1b0` | emu_glVertex4d | — | READ | No |
| `0x34c1d8` | emu_glVertex4d | — | WRITE | No |
| `0x34c1e0` | emu_glVertex4d | — | READ | No |
| `0x34c294` | emu_glVertex4dv | — | READ | No |
| `0x34c2bc` | emu_glVertex4dv | — | WRITE | No |
| `0x34c2c4` | emu_glVertex4dv | — | READ | No |
| `0x34c370` | emu_glVertex4f | — | READ | No |
| `0x34c398` | emu_glVertex4f | — | WRITE | No |
| `0x34c3a0` | emu_glVertex4f | — | READ | No |
| `0x34c444` | emu_glVertex4fv | — | READ | No |
| `0x34c46c` | emu_glVertex4fv | — | WRITE | No |
| `0x34c474` | emu_glVertex4fv | — | READ | No |
| `0x34c524` | emu_glVertex4s | — | READ | No |
| `0x34c54c` | emu_glVertex4s | — | WRITE | No |
| `0x34c554` | emu_glVertex4s | — | READ | No |
| `0x34c60c` | emu_glVertex4sv | — | READ | No |
| `0x34c634` | emu_glVertex4sv | — | WRITE | No |
| `0x34c63c` | emu_glVertex4sv | — | READ | No |
