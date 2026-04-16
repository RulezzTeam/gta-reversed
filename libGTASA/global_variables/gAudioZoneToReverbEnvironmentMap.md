# Global `gAudioZoneToReverbEnvironmentMap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9679b4` |
| **Type** | `tReverbEnvironmentAndDepth[68]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 544 bytes |

## Comments

**EOL Comment:** AEAudioEnvironment.cpp:585

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `17 00 00 00 9c ff ff ff 13 00 00 00 9c ff ff ff 0f 00 00 00 9c ff ff ff 10 00 00 00 9c ff ff ff 04 00 00 00 f4 ff ff ff 17 00 00 00 9c ff ff ff 04 00 00 00 f4 ff ff ff 17 00 00 00 9c ff ff ff 0a 00 00 00 e2 ff ff ff 17 00 00 00 9c ff ff ff 17 00 00 00 9c ff ff ff 17 00 00 00 9c ff ff ff 17 00 00 00 9c ff ff ff 17 00 00 00 9c ff ff ff 04 00 00 00 f4 ff ff ff 04 00 00 00 f4 ff ff ff 04 00 00 00 f4 ff ff ff 05 00 00 00 e2 ff ff ff 02 00 00 00 ec ff ff ff 0a 00 00 00 e2 ff ff ff 0a 00 00 00 e2 ff ff ff 04 00 00 00 f4 ff ff ff 02 00 00 00 ec ff ff ff 0a 00 00 00 e2 ff ff ff 04 00 00 00 f4 ff ff ff 04 00 00 00 f4 ff ff ff 04 00 00 00 f4 ff ff ff 02 00 00 00 ec ff ff ff 02 00 00 00 ec ff ff ff 05 00 00 00 e2 ff ff ff 04 00 00 00 f4 ff ff ff 17 00 00 00 9c ff ff ff ...`

### C-like Declaration

```c
// Global Variable: gAudioZoneToReverbEnvironmentMap
// Address:  0x9679b4
// Type:     tReverbEnvironmentAndDepth[68]
// Size:     544 bytes
// Section:  .data
// Initialized: Yes
// Comment:  AEAudioEnvironment.cpp:585

// Raw bytes (hex): 17 00 00 00 9c ff ff ff 13 00 00 00 9c ff ff ff 0f 00 00 00 9c ff ff ff 10 00 00 00 9c ff ff ff 04 00 00 00 f4 ff ff ff 17 00 00 00 9c ff ff ff 04 00 00 00 f4 ff ff ff 17 00 00 00 9c ff ff ff 0a 00 00 00 e2 ff ff ff 17 00 00 00 9c ff ff ff 17 00 00 00 9c ff ff ff 17 00 00 00 9c ff ff ff 17 00 00 00 9c ff ff ff 17 00 00 00 9c ff ff ff 04 00 00 00 f4 ff ff ff 04 00 00 00 f4 ff ff ff 04 00 00 00 f4 ff ff ff 05 00 00 00 e2 ff ff ff 02 00 00 00 ec ff ff ff 0a 00 00 00 e2 ff ff ff 0a 00 00 00 e2 ff ff ff 04 00 00 00 f4 ff ff ff 02 00 00 00 ec ff ff ff 0a 00 00 00 e2 ff ff ff 04 00 00 00 f4 ff ff ff 04 00 00 00 f4 ff ff ff 04 00 00 00 f4 ff ff ff 02 00 00 00 ec ff ff ff 02 00 00 00 ec ff ff ff 05 00 00 00 e2 ff ff ff 04 00 00 00 f4 ff ff ff 17 00 00 00 9c ff ff ff ...

tReverbEnvironmentAndDepth[68] gAudioZoneToReverbEnvironmentMap = 0x170000009cffffff;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c878` | — | — | DATA | No |
| `0x56c658` | CAEAudioEnvironment::GetReverbEnvironmentAndDepth | CAEAudioEnvironment | DATA | No |
