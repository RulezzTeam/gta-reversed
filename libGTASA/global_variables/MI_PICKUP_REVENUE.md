# Global `MI_PICKUP_REVENUE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986236` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:89

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_PICKUP_REVENUE
// Address:  0x986236
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:89

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_PICKUP_REVENUE = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e918` | — | — | DATA | No |
| `0x51bd48` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | READ | No |
| `0x652dcc` | MatchAllModelStrings | — | PARAM | No |
| `0x4e7c10` | CPickups::DoPickUpEffects | CPickups | READ | No |
| `0x65e988` | InitModelIndices | — | WRITE | No |
