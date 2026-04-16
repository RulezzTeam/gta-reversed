# Global `curEmulatorStateFlags`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9944ac` |
| **Type** | `uint` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** ImplState.cpp:12

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: curEmulatorStateFlags
// Address:  0x9944ac
// Type:     uint
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ImplState.cpp:12


uint curEmulatorStateFlags;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 32 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d568` | — | — | DATA | No |
| `0x353318` | EmuShader::ReevaluateLightingFlags | EmuShader | READ | No |
| `0x353320` | EmuShader::ReevaluateLightingFlags | EmuShader | WRITE | No |
| `0x353440` | EmuShader::EvaluateRenderFlags | EmuShader | READ | No |
| `0x353510` | EmuShader::EvaluateRenderFlags | EmuShader | READ | No |
| `0x352ebc` | EmuShader::AssignShader | EmuShader | READ | No |
| `0x350b5c` | ArrayState::SetupDrawState | ArrayState | READ | No |
| `0x350b68` | ArrayState::SetupDrawState | ArrayState | WRITE | No |
| `0x350b7c` | ArrayState::SetupDrawState | ArrayState | WRITE | No |
| `0x348350` | emu_glBegin | — | READ | No |
| `0x348358` | emu_glBegin | — | WRITE | No |
| `0x348504` | emu_glEndInternal | — | READ | No |
| `0x348514` | emu_glEndInternal | — | WRITE | No |
| `0x3487c4` | emu_glEnd | — | READ | No |
| `0x3487d8` | emu_glEnd | — | WRITE | No |
| `0x3487fc` | emu_glEnd | — | WRITE | No |
| `0x3487e8` | emu_glEnd | — | READ | No |
| `0x34f618` | emu_FlushAltRenderTarget | — | READ | No |
| `0x34e92c` | emu_glIsEnabled | — | READ | No |
| `0x34ef20` | emu_ResolveShadowTarget | — | READ | No |
| `0x34e3c4` | emu_glEnable | — | READ | No |
| `0x34e3cc` | emu_glEnable | — | WRITE | No |
| `0x34e63c` | emu_glDisable | — | READ | No |
| `0x34e644` | emu_glDisable | — | WRITE | No |
| `0x34e884` | emu_glDisable | — | READ | No |
| `0x34e674` | emu_glDisable | — | READ | No |
| `0x34e6dc` | emu_glDisable | — | READ | No |
| `0x34e6ec` | emu_glDisable | — | WRITE | No |
| `0x34e7ac` | emu_glDisable | — | READ | No |
| `0x34d488` | emu_glLightfv | — | READ | No |
| `0x34d490` | emu_glLightfv | — | WRITE | No |
