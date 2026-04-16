# Global `CreditsStartTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc7e88` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** credits.h:22

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: CreditsStartTime
// Address:  0xdc7e88
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  credits.h:22


dword CreditsStartTime;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94af60` | — | — | DATA | No |
| `0x7c85cc` | CCredits::Start | CCredits | WRITE | No |
| `0x647a00` | CCredits::RenderCredits | CCredits | READ | No |
