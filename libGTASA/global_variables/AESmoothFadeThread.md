# Global `AESmoothFadeThread`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcaa3d8` |
| **Type** | `CAESmoothFadeThread` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2592 bytes |

## Comments

**EOL Comment:** AEAudioHardwarePC.cpp:103

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: AESmoothFadeThread
// Address:  0xcaa3d8
// Type:     CAESmoothFadeThread
// Size:     2592 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEAudioHardwarePC.cpp:103


CAESmoothFadeThread AESmoothFadeThread;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 22 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cf08` | — | — | DATA | No |
| `0x56beb0` | CAEAudioChannel::SetVolume | CAEAudioChannel | PARAM | No |
| `0x56be80` | CAEAudioChannel::SetVolume | CAEAudioChannel | PARAM | No |
| `0x56c078` | CAEAudioChannel::SetFrequencyScalingFactor | CAEAudioChannel | PARAM | No |
| `0x5868f0` | CAEStreamingChannel::Pause | CAEStreamingChannel | PARAM | No |
| `0x586978` | CAEStreamingChannel::Stop | CAEStreamingChannel | PARAM | No |
| `0x58617c` | CAEStreamingChannel::Play | CAEStreamingChannel | PARAM | No |
| `0x5865e4` | CAEStreamingChannel::Service | CAEStreamingChannel | PARAM | No |
| `0x5866f0` | CAEStreamingChannel::SetReady | CAEStreamingChannel | PARAM | No |
| `0x5867f4` | CAEStreamingChannel::SetFrequencyScalingFactor | CAEStreamingChannel | PARAM | No |
| `0x585870` | CAEStreamingChannel::~CAEStreamingChannel | CAEStreamingChannel | PARAM | No |
| `0x585b3c` | CAEStreamingChannel::Stop | CAEStreamingChannel | PARAM | No |
| `0x585c70` | CAEStreamingChannel::PrepareStream | CAEStreamingChannel | PARAM | No |
| `0x5854dc` | CAEStaticChannel::SynchPlayback | CAEStaticChannel | PARAM | No |
| `0x585730` | CAEStaticChannel::Stop | CAEStaticChannel | PARAM | No |
| `0x56c9a4` | CAEAudioHardware::Initialise | CAEAudioHardware | PARAM | No |
| `0x56c9ac` | CAEAudioHardware::Initialise | CAEAudioHardware | PARAM | No |
| `0x56cb00` | CAEAudioHardware::Terminate | CAEAudioHardware | PARAM | No |
| `0x56cb10` | CAEAudioHardware::Terminate | CAEAudioHardware | PARAM | No |
| `0x334644` | _GLOBAL__sub_I_AEAudioHardwarePC.cpp | — | PARAM | No |
| `0x334654` | _GLOBAL__sub_I_AEAudioHardwarePC.cpp | — | PARAM | No |
