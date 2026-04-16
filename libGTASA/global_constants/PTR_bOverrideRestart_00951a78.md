# Global `PTR_bOverrideRestart_00951a78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951a78` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 a5 a9 00 00 00 00 00`

**Decoded Value:** `00a9a590`

### C-like Declaration

```c
// Global Variable: PTR_bOverrideRestart_00951a78
// Address:  0x951a78
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 a5 a9 00 00 00 00 00
// Decoded value:   00a9a590

pointer PTR_bOverrideRestart_00951a78 = 00a9a590;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x67fa48` | CRestart::Load | CRestart | READ | No |
| `0x67f798` | CRestart::Save | CRestart | READ | No |
| `0x4ed0e0` | CRestart::FindClosestPoliceRestartPoint | CRestart | READ | No |
| `0x4ed2f8` | CRestart::OverrideNextRestart | CRestart | READ | No |
| `0x4ed314` | CRestart::CancelOverrideRestart | CRestart | READ | No |
| `0x4ecd8c` | CRestart::Initialise | CRestart | READ | No |
| `0x4ecebc` | CRestart::FindClosestHospitalRestartPoint | CRestart | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa9a590` | — | — | — | DATA | No |
