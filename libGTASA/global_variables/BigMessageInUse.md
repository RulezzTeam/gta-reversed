# Global `BigMessageInUse`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20e00` |
| **Type** | `float[8]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** hud.cpp:256

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: BigMessageInUse
// Address:  0xd20e00
// Type:     float[8]
// Size:     32 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  hud.cpp:256


float[8] BigMessageInUse;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d0f0` | — | — | DATA | No |
| `0x61c008` | CHud::ReInitialise | CHud | WRITE | No |
| `0x61e754` | CHud::DrawSuccessFailedMessage | CHud | READ | No |
| `0x61e94c` | CHud::DrawSuccessFailedMessage | CHud | READ | No |
| `0x61e95c` | CHud::DrawSuccessFailedMessage | CHud | WRITE | No |
| `0x61e9a0` | CHud::DrawSuccessFailedMessage | CHud | WRITE | No |
| `0x61e8f0` | CHud::DrawSuccessFailedMessage | CHud | WRITE | No |
| `0x61e8cc` | CHud::DrawSuccessFailedMessage | CHud | WRITE | No |
| `0x76cf44` | CMessages::ClearThisBigPrintNow | CMessages | DATA | No |
| `0x61c220` | CHud::GetRidOfAllHudMessages | CHud | READ | No |
| `0x61c580` | CHud::SetBigMessage | CHud | DATA | No |
| `0x61c688` | CHud::ResetWastedText | CHud | WRITE | No |
