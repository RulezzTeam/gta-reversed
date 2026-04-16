# Global `bStandardSoundAndMessages`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa81f40` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** darkel.h:48

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bStandardSoundAndMessages
// Address:  0xa81f40
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  darkel.h:48


bool bStandardSoundAndMessages;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cc98` | — | — | DATA | No |
| `0x4c9960` | CDarkel::StartFrenzy | CDarkel | WRITE | No |
| `0x4c8a88` | CDarkel::DrawMessages | CDarkel | READ | No |
| `0x4c8ab8` | CDarkel::DrawMessages | CDarkel | READ | No |
