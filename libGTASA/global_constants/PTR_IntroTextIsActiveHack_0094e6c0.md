# Global `PTR_IntroTextIsActiveHack_0094e6c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e6c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `2a 89 ca 00 00 00 00 00`

**Decoded Value:** `00ca892a`

### C-like Declaration

```c
// Global Variable: PTR_IntroTextIsActiveHack_0094e6c0
// Address:  0x94e6c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 2a 89 ca 00 00 00 00 00
// Decoded value:   00ca892a

pointer PTR_IntroTextIsActiveHack_0094e6c0 = 00ca892a;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x80b0d8` | OS_ApplicationEvent | — | READ | No |
| `0x5125fc` | CRunningScript::ProcessCommands800To899 | CRunningScript | READ | No |
| `0x50e900` | CRunningScript::ProcessCommands400To499 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xca892a` | — | — | — | DATA | No |
