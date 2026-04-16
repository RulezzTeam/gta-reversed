# Global `PTR_bCreditsGoing_00950800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950800` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `84 7e dc 00 00 00 00 00`

**Decoded Value:** `00dc7e84`

### C-like Declaration

```c
// Global Variable: PTR_bCreditsGoing_00950800
// Address:  0x950800
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 84 7e dc 00 00 00 00 00
// Decoded value:   00dc7e84

pointer PTR_bCreditsGoing_00950800 = 00dc7e84;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x51b20c` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | READ | No |
| `0x7c85f4` | CCredits::Update | CCredits | READ | No |
| `0x7c85d8` | CCredits::Stop | CCredits | READ | No |
| `0x7c85ac` | CCredits::Start | CCredits | READ | No |
| `0x647970` | CCredits::Render | CCredits | READ | No |
| `0x64da84` | CCredits::RenderCredits | CCredits | READ | No |
| `0x65f7c0` | CGame::Init2 | CGame | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdc7e84` | — | — | — | DATA | No |
