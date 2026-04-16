# Global `Earthquake`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe217a4` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** weather.h:107

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: Earthquake
// Address:  0xe217a4
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  weather.h:107


float Earthquake;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d8c0` | — | — | DATA | No |
| `0x69cc3c` | CPed::PreRenderAfterTest | CPed | READ | No |
| `0x77624c` | CAutomobile::ProcessControl | CAutomobile | READ | No |
