# Global `PTR_AESmoothFadeThread_0094cf08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cf08` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 a3 ca 00 00 00 00 00`

**Decoded Value:** `00caa3d8`

### C-like Declaration

```c
// Global Variable: PTR_AESmoothFadeThread_0094cf08
// Address:  0x94cf08
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 a3 ca 00 00 00 00 00
// Decoded value:   00caa3d8

pointer PTR_AESmoothFadeThread_0094cf08 = 00caa3d8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 18 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x56beb0` | CAEAudioChannel::SetVolume | CAEAudioChannel | READ | No |
| `0x56be80` | CAEAudioChannel::SetVolume | CAEAudioChannel | READ | No |
| `0x56c078` | CAEAudioChannel::SetFrequencyScalingFactor | CAEAudioChannel | READ | No |
| `0x5868f0` | CAEStreamingChannel::Pause | CAEStreamingChannel | READ | No |
| `0x586978` | CAEStreamingChannel::Stop | CAEStreamingChannel | READ | No |
| `0x58617c` | CAEStreamingChannel::Play | CAEStreamingChannel | READ | No |
| `0x5865e4` | CAEStreamingChannel::Service | CAEStreamingChannel | READ | No |
| `0x5866f0` | CAEStreamingChannel::SetReady | CAEStreamingChannel | READ | No |
| `0x5867f4` | CAEStreamingChannel::SetFrequencyScalingFactor | CAEStreamingChannel | READ | No |
| `0x585870` | CAEStreamingChannel::~CAEStreamingChannel | CAEStreamingChannel | READ | No |
| `0x585b3c` | CAEStreamingChannel::Stop | CAEStreamingChannel | READ | No |
| `0x585c70` | CAEStreamingChannel::PrepareStream | CAEStreamingChannel | READ | No |
| `0x5854dc` | CAEStaticChannel::SynchPlayback | CAEStaticChannel | READ | No |
| `0x585730` | CAEStaticChannel::Stop | CAEStaticChannel | READ | No |
| `0x56c91c` | CAEAudioHardware::Initialise | CAEAudioHardware | READ | No |
| `0x56c9a0` | CAEAudioHardware::Initialise | CAEAudioHardware | READ | No |
| `0x56cafc` | CAEAudioHardware::Terminate | CAEAudioHardware | READ | No |
| `0x334640` | _GLOBAL__sub_I_AEAudioHardwarePC.cpp | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcaa3d8` | — | — | — | DATA | No |
