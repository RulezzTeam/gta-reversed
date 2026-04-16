# Global `bCreditsGoing`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc7e84` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** credits.h:21

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bCreditsGoing
// Address:  0xdc7e84
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  credits.h:21


bool bCreditsGoing;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950800` | — | — | DATA | No |
| `0x51b210` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | READ | No |
| `0x7c85f8` | CCredits::Update | CCredits | READ | No |
| `0x7c862c` | CCredits::Update | CCredits | WRITE | No |
| `0x7c85dc` | CCredits::Stop | CCredits | WRITE | No |
| `0x7c85bc` | CCredits::Start | CCredits | WRITE | No |
| `0x647974` | CCredits::Render | CCredits | READ | No |
| `0x64da88` | CCredits::RenderCredits | CCredits | WRITE | No |
| `0x65f7c4` | CGame::Init2 | CGame | WRITE | No |
