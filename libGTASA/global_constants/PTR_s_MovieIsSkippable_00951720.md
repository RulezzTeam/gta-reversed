# Global `PTR_s_MovieIsSkippable_00951720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951720` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 d5 9b 00 00 00 00 00`

**Decoded Value:** `009bd598`

### C-like Declaration

```c
// Global Variable: PTR_s_MovieIsSkippable_00951720
// Address:  0x951720
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 d5 9b 00 00 00 00 00
// Decoded value:   009bd598

pointer PTR_s_MovieIsSkippable_00951720 = 009bd598;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4327bc` | AND_MovieInit | — | READ | No |
| `0x420148` | AND_PlayMovie | — | READ | No |
| `0x42032c` | OS_MoviePlayinWindow | — | READ | No |
| `0x4203b0` | OS_MoviePlayinWindow | — | READ | No |
| `0x4204c4` | AND_MoviePlayInWindow | — | READ | No |
| `0x420560` | AND_MovieIsSkippable | — | READ | No |
| `0x420528` | OS_MovieSetSkippable | — | READ | No |
| `0x41fee4` | OS_MoviePlay | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9bd598` | — | — | — | DATA | No |
