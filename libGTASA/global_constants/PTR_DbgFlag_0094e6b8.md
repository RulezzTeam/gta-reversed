# Global `PTR_DbgFlag_0094e6b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e6b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 14 84 00 00 00 00 00`

**Decoded Value:** `008414f0`

### C-like Declaration

```c
// Global Variable: PTR_DbgFlag_0094e6b8
// Address:  0x94e6b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 14 84 00 00 00 00 00
// Decoded value:   008414f0

pointer PTR_DbgFlag_0094e6b8 = 008414f0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 17 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x509f2c` | IsVecIn2dAngledArea | — | READ | No |
| `0x519484` | CRunningScript::CarInAreaCheckCommand | CRunningScript | READ | No |
| `0x5197c0` | CRunningScript::ObjectInAreaCheckCommand | CRunningScript | READ | No |
| `0x518d50` | CRunningScript::FlameInAngledAreaCheckCommand | CRunningScript | READ | No |
| `0x511600` | CRunningScript::ProcessCommands700To799 | CRunningScript | READ | No |
| `0x511d84` | CRunningScript::ProcessCommands700To799 | CRunningScript | READ | No |
| `0x5190a0` | CRunningScript::CharInAreaCheckCommand | CRunningScript | READ | No |
| `0x518954` | CRunningScript::ObjectInAngledAreaCheckCommand | CRunningScript | READ | No |
| `0x517e6c` | CRunningScript::LocateObjectCommand | CRunningScript | READ | No |
| `0x5181ac` | CRunningScript::CharInAngledAreaCheckCommand | CRunningScript | READ | No |
| `0x517370` | CRunningScript::LocateCharCarCommand | CRunningScript | READ | No |
| `0x517734` | CRunningScript::LocateCharObjectCommand | CRunningScript | READ | No |
| `0x517af4` | CRunningScript::LocateCarCommand | CRunningScript | READ | No |
| `0x516f88` | CRunningScript::LocateCharCharCommand | CRunningScript | READ | No |
| `0x516894` | CRunningScript::LocateCharCommand | CRunningScript | READ | No |
| `0x625988` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x624eb0` | CRadar::DrawCoordBlip | CRadar | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x8414f0` | — | — | — | DATA | No |
