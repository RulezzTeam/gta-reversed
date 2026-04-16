# Global `gPlayerPedVisible`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985418` |
| **Type** | `bool` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Camera.cpp:157

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** `True`

### C-like Declaration

```c
// Global Variable: gPlayerPedVisible
// Address:  0x985418
// Type:     bool
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:157

// Raw bytes (hex): 01
// Decoded value:   True

bool gPlayerPedVisible = True;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b808` | — | — | DATA | No |
| `0x65bd34` | CCamera::Init | CCamera | WRITE | No |
| `0x513310` | CRunningScript::ProcessCommands800To899 | CRunningScript | WRITE | No |
| `0x5b0800` | CCam::Init | CCam | WRITE | No |
| `0x5b5f88` | CCamera::CamControl | CCamera | READ | No |
