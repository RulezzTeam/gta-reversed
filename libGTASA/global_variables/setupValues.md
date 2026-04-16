# Global `setupValues`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95e158` |
| **Type** | `SettingSetup[37]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1480 bytes |

## Comments

**EOL Comment:** MobileSettings.cpp:148

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01 00 00 00 00 00 00 00 03 00 00 00 00 00 00 00 34 b7 83 00 00 00 00 00 60 df 95 00 00 00 00 00 00 00 00 00 00 00 00 00 41 00 00 00 00 00 00 00 64 00 00 00 01 00 00 00 3b b7 83 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 46 00 00 00 00 00 00 00 64 00 00 00 01 00 00 00 43 b7 83 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 02 00 00 00 00 00 00 00 4a b7 83 00 00 00 00 00 88 df 95 00 00 00 00 00 00 00 00 00 00 00 00 00 02 00 00 00 00 00 00 00 02 00 00 00 00 00 00 00 52 b7 83 00 00 00 00 00 a8 df 95 00 00 00 00 00 00 00 00 00 00 00 00 00 01 00 00 00 00 00 00 00 02 00 00 00 00 00 00 00 5a b7 83 00 00 00 00 00 c8 df 95 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 01 00 00 00 00 00 00 00 ...`

### C-like Declaration

```c
// Global Variable: setupValues
// Address:  0x95e158
// Type:     SettingSetup[37]
// Size:     1480 bytes
// Section:  .data
// Initialized: Yes
// Comment:  MobileSettings.cpp:148

// Raw bytes (hex): 01 00 00 00 00 00 00 00 03 00 00 00 00 00 00 00 34 b7 83 00 00 00 00 00 60 df 95 00 00 00 00 00 00 00 00 00 00 00 00 00 41 00 00 00 00 00 00 00 64 00 00 00 01 00 00 00 3b b7 83 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 46 00 00 00 00 00 00 00 64 00 00 00 01 00 00 00 43 b7 83 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 02 00 00 00 00 00 00 00 4a b7 83 00 00 00 00 00 88 df 95 00 00 00 00 00 00 00 00 00 00 00 00 00 02 00 00 00 00 00 00 00 02 00 00 00 00 00 00 00 52 b7 83 00 00 00 00 00 a8 df 95 00 00 00 00 00 00 00 00 00 00 00 00 00 01 00 00 00 00 00 00 00 02 00 00 00 00 00 00 00 5a b7 83 00 00 00 00 00 c8 df 95 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 01 00 00 00 00 00 00 00 ...

SettingSetup[37] setupValues = 0x0100000000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a7f8` | — | — | DATA | No |
| `0x46a9c0` | MobileSettings::Initialize | MobileSettings | READ | No |
