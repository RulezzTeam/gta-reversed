# Global `PTR_curEmulatorStateFlags_0094d568`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d568` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac 44 99 00 00 00 00 00`

**Decoded Value:** `009944ac`

### C-like Declaration

```c
// Global Variable: PTR_curEmulatorStateFlags_0094d568
// Address:  0x94d568
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac 44 99 00 00 00 00 00
// Decoded value:   009944ac

pointer PTR_curEmulatorStateFlags_0094d568 = 009944ac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 34 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x353314` | EmuShader::ReevaluateLightingFlags | EmuShader | READ | No |
| `0x35343c` | EmuShader::EvaluateRenderFlags | EmuShader | READ | No |
| `0x35350c` | EmuShader::EvaluateRenderFlags | EmuShader | READ | No |
| `0x353cd4` | EmuShader::Select | EmuShader | READ | No |
| `0x352eb8` | EmuShader::AssignShader | EmuShader | READ | No |
| `0x34a0e4` | emu_glColor4us | — | READ | No |
| `0x34a268` | emu_glColor4usv | — | READ | No |
| `0x34985c` | emu_glColor4f | — | READ | No |
| `0x34999c` | emu_glColor4fv | — | READ | No |
| `0x349ad4` | emu_glColor4s | — | READ | No |
| `0x349c58` | emu_glColor4sv | — | READ | No |
| `0x349de8` | emu_glColor4ub | — | READ | No |
| `0x349f68` | emu_glColor4ubv | — | READ | No |
| `0x3492d4` | emu_glColor4b | — | READ | No |
| `0x349454` | emu_glColor4bv | — | READ | No |
| `0x3495d4` | emu_glColor4d | — | READ | No |
| `0x349714` | emu_glColor4dv | — | READ | No |
| `0x350b58` | ArrayState::SetupDrawState | ArrayState | READ | No |
| `0x34834c` | emu_glBegin | — | READ | No |
| `0x3484fc` | emu_glEndInternal | — | READ | No |
| `0x3487bc` | emu_glEnd | — | READ | No |
| `0x3487f0` | emu_glEnd | — | READ | No |
| `0x3487e4` | emu_glEnd | — | READ | No |
| `0x34f60c` | emu_FlushAltRenderTarget | — | READ | No |
| `0x34e8e4` | emu_glIsEnabled | — | READ | No |
| `0x34e928` | emu_glIsEnabled | — | READ | No |
| `0x34ef0c` | emu_ResolveShadowTarget | — | READ | No |
| `0x34e3c0` | emu_glEnable | — | READ | No |
| `0x34e638` | emu_glDisable | — | READ | No |
| `0x34e880` | emu_glDisable | — | READ | No |
| `0x34e670` | emu_glDisable | — | READ | No |
| `0x34e6d4` | emu_glDisable | — | READ | No |
| `0x34e7a8` | emu_glDisable | — | READ | No |
| `0x34d484` | emu_glLightfv | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9944ac` | — | — | — | DATA | No |
