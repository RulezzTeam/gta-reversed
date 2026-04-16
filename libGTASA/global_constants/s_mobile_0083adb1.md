# Global `s_mobile_0083adb1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83adb1` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 7 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `6d 6f 62 69 6c 65 00`

**Decoded Value:** `mobile`

### C-like Declaration

```c
// Global Variable: s_mobile_0083adb1
// Address:  0x83adb1
// Type:     TerminatedCString
// Size:     7 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 6d 6f 62 69 6c 65 00
// Decoded value:   mobile

const char* s_mobile_0083adb1 = "mobile";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x65b688` | CGame::InitialiseRenderWare | CGame | PARAM | No |
| `0x452b90` | AddAmazonFiles | — | PARAM | No |
| `0x471aec` | CTouchInterface::LoadAllTextureDBs | CTouchInterface | PARAM | No |
| `0x471b18` | CTouchInterface::UnloadAllTextureDBs | CTouchInterface | PARAM | No |
| `0x46f07c` | CTouchInterface::SetupSteeringMode | CTouchInterface | PARAM | No |
| `0x46ed24` | CTouchInterface::LoadTextureDB | CTouchInterface | PARAM | No |
| `0x46ef0c` | CTouchInterface::SetupLayoutObjects | CTouchInterface | PARAM | No |
| `0x46d0f4` | CTouchInterface::CreateAll | CTouchInterface | PARAM | No |
