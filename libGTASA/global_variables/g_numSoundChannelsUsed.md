# Global `g_numSoundChannelsUsed`

| Property | Value |
| -------- | ----- |
| **Address** | `0xca9638` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** AEAudioChannel.cpp:72

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: g_numSoundChannelsUsed
// Address:  0xca9638
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEAudioChannel.cpp:72


int g_numSoundChannelsUsed;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 26 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bca0` | — | — | DATA | No |
| `0x56bd24` | CAEAudioChannel::~CAEAudioChannel | CAEAudioChannel | READ | No |
| `0x56bd2c` | CAEAudioChannel::~CAEAudioChannel | CAEAudioChannel | WRITE | No |
| `0x583104` | CAESmoothFadeThread::Service | CAESmoothFadeThread | READ | No |
| `0x58310c` | CAESmoothFadeThread::Service | CAESmoothFadeThread | WRITE | No |
| `0x5831a8` | CAESmoothFadeThread::Service | CAESmoothFadeThread | READ | No |
| `0x5831b0` | CAESmoothFadeThread::Service | CAESmoothFadeThread | WRITE | No |
| `0x582ea0` | CAESmoothFadeThread::RequestFade | CAESmoothFadeThread | READ | No |
| `0x582ea8` | CAESmoothFadeThread::RequestFade | CAESmoothFadeThread | WRITE | No |
| `0x585114` | CAEStaticChannel::SetAudioData | CAEStaticChannel | READ | No |
| `0x58511c` | CAEStaticChannel::SetAudioData | CAEStaticChannel | WRITE | No |
| `0x5851e0` | CAEStaticChannel::SetAudioData | CAEStaticChannel | READ | No |
| `0x5851e8` | CAEStaticChannel::SetAudioData | CAEStaticChannel | WRITE | No |
| `0x5853a4` | CAEStaticChannel::SetAudioBuffer | CAEStaticChannel | READ | No |
| `0x5853ac` | CAEStaticChannel::SetAudioBuffer | CAEStaticChannel | WRITE | No |
| `0x58542c` | CAEStaticChannel::SetAudioBuffer | CAEStaticChannel | READ | No |
| `0x585434` | CAEStaticChannel::SetAudioBuffer | CAEStaticChannel | WRITE | No |
| `0x5855cc` | CAEStaticChannel::Service | CAEStaticChannel | READ | No |
| `0x5855d4` | CAEStaticChannel::Service | CAEStaticChannel | WRITE | No |
| `0x585788` | CAEStaticChannel::Stop | CAEStaticChannel | READ | No |
| `0x585790` | CAEStaticChannel::Stop | CAEStaticChannel | WRITE | No |
| `0x584f9c` | CAEStaticChannel::~CAEStaticChannel | CAEStaticChannel | READ | No |
| `0x584fa4` | CAEStaticChannel::~CAEStaticChannel | CAEStaticChannel | WRITE | No |
| `0x584ff0` | CAEStaticChannel::~CAEStaticChannel | CAEStaticChannel | READ | No |
| `0x584ff8` | CAEStaticChannel::~CAEStaticChannel | CAEStaticChannel | WRITE | No |
