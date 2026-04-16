# Global `processCommandFuncs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92bb28` |
| **Type** | `ScriptFunction[27]` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 216 bytes |

## Comments

**EOL Comment:** script.cpp:4548

**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `c8 44 4f 00 00 00 00 00 00 00 00 00 00 00 00 00 8c 4e 4f 00 00 00 00 00 00 00 00 00 00 00 00 00 f8 62 4f 00 00 00 00 00 00 00 00 00 00 00 00 00 c0 d7 50 00 00 00 00 00 00 00 00 00 00 00 00 00 b8 e7 50 00 00 00 00 00 00 00 00 00 00 00 00 00 6c f4 50 00 00 00 00 00 00 00 00 00 00 00 00 00 bc 03 51 00 00 00 00 00 00 00 00 00 00 00 00 00 38 0a 51 00 00 00 00 00 00 00 00 00 00 00 00 00 20 1f 51 00 00 00 00 00 00 00 00 00 00 00 00 00 f8 3e 51 00 00 00 00 00 00 00 00 00 00 00 00 00 80 a7 51 00 00 00 00 00 00 00 00 00 00 00 00 00 30 b7 51 00 00 00 00 00 00 00 00 00 00 00 00 00 d0 cc 51 00 00 00 00 00 00 00 00 00 00 00 00 00 c4 e2 51 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: processCommandFuncs
// Address:  0x92bb28
// Type:     ScriptFunction[27]
// Size:     216 bytes
// Section:  .data.rel.ro
// Initialized: Yes
// Comment:  script.cpp:4548

// Raw bytes (hex): c8 44 4f 00 00 00 00 00 00 00 00 00 00 00 00 00 8c 4e 4f 00 00 00 00 00 00 00 00 00 00 00 00 00 f8 62 4f 00 00 00 00 00 00 00 00 00 00 00 00 00 c0 d7 50 00 00 00 00 00 00 00 00 00 00 00 00 00 b8 e7 50 00 00 00 00 00 00 00 00 00 00 00 00 00 6c f4 50 00 00 00 00 00 00 00 00 00 00 00 00 00 bc 03 51 00 00 00 00 00 00 00 00 00 00 00 00 00 38 0a 51 00 00 00 00 00 00 00 00 00 00 00 00 00 20 1f 51 00 00 00 00 00 00 00 00 00 00 00 00 00 f8 3e 51 00 00 00 00 00 00 00 00 00 00 00 00 00 80 a7 51 00 00 00 00 00 00 00 00 00 00 00 00 00 30 b7 51 00 00 00 00 00 00 00 00 00 00 00 00 00 d0 cc 51 00 00 00 00 00 00 00 00 00 00 00 00 00 c4 e2 51 00 00 00 00 00

ScriptFunction[27] processCommandFuncs = 0xc8444f0000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f4050` | CRunningScript::Process | CRunningScript | DATA | No |
| `0x4f44bc` | CRunningScript::ProcessOneCommand | CRunningScript | DATA | No |
