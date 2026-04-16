# Global `PTR_gpBloodPoolTex_0094b408`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b408` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 b2 de 00 00 00 00 00`

**Decoded Value:** `00deb200`

### C-like Declaration

```c
// Global Variable: PTR_gpBloodPoolTex_0094b408
// Address:  0x94b408
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 b2 de 00 00 00 00 00
// Decoded value:   00deb200

pointer PTR_gpBloodPoolTex_0094b408 = 00deb200;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x534268` | Fx_c::AddBlood | Fx_c | READ | No |
| `0x5342b4` | Fx_c::AddBlood | Fx_c | READ | No |
| `0x69a8b0` | CPed::DoFootLanded | CPed | READ | No |
| `0x6f139c` | CTaskSimpleDead::ProcessPed | CTaskSimpleDead | READ | No |
| `0x6f1474` | CTaskSimpleDead::ProcessPed | CTaskSimpleDead | READ | No |
| `0x698e5c` | CPed::ProcessControl | CPed | READ | No |
| `0x7dfea4` | CShadows::RenderStaticShadows | CShadows | READ | No |
| `0x7472c0` | CTaskSimpleJump::Launch | CTaskSimpleJump | READ | No |
| `0x7df0dc` | CShadows::RenderStoredShadows | CShadows | READ | No |
| `0x7ddcf4` | CShadows::StoreShadowToBeRendered | CShadows | READ | No |
| `0x7dd284` | CShadows::Init | CShadows | READ | No |
| `0x7dd580` | CShadows::Shutdown | CShadows | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdeb200` | — | — | — | DATA | No |
