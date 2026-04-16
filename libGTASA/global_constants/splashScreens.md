# Global `splashScreens`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92ff98` |
| **Type** | `char *[4]` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** Main.cpp:2077

**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `00 00 00 00 00 00 00 00 51 03 85 00 00 00 00 00 59 03 85 00 00 00 00 00 61 03 85 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: splashScreens
// Address:  0x92ff98
// Type:     char *[4]
// Size:     32 bytes
// Section:  .data.rel.ro
// Initialized: Yes
// Comment:  Main.cpp:2077

// Raw bytes (hex): 00 00 00 00 00 00 00 00 51 03 85 00 00 00 00 00 59 03 85 00 00 00 00 00 61 03 85 00 00 00 00 00

char *[4] splashScreens = 0x0000000000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5d85a4` | GetLevelSplashScreen | — | DATA | No |
