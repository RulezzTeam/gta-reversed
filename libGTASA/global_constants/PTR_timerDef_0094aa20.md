# Global `PTR_timerDef_0094aa20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94aa20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 c5 cd 00 00 00 00 00`

**Decoded Value:** `00cdc598`

### C-like Declaration

```c
// Global Variable: PTR_timerDef_0094aa20
// Address:  0x94aa20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 c5 cd 00 00 00 00 00
// Decoded value:   00cdc598

pointer PTR_timerDef_0094aa20 = 00cdc598;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x60486c` | CTimer::GetCyclesPerFrame | CTimer | READ | No |
| `0x60485c` | CTimer::GetCyclesPerMillisecond | CTimer | READ | No |
| `0x604468` | CTimer::Initialise | CTimer | READ | No |
| `0x6044c8` | CTimer::Update | CTimer | READ | No |
| `0x6046b8` | CTimer::UpdateVariables | CTimer | READ | No |
| `0x604828` | CTimer::Resume | CTimer | READ | No |
| `0x6047d8` | CTimer::Suspend | CTimer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdc598` | — | — | — | DATA | No |
