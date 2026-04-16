# Global `PTR_bSlowMotionActive_0094ed68`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ed68` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `96 c5 cd 00 00 00 00 00`

**Decoded Value:** `00cdc596`

### C-like Declaration

```c
// Global Variable: PTR_bSlowMotionActive_0094ed68
// Address:  0x94ed68
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 96 c5 cd 00 00 00 00 00
// Decoded value:   00cdc596

pointer PTR_bSlowMotionActive_0094ed68 = 00cdc596;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6979b0` | CPed::CalculateNewVelocity | CPed | READ | No |
| `0x6043e0` | CTimer::Initialise | CTimer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdc596` | — | — | — | DATA | No |
