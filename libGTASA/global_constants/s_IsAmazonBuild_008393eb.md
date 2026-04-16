# Global `s_IsAmazonBuild_008393eb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8393eb` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 14 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 73 41 6d 61 7a 6f 6e 42 75 69 6c 64 00`

**Decoded Value:** `IsAmazonBuild`

### C-like Declaration

```c
// Global Variable: s_IsAmazonBuild_008393eb
// Address:  0x8393eb
// Type:     TerminatedCString
// Size:     14 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 49 73 41 6d 61 7a 6f 6e 42 75 69 6c 64 00
// Decoded value:   IsAmazonBuild

const char* s_IsAmazonBuild_008393eb = "IsAmazonBuild";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5d2880` | CFileMgr::Initialise | CFileMgr | PARAM | No |
| `0x442018` | OS_ApplicationPreinit | — | PARAM | No |
| `0x45253c` | NeedsAmazonDownload | — | PARAM | No |
| `0x4527ec` | AllowNagScreen | — | PARAM | No |
| `0x457b10` | MobileMenu::InitForNag | MobileMenu | PARAM | No |
