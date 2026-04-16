# Global `s_EXIT_0083c92d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83c92d` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 5 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `45 58 49 54 00`

**Decoded Value:** `EXIT`

### C-like Declaration

```c
// Global Variable: s_EXIT_0083c92d
// Address:  0x83c92d
// Type:     TerminatedCString
// Size:     5 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 45 58 49 54 00
// Decoded value:   EXIT

const char* s_EXIT_0083c92d = "EXIT";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x453b98` | MenuScreen::DrawBack | MenuScreen | PARAM | No |
| `0x651f3c` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x46de40` | CTouchInterface::CreateAll | CTouchInterface | PARAM | No |
| `0x46e618` | CTouchInterface::CreateAll | CTouchInterface | PARAM | No |
| `0x46e8fc` | CTouchInterface::CreateAll | CTouchInterface | PARAM | No |
